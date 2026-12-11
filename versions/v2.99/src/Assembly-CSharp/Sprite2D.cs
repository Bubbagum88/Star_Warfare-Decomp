using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000FD")]
public class Sprite2D : Sprite
{
	[Token(Token = "0x20000FE")]
	public enum CollideType
	{
		[Token(Token = "0x4000672")]
		Null,
		[Token(Token = "0x4000673")]
		Circle,
		[Token(Token = "0x4000674")]
		Rectangle,
		[Token(Token = "0x4000675")]
		Polygon
	}

	[Token(Token = "0x4000665")]
	[FieldOffset(Offset = "0x70")]
	private Vector2 m_LocalPosition;

	[Token(Token = "0x4000666")]
	[FieldOffset(Offset = "0x78")]
	private float m_LocalRotation;

	[Token(Token = "0x4000667")]
	[FieldOffset(Offset = "0x7C")]
	private Vector2 m_Velocity;

	[Token(Token = "0x4000668")]
	[FieldOffset(Offset = "0x84")]
	private float m_AngularVelocity;

	[Token(Token = "0x4000669")]
	[FieldOffset(Offset = "0x88")]
	private Sprite2D m_Parent;

	[Token(Token = "0x400066A")]
	[FieldOffset(Offset = "0x8C")]
	private bool m_MountPosition;

	[Token(Token = "0x400066B")]
	[FieldOffset(Offset = "0x8D")]
	private bool m_MountRotation;

	[Token(Token = "0x400066C")]
	[FieldOffset(Offset = "0x90")]
	private CollideType m_LocalCollideType;

	[Token(Token = "0x400066D")]
	[FieldOffset(Offset = "0x94")]
	private float[] m_LocalCollidePointers;

	[Token(Token = "0x400066E")]
	[FieldOffset(Offset = "0x98")]
	private CollideType m_GlobalCollideType;

	[Token(Token = "0x400066F")]
	[FieldOffset(Offset = "0x9C")]
	private float[] m_GlobalCollidePointers;

	[Token(Token = "0x4000670")]
	[FieldOffset(Offset = "0xA0")]
	private bool m_UpdateCollideInfo;

	[Token(Token = "0x17000128")]
	public new Vector2 Size
	{
		[Token(Token = "0x600071A")]
		[Address(RVA = "0x10D3BC", Offset = "0x10D3BC", VA = "0x10D3BC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600071B")]
		[Address(RVA = "0x10D3D0", Offset = "0x10D3D0", VA = "0x10D3D0")]
		set
		{
		}
	}

	[Token(Token = "0x17000129")]
	public new Vector2 Position
	{
		[Token(Token = "0x600071C")]
		[Address(RVA = "0x10D3E4", Offset = "0x10D3E4", VA = "0x10D3E4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600071D")]
		[Address(RVA = "0x10D3F8", Offset = "0x10D3F8", VA = "0x10D3F8")]
		set
		{
		}
	}

