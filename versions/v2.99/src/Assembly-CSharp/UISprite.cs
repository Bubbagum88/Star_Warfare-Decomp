using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000B3")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6C78", Offset = "0x3C6C78")]
public class UISprite : UIWidget
{
	[Token(Token = "0x20000B4")]
	public enum Type
	{
		[Token(Token = "0x400040F")]
		Simple,
		[Token(Token = "0x4000410")]
		Sliced,
		[Token(Token = "0x4000411")]
		Tiled,
		[Token(Token = "0x4000412")]
		Filled
	}

	[Token(Token = "0x20000B5")]
	public enum FillDirection
	{
		[Token(Token = "0x4000414")]
		Horizontal,
		[Token(Token = "0x4000415")]
		Vertical,
		[Token(Token = "0x4000416")]
		Radial90,
		[Token(Token = "0x4000417")]
		Radial180,
		[Token(Token = "0x4000418")]
		Radial360
	}

	[Token(Token = "0x4000400")]
	[FieldOffset(Offset = "0x6C")]
	[HideInInspector]
	[SerializeField]
	private UIAtlas mAtlas;

	[Token(Token = "0x4000401")]
	[FieldOffset(Offset = "0x70")]
	[HideInInspector]
	[SerializeField]
	private string mSpriteName;

	[Token(Token = "0x4000402")]
	[FieldOffset(Offset = "0x74")]
	[HideInInspector]
	[SerializeField]
	private bool mFillCenter;

	[Token(Token = "0x4000403")]
	[FieldOffset(Offset = "0x78")]
	[HideInInspector]
	[SerializeField]
	private Type mType;

	[Token(Token = "0x4000404")]
	[FieldOffset(Offset = "0x7C")]
	[HideInInspector]
	[SerializeField]
	private FillDirection mFillDirection;

	[Token(Token = "0x4000405")]
	[FieldOffset(Offset = "0x80")]
	[HideInInspector]
	[SerializeField]
	private float mFillAmount;

	[Token(Token = "0x4000406")]
	[FieldOffset(Offset = "0x84")]
	[HideInInspector]
	[SerializeField]
	private bool mInvert;

	[Token(Token = "0x4000407")]
	[FieldOffset(Offset = "0x88")]
	protected UIAtlas.Sprite mSprite;

	[Token(Token = "0x4000408")]
	[FieldOffset(Offset = "0x8C")]
	protected Rect mInner;

	[Token(Token = "0x4000409")]
	[FieldOffset(Offset = "0x9C")]
	protected Rect mInnerUV;

	[Token(Token = "0x400040A")]
	[FieldOffset(Offset = "0xAC")]
	protected Rect mOuter;

	[Token(Token = "0x400040B")]
	[FieldOffset(Offset = "0xBC")]
	protected Rect mOuterUV;

	[Token(Token = "0x400040C")]
	[FieldOffset(Offset = "0xCC")]
	protected Vector3 mScale;

	[Token(Token = "0x400040D")]
	[FieldOffset(Offset = "0xD8")]
	private bool mSpriteSet;

