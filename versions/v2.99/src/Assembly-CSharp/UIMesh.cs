using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200012D")]
public class UIMesh : MonoBehaviour
{
	[Token(Token = "0x4000706")]
	[FieldOffset(Offset = "0xC")]
	private int m_Layer;

	[Token(Token = "0x4000707")]
	[FieldOffset(Offset = "0x10")]
	private MeshFilter m_MeshFilter;

	[Token(Token = "0x4000708")]
	[FieldOffset(Offset = "0x14")]
	private MeshRenderer m_MeshRenderer;

	[Token(Token = "0x4000709")]
	[FieldOffset(Offset = "0x18")]
	private ArrayList m_Sprites;

	[Token(Token = "0x400070A")]
	[FieldOffset(Offset = "0x1C")]
	private ArrayList m_DrawGroups;

	[Token(Token = "0x400070B")]
	[FieldOffset(Offset = "0x20")]
	private int m_SubMeshCount;

	[Token(Token = "0x600085E")]
	[Address(RVA = "0x414E94", Offset = "0x414E94", VA = "0x414E94")]
	public UIMesh()
	{
	}

	[Token(Token = "0x600085F")]
	[Address(RVA = "0x413BF8", Offset = "0x413BF8", VA = "0x413BF8")]
	public void Initialize(int layer)
	{
	}

	[Token(Token = "0x6000860")]
	[Address(RVA = "0x411C54", Offset = "0x411C54", VA = "0x411C54")]
	public void DoLateUpdate()
	{
	}

	[Token(Token = "0x6000861")]
	[Address(RVA = "0x413AB4", Offset = "0x413AB4", VA = "0x413AB4")]
	public void Add(Sprite sprite)
	{
	}

	[Token(Token = "0x6000862")]
	[Address(RVA = "0x414EA4", Offset = "0x414EA4", VA = "0x414EA4")]
	public void Remove(Sprite sprite)
	{
	}

	[Token(Token = "0x6000863")]
	[Address(RVA = "0x411C24", Offset = "0x411C24", VA = "0x411C24")]
	public void RemoveAll()
	{
	}

	[Token(Token = "0x6000864")]
	[Address(RVA = "0x411138", Offset = "0x411138", VA = "0x411138")]
	public void Destory()
	{
	}
}
