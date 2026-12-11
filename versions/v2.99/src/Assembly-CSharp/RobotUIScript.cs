using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003FA")]
public class RobotUIScript : MonoBehaviour
{
	[Token(Token = "0x20004AB")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB5B0", Offset = "0x3CB5B0")]
	private sealed class _003CLoginUsers_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4002086")]
		[FieldOffset(Offset = "0x8")]
		internal int _003Ci_003E__1;

		[Token(Token = "0x4002087")]
		[FieldOffset(Offset = "0xC")]
		internal int number;

		[Token(Token = "0x4002088")]
		[FieldOffset(Offset = "0x10")]
		internal RobotUIScript _0024this;

		[Token(Token = "0x4002089")]
		[FieldOffset(Offset = "0x14")]
		internal object _0024current;

		[Token(Token = "0x400208A")]
		[FieldOffset(Offset = "0x18")]
		internal bool _0024disposing;

		[Token(Token = "0x400208B")]
		[FieldOffset(Offset = "0x1C")]
		internal int _0024PC;

		[Token(Token = "0x170002E4")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6002036")]
			[Address(RVA = "0x1B5E6C", Offset = "0x1B5E6C", VA = "0x1B5E6C", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002E5")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6002037")]
			[Address(RVA = "0x1B5E74", Offset = "0x1B5E74", VA = "0x1B5E74", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6002034")]
		[Address(RVA = "0x1B4C6C", Offset = "0x1B4C6C", VA = "0x1B4C6C")]
		[DebuggerHidden]
		public _003CLoginUsers_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6002035")]
		[Address(RVA = "0x1B5D20", Offset = "0x1B5D20", VA = "0x1B5D20", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6002038")]
		[Address(RVA = "0x1B5E7C", Offset = "0x1B5E7C", VA = "0x1B5E7C", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6002039")]
		[Address(RVA = "0x1B5E90", Offset = "0x1B5E90", VA = "0x1B5E90", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4001994")]
	[FieldOffset(Offset = "0xC")]
	protected List<Robot> robots;

	[Token(Token = "0x4001995")]
	[FieldOffset(Offset = "0x10")]
	protected List<RobotRoom> rooms;

	[Token(Token = "0x4001996")]
	[FieldOffset(Offset = "0x14")]
	protected Queue<Task> tasks;

	[Token(Token = "0x4001997")]
	[FieldOffset(Offset = "0x18")]
	protected Timer getRoomListTimer;

	[Token(Token = "0x4001998")]
	[FieldOffset(Offset = "0x1C")]
	protected RobotStatistics robotStatistics;

	[Token(Token = "0x4001999")]
	[FieldOffset(Offset = "0x20")]
	protected Timer doStatisticsTimer;

	[Token(Token = "0x400199A")]
	[FieldOffset(Offset = "0x24")]
	protected int userID;

	[Token(Token = "0x400199B")]
	[FieldOffset(Offset = "0x28")]
	protected string startUserID;

	[Token(Token = "0x400199C")]
	[FieldOffset(Offset = "0x2C")]
	public string exceptionStr;

	[Token(Token = "0x400199D")]
	[FieldOffset(Offset = "0x30")]
	private bool running;

	[Token(Token = "0x60019CA")]
	[Address(RVA = "0x1B3BB0", Offset = "0x1B3BB0", VA = "0x1B3BB0")]
	public RobotUIScript()
	{
	}

	[Token(Token = "0x60019CB")]
	[Address(RVA = "0x1B3D60", Offset = "0x1B3D60", VA = "0x1B3D60")]
	protected RobotRoom GetRobotRoom(short id)
	{
		return null;
	}

	[Token(Token = "0x60019CC")]
	[Address(RVA = "0x1B3ED4", Offset = "0x1B3ED4", VA = "0x1B3ED4")]
	private void Start()
	{
	}

	[Token(Token = "0x60019CD")]
	[Address(RVA = "0x1B3FEC", Offset = "0x1B3FEC", VA = "0x1B3FEC")]
	public void StopThreadReceiver()
	{
	}

	[Token(Token = "0x60019CE")]
	[Address(RVA = "0x1B3FF0", Offset = "0x1B3FF0", VA = "0x1B3FF0")]
	public void StopThreadSender()
	{
	}

	[Token(Token = "0x60019CF")]
	[Address(RVA = "0x1B3FF4", Offset = "0x1B3FF4", VA = "0x1B3FF4")]
	public void Close()
	{
	}

	[Token(Token = "0x60019D0")]
	[Address(RVA = "0x1B4050", Offset = "0x1B4050", VA = "0x1B4050")]
	public bool IsRunning()
	{
		return default;
	}

	[Token(Token = "0x60019D1")]
	[Address(RVA = "0x1B4058", Offset = "0x1B4058", VA = "0x1B4058")]
	public void SetRunning(bool run)
	{
	}

	[Token(Token = "0x60019D2")]
	[Address(RVA = "0x1B4060", Offset = "0x1B4060", VA = "0x1B4060")]
	public RobotRoom FindIdleRoom()
	{
		return null;
	}

	[Token(Token = "0x60019D3")]
	[Address(RVA = "0x1B41CC", Offset = "0x1B41CC", VA = "0x1B41CC")]
	public void ClearRoom()
	{
	}

	[Token(Token = "0x60019D4")]
	[Address(RVA = "0x1B4240", Offset = "0x1B4240", VA = "0x1B4240")]
	public void AddRoom(RobotRoom room)
	{
	}

	[Token(Token = "0x60019D5")]
	[Address(RVA = "0x1B42BC", Offset = "0x1B42BC", VA = "0x1B42BC")]
	private void Update()
	{
	}

	[Token(Token = "0x60019D6")]
	[Address(RVA = "0x1B4920", Offset = "0x1B4920", VA = "0x1B4920")]
	public void MasterStartGame(Robot robot)
	{
	}

	[Token(Token = "0x60019D7")]
	[Address(RVA = "0x1B49E8", Offset = "0x1B49E8", VA = "0x1B49E8")]
	public void LoginUser()
	{
	}

	[Token(Token = "0x60019D8")]
	[Address(RVA = "0x1B3F54", Offset = "0x1B3F54", VA = "0x1B3F54")]
	[DebuggerHidden]
	private IEnumerator LoginUsers(int number)
	{
		return null;
	}

	[Token(Token = "0x60019D9")]
	[Address(RVA = "0x1B4554", Offset = "0x1B4554", VA = "0x1B4554")]
	public void RefreshRoomList()
	{
	}

	[Token(Token = "0x60019DA")]
	[Address(RVA = "0x1B46D4", Offset = "0x1B46D4", VA = "0x1B46D4")]
	public void DoStatistics()
	{
	}

	[Token(Token = "0x60019DB")]
	[Address(RVA = "0x1B4C74", Offset = "0x1B4C74", VA = "0x1B4C74")]
	private void OnGUI()
	{
	}

	[Token(Token = "0x60019DC")]
	[Address(RVA = "0x1B5AC8", Offset = "0x1B5AC8", VA = "0x1B5AC8")]
	private void OnApplicationQuit()
	{
	}
}
