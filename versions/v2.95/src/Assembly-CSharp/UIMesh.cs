using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIMesh : MonoBehaviour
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
	private ArrayList m_DrawGroups;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int m_SubMeshCount;

	[Token(Token = "0x7FC")]
	[Address(RVA = "0xFE4F0", Offset = "0xFE4F0", VA = "0x1024F0")]
	public UIMesh()
	{
	}

	[Token(Token = "0x7FD")]
	[Address(RVA = "0xFE2CC", Offset = "0xFE2CC", VA = "0x1022CC")]
	public void Initialize(int layer)
	{
	}

	[Token(Token = "0x7FE")]
	[Address(RVA = "0xFD46C", Offset = "0xFD46C", VA = "0x10146C")]
	public void DoLateUpdate()
	{
	}

	[Token(Token = "0x7FF")]
	[Address(RVA = "0xFE224", Offset = "0xFE224", VA = "0x102224")]
	public void Add(Sprite sprite)
	{
	}

	[Token(Token = "0x800")]
	[Address(RVA = "0xFE4FC", Offset = "0xFE4FC", VA = "0x1024FC")]
	public void Remove(Sprite sprite)
	{
	}

	[Token(Token = "0x801")]
	[Address(RVA = "0xFD448", Offset = "0xFD448", VA = "0x101448")]
	public void RemoveAll()
	{
	}

	[Token(Token = "0x802")]
	[Address(RVA = "0xFCE68", Offset = "0xFCE68", VA = "0x100E68")]
	public void Destory()
	{
	}
}
