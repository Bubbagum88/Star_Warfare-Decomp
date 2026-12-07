using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIAtlas : MonoBehaviour
{
	[Serializable]
	[Token(Token = "0x0")]
	public class Sprite
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public string name;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public Rect outer;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		public Rect inner;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		public bool rotated;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		public float paddingLeft;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		public float paddingRight;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		public float paddingTop;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public float paddingBottom;

		[Token(Token = "0x0")]
		public bool hasPadding
		{
			[Token(Token = "0x2D0")]
			[Address(RVA = "0x44CE4", Offset = "0x44CE4", VA = "0x48CE4")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x2CF")]
		[Address(RVA = "0x44C20", Offset = "0x44C20", VA = "0x48C20")]
		public Sprite()
		{
		}
	}

	[Token(Token = "0x0")]
	public enum Coordinates
	{
		[Token(Token = "0x0")]
		Pixels,
		[Token(Token = "0x0")]
		TexCoords
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Material material;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private List<Sprite> sprites;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Coordinates mCoordinates;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float mPixelSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UIAtlas mReplacement;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int mPMA;

	[Token(Token = "0x0")]
	public Material spriteMaterial
	{
		[Token(Token = "0x2BC")]
		[Address(RVA = "0x44DB4", Offset = "0x44DB4", VA = "0x48DB4")]
		get
		{
			return null;
		}
		[Token(Token = "0x2BD")]
		[Address(RVA = "0x44DD8", Offset = "0x44DD8", VA = "0x48DD8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool premultipliedAlpha
	{
		[Token(Token = "0x2BE")]
		[Address(RVA = "0x450F0", Offset = "0x450F0", VA = "0x490F0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public List<Sprite> spriteList
	{
		[Token(Token = "0x2BF")]
		[Address(RVA = "0x451B0", Offset = "0x451B0", VA = "0x491B0")]
		get
		{
			return null;
		}
		[Token(Token = "0x2C0")]
		[Address(RVA = "0x451D4", Offset = "0x451D4", VA = "0x491D4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Texture texture
	{
		[Token(Token = "0x2C1")]
		[Address(RVA = "0x451FC", Offset = "0x451FC", VA = "0x491FC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Coordinates coordinates
	{
		[Token(Token = "0x2C2")]
		[Address(RVA = "0x45244", Offset = "0x45244", VA = "0x49244")]
		get
		{
			return default;
		}
		[Token(Token = "0x2C3")]
		[Address(RVA = "0x45268", Offset = "0x45268", VA = "0x49268")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float pixelSize
	{
		[Token(Token = "0x2C4")]
		[Address(RVA = "0x454FC", Offset = "0x454FC", VA = "0x494FC")]
		get
		{
			return default;
		}
		[Token(Token = "0x2C5")]
		[Address(RVA = "0x45520", Offset = "0x45520", VA = "0x49520")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UIAtlas replacement
	{
		[Token(Token = "0x2C6")]
		[Address(RVA = "0x45580", Offset = "0x45580", VA = "0x49580")]
		get
		{
			return null;
		}
		[Token(Token = "0x2C7")]
		[Address(RVA = "0x45584", Offset = "0x45584", VA = "0x49584")]
		set
		{
		}
	}

	[Token(Token = "0x2BB")]
	[Address(RVA = "0x44D2C", Offset = "0x44D2C", VA = "0x48D2C")]
	public UIAtlas()
	{
	}

	[Token(Token = "0x2C8")]
	[Address(RVA = "0x45600", Offset = "0x45600", VA = "0x49600")]
	public Sprite GetSprite(string name)
	{
		return null;
	}

	[Token(Token = "0x2C9")]
	[Address(RVA = "0x45744", Offset = "0x45744", VA = "0x49744")]
	private static int CompareString(string a, string b)
	{
		return default;
	}

	[Token(Token = "0x2CA")]
	[Address(RVA = "0x45760", Offset = "0x45760", VA = "0x49760")]
	public BetterList<string> GetListOfSprites()
	{
		return null;
	}

	[Token(Token = "0x2CB")]
	[Address(RVA = "0x458CC", Offset = "0x458CC", VA = "0x498CC")]
	public BetterList<string> GetListOfSprites(string match)
	{
		return null;
	}

	[Token(Token = "0x2CC")]
	[Address(RVA = "0x45C5C", Offset = "0x45C5C", VA = "0x49C5C")]
	private bool References(UIAtlas atlas)
	{
		return default;
	}

	[Token(Token = "0x2CD")]
	[Address(RVA = "0x45CA8", Offset = "0x45CA8", VA = "0x49CA8")]
	public static bool CheckIfRelated(UIAtlas a, UIAtlas b)
	{
		return default;
	}

	[Token(Token = "0x2CE")]
	[Address(RVA = "0x44E28", Offset = "0x44E28", VA = "0x48E28")]
	public void MarkAsDirty()
	{
	}
}
