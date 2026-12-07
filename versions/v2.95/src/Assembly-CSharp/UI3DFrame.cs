using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UI3DFrame : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected GameObject m_Model;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected UIMove m_UIMove;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected Vector3 m_Pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected Vector3 m_CenterOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected Vector3 m_Rotation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected List<GameObject> m_SubModel;

	[Token(Token = "0x0")]
	public Vector3 CenterOffset
	{
		[Token(Token = "0x1A84")]
		[Address(RVA = "0x2719BC", Offset = "0x2719BC", VA = "0x2759BC")]
		get
		{
			return default;
		}
		[Token(Token = "0x1A85")]
		[Address(RVA = "0x2719CC", Offset = "0x2719CC", VA = "0x2759CC")]
		set
		{
		}
	}

	[Token(Token = "0x1A83")]
	[Address(RVA = "0x271890", Offset = "0x271890", VA = "0x275890")]
	public UI3DFrame(Rect rect, Vector3 pos, Vector3 rotation)
	{
	}

	[Token(Token = "0x1A86")]
	[Address(RVA = "0x2719D8", Offset = "0x2719D8", VA = "0x2759D8")]
	public void AddSubModel(GameObject obj)
	{
	}

	[Token(Token = "0x1A87")]
	[Address(RVA = "0x271A00", Offset = "0x271A00", VA = "0x275A00")]
	public List<GameObject> GetSubModel()
	{
		return null;
	}

	[Token(Token = "0x1A88")]
	[Address(RVA = "0x271A04", Offset = "0x271A04", VA = "0x275A04")]
	public void SetModel(GameObject obj)
	{
	}

	[Token(Token = "0x1A89")]
	[Address(RVA = "0x271A34", Offset = "0x271A34", VA = "0x275A34")]
	public GameObject GetModel()
	{
		return null;
	}

	[Token(Token = "0x1A8A")]
	[Address(RVA = "0x271A38", Offset = "0x271A38", VA = "0x275A38")]
	public void SetPosition(Vector3 pos)
	{
	}

	[Token(Token = "0x1A8B")]
	[Address(RVA = "0x271A7C", Offset = "0x271A7C", VA = "0x275A7C")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0x1A8C")]
	[Address(RVA = "0x271A8C", Offset = "0x271A8C", VA = "0x275A8C")]
	public void SetScale(Vector3 scale)
	{
	}

	[Token(Token = "0x1A8D")]
	[Address(RVA = "0x271AC8", Offset = "0x271AC8", VA = "0x275AC8")]
	public void SetRotate(Vector3 rotate)
	{
	}

	[Token(Token = "0x1A8E")]
	[Address(RVA = "0x271B20", Offset = "0x271B20", VA = "0x275B20")]
	public void ClearModels()
	{
	}

	[Token(Token = "0x1A8F")]
	[Address(RVA = "0x271B48", Offset = "0x271B48", VA = "0x275B48", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x1A90")]
	[Address(RVA = "0x271B78", Offset = "0x271B78", VA = "0x275B78", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x1A91")]
	[Address(RVA = "0x271B9C", Offset = "0x271B9C", VA = "0x275B9C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
