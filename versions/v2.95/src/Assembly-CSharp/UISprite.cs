using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISprite : UIWidget
{
	[Token(Token = "0x0")]
	public enum Type
	{
		[Token(Token = "0x0")]
		Simple,
		[Token(Token = "0x0")]
		Sliced,
		[Token(Token = "0x0")]
		Tiled,
		[Token(Token = "0x0")]
		Filled
	}

	[Token(Token = "0x0")]
	public enum FillDirection
	{
		[Token(Token = "0x0")]
		Horizontal,
		[Token(Token = "0x0")]
		Vertical,
		[Token(Token = "0x0")]
		Radial90,
		[Token(Token = "0x0")]
		Radial180,
		[Token(Token = "0x0")]
		Radial360
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIAtlas mAtlas;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private string mSpriteName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private bool mFillCenter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private Type mType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private FillDirection mFillDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private float mFillAmount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private bool mInvert;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected UIAtlas.Sprite mSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected Rect mInner;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected Rect mInnerUV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	protected Rect mOuter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected Rect mOuterUV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	protected Vector3 mScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xDC")]
	private bool mSpriteSet;

	[Token(Token = "0x0")]
	public virtual Type type
	{
		[Token(Token = "0x3BA")]
		[Address(RVA = "0x54B88", Offset = "0x54B88", VA = "0x58B88", Slot = "20")]
		get
		{
			return default;
		}
		[Token(Token = "0x3BB")]
		[Address(RVA = "0x54B8C", Offset = "0x54B8C", VA = "0x58B8C", Slot = "21")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UIAtlas atlas
	{
		[Token(Token = "0x3BC")]
		[Address(RVA = "0x45D04", Offset = "0x45D04", VA = "0x49D04")]
		get
		{
			return null;
		}
		[Token(Token = "0x3BD")]
		[Address(RVA = "0x45D08", Offset = "0x45D08", VA = "0x49D08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string spriteName
	{
		[Token(Token = "0x3BE")]
		[Address(RVA = "0x54C44", Offset = "0x54C44", VA = "0x58C44")]
		get
		{
			return null;
		}
		[Token(Token = "0x3BF")]
		[Address(RVA = "0x50DF8", Offset = "0x50DF8", VA = "0x54DF8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool isValid
	{
		[Token(Token = "0x3C0")]
		[Address(RVA = "0x54C48", Offset = "0x54C48", VA = "0x58C48")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public override Material material
	{
		[Token(Token = "0x3C1")]
		[Address(RVA = "0x54E20", Offset = "0x54E20", VA = "0x58E20", Slot = "4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Rect innerUV
	{
		[Token(Token = "0x3C2")]
		[Address(RVA = "0x54EA4", Offset = "0x54EA4", VA = "0x58EA4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Rect outerUV
	{
		[Token(Token = "0x3C3")]
		[Address(RVA = "0x54ED4", Offset = "0x54ED4", VA = "0x58ED4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public bool fillCenter
	{
		[Token(Token = "0x3C4")]
		[Address(RVA = "0x54F04", Offset = "0x54F04", VA = "0x58F04")]
		get
		{
			return default;
		}
		[Token(Token = "0x3C5")]
		[Address(RVA = "0x54F0C", Offset = "0x54F0C", VA = "0x58F0C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public FillDirection fillDirection
	{
		[Token(Token = "0x3C6")]
		[Address(RVA = "0x54F34", Offset = "0x54F34", VA = "0x58F34")]
		get
		{
			return default;
		}
		[Token(Token = "0x3C7")]
		[Address(RVA = "0x54F3C", Offset = "0x54F3C", VA = "0x58F3C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float fillAmount
	{
		[Token(Token = "0x3C8")]
		[Address(RVA = "0x54F50", Offset = "0x54F50", VA = "0x58F50")]
		get
		{
			return default;
		}
		[Token(Token = "0x3C9")]
		[Address(RVA = "0x54F58", Offset = "0x54F58", VA = "0x58F58")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool invert
	{
		[Token(Token = "0x3CA")]
		[Address(RVA = "0x54F84", Offset = "0x54F84", VA = "0x58F84")]
		get
		{
			return default;
		}
		[Token(Token = "0x3CB")]
		[Address(RVA = "0x54F8C", Offset = "0x54F8C", VA = "0x58F8C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public override Vector4 relativePadding
	{
		[Token(Token = "0x3CC")]
		[Address(RVA = "0x54FA0", Offset = "0x54FA0", VA = "0x58FA0", Slot = "13")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public override Vector4 border
	{
		[Token(Token = "0x3CD")]
		[Address(RVA = "0x55008", Offset = "0x55008", VA = "0x59008", Slot = "14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public override bool pixelPerfectAfterResize
	{
		[Token(Token = "0x3CE")]
		[Address(RVA = "0x55280", Offset = "0x55280", VA = "0x59280", Slot = "16")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x3B9")]
	[Address(RVA = "0x4A4C8", Offset = "0x4A4C8", VA = "0x4E4C8")]
	public UISprite()
	{
	}

	[Token(Token = "0x3CF")]
	[Address(RVA = "0x54C58", Offset = "0x54C58", VA = "0x58C58")]
	public UIAtlas.Sprite GetAtlasSprite()
	{
		return null;
	}

	[Token(Token = "0x3D0")]
	[Address(RVA = "0x54BB0", Offset = "0x54BB0", VA = "0x58BB0")]
	protected void SetAtlasSprite(UIAtlas.Sprite sp)
	{
	}

	[Token(Token = "0x3D1")]
	[Address(RVA = "0x552A4", Offset = "0x552A4", VA = "0x592A4", Slot = "22")]
	public virtual void UpdateUVs(bool force)
	{
	}

	[Token(Token = "0x3D2")]
	[Address(RVA = "0x55498", Offset = "0x55498", VA = "0x59498", Slot = "11")]
	public override void MakePixelPerfect()
	{
	}

	[Token(Token = "0x3D3")]
	[Address(RVA = "0x559D4", Offset = "0x559D4", VA = "0x599D4", Slot = "17")]
	protected override void OnStart()
	{
	}

	[Token(Token = "0x3D4")]
	[Address(RVA = "0x55A04", Offset = "0x55A04", VA = "0x59A04", Slot = "18")]
	public override bool OnUpdate()
	{
		return default;
	}

	[Token(Token = "0x3D5")]
	[Address(RVA = "0x55A58", Offset = "0x55A58", VA = "0x59A58", Slot = "19")]
	public override void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x3D6")]
	[Address(RVA = "0x55AC8", Offset = "0x55AC8", VA = "0x59AC8")]
	protected void SimpleFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x3D7")]
	[Address(RVA = "0x55D9C", Offset = "0x55D9C", VA = "0x59D9C")]
	protected void SlicedFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x3D8")]
	[Address(RVA = "0x58478", Offset = "0x58478", VA = "0x5C478")]
	protected bool AdjustRadial(Vector2[] xy, Vector2[] uv, float fill, bool invert)
	{
		return default;
	}

	[Token(Token = "0x3D9")]
	[Address(RVA = "0x588B8", Offset = "0x588B8", VA = "0x5C8B8")]
	protected void Rotate(Vector2[] v, int offset)
	{
	}

	[Token(Token = "0x3DA")]
	[Address(RVA = "0x56964", Offset = "0x56964", VA = "0x5A964")]
	protected void FilledFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x3DB")]
	[Address(RVA = "0x57D8C", Offset = "0x57D8C", VA = "0x5BD8C")]
	protected void TiledFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
