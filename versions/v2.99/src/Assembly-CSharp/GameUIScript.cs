using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000379")]
public class GameUIScript : MonoBehaviour
{
	[Token(Token = "0x20004A7")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA4AC", Offset = "0x3CA4AC")]
	private sealed class _003CStart_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4002077")]
		[FieldOffset(Offset = "0x8")]
		internal GameUIScript _0024this;

		[Token(Token = "0x4002078")]
		[FieldOffset(Offset = "0xC")]
		internal object _0024current;

		[Token(Token = "0x4002079")]
		[FieldOffset(Offset = "0x10")]
		internal bool _0024disposing;

		[Token(Token = "0x400207A")]
		[FieldOffset(Offset = "0x14")]
		internal int _0024PC;

		[Token(Token = "0x170002DE")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6002024")]
			[Address(RVA = "0x158E10", Offset = "0x158E10", VA = "0x158E10", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002DF")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6002025")]
			[Address(RVA = "0x158E18", Offset = "0x158E18", VA = "0x158E18", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6002022")]
		[Address(RVA = "0x158598", Offset = "0x158598", VA = "0x158598")]
		[DebuggerHidden]
		public _003CStart_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6002023")]
		[Address(RVA = "0x158C8C", Offset = "0x158C8C", VA = "0x158C8C", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6002026")]
		[Address(RVA = "0x158E20", Offset = "0x158E20", VA = "0x158E20", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6002027")]
		[Address(RVA = "0x158E34", Offset = "0x158E34", VA = "0x158E34", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x40015FB")]
	[FieldOffset(Offset = "0xC")]
	private NetworkManager networkMgr;

	[Token(Token = "0x40015FC")]
	[FieldOffset(Offset = "0x10")]
	public Texture2D reticle;

	[Token(Token = "0x40015FD")]
	[FieldOffset(Offset = "0x14")]
	protected float frames;

	[Token(Token = "0x40015FE")]
	[FieldOffset(Offset = "0x18")]
	protected float updateInterval;

	[Token(Token = "0x40015FF")]
	[FieldOffset(Offset = "0x1C")]
	protected float timeLeft;

	[Token(Token = "0x4001600")]
	[FieldOffset(Offset = "0x20")]
	protected string fpsStr;

	[Token(Token = "0x4001601")]
	[FieldOffset(Offset = "0x24")]
	protected float accum;

	[Token(Token = "0x4001602")]
	[FieldOffset(Offset = "0x28")]
	private EnemySpawnScript ess;

	[Token(Token = "0x4001603")]
	[FieldOffset(Offset = "0x2C")]
	protected Timer timer;

	[Token(Token = "0x4001604")]
	[FieldOffset(Offset = "0x30")]
	protected bool showUI;

	[Token(Token = "0x4001605")]
	[FieldOffset(Offset = "0x31")]
	protected bool showPopUI;

	[Token(Token = "0x60015F9")]
	[Address(RVA = "0x158494", Offset = "0x158494", VA = "0x158494")]
	public GameUIScript()
	{
	}

	[Token(Token = "0x60015FA")]
	[Address(RVA = "0x158518", Offset = "0x158518", VA = "0x158518")]
	[DebuggerHidden]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x60015FB")]
	[Address(RVA = "0x1585A0", Offset = "0x1585A0", VA = "0x1585A0")]
	private void Update()
	{
	}

	[Token(Token = "0x60015FC")]
	[Address(RVA = "0x1587CC", Offset = "0x1587CC", VA = "0x1587CC")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x60015FD")]
	[Address(RVA = "0x158C88", Offset = "0x158C88", VA = "0x158C88")]
	private void LostFunction(int id)
	{
	}
}
