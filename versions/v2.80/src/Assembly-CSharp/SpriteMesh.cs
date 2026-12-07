using System.Collections;
using UnityEngine;

public class SpriteMesh : MonoBehaviour
{
	private int m_Layer;

	private MeshFilter m_MeshFilter;

	private MeshRenderer m_MeshRenderer;

	private ArrayList m_Sprites;

	private int m_MaxSpriteLayer;

	private Hashtable[] m_SpritesGroup;

	public void Initialize(int layer, int max_sprite_layer)
	{
	}

	public void LateUpdate()
	{
	}

	public void Add(Sprite sprite)
	{
	}

	public void Remove(Sprite sprite)
	{
	}

	public void RemoveAll()
	{
	}
}
