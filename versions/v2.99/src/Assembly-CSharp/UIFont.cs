using System.Collections.Generic;
using System.Text;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000A2")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6370", Offset = "0x3C6370")]
public class UIFont : MonoBehaviour
{
	[Token(Token = "0x20000A3")]
	public enum Alignment
	{
		[Token(Token = "0x4000382")]
		Left,
		[Token(Token = "0x4000383")]
		Center,
		[Token(Token = "0x4000384")]
		Right
	}

	[Token(Token = "0x20000A4")]
	public enum SymbolStyle
	{
		[Token(Token = "0x4000386")]
		None,
		[Token(Token = "0x4000387")]
		Uncolored,
		[Token(Token = "0x4000388")]
		Colored
	}

	[Token(Token = "0x400036F")]
	[FieldOffset(Offset = "0xC")]
	[HideInInspector]
	[SerializeField]
	private Material mMat;

	[Token(Token = "0x4000370")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	private Rect mUVRect;

	[Token(Token = "0x4000371")]
	[FieldOffset(Offset = "0x20")]
	[HideInInspector]
	[SerializeField]
	private BMFont mFont;

	[Token(Token = "0x4000372")]
	[FieldOffset(Offset = "0x24")]
	[HideInInspector]
	[SerializeField]
	private int mSpacingX;

	[Token(Token = "0x4000373")]
	[FieldOffset(Offset = "0x28")]
	[HideInInspector]
	[SerializeField]
	private int mSpacingY;

	[Token(Token = "0x4000374")]
	[FieldOffset(Offset = "0x2C")]
	[HideInInspector]
	[SerializeField]
	private UIAtlas mAtlas;

	[Token(Token = "0x4000375")]
	[FieldOffset(Offset = "0x30")]
	[HideInInspector]
	[SerializeField]
	private UIFont mReplacement;

	[Token(Token = "0x4000376")]
	[FieldOffset(Offset = "0x34")]
	[HideInInspector]
	[SerializeField]
	private float mPixelSize;

	[Token(Token = "0x4000377")]
	[FieldOffset(Offset = "0x38")]
	[HideInInspector]
	[SerializeField]
	private List<BMSymbol> mSymbols;

	[Token(Token = "0x4000378")]
	[FieldOffset(Offset = "0x3C")]
	[HideInInspector]
	[SerializeField]
	private Font mDynamicFont;

	[Token(Token = "0x4000379")]
	[FieldOffset(Offset = "0x40")]
	[HideInInspector]
	[SerializeField]
	private int mDynamicFontSize;

	[Token(Token = "0x400037A")]
	[FieldOffset(Offset = "0x44")]
	[HideInInspector]
	[SerializeField]
	private FontStyle mDynamicFontStyle;

	[Token(Token = "0x400037B")]
	[FieldOffset(Offset = "0x48")]
	[HideInInspector]
	[SerializeField]
	private float mDynamicFontOffset;

	[Token(Token = "0x400037C")]
	[FieldOffset(Offset = "0x4C")]
	private UIAtlas.Sprite mSprite;

	[Token(Token = "0x400037D")]
	[FieldOffset(Offset = "0x50")]
	private int mPMA;

	[Token(Token = "0x400037E")]
	[FieldOffset(Offset = "0x54")]
	private bool mSpriteSet;

	[Token(Token = "0x400037F")]
	[FieldOffset(Offset = "0x58")]
	private List<Color> mColors;

	[Token(Token = "0x4000380")]
	[FieldOffset(Offset = "0x0")]
	private static CharacterInfo mChar;

	[Token(Token = "0x17000081")]
	public BMFont bmFont
	{
		[Token(Token = "0x60003A1")]
		[Address(RVA = "0x4B99AC", Offset = "0x4B99AC", VA = "0x4B99AC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000082")]
	public int texWidth
	{
		[Token(Token = "0x60003A2")]
		[Address(RVA = "0x4B9A70", Offset = "0x4B9A70", VA = "0x4B9A70")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000083")]
	public int texHeight
	{
		[Token(Token = "0x60003A3")]
		[Address(RVA = "0x4B9B50", Offset = "0x4B9B50", VA = "0x4B9B50")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000084")]
	public bool hasSymbols
	{
		[Token(Token = "0x60003A4")]
		[Address(RVA = "0x4B9C30", Offset = "0x4B9C30", VA = "0x4B9C30")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000085")]
	public List<BMSymbol> symbols
	{
		[Token(Token = "0x60003A5")]
		[Address(RVA = "0x4B9D20", Offset = "0x4B9D20", VA = "0x4B9D20")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000086")]
	public UIAtlas atlas
	{
		[Token(Token = "0x60003A6")]
		[Address(RVA = "0x4B9DE4", Offset = "0x4B9DE4", VA = "0x4B9DE4")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003A7")]
		[Address(RVA = "0x4B9EA8", Offset = "0x4B9EA8", VA = "0x4B9EA8")]
		set
		{
		}
	}

	[Token(Token = "0x17000087")]
	public Material material
	{
		[Token(Token = "0x60003A8")]
		[Address(RVA = "0x4BAADC", Offset = "0x4BAADC", VA = "0x4BAADC")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003A9")]
		[Address(RVA = "0x4BADE4", Offset = "0x4BADE4", VA = "0x4BADE4")]
		set
		{
		}
	}

	[Token(Token = "0x17000088")]
	public float pixelSize
	{
		[Token(Token = "0x60003AA")]
		[Address(RVA = "0x4BAF10", Offset = "0x4BAF10", VA = "0x4BAF10")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003AB")]
		[Address(RVA = "0x4BB044", Offset = "0x4BB044", VA = "0x4BB044")]
		set
		{
		}
	}

	[Token(Token = "0x17000089")]
	public bool premultipliedAlpha
	{
		[Token(Token = "0x60003AC")]
		[Address(RVA = "0x4BB1F0", Offset = "0x4BB1F0", VA = "0x4BB1F0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700008A")]
	public Texture2D texture
	{
		[Token(Token = "0x60003AD")]
		[Address(RVA = "0x4BB474", Offset = "0x4BB474", VA = "0x4BB474")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700008B")]
	public Rect uvRect
	{
		[Token(Token = "0x60003AE")]
		[Address(RVA = "0x4BA398", Offset = "0x4BA398", VA = "0x4BA398")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003AF")]
		[Address(RVA = "0x4BB9D0", Offset = "0x4BB9D0", VA = "0x4BB9D0")]
		set
		{
		}
	}

	[Token(Token = "0x1700008C")]
	public string spriteName
	{
		[Token(Token = "0x60003B0")]
		[Address(RVA = "0x4BBB2C", Offset = "0x4BBB2C", VA = "0x4BBB2C")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003B1")]
		[Address(RVA = "0x4BBC08", Offset = "0x4BBC08", VA = "0x4BBC08")]
		set
		{
		}
	}

	[Token(Token = "0x1700008D")]
	public int horizontalSpacing
	{
		[Token(Token = "0x60003B2")]
		[Address(RVA = "0x4BBD64", Offset = "0x4BBD64", VA = "0x4BBD64")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003B3")]
		[Address(RVA = "0x4BBE28", Offset = "0x4BBE28", VA = "0x4BBE28")]
		set
		{
		}
	}

	[Token(Token = "0x1700008E")]
	public int verticalSpacing
	{
		[Token(Token = "0x60003B4")]
		[Address(RVA = "0x4BBF0C", Offset = "0x4BBF0C", VA = "0x4BBF0C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003B5")]
		[Address(RVA = "0x4BBFD0", Offset = "0x4BBFD0", VA = "0x4BBFD0")]
		set
		{
		}
	}

	[Token(Token = "0x1700008F")]
	public bool isValid
	{
		[Token(Token = "0x60003B6")]
		[Address(RVA = "0x4BC0B4", Offset = "0x4BC0B4", VA = "0x4BC0B4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000090")]
	public int size
	{
		[Token(Token = "0x60003B7")]
		[Address(RVA = "0x4BC170", Offset = "0x4BC170", VA = "0x4BC170")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000091")]
	public UIAtlas.Sprite sprite
	{
		[Token(Token = "0x60003B8")]
		[Address(RVA = "0x4BA0B0", Offset = "0x4BA0B0", VA = "0x4BA0B0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000092")]
	public UIFont replacement
	{
		[Token(Token = "0x60003B9")]
		[Address(RVA = "0x4BC2F8", Offset = "0x4BC2F8", VA = "0x4BC2F8")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003BA")]
		[Address(RVA = "0x4BC300", Offset = "0x4BC300", VA = "0x4BC300")]
		set
		{
		}
	}

	[Token(Token = "0x17000093")]
	public bool isDynamic
	{
		[Token(Token = "0x60003BB")]
		[Address(RVA = "0x4BC268", Offset = "0x4BC268", VA = "0x4BC268")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000094")]
	public Font dynamicFont
	{
		[Token(Token = "0x60003BC")]
		[Address(RVA = "0x4BC4FC", Offset = "0x4BC4FC", VA = "0x4BC4FC")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003BD")]
		[Address(RVA = "0x4BC5C0", Offset = "0x4BC5C0", VA = "0x4BC5C0")]
		set
		{
		}
	}

	[Token(Token = "0x17000095")]
	public int dynamicFontSize
	{
		[Token(Token = "0x60003BE")]
		[Address(RVA = "0x4BC73C", Offset = "0x4BC73C", VA = "0x4BC73C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003BF")]
		[Address(RVA = "0x4BC800", Offset = "0x4BC800", VA = "0x4BC800")]
		set
		{
		}
	}

	[Token(Token = "0x17000096")]
	public FontStyle dynamicFontStyle
	{
		[Token(Token = "0x60003C0")]
		[Address(RVA = "0x4BC92C", Offset = "0x4BC92C", VA = "0x4BC92C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003C1")]
		[Address(RVA = "0x4BC9F0", Offset = "0x4BC9F0", VA = "0x4BC9F0")]
		set
		{
		}
	}

	[Token(Token = "0x17000097")]
	private Texture dynamicTexture
	{
		[Token(Token = "0x60003C5")]
		[Address(RVA = "0x4BCE3C", Offset = "0x4BCE3C", VA = "0x4BCE3C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x60003A0")]
	[Address(RVA = "0x4B9868", Offset = "0x4B9868", VA = "0x4B9868")]
	public UIFont()
	{
	}

	[Token(Token = "0x60003C2")]
	[Address(RVA = "0x4BB5D4", Offset = "0x4BB5D4", VA = "0x4BB5D4")]
	private void Trim()
	{
	}

	[Token(Token = "0x60003C3")]
	[Address(RVA = "0x4BCAD4", Offset = "0x4BCAD4", VA = "0x4BCAD4")]
	private bool References(UIFont font)
	{
		return default;
	}

	[Token(Token = "0x60003C4")]
	[Address(RVA = "0x4BCC30", Offset = "0x4BCC30", VA = "0x4BCC30")]
	public static bool CheckIfRelated(UIFont a, UIFont b)
	{
		return default;
	}

	[Token(Token = "0x60003C6")]
	[Address(RVA = "0x4BA7C8", Offset = "0x4BA7C8", VA = "0x4BA7C8")]
	public void MarkAsDirty()
	{
	}

	[Token(Token = "0x60003C7")]
	[Address(RVA = "0x4BCF4C", Offset = "0x4BCF4C", VA = "0x4BCF4C")]
	public bool RecalculateDynamicOffset()
	{
		return default;
	}

	[Token(Token = "0x60003C8")]
	[Address(RVA = "0x4BD0EC", Offset = "0x4BD0EC", VA = "0x4BD0EC")]
	public Vector2 CalculatePrintedSize(string text, bool encoding, SymbolStyle symbolStyle)
	{
		return default;
	}

	[Token(Token = "0x60003C9")]
	[Address(RVA = "0x4BD86C", Offset = "0x4BD86C", VA = "0x4BD86C")]
	private static void EndLine(ref StringBuilder s)
	{
	}

	[Token(Token = "0x60003CA")]
	[Address(RVA = "0x4BD914", Offset = "0x4BD914", VA = "0x4BD914")]
	public string GetEndOfLineThatFits(string text, float maxWidth, bool encoding, SymbolStyle symbolStyle)
	{
		return null;
	}

	[Token(Token = "0x60003CB")]
	[Address(RVA = "0x4BDD80", Offset = "0x4BDD80", VA = "0x4BDD80")]
	public string WrapText(string text, float maxWidth, int maxLineCount, bool encoding, SymbolStyle symbolStyle)
	{
		return null;
	}

	[Token(Token = "0x60003CC")]
	[Address(RVA = "0x4BE7AC", Offset = "0x4BE7AC", VA = "0x4BE7AC")]
	public string WrapText(string text, float maxWidth, int maxLineCount, bool encoding)
	{
		return null;
	}

	[Token(Token = "0x60003CD")]
	[Address(RVA = "0x4BE7D0", Offset = "0x4BE7D0", VA = "0x4BE7D0")]
	public string WrapText(string text, float maxWidth, int maxLineCount)
	{
		return null;
	}

	[Token(Token = "0x60003CE")]
	[Address(RVA = "0x4BE7F4", Offset = "0x4BE7F4", VA = "0x4BE7F4")]
	private void Align(BetterList<Vector3> verts, int indexOffset, Alignment alignment, int x, int lineWidth)
	{
	}

	[Token(Token = "0x60003CF")]
	[Address(RVA = "0x4BE9B4", Offset = "0x4BE9B4", VA = "0x4BE9B4")]
	private void OnFontChanged()
	{
	}

	[Token(Token = "0x60003D0")]
	[Address(RVA = "0x4BE9B8", Offset = "0x4BE9B8", VA = "0x4BE9B8")]
	public void Print(string text, Color32 color, BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols, bool encoding, SymbolStyle symbolStyle, Alignment alignment, int lineWidth, bool premultiply)
	{
	}

	[Token(Token = "0x60003D1")]
	[Address(RVA = "0x4C0264", Offset = "0x4C0264", VA = "0x4C0264")]
	private BMSymbol GetSymbol(string sequence, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x60003D2")]
	[Address(RVA = "0x4BD694", Offset = "0x4BD694", VA = "0x4BD694")]
	private BMSymbol MatchSymbol(string text, int offset, int textLength)
	{
		return null;
	}

	[Token(Token = "0x60003D3")]
	[Address(RVA = "0x4C0400", Offset = "0x4C0400", VA = "0x4C0400")]
	public void AddSymbol(string sequence, string spriteName)
	{
	}

	[Token(Token = "0x60003D4")]
	[Address(RVA = "0x4C0438", Offset = "0x4C0438", VA = "0x4C0438")]
	public void RemoveSymbol(string sequence)
	{
	}

	[Token(Token = "0x60003D5")]
	[Address(RVA = "0x4C04E0", Offset = "0x4C04E0", VA = "0x4C04E0")]
	public void RenameSymbol(string before, string after)
	{
	}

	[Token(Token = "0x60003D6")]
	[Address(RVA = "0x4C050C", Offset = "0x4C050C", VA = "0x4C050C")]
	public bool UsesSprite(string s)
	{
		return default;
	}
}