	[Token(Token = "0x1700012A")]
	public Vector2 WorldPosition
	{
		[Token(Token = "0x600071E")]
		[Address(RVA = "0x10D414", Offset = "0x10D414", VA = "0x10D414")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700012B")]
	public new float Rotation
	{
		[Token(Token = "0x600071F")]
		[Address(RVA = "0x10D4F0", Offset = "0x10D4F0", VA = "0x10D4F0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000720")]
		[Address(RVA = "0x10D4F8", Offset = "0x10D4F8", VA = "0x10D4F8")]
		set
		{
		}
	}

	[Token(Token = "0x1700012C")]
	public float WorldRotation
	{
		[Token(Token = "0x6000721")]
		[Address(RVA = "0x10D510", Offset = "0x10D510", VA = "0x10D510")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700012D")]
	public Vector2 Velocity
	{
		[Token(Token = "0x6000722")]
		[Address(RVA = "0x10D550", Offset = "0x10D550", VA = "0x10D550")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000723")]
		[Address(RVA = "0x10D564", Offset = "0x10D564", VA = "0x10D564")]
		set
		{
		}
	}

	[Token(Token = "0x1700012E")]
	public float AngularVelocity
	{
		[Token(Token = "0x6000724")]
		[Address(RVA = "0x10D570", Offset = "0x10D570", VA = "0x10D570")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000725")]
		[Address(RVA = "0x10D578", Offset = "0x10D578", VA = "0x10D578")]
		set
		{
		}
	}

	[Token(Token = "0x1700012F")]
	public Sprite2D Parent
	{
		[Token(Token = "0x6000726")]
		[Address(RVA = "0x10D580", Offset = "0x10D580", VA = "0x10D580")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000727")]
		[Address(RVA = "0x10D588", Offset = "0x10D588", VA = "0x10D588")]
		set
		{
		}
	}

	[Token(Token = "0x17000130")]
	public bool MountPosition
	{
		[Token(Token = "0x6000728")]
		[Address(RVA = "0x10D5A0", Offset = "0x10D5A0", VA = "0x10D5A0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000729")]
		[Address(RVA = "0x10D5A8", Offset = "0x10D5A8", VA = "0x10D5A8")]
		set
		{
		}
	}

	[Token(Token = "0x17000131")]
	public bool MountRotation
	{
		[Token(Token = "0x600072A")]
		[Address(RVA = "0x10D5C0", Offset = "0x10D5C0", VA = "0x10D5C0")]
		get
		{
			return default;
		}
		[Token(Token = "0x600072B")]
		[Address(RVA = "0x10D5C8", Offset = "0x10D5C8", VA = "0x10D5C8")]
		set
		{
		}
	}

	[Token(Token = "0x17000132")]
	public CollideType LocalCollideType
	{
		[Token(Token = "0x600072C")]
		[Address(RVA = "0x10D5E0", Offset = "0x10D5E0", VA = "0x10D5E0")]
		get
		{
			return default;
		}
		[Token(Token = "0x600072D")]
		[Address(RVA = "0x10D5E8", Offset = "0x10D5E8", VA = "0x10D5E8")]
		set
		{
		}
	}

	[Token(Token = "0x17000133")]
	public float[] LocalCollidePointers
	{
		[Token(Token = "0x600072E")]
		[Address(RVA = "0x10D5F8", Offset = "0x10D5F8", VA = "0x10D5F8")]
		get
		{
			return null;
		}
		[Token(Token = "0x600072F")]
		[Address(RVA = "0x10D600", Offset = "0x10D600", VA = "0x10D600")]
		set
		{
		}
	}

	[Token(Token = "0x17000134")]
	public CollideType GlobalCollideType
	{
		[Token(Token = "0x6000730")]
		[Address(RVA = "0x10D610", Offset = "0x10D610", VA = "0x10D610")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000731")]
		[Address(RVA = "0x10E36C", Offset = "0x10E36C", VA = "0x10E36C")]
		set
		{
		}
	}

	[Token(Token = "0x17000135")]
	public float[] GlobalCollidePointers
	{
		[Token(Token = "0x6000732")]
		[Address(RVA = "0x10E374", Offset = "0x10E374", VA = "0x10E374")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000733")]
		[Address(RVA = "0x10E398", Offset = "0x10E398", VA = "0x10E398")]
		set
		{
		}
	}

	[Token(Token = "0x6000718")]
	[Address(RVA = "0x10D29C", Offset = "0x10D29C", VA = "0x10D29C")]
	public Sprite2D()
	{
	}

	[Token(Token = "0x6000719")]
	[Address(RVA = "0x10D3B4", Offset = "0x10D3B4", VA = "0x10D3B4", Slot = "1")]
	~Sprite2D()
	{
	}

	[Token(Token = "0x6000734")]
	[Address(RVA = "0x10E3A0", Offset = "0x10E3A0", VA = "0x10E3A0")]
	public bool Pick(Vector2 position)
	{
		return default;
	}

	[Token(Token = "0x6000735")]
	[Address(RVA = "0x10E668", Offset = "0x10E668", VA = "0x10E668")]
	public bool PickNoRotation(Vector2 position)
	{
		return default;
	}

	[Token(Token = "0x6000736")]
	[Address(RVA = "0x10E78C", Offset = "0x10E78C", VA = "0x10E78C", Slot = "6")]
	public virtual void Update(float delta_time)
	{
	}

	[Token(Token = "0x6000737")]
	[Address(RVA = "0x10D634", Offset = "0x10D634", VA = "0x10D634")]
	private void CalculateCollideInfo()
	{
	}
}
