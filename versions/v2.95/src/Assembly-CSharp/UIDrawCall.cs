using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDrawCall : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Clipping
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		HardClip,
		[Token(Token = "0x0")]
		AlphaClip,
		[Token(Token = "0x0")]
		SoftClip
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private Material mSharedMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Mesh mMesh0;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private Mesh mMesh1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private MeshFilter mFilter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private MeshRenderer mRen;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private Clipping mClipping;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private Vector4 mClipRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private Vector2 mClipSoft;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private Material mClippedMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private Material mDepthMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private int[] mIndices;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private bool mDepthPass;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x51")]
	private bool mReset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x52")]
	private bool mEven;

	[Token(Token = "0x0")]
	public bool depthPass
	{
		[Token(Token = "0x1D5")]
		[Address(RVA = "0x3E590", Offset = "0x3E590", VA = "0x42590")]
		get
		{
			return default;
		}
		[Token(Token = "0x1D6")]
		[Address(RVA = "0x3E598", Offset = "0x3E598", VA = "0x42598")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Transform cachedTransform
	{
		[Token(Token = "0x1D7")]
		[Address(RVA = "0x3E5AC", Offset = "0x3E5AC", VA = "0x425AC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Material material
	{
		[Token(Token = "0x1D8")]
		[Address(RVA = "0x3E5D4", Offset = "0x3E5D4", VA = "0x425D4")]
		get
		{
			return null;
		}
		[Token(Token = "0x1D9")]
		[Address(RVA = "0x3E5D8", Offset = "0x3E5D8", VA = "0x425D8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int triangles
	{
		[Token(Token = "0x1DA")]
		[Address(RVA = "0x3E5DC", Offset = "0x3E5DC", VA = "0x425DC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public bool isClipped
	{
		[Token(Token = "0x1DB")]
		[Address(RVA = "0x3E618", Offset = "0x3E618", VA = "0x42618")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Clipping clipping
	{
		[Token(Token = "0x1DC")]
		[Address(RVA = "0x3E624", Offset = "0x3E624", VA = "0x42624")]
		get
		{
			return default;
		}
		[Token(Token = "0x1DD")]
		[Address(RVA = "0x3E628", Offset = "0x3E628", VA = "0x42628")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector4 clipRange
	{
		[Token(Token = "0x1DE")]
		[Address(RVA = "0x3E638", Offset = "0x3E638", VA = "0x42638")]
		get
		{
			return default;
		}
		[Token(Token = "0x1DF")]
		[Address(RVA = "0x3E644", Offset = "0x3E644", VA = "0x42644")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 clipSoftness
	{
		[Token(Token = "0x1E0")]
		[Address(RVA = "0x3E654", Offset = "0x3E654", VA = "0x42654")]
		get
		{
			return default;
		}
		[Token(Token = "0x1E1")]
		[Address(RVA = "0x3E660", Offset = "0x3E660", VA = "0x42660")]
		set
		{
		}
	}

	[Token(Token = "0x1D4")]
	[Address(RVA = "0x3E580", Offset = "0x3E580", VA = "0x42580")]
	public UIDrawCall()
	{
	}

	[Token(Token = "0x1E2")]
	[Address(RVA = "0x3E66C", Offset = "0x3E66C", VA = "0x4266C")]
	private Mesh GetMesh(ref bool rebuildIndices, int vertexCount)
	{
		return null;
	}

	[Token(Token = "0x1E3")]
	[Address(RVA = "0x3E894", Offset = "0x3E894", VA = "0x42894")]
	private void UpdateMaterials()
	{
	}

	[Token(Token = "0x1E4")]
	[Address(RVA = "0x3ED58", Offset = "0x3ED58", VA = "0x42D58")]
	public void Set(BetterList<Vector3> verts, BetterList<Vector3> norms, BetterList<Vector4> tans, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x1E5")]
	[Address(RVA = "0x3F390", Offset = "0x3F390", VA = "0x43390")]
	private void OnWillRenderObject()
	{
	}

	[Token(Token = "0x1E6")]
	[Address(RVA = "0x3F500", Offset = "0x3F500", VA = "0x43500")]
	private void OnDestroy()
	{
	}
}
