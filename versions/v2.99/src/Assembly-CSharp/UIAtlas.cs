using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000099")]
[AttributeAttribute(Name = "AddComponentMenu", RVA = "0x3C615C", Offset = "0x3C615C")]
public class UIAtlas : MonoBehaviour
{
	[Serializable]
	[Token(Token = "0x200009A")]
	public class Sprite
	{
		[Token(Token = "0x400031F")]
		[FieldOffset(Offset = "0x8")]
		public string name;

		[Token(Token = "0x4000320")]
		[FieldOffset(Offset = "0xC")]
		public Rect outer;

		[Token(Token = "0x4000321")]
		[FieldOffset(Offset = "0x1C")]
		public Rect inner;

		[Token(Token = "0x4000322")]
		[FieldOffset(Offset = "0x2C")]
		public bool rotated;

		[Token(Token = "0x4000323")]
		[FieldOffset(Offset = "0x30")]
		public float paddingLeft;

		[Token(Token = "0x4000324")]
		[FieldOffset(Offset = "0x34")]
		public float paddingRight;

		[Token(Token = "0x4000325")]
		[FieldOffset(Offset = "0x38")]
		public float paddingTop;

		[Token(Token = "0x4000326")]
		[FieldOffset(Offset = "0x3C")]
		public float paddingBottom;

		[Token(Token = "0x17000079")]
		public bool hasPadding
		{
			[Token(Token = "0x6000377")]
			[Address(RVA = "0x1A35A0", Offset = "0x1A35A0", VA = "0x1A35A0")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x6000376")]
		[Address(RVA = "0x1A34AC", Offset = "0x1A34AC", VA = "0x1A34AC")]
		public Sprite()
		{
		}
	}

	[Token(Token = "0x200009B")]
	public enum Coordinates
	{
		[Token(Token = "0x4000328")]
		Pixels,
		[Token(Token = "0x4000329")]
		TexCoords
	}

	[Token(Token = "0x4000319")]
	[FieldOffset(Offset = "0xC")]
	[HideInInspector]
	[SerializeField]
	private Material material;

	[Token(Token = "0x400031A")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	private List<Sprite> sprites;

	[Token(Token = "0x400031B")]
	[FieldOffset(Offset = "0x14")]
	[HideInInspector]
	[SerializeField]
	private Coordinates mCoordinates;

	[Token(Token = "0x400031C")]
	[FieldOffset(Offset = "0x18")]
	[HideInInspector]
	[SerializeField]
	private float mPixelSize;

	[Token(Token = "0x400031D")]
	[FieldOffset(Offset = "0x1C")]
	[HideInInspector]
	[SerializeField]
	private UIAtlas mReplacement;

	[Token(Token = "0x400031E")]
	[FieldOffset(Offset = "0x20")]
	private int mPMA;

	[Token(Token = "0x17000072")]
	public Material spriteMaterial
	{
		[Token(Token = "0x6000363")]
		[Address(RVA = "0x1A11F8", Offset = "0x1A11F8", VA = "0x1A11F8")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000364")]
		[Address(RVA = "0x1A12BC", Offset = "0x1A12BC", VA = "0x1A12BC")]
		set
		{
		}
	}

	[Token(Token = "0x17000073")]
	public bool premultipliedAlpha
	{
		[Token(Token = "0x6000365")]
		[Address(RVA = "0x1A18F8", Offset = "0x1A18F8", VA = "0x1A18F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000074")]
	public List<Sprite> spriteList
	{
		[Token(Token = "0x6000366")]
		[Address(RVA = "0x1A1B0C", Offset = "0x1A1B0C", VA = "0x1A1B0C")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000367")]
		[Address(RVA = "0x1A1BD0", Offset = "0x1A1BD0", VA = "0x1A1BD0")]
		set
		{
		}
	}

	[Token(Token = "0x17000075")]
	public Texture texture
	{
		[Token(Token = "0x6000368")]
		[Address(RVA = "0x1A1C98", Offset = "0x1A1C98", VA = "0x1A1C98")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000076")]
	public Coordinates coordinates
	{
		[Token(Token = "0x6000369")]
		[Address(RVA = "0x1A1DCC", Offset = "0x1A1DCC", VA = "0x1A1DCC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600036A")]
		[Address(RVA = "0x1A1E90", Offset = "0x1A1E90", VA = "0x1A1E90")]
		set
		{
		}
	}

	[Token(Token = "0x17000077")]
	public float pixelSize
	{
		[Token(Token = "0x600036B")]
		[Address(RVA = "0x1A23C8", Offset = "0x1A23C8", VA = "0x1A23C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x600036C")]
		[Address(RVA = "0x1A248C", Offset = "0x1A248C", VA = "0x1A248C")]
		set
		{
		}
	}

	[Token(Token = "0x17000078")]
	public UIAtlas replacement
	{
		[Token(Token = "0x600036D")]
		[Address(RVA = "0x1A25C4", Offset = "0x1A25C4", VA = "0x1A25C4")]
		get
		{
			return null;
		}
		[Token(Token = "0x600036E")]
		[Address(RVA = "0x1A25CC", Offset = "0x1A25CC", VA = "0x1A25CC")]
		set
		{
		}
	}

	[Token(Token = "0x6000362")]
	[Address(RVA = "0x1A115C", Offset = "0x1A115C", VA = "0x1A115C")]
	public UIAtlas()
	{
	}

	[Token(Token = "0x600036F")]
	[Address(RVA = "0x1A27C8", Offset = "0x1A27C8", VA = "0x1A27C8")]
	public Sprite GetSprite(string name)
	{
		return null;
	}

	[Token(Token = "0x6000370")]
	[Address(RVA = "0x1A2A0C", Offset = "0x1A2A0C", VA = "0x1A2A0C")]
	private static int CompareString(string a, string b)
	{
		return default;
	}

	[Token(Token = "0x6000371")]
	[Address(RVA = "0x1A2A3C", Offset = "0x1A2A3C", VA = "0x1A2A3C")]
	public BetterList<string> GetListOfSprites()
	{
		return null;
	}

	[Token(Token = "0x6000372")]
	[Address(RVA = "0x1A2C2C", Offset = "0x1A2C2C", VA = "0x1A2C2C")]
	public BetterList<string> GetListOfSprites(string match)
	{
		return null;
	}

	[Token(Token = "0x6000373")]
	[Address(RVA = "0x1A31DC", Offset = "0x1A31DC", VA = "0x1A31DC")]
	private bool References(UIAtlas atlas)
	{
		return default;
	}

	[Token(Token = "0x6000374")]
	[Address(RVA = "0x1A3338", Offset = "0x1A3338", VA = "0x1A3338")]
	public static bool CheckIfRelated(UIAtlas a, UIAtlas b)
	{
		return default;
	}

	[Token(Token = "0x6000375")]
	[Address(RVA = "0x1A1400", Offset = "0x1A1400", VA = "0x1A1400")]
	public void MarkAsDirty()
	{
	}
}
