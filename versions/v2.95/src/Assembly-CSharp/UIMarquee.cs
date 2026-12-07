using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIMarquee : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex
	}

	[Token(Token = "0x0")]
	public class UINumIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1B4D")]
			[Address(RVA = "0x84FCC", Offset = "0x84FCC", VA = "0x88FCC")]
			get
			{
				return default;
			}
			[Token(Token = "0x1B4E")]
			[Address(RVA = "0x84FD8", Offset = "0x84FD8", VA = "0x88FD8")]
			set
			{
			}
		}

		[Token(Token = "0x1B49")]
		[Address(RVA = "0x84F50", Offset = "0x84F50", VA = "0x88F50")]
		public UINumIcon()
		{
		}

		[Token(Token = "0x1B4A")]
		[Address(RVA = "0x84F5C", Offset = "0x84F5C", VA = "0x88F5C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1B4B")]
		[Address(RVA = "0x84F80", Offset = "0x84F80", VA = "0x88F80", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1B4C")]
		[Address(RVA = "0x84FA4", Offset = "0x84FA4", VA = "0x88FA4")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1B4F")]
		[Address(RVA = "0x85018", Offset = "0x85018", VA = "0x89018")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x1B50")]
		[Address(RVA = "0x85038", Offset = "0x85038", VA = "0x89038", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public List<UINumIcon> m_numsLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public float m_spacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected float m_min;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected float m_max;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected float m_marqueePos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected bool m_bStop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected float m_velocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected float m_velocityMin;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected float m_velocityMax;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected float m_acceleration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected float m_deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected int m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected int m_destIndex;

	[Token(Token = "0x1B34")]
	[Address(RVA = "0x850F0", Offset = "0x850F0", VA = "0x890F0")]
	public UIMarquee()
	{
	}

	[Token(Token = "0x1B35")]
	[Address(RVA = "0x8516C", Offset = "0x8516C", VA = "0x8916C")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1B36")]
	[Address(RVA = "0x85230", Offset = "0x85230", VA = "0x89230")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1B37")]
	[Address(RVA = "0x85280", Offset = "0x85280", VA = "0x89280", Slot = "17")]
	public virtual void Add(UINumIcon control)
	{
	}

	[Token(Token = "0x1B38")]
	[Address(RVA = "0x852B4", Offset = "0x852B4", VA = "0x892B4", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x1B39")]
	[Address(RVA = "0x852D0", Offset = "0x852D0", VA = "0x892D0", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x1B3A")]
	[Address(RVA = "0x85308", Offset = "0x85308", VA = "0x89308", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B3B")]
	[Address(RVA = "0x85570", Offset = "0x85570", VA = "0x89570", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B3C")]
	[Address(RVA = "0x857DC", Offset = "0x857DC", VA = "0x897DC")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1B3D")]
	[Address(RVA = "0x85814", Offset = "0x85814", VA = "0x89814")]
	public int GetSelection()
	{
		return default;
	}

	[Token(Token = "0x1B3E")]
	[Address(RVA = "0x85224", Offset = "0x85224", VA = "0x89224")]
	public void SetVelocity(float velocity, float min, float max)
	{
	}

	[Token(Token = "0x1B3F")]
	[Address(RVA = "0x8581C", Offset = "0x8581C", VA = "0x8981C")]
	public float GetVelocity()
	{
		return default;
	}

	[Token(Token = "0x1B40")]
	[Address(RVA = "0x85820", Offset = "0x85820", VA = "0x89820")]
	public float GetMarqueePos()
	{
		return default;
	}

	[Token(Token = "0x1B41")]
	[Address(RVA = "0x85824", Offset = "0x85824", VA = "0x89824")]
	public float GetMarqueeMaxPos()
	{
		return default;
	}

	[Token(Token = "0x1B42")]
	[Address(RVA = "0x85828", Offset = "0x85828", VA = "0x89828")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1B43")]
	[Address(RVA = "0x85848", Offset = "0x85848", VA = "0x89848")]
	public void SetMarquee(float min, float max, float spacing)
	{
	}

	[Token(Token = "0x1B44")]
	[Address(RVA = "0x85850", Offset = "0x85850", VA = "0x89850")]
	public void Play(float velocity, float acceleration, int dest)
	{
	}

	[Token(Token = "0x1B45")]
	[Address(RVA = "0x85864", Offset = "0x85864", VA = "0x89864")]
	public void Stop()
	{
	}

	[Token(Token = "0x1B46")]
	[Address(RVA = "0x85874", Offset = "0x85874", VA = "0x89874", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1B47")]
	[Address(RVA = "0x85BA8", Offset = "0x85BA8", VA = "0x89BA8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1B48")]
	[Address(RVA = "0x85BD8", Offset = "0x85BD8", VA = "0x89BD8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
