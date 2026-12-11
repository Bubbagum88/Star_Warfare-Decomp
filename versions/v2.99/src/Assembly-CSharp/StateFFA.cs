using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003B1")]
public class StateFFA : MonoBehaviour
{
	[Token(Token = "0x400184F")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UILabel playerScore;

	[Token(Token = "0x4001850")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UISprite playerIcon;

	[Token(Token = "0x4001851")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private UILabel topScore;

	[Token(Token = "0x4001852")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private UISprite topSeat;

	[Token(Token = "0x4001853")]
	[FieldOffset(Offset = "0x1C")]
	[SerializeField]
	private UISprite[] otherTopIcon;

	[Token(Token = "0x6001812")]
	[Address(RVA = "0x11A7A4", Offset = "0x11A7A4", VA = "0x11A7A4")]
	public StateFFA()
	{
	}

	[Token(Token = "0x6001813")]
	[Address(RVA = "0x11A7AC", Offset = "0x11A7AC", VA = "0x11A7AC")]
	private void Update()
	{
	}
}
