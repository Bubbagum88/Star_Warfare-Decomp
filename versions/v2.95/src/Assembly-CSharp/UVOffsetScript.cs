using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UVOffsetScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float scrollSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected float alpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string texturePropertyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int materialIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public int cols;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public int rows;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected float xStep;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected float yStep;

	[Token(Token = "0x1180")]
	[Address(RVA = "0x1958B4", Offset = "0x1958B4", VA = "0x1998B4")]
	public UVOffsetScript()
	{
	}

	[Token(Token = "0x1181")]
	[Address(RVA = "0x195910", Offset = "0x195910", VA = "0x199910")]
	private void Start()
	{
	}

	[Token(Token = "0x1182")]
	[Address(RVA = "0x195948", Offset = "0x195948", VA = "0x199948")]
	private void Update()
	{
	}
}
