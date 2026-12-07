using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIRatio : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Type
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		AutoOnlyGreaterThanBase,
		[Token(Token = "0x0")]
		AutoOnlyLessThanBase,
		[Token(Token = "0x0")]
		Auto
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static int BASE_SCREEN_WIDTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static int BASE_SCREEN_HEIGHT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UIRoot root;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Type fixedType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public bool refresh;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	public bool autoRefresh;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int screenWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private int screenHeight;

	[Token(Token = "0x18FA")]
	[Address(RVA = "0x23D940", Offset = "0x23D940", VA = "0x241940")]
	public UIRatio()
	{
	}

	[Token(Token = "0x18FC")]
	[Address(RVA = "0x23D99C", Offset = "0x23D99C", VA = "0x24199C")]
	private void Awake()
	{
	}

	[Token(Token = "0x18FD")]
	[Address(RVA = "0x23DBCC", Offset = "0x23DBCC", VA = "0x241BCC")]
	private void Update()
	{
	}

	[Token(Token = "0x18FE")]
	[Address(RVA = "0x23D9BC", Offset = "0x23D9BC", VA = "0x2419BC")]
	private void CalculateRatio()
	{
	}
}
