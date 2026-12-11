using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000B9")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6F98", Offset = "0x3C6F98")]
public class UITextList : MonoBehaviour
{
	[Token(Token = "0x20000BA")]
	public enum Style
	{
		[Token(Token = "0x400043F")]
		Text,
		[Token(Token = "0x4000440")]
		Chat
	}

	[Token(Token = "0x20000BB")]
	protected class Paragraph
	{
		[Token(Token = "0x4000441")]
		[FieldOffset(Offset = "0x8")]
		public string text;

		[Token(Token = "0x4000442")]
		[FieldOffset(Offset = "0xC")]
		public string[] lines;

		[Token(Token = "0x600049C")]
		[Address(RVA = "0x523D2C", Offset = "0x523D2C", VA = "0x523D2C")]
		public Paragraph()
		{
		}
	}

	[Token(Token = "0x4000433")]
	[FieldOffset(Offset = "0xC")]
	public Style style;

	[Token(Token = "0x4000434")]
	[FieldOffset(Offset = "0x10")]
	public UILabel textLabel;

	[Token(Token = "0x4000435")]
	[FieldOffset(Offset = "0x14")]
	public float maxWidth;

	[Token(Token = "0x4000436")]
	[FieldOffset(Offset = "0x18")]
	public float maxHeight;

	[Token(Token = "0x4000437")]
	[FieldOffset(Offset = "0x1C")]
	public int maxEntries;

	[Token(Token = "0x4000438")]
	[FieldOffset(Offset = "0x20")]
	public bool supportScrollWheel;

	[Token(Token = "0x4000439")]
	[FieldOffset(Offset = "0x24")]
	protected char[] mSeparator;

	[Token(Token = "0x400043A")]
	[FieldOffset(Offset = "0x28")]
	protected List<Paragraph> mParagraphs;

	[Token(Token = "0x400043B")]
	[FieldOffset(Offset = "0x2C")]
	protected float mScroll;

	[Token(Token = "0x400043C")]
	[FieldOffset(Offset = "0x30")]
	protected bool mSelected;

	[Token(Token = "0x400043D")]
	[FieldOffset(Offset = "0x34")]
	protected int mTotalLines;

	[Token(Token = "0x6000494")]
	[Address(RVA = "0x5232E0", Offset = "0x5232E0", VA = "0x5232E0")]
	public UITextList()
	{
	}

	[Token(Token = "0x6000495")]
	[Address(RVA = "0x5233D4", Offset = "0x5233D4", VA = "0x5233D4")]
	public void Clear()
	{
	}

	[Token(Token = "0x6000496")]
	[Address(RVA = "0x523918", Offset = "0x523918", VA = "0x523918")]
	public void Add(string text)
	{
	}

	[Token(Token = "0x6000497")]
	[Address(RVA = "0x523920", Offset = "0x523920", VA = "0x523920")]
	protected void Add(string text, bool updateVisible)
	{
	}

	[Token(Token = "0x6000498")]
	[Address(RVA = "0x523D34", Offset = "0x523D34", VA = "0x523D34")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000499")]
	[Address(RVA = "0x52400C", Offset = "0x52400C", VA = "0x52400C")]
	private void OnSelect(bool selected)
	{
	}

	[Token(Token = "0x600049A")]
	[Address(RVA = "0x523450", Offset = "0x523450", VA = "0x523450")]
	protected void UpdateVisibleText()
	{
	}

	[Token(Token = "0x600049B")]
	[Address(RVA = "0x524014", Offset = "0x524014", VA = "0x524014")]
	private void OnScroll(float val)
	{
	}
}
