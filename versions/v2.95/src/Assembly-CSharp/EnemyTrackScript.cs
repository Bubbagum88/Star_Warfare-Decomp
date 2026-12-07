using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemyTrackScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CStart_003Ec__Iterator3 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal Transform _003Ctt_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Ccount_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal int _003Ci_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal Transform _003Cct_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal Vector3 _003Cdir_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal EnemyTrackScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x45E")]
			[Address(RVA = "0x646C4", Offset = "0x646C4", VA = "0x686C4", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x45F")]
			[Address(RVA = "0x646C8", Offset = "0x646C8", VA = "0x686C8", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x45D")]
		[Address(RVA = "0x646BC", Offset = "0x646BC", VA = "0x686BC")]
		public _003CStart_003Ec__Iterator3()
		{
		}

		[Token(Token = "0x460")]
		[Address(RVA = "0x646CC", Offset = "0x646CC", VA = "0x686CC", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x461")]
		[Address(RVA = "0x64A3C", Offset = "0x64A3C", VA = "0x68A3C", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x462")]
		[Address(RVA = "0x64A44", Offset = "0x64A44", VA = "0x68A44", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Transform[] trackTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int currentTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string trackName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool pingpong;

	[Token(Token = "0x45A")]
	[Address(RVA = "0x64A94", Offset = "0x64A94", VA = "0x68A94")]
	public EnemyTrackScript()
	{
	}

	[Token(Token = "0x45B")]
	[Address(RVA = "0x64B0C", Offset = "0x64B0C", VA = "0x68B0C")]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x45C")]
	[Address(RVA = "0x64B64", Offset = "0x64B64", VA = "0x68B64")]
	private void Update()
	{
	}
}
