using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class GetRoomListResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private List<Room> roomList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private byte recommendRoomNumber;

	[Token(Token = "0x12EC")]
	[Address(RVA = "0x1A8A2C", Offset = "0x1A8A2C", VA = "0x1ACA2C")]
	public GetRoomListResponse()
	{
	}

	[Token(Token = "0x12ED")]
	[Address(RVA = "0x1A8AAC", Offset = "0x1A8AAC", VA = "0x1ACAAC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12EE")]
	[Address(RVA = "0x1A8C70", Offset = "0x1A8C70", VA = "0x1ACC70", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12EF")]
	[Address(RVA = "0x1A8D2C", Offset = "0x1A8D2C", VA = "0x1ACD2C", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
