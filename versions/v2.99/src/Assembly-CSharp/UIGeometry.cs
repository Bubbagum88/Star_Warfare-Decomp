using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200007E")]
public class UIGeometry
{
	[Token(Token = "0x400027F")]
	[FieldOffset(Offset = "0x8")]
	public BetterList<Vector3> verts;

	[Token(Token = "0x4000280")]
	[FieldOffset(Offset = "0xC")]
	public BetterList<Vector2> uvs;

	[Token(Token = "0x4000281")]
	[FieldOffset(Offset = "0x10")]
	public BetterList<Color32> cols;

	[Token(Token = "0x4000282")]
	[FieldOffset(Offset = "0x14")]
	private BetterList<Vector3> mRtpVerts;

	[Token(Token = "0x4000283")]
	[FieldOffset(Offset = "0x18")]
	private Vector3 mRtpNormal;

	[Token(Token = "0x4000284")]
	[FieldOffset(Offset = "0x24")]
	private Vector4 mRtpTan;

	[Token(Token = "0x1700004D")]
	public bool hasVertices
	{
		[Token(Token = "0x60002BE")]
		[Address(RVA = "0x4C1FB4", Offset = "0x4C1FB4", VA = "0x4C1FB4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700004E")]
	public bool hasTransformed
	{
		[Token(Token = "0x60002BF")]
		[Address(RVA = "0x4C1FE0", Offset = "0x4C1FE0", VA = "0x4C1FE0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x60002BD")]
	[Address(RVA = "0x4C1EA8", Offset = "0x4C1EA8", VA = "0x4C1EA8")]
	public UIGeometry()
	{
	}

	[Token(Token = "0x60002C0")]
	[Address(RVA = "0x4C202C", Offset = "0x4C202C", VA = "0x4C202C")]
	public void Clear()
	{
	}

	[Token(Token = "0x60002C1")]
	[Address(RVA = "0x4C2118", Offset = "0x4C2118", VA = "0x4C2118")]
	public void ApplyOffset(Vector3 pivotOffset)
	{
	}

	[Token(Token = "0x60002C2")]
	[Address(RVA = "0x4C225C", Offset = "0x4C225C", VA = "0x4C225C")]
	public void ApplyTransform(Matrix4x4 widgetToPanel, bool normals)
	{
	}

	[Token(Token = "0x60002C3")]
	[Address(RVA = "0x4C2544", Offset = "0x4C2544", VA = "0x4C2544")]
	public void WriteToBuffers(BetterList<Vector3> v, BetterList<Vector2> u, BetterList<Color32> c, BetterList<Vector3> n, BetterList<Vector4> t)
	{
	}
}
