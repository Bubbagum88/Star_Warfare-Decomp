using System.Collections.Generic;
using System.Text;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIFont : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Alignment
	{
		[Token(Token = "0x0")]
		Left,
		[Token(Token = "0x0")]
		Center,
		[Token(Token = "0x0")]
		Right
	}

	[Token(Token = "0x0")]
	public enum SymbolStyle
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Uncolored,
		[Token(Token = "0x0")]
		Colored
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Material mMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private Rect mUVRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private BMFont mFont;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private int mSpacingX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private int mSpacingY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UIAtlas mAtlas;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIFont mReplacement;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private float mPixelSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private List<BMSymbol> mSymbols;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private Font mDynamicFont;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private int mDynamicFontSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private FontStyle mDynamicFontStyle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private float mDynamicFontOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIAtlas.Sprite mSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private int mPMA;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private bool mSpriteSet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private List<Color> mColors;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static CharacterInfo mChar;

	[Token(Token = "0x0")]
	public BMFont bmFont
	{
		[Token(Token = "0x2FA")]
		[Address(RVA = "0x4A650", Offset = "0x4A650", VA = "0x4E650")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public int texWidth
	{
		[Token(Token = "0x2FB")]
		[Address(RVA = "0x4A674", Offset = "0x4A674", VA = "0x4E674")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int texHeight
	{
		[Token(Token = "0x2FC")]
		[Address(RVA = "0x4A6A8", Offset = "0x4A6A8", VA = "0x4E6A8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public bool hasSymbols
	{
		[Token(Token = "0x2FD")]
		[Address(RVA = "0x4A6DC", Offset = "0x4A6DC", VA = "0x4E6DC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public List<BMSymbol> symbols
	{
		[Token(Token = "0x2FE")]
		[Address(RVA = "0x4A720", Offset = "0x4A720", VA = "0x4E720")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public UIAtlas atlas
	{
		[Token(Token = "0x2FF")]
		[Address(RVA = "0x45EA0", Offset = "0x45EA0", VA = "0x49EA0")]
		get
		{
			return null;
		}
		[Token(Token = "0x300")]
		[Address(RVA = "0x45EC4", Offset = "0x45EC4", VA = "0x49EC4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Material material
	{
		[Token(Token = "0x301")]
		[Address(RVA = "0x4AD04", Offset = "0x4AD04", VA = "0x4ED04")]
		get
		{
			return null;
		}
		[Token(Token = "0x302")]
		[Address(RVA = "0x4ADC4", Offset = "0x4ADC4", VA = "0x4EDC4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float pixelSize
	{
		[Token(Token = "0x303")]
		[Address(RVA = "0x4AE0C", Offset = "0x4AE0C", VA = "0x4EE0C")]
		get
		{
			return default;
		}
		[Token(Token = "0x304")]
		[Address(RVA = "0x4AE54", Offset = "0x4AE54", VA = "0x4EE54")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool premultipliedAlpha
	{
		[Token(Token = "0x305")]
		[Address(RVA = "0x4AED8", Offset = "0x4AED8", VA = "0x4EED8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Texture2D texture
	{
		[Token(Token = "0x306")]
		[Address(RVA = "0x4AFB4", Offset = "0x4AFB4", VA = "0x4EFB4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Rect uvRect
	{
		[Token(Token = "0x307")]
		[Address(RVA = "0x4A8CC", Offset = "0x4A8CC", VA = "0x4E8CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x308")]
		[Address(RVA = "0x4B274", Offset = "0x4B274", VA = "0x4F274")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string spriteName
	{
		[Token(Token = "0x309")]
		[Address(RVA = "0x4B2EC", Offset = "0x4B2EC", VA = "0x4F2EC")]
		get
		{
			return null;
		}
		[Token(Token = "0x30A")]
		[Address(RVA = "0x4B320", Offset = "0x4B320", VA = "0x4F320")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int horizontalSpacing
	{
		[Token(Token = "0x30B")]
		[Address(RVA = "0x4B3C8", Offset = "0x4B3C8", VA = "0x4F3C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x30C")]
		[Address(RVA = "0x4B3EC", Offset = "0x4B3EC", VA = "0x4F3EC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int verticalSpacing
	{
		[Token(Token = "0x30D")]
		[Address(RVA = "0x4B424", Offset = "0x4B424", VA = "0x4F424")]
		get
		{
			return default;
		}
		[Token(Token = "0x30E")]
		[Address(RVA = "0x4B448", Offset = "0x4B448", VA = "0x4F448")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool isValid
	{
		[Token(Token = "0x30F")]
		[Address(RVA = "0x4B480", Offset = "0x4B480", VA = "0x4F480")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int size
	{
		[Token(Token = "0x310")]
		[Address(RVA = "0x4B4AC", Offset = "0x4B4AC", VA = "0x4F4AC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public UIAtlas.Sprite sprite
	{
		[Token(Token = "0x311")]
		[Address(RVA = "0x4A744", Offset = "0x4A744", VA = "0x4E744")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public UIFont replacement
	{
		[Token(Token = "0x312")]
		[Address(RVA = "0x4B500", Offset = "0x4B500", VA = "0x4F500")]
		get
		{
			return null;
		}
		[Token(Token = "0x313")]
		[Address(RVA = "0x4B504", Offset = "0x4B504", VA = "0x4F504")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool isDynamic
	{
		[Token(Token = "0x314")]
		[Address(RVA = "0x4B4F4", Offset = "0x4B4F4", VA = "0x4F4F4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Font dynamicFont
	{
		[Token(Token = "0x315")]
		[Address(RVA = "0x4B580", Offset = "0x4B580", VA = "0x4F580")]
		get
		{
			return null;
		}
		[Token(Token = "0x316")]
		[Address(RVA = "0x4B5A4", Offset = "0x4B5A4", VA = "0x4F5A4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int dynamicFontSize
	{
		[Token(Token = "0x317")]
		[Address(RVA = "0x4B5FC", Offset = "0x4B5FC", VA = "0x4F5FC")]
		get
		{
			return default;
		}
		[Token(Token = "0x318")]
		[Address(RVA = "0x4B620", Offset = "0x4B620", VA = "0x4F620")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public FontStyle dynamicFontStyle
	{
		[Token(Token = "0x319")]
		[Address(RVA = "0x4B66C", Offset = "0x4B66C", VA = "0x4F66C")]
		get
		{
			return default;
		}
		[Token(Token = "0x31A")]
		[Address(RVA = "0x4B690", Offset = "0x4B690", VA = "0x4F690")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	private Texture dynamicTexture
	{
		[Token(Token = "0x31E")]
		[Address(RVA = "0x4B7A0", Offset = "0x4B7A0", VA = "0x4F7A0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x2F9")]
	[Address(RVA = "0x4A508", Offset = "0x4A508", VA = "0x4E508")]
	public UIFont()
	{
	}

	[Token(Token = "0x31B")]
	[Address(RVA = "0x4B040", Offset = "0x4B040", VA = "0x4F040")]
	private void Trim()
	{
	}

	[Token(Token = "0x31C")]
	[Address(RVA = "0x4B6C8", Offset = "0x4B6C8", VA = "0x4F6C8")]
	private bool References(UIFont font)
	{
		return default;
	}

	[Token(Token = "0x31D")]
	[Address(RVA = "0x4B714", Offset = "0x4B714", VA = "0x4F714")]
	public static bool CheckIfRelated(UIFont a, UIFont b)
	{
		return default;
	}

	[Token(Token = "0x31F")]
	[Address(RVA = "0x4AB70", Offset = "0x4AB70", VA = "0x4EB70")]
	public void MarkAsDirty()
	{
	}

	[Token(Token = "0x320")]
	[Address(RVA = "0x4B7F0", Offset = "0x4B7F0", VA = "0x4F7F0")]
	public bool RecalculateDynamicOffset()
	{
		return default;
	}

	[Token(Token = "0x321")]
	[Address(RVA = "0x4B914", Offset = "0x4B914", VA = "0x4F914")]
	public Vector2 CalculatePrintedSize(string text, bool encoding, SymbolStyle symbolStyle)
	{
		return default;
	}

	[Token(Token = "0x322")]
	[Address(RVA = "0x4BDB4", Offset = "0x4BDB4", VA = "0x4FDB4")]
	private static void EndLine(ref StringBuilder s)
	{
	}

	[Token(Token = "0x323")]
	[Address(RVA = "0x4BE0C", Offset = "0x4BE0C", VA = "0x4FE0C")]
	public string GetEndOfLineThatFits(string text, float maxWidth, bool encoding, SymbolStyle symbolStyle)
	{
		return null;
	}

	[Token(Token = "0x324")]
	[Address(RVA = "0x4C090", Offset = "0x4C090", VA = "0x50090")]
	public string WrapText(string text, float maxWidth, int maxLineCount, bool encoding, SymbolStyle symbolStyle)
	{
		return null;
	}

	[Token(Token = "0x325")]
	[Address(RVA = "0x4C624", Offset = "0x4C624", VA = "0x50624")]
	public string WrapText(string text, float maxWidth, int maxLineCount, bool encoding)
	{
		return null;
	}

	[Token(Token = "0x326")]
	[Address(RVA = "0x4C63C", Offset = "0x4C63C", VA = "0x5063C")]
	public string WrapText(string text, float maxWidth, int maxLineCount)
	{
		return null;
	}

	[Token(Token = "0x327")]
	[Address(RVA = "0x4C658", Offset = "0x4C658", VA = "0x50658")]
	private void Align(BetterList<Vector3> verts, int indexOffset, Alignment alignment, int x, int lineWidth)
	{
	}

	[Token(Token = "0x328")]
	[Address(RVA = "0x4C76C", Offset = "0x4C76C", VA = "0x5076C")]
	private void OnFontChanged()
	{
	}

	[Token(Token = "0x329")]
	[Address(RVA = "0x4C770", Offset = "0x4C770", VA = "0x50770")]
	public void Print(string text, Color32 color, BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols, bool encoding, SymbolStyle symbolStyle, Alignment alignment, int lineWidth, bool premultiply)
	{
	}

	[Token(Token = "0x32A")]
	[Address(RVA = "0x4D570", Offset = "0x4D570", VA = "0x51570")]
	private BMSymbol GetSymbol(string sequence, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x32B")]
	[Address(RVA = "0x4BCD8", Offset = "0x4BCD8", VA = "0x4FCD8")]
	private BMSymbol MatchSymbol(string text, int offset, int textLength)
	{
		return null;
	}

	[Token(Token = "0x32C")]
	[Address(RVA = "0x4D68C", Offset = "0x4D68C", VA = "0x5168C")]
	public void AddSymbol(string sequence, string spriteName)
	{
	}

	[Token(Token = "0x32D")]
	[Address(RVA = "0x4D6B0", Offset = "0x4D6B0", VA = "0x516B0")]
	public void RemoveSymbol(string sequence)
	{
	}

	[Token(Token = "0x32E")]
	[Address(RVA = "0x4D6EC", Offset = "0x4D6EC", VA = "0x516EC")]
	public void RenameSymbol(string before, string after)
	{
	}

	[Token(Token = "0x32F")]
	[Address(RVA = "0x4D70C", Offset = "0x4D70C", VA = "0x5170C")]
	public bool UsesSprite(string s)
	{
		return default;
	}
}
