using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20002D1")]
internal class GetRoomListResponse : Response
{
	[Token(Token = "0x4000FFC")]
	[FieldOffset(Offset = "0xC")]
	private List<Room> roomList;

	[Token(Token = "0x4000FFD")]
	[FieldOffset(Offset = "0x10")]
	private byte recommendRoomNumber;

	[Token(Token = "0x60012E7")]
	[Address(RVA = "0x1639C8", Offset = "0x1639C8", VA = "0x1639C8")]
	public GetRoomListResponse()
	{
	}

	[Token(Token = "0x60012E8")]
	[Address(RVA = "0x163A54", Offset = "0x163A54", VA = "0x163A54", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012E9")]
	[Address(RVA = "0x163E7C", Offset = "0x163E7C", VA = "0x163E7C", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012EA")]
	[Address(RVA = "0x163FCC", Offset = "0x163FCC", VA = "0x163FCC", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
