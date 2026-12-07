using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateFFA : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UILabel playerScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UISprite playerIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UILabel topScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UISprite topSeat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UISprite[] otherTopIcon;

	[Token(Token = "0x1777")]
	[Address(RVA = "0x22E480", Offset = "0x22E480", VA = "0x232480")]
	public StateFFA()
	{
	}

	[Token(Token = "0x1778")]
	[Address(RVA = "0x22E488", Offset = "0x22E488", VA = "0x232488")]
	private void Update()
	{
	}
}