	[Token(Token = "0x170000BA")]
	public virtual Type type
	{
		[Token(Token = "0x6000461")]
		[Address(RVA = "0x51113C", Offset = "0x51113C", VA = "0x51113C", Slot = "20")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000462")]
		[Address(RVA = "0x511144", Offset = "0x511144", VA = "0x511144", Slot = "21")]
		set
		{
		}
	}

	[Token(Token = "0x170000BB")]
	public UIAtlas atlas
	{
		[Token(Token = "0x6000463")]
		[Address(RVA = "0x511164", Offset = "0x511164", VA = "0x511164")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000464")]
		[Address(RVA = "0x51116C", Offset = "0x51116C", VA = "0x51116C")]
		set
		{
		}
	}

	[Token(Token = "0x170000BC")]
	public string spriteName
	{
		[Token(Token = "0x6000465")]
		[Address(RVA = "0x511768", Offset = "0x511768", VA = "0x511768")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000466")]
		[Address(RVA = "0x5115A4", Offset = "0x5115A4", VA = "0x5115A4")]
		set
		{
		}
	}

	[Token(Token = "0x170000BD")]
	public bool isValid
	{
		[Token(Token = "0x6000467")]
		[Address(RVA = "0x511770", Offset = "0x511770", VA = "0x511770")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000BE")]
	public override Material material
	{
		[Token(Token = "0x6000468")]
		[Address(RVA = "0x511AAC", Offset = "0x511AAC", VA = "0x511AAC", Slot = "4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000BF")]
	public Rect innerUV
	{
		[Token(Token = "0x6000469")]
		[Address(RVA = "0x511C44", Offset = "0x511C44", VA = "0x511C44")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000C0")]
	public Rect outerUV
	{
		[Token(Token = "0x600046A")]
		[Address(RVA = "0x511C78", Offset = "0x511C78", VA = "0x511C78")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000C1")]
	public bool fillCenter
	{
		[Token(Token = "0x600046B")]
		[Address(RVA = "0x511CAC", Offset = "0x511CAC", VA = "0x511CAC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600046C")]
		[Address(RVA = "0x511CB4", Offset = "0x511CB4", VA = "0x511CB4")]
		set
		{
		}
	}

	[Token(Token = "0x170000C2")]
	public FillDirection fillDirection
	{
		[Token(Token = "0x600046D")]
		[Address(RVA = "0x511CDC", Offset = "0x511CDC", VA = "0x511CDC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600046E")]
		[Address(RVA = "0x511CE4", Offset = "0x511CE4", VA = "0x511CE4")]
		set
		{
		}
	}

	[Token(Token = "0x170000C3")]
	public float fillAmount
	{
		[Token(Token = "0x600046F")]
		[Address(RVA = "0x511CFC", Offset = "0x511CFC", VA = "0x511CFC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000470")]
		[Address(RVA = "0x511D04", Offset = "0x511D04", VA = "0x511D04")]
		set
		{
		}
	}

	[Token(Token = "0x170000C4")]
	public bool invert
	{
		[Token(Token = "0x6000471")]
		[Address(RVA = "0x511DAC", Offset = "0x511DAC", VA = "0x511DAC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000472")]
		[Address(RVA = "0x511DB4", Offset = "0x511DB4", VA = "0x511DB4")]
		set
		{
		}
	}

	[Token(Token = "0x170000C5")]
	public override Vector4 relativePadding
	{
		[Token(Token = "0x6000473")]
		[Address(RVA = "0x511DD4", Offset = "0x511DD4", VA = "0x511DD4", Slot = "13")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000C6")]
	public override Vector4 border
	{
		[Token(Token = "0x6000474")]
		[Address(RVA = "0x511EC4", Offset = "0x511EC4", VA = "0x511EC4", Slot = "14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000C7")]
	public override bool pixelPerfectAfterResize
	{
		[Token(Token = "0x6000475")]
		[Address(RVA = "0x512360", Offset = "0x512360", VA = "0x512360", Slot = "16")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000460")]
	[Address(RVA = "0x51107C", Offset = "0x51107C", VA = "0x51107C")]
	public UISprite()
	{
	}

	[Token(Token = "0x6000476")]
	[Address(RVA = "0x511788", Offset = "0x511788", VA = "0x511788")]
	public UIAtlas.Sprite GetAtlasSprite()
	{
		return null;
	}

	[Token(Token = "0x6000477")]
	[Address(RVA = "0x5114B8", Offset = "0x5114B8", VA = "0x5114B8")]
	protected void SetAtlasSprite(UIAtlas.Sprite sp)
	{
	}

	[Token(Token = "0x6000478")]
	[Address(RVA = "0x512384", Offset = "0x512384", VA = "0x512384", Slot = "22")]
	public virtual void UpdateUVs(bool force)
	{
	}

	[Token(Token = "0x6000479")]
	[Address(RVA = "0x51271C", Offset = "0x51271C", VA = "0x51271C", Slot = "11")]
	public override void MakePixelPerfect()
	{
	}

	[Token(Token = "0x600047A")]
	[Address(RVA = "0x512FCC", Offset = "0x512FCC", VA = "0x512FCC", Slot = "17")]
	protected override void OnStart()
	{
	}

	[Token(Token = "0x600047B")]
	[Address(RVA = "0x51307C", Offset = "0x51307C", VA = "0x51307C", Slot = "18")]
	public override bool OnUpdate()
	{
		return default;
	}

	[Token(Token = "0x600047C")]
	[Address(RVA = "0x5130E4", Offset = "0x5130E4", VA = "0x5130E4", Slot = "19")]
	public override void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x600047D")]
	[Address(RVA = "0x5131A8", Offset = "0x5131A8", VA = "0x5131A8")]
	protected void SimpleFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x600047E")]
	[Address(RVA = "0x513684", Offset = "0x513684", VA = "0x513684")]
	protected void SlicedFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x600047F")]
	[Address(RVA = "0x5177A0", Offset = "0x5177A0", VA = "0x5177A0")]
	protected bool AdjustRadial(Vector2[] xy, Vector2[] uv, float fill, bool invert)
	{
		return default;
	}

	[Token(Token = "0x6000480")]
	[Address(RVA = "0x517F44", Offset = "0x517F44", VA = "0x517F44")]
	protected void Rotate(Vector2[] v, int offset)
	{
	}

	[Token(Token = "0x6000481")]
	[Address(RVA = "0x514AF0", Offset = "0x514AF0", VA = "0x514AF0")]
	protected void FilledFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x6000482")]
	[Address(RVA = "0x516C94", Offset = "0x516C94", VA = "0x516C94")]
	protected void TiledFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
