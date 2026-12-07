using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITexture : UIWidget
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private Rect mRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private Shader mShader;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private Texture mTexture;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private Material mDynamicMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private bool mCreatingMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private int mPMA;

	[Token(Token = "0x0")]
	public Rect uvRect
	{
		[Token(Token = "0x3F7")]
		[Address(RVA = "0x59C90", Offset = "0x59C90", VA = "0x5DC90")]
		get
		{
			return default;
		}
		[Token(Token = "0x3F8")]
		[Address(RVA = "0x59C9C", Offset = "0x59C9C", VA = "0x5DC9C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Shader shader
	{
		[Token(Token = "0x3F9")]
		[Address(RVA = "0x59CF4", Offset = "0x59CF4", VA = "0x5DCF4")]
		get
		{
			return null;
		}
		[Token(Token = "0x3FA")]
		[Address(RVA = "0x59DA4", Offset = "0x59DA4", VA = "0x5DDA4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool hasDynamicMaterial
	{
		[Token(Token = "0x3FB")]
		[Address(RVA = "0x59E04", Offset = "0x59E04", VA = "0x5DE04")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public override bool keepMaterial
	{
		[Token(Token = "0x3FC")]
		[Address(RVA = "0x59E14", Offset = "0x59E14", VA = "0x5DE14", Slot = "15")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public override Material material
	{
		[Token(Token = "0x3FD")]
		[Address(RVA = "0x59E18", Offset = "0x59E18", VA = "0x5DE18", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x3FE")]
		[Address(RVA = "0x59F54", Offset = "0x59F54", VA = "0x5DF54", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool premultipliedAlpha
	{
		[Token(Token = "0x3FF")]
		[Address(RVA = "0x59FFC", Offset = "0x59FFC", VA = "0x5DFFC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public override Texture mainTexture
	{
		[Token(Token = "0x400")]
		[Address(RVA = "0x5A0B4", Offset = "0x5A0B4", VA = "0x5E0B4", Slot = "6")]
		get
		{
			return null;
		}
		[Token(Token = "0x401")]
		[Address(RVA = "0x5A0E0", Offset = "0x5A0E0", VA = "0x5E0E0", Slot = "7")]
		set
		{
		}
	}

	[Token(Token = "0x3F6")]
	[Address(RVA = "0x59C44", Offset = "0x59C44", VA = "0x5DC44")]
	public UITexture()
	{
	}

	[Token(Token = "0x402")]
	[Address(RVA = "0x5A1CC", Offset = "0x5A1CC", VA = "0x5E1CC")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x403")]
	[Address(RVA = "0x5A230", Offset = "0x5A230", VA = "0x5E230", Slot = "11")]
	public override void MakePixelPerfect()
	{
	}

	[Token(Token = "0x404")]
	[Address(RVA = "0x5A32C", Offset = "0x5A32C", VA = "0x5E32C", Slot = "19")]
	public override void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
