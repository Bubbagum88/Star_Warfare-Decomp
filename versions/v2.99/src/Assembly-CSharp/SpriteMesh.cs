using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000106")]
public class SpriteMesh : MonoBehaviour
{
	[Token(Token = "0x400068A")]
	[FieldOffset(Offset = "0xC")]
	private int m_Layer;

	[Token(Token = "0x400068B")]
	[FieldOffset(Offset = "0x10")]
	private MeshFilter m_MeshFilter;

	[Token(Token = "0x400068C")]
	[FieldOffset(Offset = "0x14")]
	private MeshRenderer m_MeshRenderer;

	[Token(Token = "0x400068D")]
	[FieldOffset(Offset = "0x18")]
	private ArrayList m_Sprites;

	[Token(Token = "0x400068E")]
	[FieldOffset(Offset = "0x1C")]
	private int m_MaxSpriteLayer;

	[Token(Token = "0x400068F")]
	[FieldOffset(Offset = "0x20")]
	private Hashtable[] m_SpritesGroup;

	[Token(Token = "0x600075F")]
	[Address(RVA = "0x110A68", Offset = "0x110A68", VA = "0x110A68")]
	public SpriteMesh()
	{
	}

	[Token(Token = "0x6000760")]
	[Address(RVA = "0x110028", Offset = "0x110028", VA = "0x110028")]
	public void Initialize(int layer, int max_sprite_layer)
	{
	}

	[Token(Token = "0x6000761")]
	[Address(RVA = "0x110A70", Offset = "0x110A70", VA = "0x110A70")]
	public void LateUpdate()
	{
	}

	[Token(Token = "0x6000762")]
	[Address(RVA = "0x10FB14", Offset = "0x10FB14", VA = "0x10FB14")]
	public void Add(Sprite sprite)
	{
	}

	[Token(Token = "0x6000763")]
	[Address(RVA = "0x10FB94", Offset = "0x10FB94", VA = "0x10FB94")]
	public void Remove(Sprite sprite)
	{
	}

	[Token(Token = "0x6000764")]
	[Address(RVA = "0x10FC0C", Offset = "0x10FC0C", VA = "0x10FC0C")]
	public void RemoveAll()
	{
	}
}
