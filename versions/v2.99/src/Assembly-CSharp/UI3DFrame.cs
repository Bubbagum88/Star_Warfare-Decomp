using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000403")]
public class UI3DFrame : UIPanelX, UIHandler
{
	[Token(Token = "0x4001B01")]
	[FieldOffset(Offset = "0x3C")]
	protected GameObject m_Model;

	[Token(Token = "0x4001B02")]
	[FieldOffset(Offset = "0x40")]
	protected UIMove m_UIMove;

	[Token(Token = "0x4001B03")]
	[FieldOffset(Offset = "0x44")]
	protected Vector3 m_Pos;

	[Token(Token = "0x4001B04")]
	[FieldOffset(Offset = "0x50")]
	protected Vector3 m_CenterOffset;

	[Token(Token = "0x4001B05")]
	[FieldOffset(Offset = "0x5C")]
	protected Vector3 m_Rotation;

	[Token(Token = "0x4001B06")]
	[FieldOffset(Offset = "0x68")]
	protected List<GameObject> m_SubModel;

	[Token(Token = "0x1700024E")]
	public Vector3 CenterOffset
	{
		[Token(Token = "0x6001A69")]
		[Address(RVA = "0x19DDE4", Offset = "0x19DDE4", VA = "0x19DDE4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001A6A")]
		[Address(RVA = "0x19DDF4", Offset = "0x19DDF4", VA = "0x19DDF4")]
		set
		{
		}
	}

	[Token(Token = "0x6001A68")]
	[Address(RVA = "0x19DC50", Offset = "0x19DC50", VA = "0x19DC50")]
	public UI3DFrame(Rect rect, Vector3 pos, Vector3 rotation)
	{
	}

	[Token(Token = "0x6001A6B")]
	[Address(RVA = "0x19DE00", Offset = "0x19DE00", VA = "0x19DE00")]
	public void AddSubModel(GameObject obj)
	{
	}

	[Token(Token = "0x6001A6C")]
	[Address(RVA = "0x19DE7C", Offset = "0x19DE7C", VA = "0x19DE7C")]
	public List<GameObject> GetSubModel()
	{
		return null;
	}

	[Token(Token = "0x6001A6D")]
	[Address(RVA = "0x19DE84", Offset = "0x19DE84", VA = "0x19DE84")]
	public void SetModel(GameObject obj)
	{
	}

	[Token(Token = "0x6001A6E")]
	[Address(RVA = "0x19DEF4", Offset = "0x19DEF4", VA = "0x19DEF4")]
	public GameObject GetModel()
	{
		return null;
	}

	[Token(Token = "0x6001A6F")]
	[Address(RVA = "0x19DEFC", Offset = "0x19DEFC", VA = "0x19DEFC")]
	public void SetPosition(Vector3 pos)
	{
	}

	[Token(Token = "0x6001A70")]
	[Address(RVA = "0x19DF74", Offset = "0x19DF74", VA = "0x19DF74")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0x6001A71")]
	[Address(RVA = "0x19DF84", Offset = "0x19DF84", VA = "0x19DF84")]
	public void SetScale(Vector3 scale)
	{
	}

	[Token(Token = "0x6001A72")]
	[Address(RVA = "0x19DFEC", Offset = "0x19DFEC", VA = "0x19DFEC")]
	public void SetRotate(Vector3 rotate)
	{
	}

	[Token(Token = "0x6001A73")]
	[Address(RVA = "0x19E0E8", Offset = "0x19E0E8", VA = "0x19E0E8")]
	public void ClearModels()
	{
	}

	[Token(Token = "0x6001A74")]
	[Address(RVA = "0x19E1C8", Offset = "0x19E1C8", VA = "0x19E1C8", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x6001A75")]
	[Address(RVA = "0x19E220", Offset = "0x19E220", VA = "0x19E220", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x6001A76")]
	[Address(RVA = "0x19E258", Offset = "0x19E258", VA = "0x19E258", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
