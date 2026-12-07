using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GameUIScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CStart_003Ec__Iterator14 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal GameUIScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x160F")]
			[Address(RVA = "0x216360", Offset = "0x216360", VA = "0x21A360", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x1610")]
			[Address(RVA = "0x216364", Offset = "0x216364", VA = "0x21A364", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x160E")]
		[Address(RVA = "0x216358", Offset = "0x216358", VA = "0x21A358")]
		public _003CStart_003Ec__Iterator14()
		{
		}

		[Token(Token = "0x1611")]
		[Address(RVA = "0x216368", Offset = "0x216368", VA = "0x21A368", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x1612")]
		[Address(RVA = "0x216450", Offset = "0x216450", VA = "0x21A450", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x1613")]
		[Address(RVA = "0x216458", Offset = "0x216458", VA = "0x21A458", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Texture2D reticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected float frames;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected float updateInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected float timeLeft;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected string fpsStr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected float accum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private EnemySpawnScript ess;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected Timer timer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected bool showUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x35")]
	protected bool showPopUI;

	[Token(Token = "0x1609")]
	[Address(RVA = "0x2164A8", Offset = "0x2164A8", VA = "0x21A4A8")]
	public GameUIScript()
	{
	}

	[Token(Token = "0x160A")]
	[Address(RVA = "0x216508", Offset = "0x216508", VA = "0x21A508")]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x160B")]
	[Address(RVA = "0x216564", Offset = "0x216564", VA = "0x21A564")]
	private void Update()
	{
	}

	[Token(Token = "0x160C")]
	[Address(RVA = "0x21670C", Offset = "0x21670C", VA = "0x21A70C")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x160D")]
	[Address(RVA = "0x216AF4", Offset = "0x216AF4", VA = "0x21AAF4")]
	private void LostFunction(int id)
	{
	}
}
