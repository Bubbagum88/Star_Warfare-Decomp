using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000FC")]
public class Sprite
{
	[Token(Token = "0x400064F")]
	[FieldOffset(Offset = "0x8")]
	protected UnitUI m_ui;

	[Token(Token = "0x4000650")]
	[FieldOffset(Offset = "0xC")]
	protected int m_frameIdx;

	[Token(Token = "0x4000651")]
	[FieldOffset(Offset = "0x10")]
	protected int m_moduleIdx;

	[Token(Token = "0x4000652")]
	[FieldOffset(Offset = "0x14")]
	protected Vector2 m_Size;

	[Token(Token = "0x4000653")]
	[FieldOffset(Offset = "0x1C")]
	protected Vector2 m_Position;

	[Token(Token = "0x4000654")]
	[FieldOffset(Offset = "0x24")]
	protected bool m_bScaleWithInt;

	[Token(Token = "0x4000655")]
	[FieldOffset(Offset = "0x28")]
	protected float m_Rotation;

	[Token(Token = "0x4000656")]
	[FieldOffset(Offset = "0x2C")]
	protected int m_Layer;

	[Token(Token = "0x4000657")]
	[FieldOffset(Offset = "0x30")]
	protected Material m_Material;

	[Token(Token = "0x4000658")]
	[FieldOffset(Offset = "0x34")]
	protected int m_MaterialId;

	[Token(Token = "0x4000659")]
	[FieldOffset(Offset = "0x38")]
	protected bool m_bLoadMateMode;

	[Token(Token = "0x400065A")]
	[FieldOffset(Offset = "0x3C")]
	protected Rect m_TextureRect;

	[Token(Token = "0x400065B")]
	[FieldOffset(Offset = "0x4C")]
	protected bool m_FlipX;

	[Token(Token = "0x400065C")]
	[FieldOffset(Offset = "0x4D")]
	protected bool m_FlipY;

	[Token(Token = "0x400065D")]
	[FieldOffset(Offset = "0x50")]
	protected Color m_Color;

	[Token(Token = "0x400065E")]
	[FieldOffset(Offset = "0x60")]
	protected Vector3[] m_Vertices;

	[Token(Token = "0x400065F")]
	[FieldOffset(Offset = "0x64")]
	protected bool m_UpdateVertices;

	[Token(Token = "0x4000660")]
	[FieldOffset(Offset = "0x68")]
	protected Vector3[] m_UV;

	[Token(Token = "0x4000661")]
	[FieldOffset(Offset = "0x6C")]
	protected bool m_UpdateUV;

	[Token(Token = "0x4000662")]
	[FieldOffset(Offset = "0x0")]
	protected static int[] m_Triangles;

	[Token(Token = "0x4000663")]
	public const int MinLayer = 0;

	[Token(Token = "0x4000664")]
	public const int MaxLayer = 15;

	[Token(Token = "0x17000116")]
	public UnitUI UI
	{
		[Token(Token = "0x60006F5")]
		[Address(RVA = "0x10C1F0", Offset = "0x10C1F0", VA = "0x10C1F0")]
		get
		{
			return null;
		}
		[Token(Token = "0x60006F6")]
		[Address(RVA = "0x10C1F8", Offset = "0x10C1F8", VA = "0x10C1F8")]
		set
		{
		}
	}

