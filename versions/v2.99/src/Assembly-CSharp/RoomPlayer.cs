using Il2CppDummyDll;

[Token(Token = "0x200025A")]
public class RoomPlayer
{
	[Token(Token = "0x4000DBE")]
	[FieldOffset(Offset = "0x8")]
	protected string playerName;

	[Token(Token = "0x4000DBF")]
	[FieldOffset(Offset = "0xC")]
	private byte rankID;

	[Token(Token = "0x170001F2")]
	public byte RankID
	{
		[Token(Token = "0x60010A9")]
		[Address(RVA = "0x1B808C", Offset = "0x1B808C", VA = "0x1B808C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60010AA")]
		[Address(RVA = "0x1B8094", Offset = "0x1B8094", VA = "0x1B8094")]
		set
		{
		}
	}

	[Token(Token = "0x60010A8")]
	[Address(RVA = "0x1B8084", Offset = "0x1B8084", VA = "0x1B8084")]
	public RoomPlayer()
	{
	}

	[Token(Token = "0x60010AB")]
	[Address(RVA = "0x1B809C", Offset = "0x1B809C", VA = "0x1B809C")]
	public string getPlayerName()
	{
		return null;
	}

	[Token(Token = "0x60010AC")]
	[Address(RVA = "0x1B80A4", Offset = "0x1B80A4", VA = "0x1B80A4")]
	public void setPlayerName(string playerName)
	{
	}
}
