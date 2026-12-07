using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITable : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Direction
	{
		[Token(Token = "0x0")]
		Down,
		[Token(Token = "0x0")]
		Up
	}

	[Token(Token = "0x0")]
	public delegate void OnReposition();

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int columns;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Direction direction;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Vector2 padding;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool sorted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x21")]
	public bool hideInactive;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x22")]
	public bool repositionNow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x23")]
	public bool keepWithinPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public OnReposition onReposition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private UIPanel mPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UIDraggablePanel mDrag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private List<Transform> mChildren;

	[Token(Token = "0x0")]
	public List<Transform> children
	{
		[Token(Token = "0x119")]
		[Address(RVA = "0x389C8", Offset = "0x389C8", VA = "0x3C9C8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x117")]
	[Address(RVA = "0x388AC", Offset = "0x388AC", VA = "0x3C8AC")]
	public UITable()
	{
	}

	[Token(Token = "0x118")]
	[Address(RVA = "0x38940", Offset = "0x38940", VA = "0x3C940")]
	public static int SortByName(Transform a, Transform b)
	{
		return default;
	}

	[Token(Token = "0x11A")]
	[Address(RVA = "0x38BAC", Offset = "0x38BAC", VA = "0x3CBAC")]
	private void RepositionVariableSize(List<Transform> children)
	{
	}

	[Token(Token = "0x11B")]
	[Address(RVA = "0x391E4", Offset = "0x391E4", VA = "0x3D1E4")]
	public void Reposition()
	{
	}

	[Token(Token = "0x11C")]
	[Address(RVA = "0x3929C", Offset = "0x3929C", VA = "0x3D29C")]
	private void Start()
	{
	}

	[Token(Token = "0x11D")]
	[Address(RVA = "0x39374", Offset = "0x39374", VA = "0x3D374")]
	private void LateUpdate()
	{
	}
}
