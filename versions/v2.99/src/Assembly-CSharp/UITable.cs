using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200005F")]
[ExecuteInEditMode]
[AttributeAttribute(Name = "AddComponentMenu", RVA = "0x3C574C", Offset = "0x3C574C")]
public class UITable : MonoBehaviour
{
	[Token(Token = "0x2000060")]
	public delegate void OnReposition();

	[Token(Token = "0x2000061")]
	public enum Direction
	{
		[Token(Token = "0x4000204")]
		Down,
		[Token(Token = "0x4000205")]
		Up
	}

	[Token(Token = "0x40001F6")]
	[FieldOffset(Offset = "0xC")]
	public int columns;

	[Token(Token = "0x40001F7")]
	[FieldOffset(Offset = "0x10")]
	public Direction direction;

	[Token(Token = "0x40001F8")]
	[FieldOffset(Offset = "0x14")]
	public Vector2 padding;

	[Token(Token = "0x40001F9")]
	[FieldOffset(Offset = "0x1C")]
	public bool sorted;

	[Token(Token = "0x40001FA")]
	[FieldOffset(Offset = "0x1D")]
	public bool hideInactive;

	[Token(Token = "0x40001FB")]
	[FieldOffset(Offset = "0x1E")]
	public bool repositionNow;

	[Token(Token = "0x40001FC")]
	[FieldOffset(Offset = "0x1F")]
	public bool keepWithinPanel;

	[Token(Token = "0x40001FD")]
	[FieldOffset(Offset = "0x20")]
	public OnReposition onReposition;

	[Token(Token = "0x40001FE")]
	[FieldOffset(Offset = "0x24")]
	private UIPanel mPanel;

	[Token(Token = "0x40001FF")]
	[FieldOffset(Offset = "0x28")]
	private UIDraggablePanel mDrag;

	[Token(Token = "0x4000200")]
	[FieldOffset(Offset = "0x2C")]
	private bool mStarted;

	[Token(Token = "0x4000201")]
	[FieldOffset(Offset = "0x30")]
	private List<Transform> mChildren;

	[Token(Token = "0x4000202")]
	[FieldOffset(Offset = "0x0")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C5794", Offset = "0x3C5794")]
	private static Comparison<Transform> _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x1700002C")]
	public List<Transform> children
	{
		[Token(Token = "0x60001CC")]
		[Address(RVA = "0x52076C", Offset = "0x52076C", VA = "0x52076C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x60001CA")]
	[Address(RVA = "0x5205C0", Offset = "0x5205C0", VA = "0x5205C0")]
	public UITable()
	{
	}

	[Token(Token = "0x60001CB")]
	[Address(RVA = "0x5206A4", Offset = "0x5206A4", VA = "0x5206A4")]
	public static int SortByName(Transform a, Transform b)
	{
		return default;
	}

	[Token(Token = "0x60001CD")]
	[Address(RVA = "0x520A8C", Offset = "0x520A8C", VA = "0x520A8C")]
	private void RepositionVariableSize(List<Transform> children)
	{
	}

	[Token(Token = "0x60001CE")]
	[Address(RVA = "0x5213CC", Offset = "0x5213CC", VA = "0x5213CC")]
	public void Reposition()
	{
	}

	[Token(Token = "0x60001CF")]
	[Address(RVA = "0x5217B8", Offset = "0x5217B8", VA = "0x5217B8")]
	private void Start()
	{
	}

	[Token(Token = "0x60001D0")]
	[Address(RVA = "0x5218A8", Offset = "0x5218A8", VA = "0x5218A8")]
	private void LateUpdate()
	{
	}
}
