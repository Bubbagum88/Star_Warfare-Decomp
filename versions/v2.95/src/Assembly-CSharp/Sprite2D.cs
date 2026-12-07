using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Sprite2D : Sprite
{
	[Token(Token = "0x0")]
	public enum CollideType
	{
		[Token(Token = "0x0")]
		Null,
		[Token(Token = "0x0")]
		Circle,
		[Token(Token = "0x0")]
		Rectangle,
		[Token(Token = "0x0")]
		Polygon
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private Vector2 m_LocalPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private float m_LocalRotation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private Vector2 m_Velocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private float m_AngularVelocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private Sprite2D m_Parent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private bool m_MountPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8D")]
	private bool m_MountRotation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private CollideType m_LocalCollideType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private float[] m_LocalCollidePointers;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private CollideType m_GlobalCollideType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private float[] m_GlobalCollidePointers;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private bool m_UpdateCollideInfo;

	[Token(Token = "0x0")]
	public new Vector2 Size
	{
		[Token(Token = "0x6B8")]
		[Address(RVA = "0xF2808", Offset = "0xF2808", VA = "0xF6808")]
		get
		{
			return default;
		}
		[Token(Token = "0x6B9")]
		[Address(RVA = "0xF2814", Offset = "0xF2814", VA = "0xF6814")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public new Vector2 Position
	{
		[Token(Token = "0x6BA")]
		[Address(RVA = "0xF2824", Offset = "0xF2824", VA = "0xF6824")]
		get
		{
			return default;
		}
		[Token(Token = "0x6BB")]
		[Address(RVA = "0xF2830", Offset = "0xF2830", VA = "0xF6830")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 WorldPosition
	{
		[Token(Token = "0x6BC")]
		[Address(RVA = "0xF2858", Offset = "0xF2858", VA = "0xF6858")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public new float Rotation
	{
		[Token(Token = "0x6BD")]
		[Address(RVA = "0xF289C", Offset = "0xF289C", VA = "0xF689C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6BE")]
		[Address(RVA = "0xF28A0", Offset = "0xF28A0", VA = "0xF68A0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float WorldRotation
	{
		[Token(Token = "0x6BF")]
		[Address(RVA = "0xF28C0", Offset = "0xF28C0", VA = "0xF68C0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Vector2 Velocity
	{
		[Token(Token = "0x6C0")]
		[Address(RVA = "0xF28F0", Offset = "0xF28F0", VA = "0xF68F0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6C1")]
		[Address(RVA = "0xF28FC", Offset = "0xF28FC", VA = "0xF68FC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float AngularVelocity
	{
		[Token(Token = "0x6C2")]
		[Address(RVA = "0xF2908", Offset = "0xF2908", VA = "0xF6908")]
		get
		{
			return default;
		}
		[Token(Token = "0x6C3")]
		[Address(RVA = "0xF2910", Offset = "0xF2910", VA = "0xF6910")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Sprite2D Parent
	{
		[Token(Token = "0x6C4")]
		[Address(RVA = "0xF2918", Offset = "0xF2918", VA = "0xF6918")]
		get
		{
			return null;
		}
		[Token(Token = "0x6C5")]
		[Address(RVA = "0xF2920", Offset = "0xF2920", VA = "0xF6920")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool MountPosition
	{
		[Token(Token = "0x6C6")]
		[Address(RVA = "0xF2944", Offset = "0xF2944", VA = "0xF6944")]
		get
		{
			return default;
		}
		[Token(Token = "0x6C7")]
		[Address(RVA = "0xF294C", Offset = "0xF294C", VA = "0xF694C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool MountRotation
	{
		[Token(Token = "0x6C8")]
		[Address(RVA = "0xF2970", Offset = "0xF2970", VA = "0xF6970")]
		get
		{
			return default;
		}
		[Token(Token = "0x6C9")]
		[Address(RVA = "0xF2978", Offset = "0xF2978", VA = "0xF6978")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public CollideType LocalCollideType
	{
		[Token(Token = "0x6CA")]
		[Address(RVA = "0xF299C", Offset = "0xF299C", VA = "0xF699C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6CB")]
		[Address(RVA = "0xF29A4", Offset = "0xF29A4", VA = "0xF69A4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float[] LocalCollidePointers
	{
		[Token(Token = "0x6CC")]
		[Address(RVA = "0xF29B0", Offset = "0xF29B0", VA = "0xF69B0")]
		get
		{
			return null;
		}
		[Token(Token = "0x6CD")]
		[Address(RVA = "0xF29B8", Offset = "0xF29B8", VA = "0xF69B8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public CollideType GlobalCollideType
	{
		[Token(Token = "0x6CE")]
		[Address(RVA = "0xF29C4", Offset = "0xF29C4", VA = "0xF69C4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6CF")]
		[Address(RVA = "0xF3324", Offset = "0xF3324", VA = "0xF7324")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float[] GlobalCollidePointers
	{
		[Token(Token = "0x6D0")]
		[Address(RVA = "0xF332C", Offset = "0xF332C", VA = "0xF732C")]
		get
		{
			return null;
		}
		[Token(Token = "0x6D1")]
		[Address(RVA = "0xF3348", Offset = "0xF3348", VA = "0xF7348")]
		set
		{
		}
	}

	[Token(Token = "0x6B6")]
	[Address(RVA = "0xF2758", Offset = "0xF2758", VA = "0xF6758")]
	public Sprite2D()
	{
	}

	[Token(Token = "0x6B7")]
	[Address(RVA = "0xF2800", Offset = "0xF2800", VA = "0xF6800", Slot = "1")]
	~Sprite2D()
	{
	}

	[Token(Token = "0x6D2")]
	[Address(RVA = "0xF3350", Offset = "0xF3350", VA = "0xF7350")]
	public bool Pick(Vector2 position)
	{
		return default;
	}

	[Token(Token = "0x6D3")]
	[Address(RVA = "0xF3520", Offset = "0xF3520", VA = "0xF7520")]
	public bool PickNoRotation(Vector2 position)
	{
		return default;
	}

	[Token(Token = "0x6D4")]
	[Address(RVA = "0xF35C8", Offset = "0xF35C8", VA = "0xF75C8", Slot = "6")]
	public virtual void Update(float delta_time)
	{
	}

	[Token(Token = "0x6D5")]
	[Address(RVA = "0xF29E0", Offset = "0xF29E0", VA = "0xF69E0")]
	private void CalculateCollideInfo()
	{
	}
}
