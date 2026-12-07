using System.Collections.Generic;

internal class GetRoomListResponse : Response
{
	private List<Room> roomList;

	private byte recommendRoomNumber;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}

	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
