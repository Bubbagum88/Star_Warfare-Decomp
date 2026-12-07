using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIFrame : UIControlVisible
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected int m_TouchFingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private int m_Duration;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x7C1")]
		[Address(RVA = "0xFB574", Offset = "0xFB574", VA = "0xFF574")]
		get
		{
			return default;
		}
		[Token(Token = "0x7C2")]
		[Address(RVA = "0xF5E74", Offset = "0xF5E74", VA = "0xF9E74")]
		set
		{
		}
	}

	[Token(Token = "0x7B3")]
	[Address(RVA = "0xF5CAC", Offset = "0xF5CAC", VA = "0xF9CAC")]
	public UIFrame()
	{
	}

	[Token(Token = "0x7B4")]
	[Address(RVA = "0xF5CE8", Offset = "0xF5CE8", VA = "0xF9CE8")]
	public void SetDuration(int duration)
	{
	}

	[Token(Token = "0x7B5")]
	[Address(RVA = "0xF638C", Offset = "0xF638C", VA = "0xFA38C")]
	public int GetDuration()
	{
		return default;
	}

	[Token(Token = "0x7B6")]
	[Address(RVA = "0xF6180", Offset = "0xF6180", VA = "0xFA180")]
	public Rect GetObjectRect()
	{
		return default;
	}

	[Token(Token = "0x7B7")]
	[Address(RVA = "0xFB4D4", Offset = "0xFB4D4", VA = "0xFF4D4")]
	public void AddObject(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x7B8")]
	[Address(RVA = "0xFB4EC", Offset = "0xFB4EC", VA = "0xFF4EC")]
	public void AddObject(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x7B9")]
	[Address(RVA = "0xF5CD4", Offset = "0xF5CD4", VA = "0xF9CD4")]
	public void AddObject(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x7BA")]
	[Address(RVA = "0xFB504", Offset = "0xFB504", VA = "0xFF504")]
	public void SetTexture(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x7BB")]
	[Address(RVA = "0xFB51C", Offset = "0xFB51C", VA = "0xFF51C")]
	public void SetTexture(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x7BC")]
	[Address(RVA = "0xFB534", Offset = "0xFB534", VA = "0xFF534")]
	public void SetTexture(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x7BD")]
	[Address(RVA = "0xF5FF0", Offset = "0xF5FF0", VA = "0xF9FF0")]
	public void SetSize(Vector2 size)
	{
	}

	[Token(Token = "0x7BE")]
	[Address(RVA = "0xFB548", Offset = "0xFB548", VA = "0xFF548")]
	public void SetColor(Color color)
	{
	}

	[Token(Token = "0x7BF")]
	[Address(RVA = "0xFB564", Offset = "0xFB564", VA = "0xFF564")]
	public void SetRotate(float rotate)
	{
	}

	[Token(Token = "0x7C0")]
	[Address(RVA = "0xFB56C", Offset = "0xFB56C", VA = "0xFF56C")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x7C3")]
	[Address(RVA = "0xFB580", Offset = "0xFB580", VA = "0xFF580", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x7C4")]
	[Address(RVA = "0xFB698", Offset = "0xFB698", VA = "0xFF698", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x7C5")]
	[Address(RVA = "0xFB6D8", Offset = "0xFB6D8", VA = "0xFF6D8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
