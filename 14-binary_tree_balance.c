#include "binary_trees.h"

/**
 * sub_tree_height - Measures the height of a subtree for balance calculation
 * @tree: Pointer to the root node of the subtree
 *
 * Return: Height of the subtree, or 0 if tree is NULL
 */
static size_t sub_tree_height(const binary_tree_t *tree)
{
	size_t left_h = 0;
	size_t right_h = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_h = 1 + sub_tree_height(tree->left);

	if (tree->right != NULL)
		right_h = 1 + sub_tree_height(tree->right);

	if (left_h > right_h)
		return (left_h);

	return (right_h);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height = 0;
	int right_height = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_height = 1 + (int)sub_tree_height(tree->left);

	if (tree->right != NULL)
		right_height = 1 + (int)sub_tree_height(tree->right);

	return (left_height - right_height);
}
