#include "binary_trees.h"

/**
 * tree_levels - counts the number of levels of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static size_t tree_levels(const binary_tree_t *tree)
{
	size_t left_l, right_l;

	if (tree == NULL)
		return (0);

	left_l = tree_levels(tree->left);
	right_l = tree_levels(tree->right);

	if (left_l > right_l)
		return (1 + left_l);
	return (1 + right_l);
}

/**
 * tree_count - counts the nodes of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of nodes, or 0 if tree is NULL
 */
static size_t tree_count(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (1 + tree_count(tree->left) + tree_count(tree->right));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t levels, count;

	if (tree == NULL)
		return (0);

	levels = tree_levels(tree);
	count = tree_count(tree);

	if (count == ((size_t)1 << levels) - 1)
		return (1);

	return (0);
}
