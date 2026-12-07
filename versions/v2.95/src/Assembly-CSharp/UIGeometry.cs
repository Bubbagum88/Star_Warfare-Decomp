using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIGeometry
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public BetterList<Vector3> verts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public BetterList<Vector2> uvs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public BetterList<Color32> cols;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private BetterList<Vector3> mRtpVerts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Vector3 mRtpNormal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Vector4 mRtpTan;

	[Token(Token = "0x0")]
	public bool hasVertices
	{
		[Token(Token = "0x211")]
		[Address(RVA = "0x3FFA4", Offset = "0x3FFA4", VA = "0x43FA4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public bool hasTransformed
	{
		[Token(Token = "0x212")]
		[Address(RVA = "0x3FFBC", Offset = "0x3FFBC", VA = "0x43FBC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x210")]
	[Address(RVA = "0x3FE5C", Offset = "0x3FE5C", VA = "0x43E5C")]
	public UIGeometry()
	{
	}

	[Token(Token = "0x213")]
	[Address(RVA = "0x3FFE4", Offset = "0x3FFE4", VA = "0x43FE4")]
	public void Clear()
	{
	}

	[Token(Token = "0x214")]
	[Address(RVA = "0x4009C", Offset = "0x4009C", VA = "0x4409C")]
	public void ApplyOffset(Vector3 pivotOffset)
	{
	}

	[Token(Token = "0x215")]
	[Address(RVA = "0x40124", Offset = "0x40124", VA = "0x44124")]
	public void ApplyTransform(Matrix4x4 widgetToPanel, bool normals)
	{
	}

	[Token(Token = "0x216")]
	[Address(RVA = "0x4032C", Offset = "0x4032C", VA = "0x4432C")]
	public void WriteToBuffers(BetterList<Vector3> v, BetterList<Vector2> u, BetterList<Color32> c, BetterList<Vector3> n, BetterList<Vector4> t)
	{
	}
}
