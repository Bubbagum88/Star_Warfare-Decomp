using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FADScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CStart_003Ec__Iterator5 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal WWW _003Cwww_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal FADScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0xCDD")]
			[Address(RVA = "0x149A30", Offset = "0x149A30", VA = "0x14DA30", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0xCDE")]
			[Address(RVA = "0x149A34", Offset = "0x149A34", VA = "0x14DA34", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0xCDC")]
		[Address(RVA = "0x149A28", Offset = "0x149A28", VA = "0x14DA28")]
		public _003CStart_003Ec__Iterator5()
		{
		}

		[Token(Token = "0xCDF")]
		[Address(RVA = "0x149A38", Offset = "0x149A38", VA = "0x14DA38", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0xCE0")]
		[Address(RVA = "0x149ADC", Offset = "0x149ADC", VA = "0x14DADC", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0xCE1")]
		[Address(RVA = "0x149AE4", Offset = "0x149AE4", VA = "0x14DAE4", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Texture2D texture;

	[Token(Token = "0xCD8")]
	[Address(RVA = "0x149B3C", Offset = "0x149B3C", VA = "0x14DB3C")]
	public FADScript()
	{
	}

	[Token(Token = "0xCD9")]
	[Address(RVA = "0x149B44", Offset = "0x149B44", VA = "0x14DB44")]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0xCDA")]
	[Address(RVA = "0x149BA0", Offset = "0x149BA0", VA = "0x14DBA0")]
	private void Update()
	{
	}

	[Token(Token = "0xCDB")]
	[Address(RVA = "0x149BA4", Offset = "0x149BA4", VA = "0x14DBA4")]
	private void OnGUI()
	{
	}
}