	[Token(Token = "0x17000117")]
	public int FrameIdx
	{
		[Token(Token = "0x60006F7")]
		[Address(RVA = "0x10C200", Offset = "0x10C200", VA = "0x10C200")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006F8")]
		[Address(RVA = "0x10C208", Offset = "0x10C208", VA = "0x10C208")]
		set
		{
		}
	}

	[Token(Token = "0x17000118")]
	public int ModuleIdx
	{
		[Token(Token = "0x60006F9")]
		[Address(RVA = "0x10C210", Offset = "0x10C210", VA = "0x10C210")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006FA")]
		[Address(RVA = "0x10C218", Offset = "0x10C218", VA = "0x10C218")]
		set
		{
		}
	}

	[Token(Token = "0x17000119")]
	public Vector2 Size
	{
		[Token(Token = "0x60006FB")]
		[Address(RVA = "0x10C220", Offset = "0x10C220", VA = "0x10C220")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006FC")]
		[Address(RVA = "0x10C234", Offset = "0x10C234", VA = "0x10C234")]
		set
		{
		}
	}

	[Token(Token = "0x1700011A")]
	public Vector2 Position
	{
		[Token(Token = "0x60006FD")]
		[Address(RVA = "0x10C248", Offset = "0x10C248", VA = "0x10C248")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006FE")]
		[Address(RVA = "0x10C25C", Offset = "0x10C25C", VA = "0x10C25C")]
		set
		{
		}
	}

	[Token(Token = "0x1700011B")]
	public bool ScaleWithInt
	{
		[Token(Token = "0x60006FF")]
		[Address(RVA = "0x10C270", Offset = "0x10C270", VA = "0x10C270")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000700")]
		[Address(RVA = "0x10C278", Offset = "0x10C278", VA = "0x10C278")]
		set
		{
		}
	}

	[Token(Token = "0x1700011C")]
	public float Rotation
	{
		[Token(Token = "0x6000701")]
		[Address(RVA = "0x10C280", Offset = "0x10C280", VA = "0x10C280")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000702")]
		[Address(RVA = "0x10C288", Offset = "0x10C288", VA = "0x10C288")]
		set
		{
		}
	}

	[Token(Token = "0x1700011D")]
	public int Layer
	{
		[Token(Token = "0x6000703")]
		[Address(RVA = "0x10C298", Offset = "0x10C298", VA = "0x10C298")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000704")]
		[Address(RVA = "0x10C2A0", Offset = "0x10C2A0", VA = "0x10C2A0")]
		set
		{
		}
	}

	[Token(Token = "0x1700011E")]
	public Material Material
	{
		[Token(Token = "0x6000705")]
		[Address(RVA = "0x10C2B4", Offset = "0x10C2B4", VA = "0x10C2B4")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000706")]
		[Address(RVA = "0x10C2BC", Offset = "0x10C2BC", VA = "0x10C2BC")]
		set
		{
		}
	}

	[Token(Token = "0x1700011F")]
	public int MaterialID
	{
		[Token(Token = "0x6000707")]
		[Address(RVA = "0x10C2CC", Offset = "0x10C2CC", VA = "0x10C2CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000708")]
		[Address(RVA = "0x10C2D4", Offset = "0x10C2D4", VA = "0x10C2D4")]
		set
		{
		}
	}

	[Token(Token = "0x17000120")]
	public bool LoadMateMode
	{
		[Token(Token = "0x6000709")]
		[Address(RVA = "0x10C2E4", Offset = "0x10C2E4", VA = "0x10C2E4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600070A")]
		[Address(RVA = "0x10C2EC", Offset = "0x10C2EC", VA = "0x10C2EC")]
		set
		{
		}
	}

	[Token(Token = "0x17000121")]
	public Rect TextureRect
	{
		[Token(Token = "0x600070B")]
		[Address(RVA = "0x10C2F4", Offset = "0x10C2F4", VA = "0x10C2F4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600070C")]
		[Address(RVA = "0x10C308", Offset = "0x10C308", VA = "0x10C308")]
		set
		{
		}
	}

	[Token(Token = "0x17000122")]
	public bool FlipX
	{
		[Token(Token = "0x600070D")]
		[Address(RVA = "0x10C328", Offset = "0x10C328", VA = "0x10C328")]
		get
		{
			return default;
		}
		[Token(Token = "0x600070E")]
		[Address(RVA = "0x10C330", Offset = "0x10C330", VA = "0x10C330")]
		set
		{
		}
	}

	[Token(Token = "0x17000123")]
	public bool FlipY
	{
		[Token(Token = "0x600070F")]
		[Address(RVA = "0x10C340", Offset = "0x10C340", VA = "0x10C340")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000710")]
		[Address(RVA = "0x10C348", Offset = "0x10C348", VA = "0x10C348")]
		set
		{
		}
	}

	[Token(Token = "0x17000124")]
	public Color Color
	{
		[Token(Token = "0x6000711")]
		[Address(RVA = "0x10C358", Offset = "0x10C358", VA = "0x10C358")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000712")]
		[Address(RVA = "0x10C36C", Offset = "0x10C36C", VA = "0x10C36C")]
		set
		{
		}
	}

	[Token(Token = "0x17000125")]
	public Vector3[] Vertices
	{
		[Token(Token = "0x6000713")]
		[Address(RVA = "0x10C37C", Offset = "0x10C37C", VA = "0x10C37C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000126")]
	public Vector3[] UV
	{
		[Token(Token = "0x6000714")]
		[Address(RVA = "0x10C3B0", Offset = "0x10C3B0", VA = "0x10C3B0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000127")]
	public static int[] Triangles
	{
		[Token(Token = "0x6000715")]
		[Address(RVA = "0x10C3E4", Offset = "0x10C3E4", VA = "0x10C3E4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x60006F2")]
	[Address(RVA = "0x10BBD0", Offset = "0x10BBD0", VA = "0x10BBD0")]
	static Sprite()
	{
	}

	[Token(Token = "0x60006F3")]
	[Address(RVA = "0x10BDE0", Offset = "0x10BDE0", VA = "0x10BDE0")]
	public Sprite()
	{
	}

	[Token(Token = "0x60006F4")]
	[Address(RVA = "0x10C1E8", Offset = "0x10C1E8", VA = "0x10C1E8", Slot = "1")]
	~Sprite()
	{
	}

	[Token(Token = "0x6000716")]
	[Address(RVA = "0x10C470", Offset = "0x10C470", VA = "0x10C470", Slot = "4")]
	protected virtual void UpdateVertices()
	{
	}

	[Token(Token = "0x6000717")]
	[Address(RVA = "0x10CB50", Offset = "0x10CB50", VA = "0x10CB50", Slot = "5")]
	protected virtual void UpdateUV()
	{
	}
}
