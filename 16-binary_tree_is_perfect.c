#include "binary_trees.h"

/**
 * tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
static size_t tree_height(const binary_tree_t *tree)
{
	size_t left_h = 0;
	size_t right_h = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_h = 1 + tree_height(tree->left);

	if (tree->right != NULL)
		right_h = 1 + tree_height(tree->right);

	if (left_h > right_h)
		return (left_h);

	return (right_h);
}

/**
 * is_perfect_rec - Recursively checks if all leaves are at the same depth
 *                  and every internal node has two children
 * @tree: Pointer to the current node
 * @depth: Expected depth of leaves
 * @level: Current level from the root
 *
 * Return: 1 if valid, otherwise 0
 */
static int is_perfect_rec(const binary_tree_t *tree, size_t depth, size_t level)
{
	if (tree == NULL)
		return (1);

	if (tree->left == NULL && tree->right == NULL)
		return (level == depth ? 1 : 0);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (is_perfect_rec(tree->left, depth, level + 1) &&
			is_perfect_rec(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t depth;

	if (tree == NULL)
		return (0);

	depth = tree_height(tree);

	return (is_perfect_rec(tree, depth, 0));
}
