using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RoomPlayer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected string playerName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private byte rankID;

	[Token(Token = "0x0")]
	public byte RankID
	{
		[Token(Token = "0x1075")]
		[Address(RVA = "0x18A978", Offset = "0x18A978", VA = "0x18E978")]
		get
		{
			return default;
		}
		[Token(Token = "0x1076")]
		[Address(RVA = "0x18A97C", Offset = "0x18A97C", VA = "0x18E97C")]
		set
		{
		}
	}

	[Token(Token = "0x1074")]
	[Address(RVA = "0x18A970", Offset = "0x18A970", VA = "0x18E970")]
	public RoomPlayer()
	{
	}

	[Token(Token = "0x1077")]
	[Address(RVA = "0x18A980", Offset = "0x18A980", VA = "0x18E980")]
	public string getPlayerName()
	{
		return null;
	}

	[Token(Token = "0x1078")]
	[Address(RVA = "0x18A984", Offset = "0x18A984", VA = "0x18E984")]
	public void setPlayerName(string playerName)
	{
	}
}
