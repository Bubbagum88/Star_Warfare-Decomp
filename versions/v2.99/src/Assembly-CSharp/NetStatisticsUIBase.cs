using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200038C")]
public class NetStatisticsUIBase : MonoBehaviour, IUIHandle, UIHandler
{
	[Token(Token = "0x20004A8")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA52C", Offset = "0x3CA52C")]
	private sealed class _003CPostTwitter_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x400207B")]
		[FieldOffset(Offset = "0x8")]
		internal string pathToImage;

		[Token(Token = "0x400207C")]
		[FieldOffset(Offset = "0xC")]
		internal WWW _003CimageData_003E__0;

		[Token(Token = "0x400207D")]
		[FieldOffset(Offset = "0x10")]
		internal string str;

		[Token(Token = "0x400207E")]
		[FieldOffset(Offset = "0x14")]
		internal object _0024current;

		[Token(Token = "0x400207F")]
		[FieldOffset(Offset = "0x18")]
		internal bool _0024disposing;

		[Token(Token = "0x4002080")]
		[FieldOffset(Offset = "0x1C")]
		internal int _0024PC;

		[Token(Token = "0x170002E0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x600202A")]
			[Address(RVA = "0x43DFB0", Offset = "0x43DFB0", VA = "0x43DFB0", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002E1")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x600202B")]
			[Address(RVA = "0x43DFB8", Offset = "0x43DFB8", VA = "0x43DFB8", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6002028")]
		[Address(RVA = "0x43CDDC", Offset = "0x43CDDC", VA = "0x43CDDC")]
		[DebuggerHidden]
		public _003CPostTwitter_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6002029")]
		[Address(RVA = "0x43DE70", Offset = "0x43DE70", VA = "0x43DE70", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x600202C")]
		[Address(RVA = "0x43DFC0", Offset = "0x43DFC0", VA = "0x43DFC0", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x600202D")]
		[Address(RVA = "0x43DFD4", Offset = "0x43DFD4", VA = "0x43DFD4", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x20004A9")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA58C", Offset = "0x3CA58C")]
	private sealed class _003CPostFacebook_003Ec__Iterator1 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4002081")]
		[FieldOffset(Offset = "0x8")]
		internal string pathToImage;

		[Token(Token = "0x4002082")]
		[FieldOffset(Offset = "0xC")]
		internal WWW _003CimageData_003E__0;

		[Token(Token = "0x4002083")]
		[FieldOffset(Offset = "0x10")]
		internal object _0024current;

		[Token(Token = "0x4002084")]
		[FieldOffset(Offset = "0x14")]
		internal bool _0024disposing;

		[Token(Token = "0x4002085")]
		[FieldOffset(Offset = "0x18")]
		internal int _0024PC;

		[Token(Token = "0x170002E2")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6002030")]
			[Address(RVA = "0x43DDC8", Offset = "0x43DDC8", VA = "0x43DDC8", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002E3")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6002031")]
			[Address(RVA = "0x43DDD0", Offset = "0x43DDD0", VA = "0x43DDD0", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x600202E")]
		[Address(RVA = "0x43CE64", Offset = "0x43CE64", VA = "0x43CE64")]
		[DebuggerHidden]
		public _003CPostFacebook_003Ec__Iterator1()
		{
		}

		[Token(Token = "0x600202F")]
		[Address(RVA = "0x43DB9C", Offset = "0x43DB9C", VA = "0x43DB9C", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6002032")]
		[Address(RVA = "0x43DDD8", Offset = "0x43DDD8", VA = "0x43DDD8", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6002033")]
		[Address(RVA = "0x43DDEC", Offset = "0x43DDEC", VA = "0x43DDEC", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x40016FC")]
	[FieldOffset(Offset = "0xC")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40016FD")]
	[FieldOffset(Offset = "0x10")]
	protected Player player;

	[Token(Token = "0x40016FE")]
	[FieldOffset(Offset = "0x14")]
	protected UserState userState;

	[Token(Token = "0x40016FF")]
	[FieldOffset(Offset = "0x18")]
	protected NavigationBarUI navigationBar;

	[Token(Token = "0x4001700")]
	[FieldOffset(Offset = "0x1C")]
	protected UIImage statisticsImg;

	[Token(Token = "0x4001701")]
	[FieldOffset(Offset = "0x20")]
	protected UIImage statisticsBGImg;

	[Token(Token = "0x4001702")]
	[FieldOffset(Offset = "0x24")]
	protected UIImage shadowImg;

	[Token(Token = "0x4001703")]
	[FieldOffset(Offset = "0x0")]
	protected static byte[] SKIP_NORMAL;

	[Token(Token = "0x4001704")]
	[FieldOffset(Offset = "0x4")]
	protected static byte[] SKIP_PRESSED;

	[Token(Token = "0x4001705")]
	[FieldOffset(Offset = "0x8")]
	protected static byte[] CONT_NORMAL;

	[Token(Token = "0x4001706")]
	[FieldOffset(Offset = "0xC")]
	protected static byte[] CONT_PRESSED;

	[Token(Token = "0x4001707")]
	[FieldOffset(Offset = "0x10")]
	protected static byte[] CONT_DISABLED;

	[Token(Token = "0x4001708")]
	[FieldOffset(Offset = "0x14")]
	private static byte STATISTICS_BEGIN_IMG;

	[Token(Token = "0x4001709")]
	[FieldOffset(Offset = "0x15")]
	private static byte STATISTICS_COUNT_IMG;

	[Token(Token = "0x400170A")]
	[FieldOffset(Offset = "0x28")]
	protected UIClickButton skipBtn;

	[Token(Token = "0x400170B")]
	[FieldOffset(Offset = "0x2C")]
	protected UIClickButton continueBtn;

	[Token(Token = "0x400170C")]
	protected const byte STATE_INIT = 0;

	[Token(Token = "0x400170D")]
	protected const byte STATE_CREATE = 1;

	[Token(Token = "0x400170E")]
	protected const byte STATE_HANDLE = 2;

	[Token(Token = "0x400170F")]
	[FieldOffset(Offset = "0x30")]
	protected byte state;

	[Token(Token = "0x4001710")]
	[FieldOffset(Offset = "0x34")]
	protected MessageBoxUI msgUI;

	[Token(Token = "0x4001711")]
	[FieldOffset(Offset = "0x38")]
	protected List<Player> players;

	[Token(Token = "0x4001712")]
	[FieldOffset(Offset = "0x3C")]
	protected UIClickButton twitterImg;

	[Token(Token = "0x4001713")]
	[FieldOffset(Offset = "0x40")]
	protected UIClickButton facebookImg;

	[Token(Token = "0x4001714")]
	[FieldOffset(Offset = "0x44")]
	protected UIImage ipadImg;

	[Token(Token = "0x60016D8")]
	[Address(RVA = "0x43B6B4", Offset = "0x43B6B4", VA = "0x43B6B4")]
	public NetStatisticsUIBase(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60016D9")]
	[Address(RVA = "0x43B750", Offset = "0x43B750", VA = "0x43B750", Slot = "8")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x60016DA")]
	[Address(RVA = "0x43B7F8", Offset = "0x43B7F8", VA = "0x43B7F8", Slot = "9")]
	public virtual void Close()
	{
	}

	[Token(Token = "0x60016DB")]
	[Address(RVA = "0x43B8C4", Offset = "0x43B8C4", VA = "0x43B8C4", Slot = "10")]
	public virtual void Create()
	{
	}

	[Token(Token = "0x60016DC")]
	[Address(RVA = "0x43CA44", Offset = "0x43CA44", VA = "0x43CA44", Slot = "11")]
	public virtual bool Update()
	{
		return default;
	}

	[Token(Token = "0x60016DD")]
	[Address(RVA = "0x43CA4C", Offset = "0x43CA4C", VA = "0x43CA4C")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x60016DE")]
	[Address(RVA = "0x43CBC8", Offset = "0x43CBC8", VA = "0x43CBC8")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x60016DF")]
	[Address(RVA = "0x43CD44", Offset = "0x43CD44", VA = "0x43CD44")]
	[DebuggerHidden]
	private IEnumerator PostTwitter(string pathToImage, string str)
	{
		return null;
	}

	[Token(Token = "0x60016E0")]
	[Address(RVA = "0x43CDE4", Offset = "0x43CDE4", VA = "0x43CDE4")]
	[DebuggerHidden]
	private IEnumerator PostFacebook(string pathToImage)
	{
		return null;
	}

	[Token(Token = "0x60016E1")]
	[Address(RVA = "0x43CE6C", Offset = "0x43CE6C", VA = "0x43CE6C", Slot = "12")]
	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
