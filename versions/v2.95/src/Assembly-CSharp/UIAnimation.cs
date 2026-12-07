using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIAnimation : UIControl, UIContainer
{
	[Token(Token = "0x0")]
	public class Animation
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public UIFrame[] Frames;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public int FrameRate;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public bool Loop;

		[Token(Token = "0x713")]
		[Address(RVA = "0xF5A24", Offset = "0xF5A24", VA = "0xF9A24")]
		public Animation()
		{
		}
	}

	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected int m_TouchFingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private Hashtable m_Animations;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private Animation m_CurrentAnimation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private float m_AnimationTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private int m_currentFrame;

	[Token(Token = "0x703")]
	[Address(RVA = "0xF5A2C", Offset = "0xF5A2C", VA = "0xF9A2C")]
	public UIAnimation(UIManager uiMgr)
	{
	}

	[Token(Token = "0x704")]
	[Address(RVA = "0xF5AD0", Offset = "0xF5AD0", VA = "0xF9AD0")]
	public void AddAnimation(string name, UnitUI ui)
	{
	}

	[Token(Token = "0x705")]
	[Address(RVA = "0xF5CF0", Offset = "0xF5CF0", VA = "0xF9CF0")]
	public void SetAnimationLoop(string name, bool loop)
	{
	}

	[Token(Token = "0x706")]
	[Address(RVA = "0xF5D88", Offset = "0xF5D88", VA = "0xF9D88")]
	public void SetPostion(string name, Rect rct)
	{
	}

	[Token(Token = "0x707")]
	[Address(RVA = "0xF5F18", Offset = "0xF5F18", VA = "0xF9F18")]
	public void SetSize(string name, Vector2 size)
	{
	}

	[Token(Token = "0x708")]
	[Address(RVA = "0xF6004", Offset = "0xF6004", VA = "0xFA004")]
	public void SetSize(string name, float factor)
	{
	}

	[Token(Token = "0x709")]
	[Address(RVA = "0xF618C", Offset = "0xF618C", VA = "0xFA18C")]
	public void PlayAnimation(string name)
	{
	}

	[Token(Token = "0x70A")]
	[Address(RVA = "0xF6210", Offset = "0xF6210", VA = "0xFA210")]
	public bool IsOverPlayAnimation()
	{
		return default;
	}

	[Token(Token = "0x70B")]
	[Address(RVA = "0xF6234", Offset = "0xF6234", VA = "0xFA234")]
	public void StopAnimation()
	{
	}

	[Token(Token = "0x70C")]
	[Address(RVA = "0xF6244", Offset = "0xF6244", VA = "0xFA244")]
	public Rect GetRect(string name, int frameIdx)
	{
		return default;
	}

	[Token(Token = "0x70D")]
	[Address(RVA = "0xF62E4", Offset = "0xF62E4", VA = "0xFA2E4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x70E")]
	[Address(RVA = "0xF6390", Offset = "0xF6390", VA = "0xFA390")]
	public void DrawSpriteSet(int index)
	{
	}

	[Token(Token = "0x70F")]
	[Address(RVA = "0xF6404", Offset = "0xF6404", VA = "0xFA404", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x710")]
	[Address(RVA = "0xF6464", Offset = "0xF6464", VA = "0xFA464", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x711")]
	[Address(RVA = "0xF64E8", Offset = "0xF64E8", VA = "0xFA4E8", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x712")]
	[Address(RVA = "0xF64EC", Offset = "0xF64EC", VA = "0xFA4EC", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
