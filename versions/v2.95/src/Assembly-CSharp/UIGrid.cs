using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIGrid : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Arrangement
	{
		[Token(Token = "0x0")]
		Horizontal,
		[Token(Token = "0x0")]
		Vertical
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Arrangement arrangement;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int maxPerLine;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float cellWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float cellHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool repositionNow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x21")]
	public bool sorted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x22")]
	public bool hideInactive;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x23")]
	private bool mStarted;

	[Token(Token = "0xAC")]
	[Address(RVA = "0x32AE0", Offset = "0x32AE0", VA = "0x36AE0")]
	public UIGrid()
	{
	}

	[Token(Token = "0xAD")]
	[Address(RVA = "0x32AF8", Offset = "0x32AF8", VA = "0x36AF8")]
	private void Start()
	{
	}

	[Token(Token = "0xAE")]
	[Address(RVA = "0x33074", Offset = "0x33074", VA = "0x37074")]
	private void Update()
	{
	}

	[Token(Token = "0xAF")]
	[Address(RVA = "0x33088", Offset = "0x33088", VA = "0x37088")]
	public static int SortByName(Transform a, Transform b)
	{
		return default;
	}

	[Token(Token = "0xB0")]
	[Address(RVA = "0x32B04", Offset = "0x32B04", VA = "0x36B04")]
	public void Reposition()
	{
	}
}
