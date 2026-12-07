using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITextList : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Style
	{
		[Token(Token = "0x0")]
		Text,
		[Token(Token = "0x0")]
		Chat
	}

	[Token(Token = "0x0")]
	protected class Paragraph
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public string text;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public string[] lines;

		[Token(Token = "0x3F5")]
		[Address(RVA = "0x59510", Offset = "0x59510", VA = "0x5D510")]
		public Paragraph()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Style style;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public UILabel textLabel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float maxWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float maxHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int maxEntries;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public bool supportScrollWheel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected char[] mSeparator;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected List<Paragraph> mParagraphs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected float mScroll;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected bool mSelected;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected int mTotalLines;

	[Token(Token = "0x3ED")]
	[Address(RVA = "0x59518", Offset = "0x59518", VA = "0x5D518")]
	public UITextList()
	{
	}

	[Token(Token = "0x3EE")]
	[Address(RVA = "0x595E8", Offset = "0x595E8", VA = "0x5D5E8")]
	public void Clear()
	{
	}

	[Token(Token = "0x3EF")]
	[Address(RVA = "0x5986C", Offset = "0x5986C", VA = "0x5D86C")]
	public void Add(string text)
	{
	}

	[Token(Token = "0x3F0")]
	[Address(RVA = "0x59874", Offset = "0x59874", VA = "0x5D874")]
	protected void Add(string text, bool updateVisible)
	{
	}

	[Token(Token = "0x3F1")]
	[Address(RVA = "0x59A54", Offset = "0x59A54", VA = "0x5DA54")]
	private void Awake()
	{
	}

	[Token(Token = "0x3F2")]
	[Address(RVA = "0x59BE8", Offset = "0x59BE8", VA = "0x5DBE8")]
	private void OnSelect(bool selected)
	{
	}

	[Token(Token = "0x3F3")]
	[Address(RVA = "0x59614", Offset = "0x59614", VA = "0x5D614")]
	protected void UpdateVisibleText()
	{
	}

	[Token(Token = "0x3F4")]
	[Address(RVA = "0x59BF0", Offset = "0x59BF0", VA = "0x5DBF0")]
	private void OnScroll(float val)
	{
	}
}
