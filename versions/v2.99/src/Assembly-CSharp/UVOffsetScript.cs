using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000286")]
public class UVOffsetScript : MonoBehaviour
{
	[Token(Token = "0x4000EB9")]
	[FieldOffset(Offset = "0xC")]
	public float scrollSpeed;

	[Token(Token = "0x4000EBA")]
	[FieldOffset(Offset = "0x10")]
	protected float alpha;

	[Token(Token = "0x4000EBB")]
	[FieldOffset(Offset = "0x14")]
	protected float startTime;

	[Token(Token = "0x4000EBC")]
	[FieldOffset(Offset = "0x18")]
	public string texturePropertyName;

	[Token(Token = "0x4000EBD")]
	[FieldOffset(Offset = "0x1C")]
	public int materialIndex;

	[Token(Token = "0x4000EBE")]
	[FieldOffset(Offset = "0x20")]
	public int cols;

	[Token(Token = "0x4000EBF")]
	[FieldOffset(Offset = "0x24")]
	public int rows;

	[Token(Token = "0x4000EC0")]
	[FieldOffset(Offset = "0x28")]
	protected float xStep;

	[Token(Token = "0x4000EC1")]
	[FieldOffset(Offset = "0x2C")]
	protected float yStep;

	[Token(Token = "0x600118E")]
	[Address(RVA = "0x2C4BAC", Offset = "0x2C4BAC", VA = "0x2C4BAC")]
	public UVOffsetScript()
	{
	}

	[Token(Token = "0x600118F")]
	[Address(RVA = "0x2C4C2C", Offset = "0x2C4C2C", VA = "0x2C4C2C")]
	private void Start()
	{
	}

	[Token(Token = "0x6001190")]
	[Address(RVA = "0x2C4C74", Offset = "0x2C4C74", VA = "0x2C4C74")]
	private void Update()
	{
	}
}
