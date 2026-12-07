using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SpriteMesh : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int m_Layer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private MeshFilter m_MeshFilter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private MeshRenderer m_MeshRenderer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private ArrayList m_Sprites;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private int m_MaxSpriteLayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Hashtable[] m_SpritesGroup;

	[Token(Token = "0x6FD")]
	[Address(RVA = "0xF4CC4", Offset = "0xF4CC4", VA = "0xF8CC4")]
	public SpriteMesh()
	{
	}

	[Token(Token = "0x6FE")]
	[Address(RVA = "0xF46E8", Offset = "0xF46E8", VA = "0xF86E8")]
	public void Initialize(int layer, int max_sprite_layer)
	{
	}

	[Token(Token = "0x6FF")]
	[Address(RVA = "0xF4CCC", Offset = "0xF4CCC", VA = "0xF8CCC")]
	public void LateUpdate()
	{
	}

	[Token(Token = "0x700")]
	[Address(RVA = "0xF43B4", Offset = "0xF43B4", VA = "0xF83B4")]
	public void Add(Sprite sprite)
	{
	}

	[Token(Token = "0x701")]
	[Address(RVA = "0xF43F4", Offset = "0xF43F4", VA = "0xF83F4")]
	public void Remove(Sprite sprite)
	{
	}

	[Token(Token = "0x702")]
	[Address(RVA = "0xF4434", Offset = "0xF4434", VA = "0xF8434")]
	public void RemoveAll()
	{
	}
}
