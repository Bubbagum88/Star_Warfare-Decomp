using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class RobotUIScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CLoginUsers_003Ec__Iterator15 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal int _003Ci_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal int number;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal int _003C_0024_003Enumber;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal RobotUIScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x19F4")]
			[Address(RVA = "0x25D470", Offset = "0x25D470", VA = "0x261470", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x19F5")]
			[Address(RVA = "0x25D474", Offset = "0x25D474", VA = "0x261474", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x19F3")]
		[Address(RVA = "0x25D468", Offset = "0x25D468", VA = "0x261468")]
		public _003CLoginUsers_003Ec__Iterator15()
		{
		}

		[Token(Token = "0x19F6")]
		[Address(RVA = "0x25D478", Offset = "0x25D478", VA = "0x261478", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x19F7")]
		[Address(RVA = "0x25D728", Offset = "0x25D728", VA = "0x261728", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x19F8")]
		[Address(RVA = "0x25D730", Offset = "0x25D730", VA = "0x261730", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected List<Robot> robots;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected List<RobotRoom> rooms;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Queue<Task> tasks;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected Timer getRoomListTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected RobotStatistics robotStatistics;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Timer doStatisticsTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected string startUserID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public string exceptionStr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private bool running;

	[Token(Token = "0x19E0")]
	[Address(RVA = "0x25D780", Offset = "0x25D780", VA = "0x261780")]
	public RobotUIScript()
	{
	}

	[Token(Token = "0x19E1")]
	[Address(RVA = "0x25D988", Offset = "0x25D988", VA = "0x261988")]
	protected RobotRoom GetRobotRoom(short id)
	{
		return null;
	}

	[Token(Token = "0x19E2")]
	[Address(RVA = "0x25DBDC", Offset = "0x25DBDC", VA = "0x261BDC")]
	private void Start()
	{
	}

	[Token(Token = "0x19E3")]
	[Address(RVA = "0x25DC94", Offset = "0x25DC94", VA = "0x261C94")]
	public void StopThreadReceiver()
	{
	}

	[Token(Token = "0x19E4")]
	[Address(RVA = "0x25DC98", Offset = "0x25DC98", VA = "0x261C98")]
	public void StopThreadSender()
	{
	}

	[Token(Token = "0x19E5")]
	[Address(RVA = "0x25DC9C", Offset = "0x25DC9C", VA = "0x261C9C")]
	public void Close()
	{
	}

	[Token(Token = "0x19E6")]
	[Address(RVA = "0x25DCDC", Offset = "0x25DCDC", VA = "0x261CDC")]
	public bool IsRunning()
	{
		return default;
	}

	[Token(Token = "0x19E7")]
	[Address(RVA = "0x25DCE4", Offset = "0x25DCE4", VA = "0x261CE4")]
	public void SetRunning(bool run)
	{
	}

	[Token(Token = "0x19E8")]
	[Address(RVA = "0x25C1A0", Offset = "0x25C1A0", VA = "0x2601A0")]
	public RobotRoom FindIdleRoom()
	{
		return null;
	}

	[Token(Token = "0x19E9")]
	[Address(RVA = "0x25DCEC", Offset = "0x25DCEC", VA = "0x261CEC")]
	public void ClearRoom()
	{
	}

	[Token(Token = "0x19EA")]
	[Address(RVA = "0x25DD10", Offset = "0x25DD10", VA = "0x261D10")]
	public void AddRoom(RobotRoom room)
	{
	}

	[Token(Token = "0x19EB")]
	[Address(RVA = "0x25DD38", Offset = "0x25DD38", VA = "0x261D38")]
	private void Update()
	{
	}

	[Token(Token = "0x19EC")]
	[Address(RVA = "0x25E61C", Offset = "0x25E61C", VA = "0x26261C")]
	public void MasterStartGame(Robot robot)
	{
	}

	[Token(Token = "0x19ED")]
	[Address(RVA = "0x25D510", Offset = "0x25D510", VA = "0x261510")]
	public void LoginUser()
	{
	}

	[Token(Token = "0x19EE")]
	[Address(RVA = "0x25DC24", Offset = "0x25DC24", VA = "0x261C24")]
	private IEnumerator LoginUsers(int number)
	{
		return null;
	}

	[Token(Token = "0x19EF")]
	[Address(RVA = "0x25E0BC", Offset = "0x25E0BC", VA = "0x2620BC")]
	public void RefreshRoomList()
	{
	}

	[Token(Token = "0x19F0")]
	[Address(RVA = "0x25E360", Offset = "0x25E360", VA = "0x262360")]
	public void DoStatistics()
	{
	}

	[Token(Token = "0x19F1")]
	[Address(RVA = "0x25E690", Offset = "0x25E690", VA = "0x262690")]
	private void OnGUI()
	{
	}

	[Token(Token = "0x19F2")]
	[Address(RVA = "0x25F524", Offset = "0x25F524", VA = "0x263524")]
	private void OnApplicationQuit()
	{
	}
}
