using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000AA")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6690", Offset = "0x3C6690")]
public class UILabel : UIWidget
{
	[Token(Token = "0x20000AB")]
	public enum Effect
	{
		[Token(Token = "0x40003C3")]
		None,
		[Token(Token = "0x40003C4")]
		Shadow,
		[Token(Token = "0x40003C5")]
		Outline
	}

	[Token(Token = "0x40003A8")]
	[FieldOffset(Offset = "0x6C")]
	[HideInInspector]
	[SerializeField]
	private UIFont mFont;

	[Token(Token = "0x40003A9")]
	[FieldOffset(Offset = "0x70")]
	[HideInInspector]
	[SerializeField]
	private string mText;

	[Token(Token = "0x40003AA")]
	[FieldOffset(Offset = "0x74")]
	[HideInInspector]
	[SerializeField]
	private int mMaxLineWidth;

	[Token(Token = "0x40003AB")]
	[FieldOffset(Offset = "0x78")]
	[HideInInspector]
	[SerializeField]
	private bool mEncoding;

	[Token(Token = "0x40003AC")]
	[FieldOffset(Offset = "0x7C")]
	[HideInInspector]
	[SerializeField]
	private int mMaxLineCount;

	[Token(Token = "0x40003AD")]
	[FieldOffset(Offset = "0x80")]
	[HideInInspector]
	[SerializeField]
	private bool mPassword;

	[Token(Token = "0x40003AE")]
	[FieldOffset(Offset = "0x81")]
	[HideInInspector]
	[SerializeField]
	private bool mShowLastChar;

	[Token(Token = "0x40003AF")]
	[FieldOffset(Offset = "0x84")]
	[HideInInspector]
	[SerializeField]
	private Effect mEffectStyle;

	[Token(Token = "0x40003B0")]
	[FieldOffset(Offset = "0x88")]
	[HideInInspector]
	[SerializeField]
	private Color mEffectColor;

	[Token(Token = "0x40003B1")]
	[FieldOffset(Offset = "0x98")]
	[HideInInspector]
	[SerializeField]
	private UIFont.SymbolStyle mSymbols;

	[Token(Token = "0x40003B2")]
	[FieldOffset(Offset = "0x9C")]
	[HideInInspector]
	[SerializeField]
	private Vector2 mEffectDistance;

	[Token(Token = "0x40003B3")]
	[FieldOffset(Offset = "0xA4")]
	[HideInInspector]
	[SerializeField]
	private bool mShrinkToFit;

	[Token(Token = "0x40003B4")]
	[FieldOffset(Offset = "0xA8")]
	[HideInInspector]
	[SerializeField]
	private float mLineWidth;

	[Token(Token = "0x40003B5")]
	[FieldOffset(Offset = "0xAC")]
	[HideInInspector]
	[SerializeField]
	private bool mMultiline;

	[Token(Token = "0x40003B6")]
	[FieldOffset(Offset = "0xAD")]
	private bool mShouldBeProcessed;

	[Token(Token = "0x40003B7")]
	[FieldOffset(Offset = "0xB0")]
	private string mProcessedText;

	[Token(Token = "0x40003B8")]
	[FieldOffset(Offset = "0xB4")]
	private Vector3 mLastScale;

	[Token(Token = "0x40003B9")]
	[FieldOffset(Offset = "0xC0")]
	private string mLastText;

	[Token(Token = "0x40003BA")]
	[FieldOffset(Offset = "0xC4")]
	private int mLastWidth;

	[Token(Token = "0x40003BB")]
	[FieldOffset(Offset = "0xC8")]
	private bool mLastEncoding;

	[Token(Token = "0x40003BC")]
	[FieldOffset(Offset = "0xCC")]
	private int mLastCount;

	[Token(Token = "0x40003BD")]
	[FieldOffset(Offset = "0xD0")]
	private bool mLastPass;

	[Token(Token = "0x40003BE")]
	[FieldOffset(Offset = "0xD1")]
	private bool mLastShow;

