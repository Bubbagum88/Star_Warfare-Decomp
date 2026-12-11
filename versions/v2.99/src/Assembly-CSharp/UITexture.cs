using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000BC")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6FCC", Offset = "0x3C6FCC")]
public class UITexture : UIWidget
{
	[Token(Token = "0x4000443")]
	[FieldOffset(Offset = "0x6C")]
	[HideInInspector]
	[SerializeField]
	private Rect mRect;

	[Token(Token = "0x4000444")]
	[FieldOffset(Offset = "0x7C")]
	[HideInInspector]
	[SerializeField]
	private Shader mShader;

	[Token(Token = "0x4000445")]
	[FieldOffset(Offset = "0x80")]
	[HideInInspector]
	[SerializeField]
	private Texture mTexture;

	[Token(Token = "0x4000446")]
	[FieldOffset(Offset = "0x84")]
	private Material mDynamicMat;

	[Token(Token = "0x4000447")]
	[FieldOffset(Offset = "0x88")]
	private bool mCreatingMat;

	[Token(Token = "0x4000448")]
	[FieldOffset(Offset = "0x8C")]
	private int mPMA;

	[Token(Token = "0x170000CD")]
	public Rect uvRect
	{
		[Token(Token = "0x600049E")]
		[Address(RVA = "0x524178", Offset = "0x524178", VA = "0x524178")]
		get
		{
			return default;
		}
		[Token(Token = "0x600049F")]
		[Address(RVA = "0x52418C", Offset = "0x52418C", VA = "0x52418C")]
		set
		{
		}
	}

	[Token(Token = "0x170000CE")]
	public Shader shader
	{
		[Token(Token = "0x60004A0")]
		[Address(RVA = "0x524214", Offset = "0x524214", VA = "0x524214")]
		get
		{
			return null;
		}
		[Token(Token = "0x60004A1")]
		[Address(RVA = "0x5243A0", Offset = "0x5243A0", VA = "0x5243A0")]
		set
		{
		}
	}

	[Token(Token = "0x170000CF")]
	public bool hasDynamicMaterial
	{
		[Token(Token = "0x60004A2")]
		[Address(RVA = "0x5244C4", Offset = "0x5244C4", VA = "0x5244C4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000D0")]
	public override bool keepMaterial
	{
		[Token(Token = "0x60004A3")]
		[Address(RVA = "0x524554", Offset = "0x524554", VA = "0x524554", Slot = "15")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000D1")]
	public override Material material
	{
		[Token(Token = "0x60004A4")]
		[Address(RVA = "0x52455C", Offset = "0x52455C", VA = "0x52455C", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x60004A5")]
		[Address(RVA = "0x52478C", Offset = "0x52478C", VA = "0x52478C", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x170000D2")]
	public bool premultipliedAlpha
	{
		[Token(Token = "0x60004A6")]
		[Address(RVA = "0x5248D4", Offset = "0x5248D4", VA = "0x5248D4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000D3")]
	public override Texture mainTexture
	{
		[Token(Token = "0x60004A7")]
		[Address(RVA = "0x524A80", Offset = "0x524A80", VA = "0x524A80", Slot = "6")]
		get
		{
			return null;
		}
		[Token(Token = "0x60004A8")]
		[Address(RVA = "0x524B28", Offset = "0x524B28", VA = "0x524B28", Slot = "7")]
		set
		{
		}
	}

	[Token(Token = "0x600049D")]
	[Address(RVA = "0x524100", Offset = "0x524100", VA = "0x524100")]
	public UITexture()
	{
	}

	[Token(Token = "0x60004A9")]
	[Address(RVA = "0x524D28", Offset = "0x524D28", VA = "0x524D28")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x60004AA")]
	[Address(RVA = "0x524DB4", Offset = "0x524DB4", VA = "0x524DB4", Slot = "11")]
	public override void MakePixelPerfect()
	{
	}

	[Token(Token = "0x60004AB")]
	[Address(RVA = "0x524FB4", Offset = "0x524FB4", VA = "0x524FB4", Slot = "19")]
	public override void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
