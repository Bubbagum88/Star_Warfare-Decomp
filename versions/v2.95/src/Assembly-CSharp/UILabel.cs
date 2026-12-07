using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UILabel : UIWidget
{
	[Token(Token = "0x0")]
	public enum Effect
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Shadow,
		[Token(Token = "0x0")]
		Outline
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIFont mFont;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private string mText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private int mMaxLineWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private bool mEncoding;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private int mMaxLineCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private bool mPassword;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x85")]
	private bool mShowLastChar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private Effect mEffectStyle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private Color mEffectColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private UIFont.SymbolStyle mSymbols;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private Vector2 mEffectDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private bool mShrinkToFit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private float mLineWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private bool mMultiline;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB1")]
	private bool mShouldBeProcessed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private string mProcessedText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private Vector3 mLastScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	private string mLastText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	private int mLastWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	private bool mLastEncoding;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	private int mLastCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	private bool mLastPass;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD5")]
	private bool mLastShow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	private Effect mLastEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xDC")]
	private Vector3 mSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE8")]
	private bool mPremultiply;

	[Token(Token = "0x0")]
	private bool hasChanged
	{
		[Token(Token = "0x34F")]
		[Address(RVA = "0x4F404", Offset = "0x4F404", VA = "0x53404")]
		get
		{
			return default;
		}
		[Token(Token = "0x350")]
		[Address(RVA = "0x4F4C0", Offset = "0x4F4C0", VA = "0x534C0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UIFont font
	{
		[Token(Token = "0x351")]
		[Address(RVA = "0x45F68", Offset = "0x45F68", VA = "0x49F68")]
		get
		{
			return null;
		}
		[Token(Token = "0x352")]
		[Address(RVA = "0x45F6C", Offset = "0x45F6C", VA = "0x49F6C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string text
	{
		[Token(Token = "0x353")]
		[Address(RVA = "0x4E0C0", Offset = "0x4E0C0", VA = "0x520C0")]
		get
		{
			return null;
		}
		[Token(Token = "0x354")]
		[Address(RVA = "0x4DE5C", Offset = "0x4DE5C", VA = "0x51E5C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool supportEncoding
	{
		[Token(Token = "0x355")]
		[Address(RVA = "0x4F50C", Offset = "0x4F50C", VA = "0x5350C")]
		get
		{
			return default;
		}
		[Token(Token = "0x356")]
		[Address(RVA = "0x4DDC8", Offset = "0x4DDC8", VA = "0x51DC8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UIFont.SymbolStyle symbolStyle
	{
		[Token(Token = "0x357")]
		[Address(RVA = "0x4F514", Offset = "0x4F514", VA = "0x53514")]
		get
		{
			return default;
		}
		[Token(Token = "0x358")]
		[Address(RVA = "0x4F51C", Offset = "0x4F51C", VA = "0x5351C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int lineWidth
	{
		[Token(Token = "0x359")]
		[Address(RVA = "0x4F128", Offset = "0x4F128", VA = "0x53128")]
		get
		{
			return default;
		}
		[Token(Token = "0x35A")]
		[Address(RVA = "0x4F534", Offset = "0x4F534", VA = "0x53534")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool multiLine
	{
		[Token(Token = "0x35B")]
		[Address(RVA = "0x4F110", Offset = "0x4F110", VA = "0x53110")]
		get
		{
			return default;
		}
		[Token(Token = "0x35C")]
		[Address(RVA = "0x4F548", Offset = "0x4F548", VA = "0x53548")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int maxLineCount
	{
		[Token(Token = "0x35D")]
		[Address(RVA = "0x4F57C", Offset = "0x4F57C", VA = "0x5357C")]
		get
		{
			return default;
		}
		[Token(Token = "0x35E")]
		[Address(RVA = "0x4F584", Offset = "0x4F584", VA = "0x53584")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool password
	{
		[Token(Token = "0x35F")]
		[Address(RVA = "0x4F5BC", Offset = "0x4F5BC", VA = "0x535BC")]
		get
		{
			return default;
		}
		[Token(Token = "0x360")]
		[Address(RVA = "0x4E0C4", Offset = "0x4E0C4", VA = "0x520C4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool showLastPasswordChar
	{
		[Token(Token = "0x361")]
		[Address(RVA = "0x4F5C4", Offset = "0x4F5C4", VA = "0x535C4")]
		get
		{
			return default;
		}
		[Token(Token = "0x362")]
		[Address(RVA = "0x4DF54", Offset = "0x4DF54", VA = "0x51F54")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Effect effectStyle
	{
		[Token(Token = "0x363")]
		[Address(RVA = "0x4F5CC", Offset = "0x4F5CC", VA = "0x535CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x364")]
		[Address(RVA = "0x4F5D4", Offset = "0x4F5D4", VA = "0x535D4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Color effectColor
	{
		[Token(Token = "0x365")]
		[Address(RVA = "0x4F5EC", Offset = "0x4F5EC", VA = "0x535EC")]
		get
		{
			return default;
		}
		[Token(Token = "0x366")]
		[Address(RVA = "0x4F5F8", Offset = "0x4F5F8", VA = "0x535F8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 effectDistance
	{
		[Token(Token = "0x367")]
		[Address(RVA = "0x4F684", Offset = "0x4F684", VA = "0x53684")]
		get
		{
			return default;
		}
		[Token(Token = "0x368")]
		[Address(RVA = "0x4F690", Offset = "0x4F690", VA = "0x53690")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool shrinkToFit
	{
		[Token(Token = "0x369")]
		[Address(RVA = "0x4F120", Offset = "0x4F120", VA = "0x53120")]
		get
		{
			return default;
		}
		[Token(Token = "0x36A")]
		[Address(RVA = "0x4F6D4", Offset = "0x4F6D4", VA = "0x536D4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string processedText
	{
		[Token(Token = "0x36B")]
		[Address(RVA = "0x4F700", Offset = "0x4F700", VA = "0x53700")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public override Material material
	{
		[Token(Token = "0x36C")]
		[Address(RVA = "0x4FC68", Offset = "0x4FC68", VA = "0x53C68", Slot = "4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public override Vector2 relativeSize
	{
		[Token(Token = "0x36D")]
		[Address(RVA = "0x4FCC4", Offset = "0x4FCC4", VA = "0x53CC4", Slot = "12")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x34E")]
	[Address(RVA = "0x4F30C", Offset = "0x4F30C", VA = "0x5330C")]
	public UILabel()
	{
	}

	[Token(Token = "0x36E")]
	[Address(RVA = "0x4FD30", Offset = "0x4FD30", VA = "0x53D30", Slot = "17")]
	protected override void OnStart()
	{
	}

	[Token(Token = "0x36F")]
	[Address(RVA = "0x4FDFC", Offset = "0x4FDFC", VA = "0x53DFC", Slot = "8")]
	public override void MarkAsChanged()
	{
	}

	[Token(Token = "0x370")]
	[Address(RVA = "0x4F78C", Offset = "0x4F78C", VA = "0x5378C")]
	private void ProcessText()
	{
	}

	[Token(Token = "0x371")]
	[Address(RVA = "0x4FE0C", Offset = "0x4FE0C", VA = "0x53E0C")]
	public void MakePositionPerfect()
	{
	}

	[Token(Token = "0x372")]
	[Address(RVA = "0x500D4", Offset = "0x500D4", VA = "0x540D4", Slot = "11")]
	public override void MakePixelPerfect()
	{
	}

	[Token(Token = "0x373")]
	[Address(RVA = "0x50394", Offset = "0x50394", VA = "0x54394")]
	private void ApplyShadow(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols, int start, int end, float x, float y)
	{
	}

	[Token(Token = "0x374")]
	[Address(RVA = "0x50684", Offset = "0x50684", VA = "0x54684", Slot = "19")]
	public override void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