	[Token(Token = "0x40003BF")]
	[FieldOffset(Offset = "0xD4")]
	private Effect mLastEffect;

	[Token(Token = "0x40003C0")]
	[FieldOffset(Offset = "0xD8")]
	private Vector3 mSize;

	[Token(Token = "0x40003C1")]
	[FieldOffset(Offset = "0xE4")]
	private bool mPremultiply;

	[Token(Token = "0x1700009C")]
	private bool hasChanged
	{
		[Token(Token = "0x60003F6")]
		[Address(RVA = "0x406A1C", Offset = "0x406A1C", VA = "0x406A1C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003F7")]
		[Address(RVA = "0x406B6C", Offset = "0x406B6C", VA = "0x406B6C")]
		set
		{
		}
	}

	[Token(Token = "0x1700009D")]
	public UIFont font
	{
		[Token(Token = "0x60003F8")]
		[Address(RVA = "0x40412C", Offset = "0x40412C", VA = "0x40412C")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003F9")]
		[Address(RVA = "0x406BC4", Offset = "0x406BC4", VA = "0x406BC4")]
		set
		{
		}
	}

	[Token(Token = "0x1700009E")]
	public string text
	{
		[Token(Token = "0x60003FA")]
		[Address(RVA = "0x401F30", Offset = "0x401F30", VA = "0x401F30")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003FB")]
		[Address(RVA = "0x401B48", Offset = "0x401B48", VA = "0x401B48")]
		set
		{
		}
	}

	[Token(Token = "0x1700009F")]
	public bool supportEncoding
	{
		[Token(Token = "0x60003FC")]
		[Address(RVA = "0x406D14", Offset = "0x406D14", VA = "0x406D14")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003FD")]
		[Address(RVA = "0x401A3C", Offset = "0x401A3C", VA = "0x401A3C")]
		set
		{
		}
	}

	[Token(Token = "0x170000A0")]
	public UIFont.SymbolStyle symbolStyle
	{
		[Token(Token = "0x60003FE")]
		[Address(RVA = "0x406D1C", Offset = "0x406D1C", VA = "0x406D1C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003FF")]
		[Address(RVA = "0x406D24", Offset = "0x406D24", VA = "0x406D24")]
		set
		{
		}
	}

	[Token(Token = "0x170000A1")]
	public int lineWidth
	{
		[Token(Token = "0x6000400")]
		[Address(RVA = "0x40413C", Offset = "0x40413C", VA = "0x40413C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000401")]
		[Address(RVA = "0x406D40", Offset = "0x406D40", VA = "0x406D40")]
		set
		{
		}
	}

	[Token(Token = "0x170000A2")]
	public bool multiLine
	{
		[Token(Token = "0x6000402")]
		[Address(RVA = "0x404118", Offset = "0x404118", VA = "0x404118")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000403")]
		[Address(RVA = "0x406D5C", Offset = "0x406D5C", VA = "0x406D5C")]
		set
		{
		}
	}

	[Token(Token = "0x170000A3")]
	public int maxLineCount
	{
		[Token(Token = "0x6000404")]
		[Address(RVA = "0x406D98", Offset = "0x406D98", VA = "0x406D98")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000405")]
		[Address(RVA = "0x406DA0", Offset = "0x406DA0", VA = "0x406DA0")]
		set
		{
		}
	}

	[Token(Token = "0x170000A4")]
	public bool password
	{
		[Token(Token = "0x6000406")]
		[Address(RVA = "0x406E58", Offset = "0x406E58", VA = "0x406E58")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000407")]
		[Address(RVA = "0x401F38", Offset = "0x401F38", VA = "0x401F38")]
		set
		{
		}
	}

	[Token(Token = "0x170000A5")]
	public bool showLastPasswordChar
	{
		[Token(Token = "0x6000408")]
		[Address(RVA = "0x406E60", Offset = "0x406E60", VA = "0x406E60")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000409")]
		[Address(RVA = "0x401CC4", Offset = "0x401CC4", VA = "0x401CC4")]
		set
		{
		}
	}

	[Token(Token = "0x170000A6")]
	public Effect effectStyle
	{
		[Token(Token = "0x600040A")]
		[Address(RVA = "0x406E68", Offset = "0x406E68", VA = "0x406E68")]
		get
		{
			return default;
		}
		[Token(Token = "0x600040B")]
		[Address(RVA = "0x406E70", Offset = "0x406E70", VA = "0x406E70")]
		set
		{
		}
	}

	[Token(Token = "0x170000A7")]
	public Color effectColor
	{
		[Token(Token = "0x600040C")]
		[Address(RVA = "0x406E8C", Offset = "0x406E8C", VA = "0x406E8C")]
		get
		{
			return default;
		}
		[Token(Token = "0x600040D")]
		[Address(RVA = "0x406EA0", Offset = "0x406EA0", VA = "0x406EA0")]
		set
		{
		}
	}

	[Token(Token = "0x170000A8")]
	public Vector2 effectDistance
	{
		[Token(Token = "0x600040E")]
		[Address(RVA = "0x406F68", Offset = "0x406F68", VA = "0x406F68")]
		get
		{
			return default;
		}
		[Token(Token = "0x600040F")]
		[Address(RVA = "0x406F7C", Offset = "0x406F7C", VA = "0x406F7C")]
		set
		{
		}
	}

	[Token(Token = "0x170000A9")]
	public bool shrinkToFit
	{
		[Token(Token = "0x6000410")]
		[Address(RVA = "0x404134", Offset = "0x404134", VA = "0x404134")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000411")]
		[Address(RVA = "0x407048", Offset = "0x407048", VA = "0x407048")]
		set
		{
		}
	}

	[Token(Token = "0x170000AA")]
	public string processedText
	{
		[Token(Token = "0x6000412")]
		[Address(RVA = "0x407078", Offset = "0x407078", VA = "0x407078")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000AB")]
	public override Material material
	{
		[Token(Token = "0x6000413")]
		[Address(RVA = "0x4079FC", Offset = "0x4079FC", VA = "0x4079FC", Slot = "4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000AC")]
	public override Vector2 relativeSize
	{
		[Token(Token = "0x6000414")]
		[Address(RVA = "0x407B2C", Offset = "0x407B2C", VA = "0x407B2C", Slot = "12")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x60003F5")]
	[Address(RVA = "0x406860", Offset = "0x406860", VA = "0x406860")]
	public UILabel()
	{
	}

	[Token(Token = "0x6000415")]
	[Address(RVA = "0x407CC4", Offset = "0x407CC4", VA = "0x407CC4", Slot = "17")]
	protected override void OnStart()
	{
	}

	[Token(Token = "0x6000416")]
	[Address(RVA = "0x407ED4", Offset = "0x407ED4", VA = "0x407ED4", Slot = "8")]
	public override void MarkAsChanged()
	{
	}

	[Token(Token = "0x6000417")]
	[Address(RVA = "0x4071B8", Offset = "0x4071B8", VA = "0x4071B8")]
	private void ProcessText()
	{
	}

	[Token(Token = "0x6000418")]
	[Address(RVA = "0x407EE8", Offset = "0x407EE8", VA = "0x407EE8")]
	public void MakePositionPerfect()
	{
	}

	[Token(Token = "0x6000419")]
	[Address(RVA = "0x4083F0", Offset = "0x4083F0", VA = "0x4083F0", Slot = "11")]
	public override void MakePixelPerfect()
	{
	}

	[Token(Token = "0x600041A")]
	[Address(RVA = "0x40889C", Offset = "0x40889C", VA = "0x40889C")]
	private void ApplyShadow(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols, int start, int end, float x, float y)
	{
	}

	[Token(Token = "0x600041B")]
	[Address(RVA = "0x408C68", Offset = "0x408C68", VA = "0x408C68", Slot = "19")]
	public override void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
