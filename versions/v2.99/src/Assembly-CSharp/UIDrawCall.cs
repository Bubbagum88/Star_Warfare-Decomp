using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000074")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5B44", Offset = "0x3C5B44")]
public class UIDrawCall : MonoBehaviour
{
	[Token(Token = "0x2000075")]
	public enum Clipping
	{
		[Token(Token = "0x400026F")]
		None,
		[Token(Token = "0x4000270")]
		HardClip,
		[Token(Token = "0x4000271")]
		AlphaClip,
		[Token(Token = "0x4000272")]
		SoftClip
	}

	[Token(Token = "0x400025F")]
	[FieldOffset(Offset = "0xC")]
	private Transform mTrans;

	[Token(Token = "0x4000260")]
	[FieldOffset(Offset = "0x10")]
	private Material mSharedMat;

	[Token(Token = "0x4000261")]
	[FieldOffset(Offset = "0x14")]
	private Mesh mMesh0;

	[Token(Token = "0x4000262")]
	[FieldOffset(Offset = "0x18")]
	private Mesh mMesh1;

	[Token(Token = "0x4000263")]
	[FieldOffset(Offset = "0x1C")]
	private MeshFilter mFilter;

	[Token(Token = "0x4000264")]
	[FieldOffset(Offset = "0x20")]
	private MeshRenderer mRen;

	[Token(Token = "0x4000265")]
	[FieldOffset(Offset = "0x24")]
	private Clipping mClipping;

	[Token(Token = "0x4000266")]
	[FieldOffset(Offset = "0x28")]
	private Vector4 mClipRange;

	[Token(Token = "0x4000267")]
	[FieldOffset(Offset = "0x38")]
	private Vector2 mClipSoft;

	[Token(Token = "0x4000268")]
	[FieldOffset(Offset = "0x40")]
	private Material mClippedMat;

	[Token(Token = "0x4000269")]
	[FieldOffset(Offset = "0x44")]
	private Material mDepthMat;

	[Token(Token = "0x400026A")]
	[FieldOffset(Offset = "0x48")]
	private int[] mIndices;

	[Token(Token = "0x400026B")]
	[FieldOffset(Offset = "0x4C")]
	private bool mDepthPass;

	[Token(Token = "0x400026C")]
	[FieldOffset(Offset = "0x4D")]
	private bool mReset;

	[Token(Token = "0x400026D")]
	[FieldOffset(Offset = "0x4E")]
	private bool mEven;

	[Token(Token = "0x17000045")]
	public bool depthPass
	{
		[Token(Token = "0x6000282")]
		[Address(RVA = "0x4B58A4", Offset = "0x4B58A4", VA = "0x4B58A4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000283")]
		[Address(RVA = "0x4B58AC", Offset = "0x4B58AC", VA = "0x4B58AC")]
		set
		{
		}
	}

	[Token(Token = "0x17000046")]
	public Transform cachedTransform
	{
		[Token(Token = "0x6000284")]
		[Address(RVA = "0x4B58CC", Offset = "0x4B58CC", VA = "0x4B58CC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000047")]
	public Material material
	{
		[Token(Token = "0x6000285")]
		[Address(RVA = "0x4B5978", Offset = "0x4B5978", VA = "0x4B5978")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000286")]
		[Address(RVA = "0x4B5980", Offset = "0x4B5980", VA = "0x4B5980")]
		set
		{
		}
	}

	[Token(Token = "0x17000048")]
	public int triangles
	{
		[Token(Token = "0x6000287")]
		[Address(RVA = "0x4B5988", Offset = "0x4B5988", VA = "0x4B5988")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000049")]
	public bool isClipped
	{
		[Token(Token = "0x6000288")]
		[Address(RVA = "0x4B5A54", Offset = "0x4B5A54", VA = "0x4B5A54")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700004A")]
	public Clipping clipping
	{
		[Token(Token = "0x6000289")]
		[Address(RVA = "0x4B5AE4", Offset = "0x4B5AE4", VA = "0x4B5AE4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600028A")]
		[Address(RVA = "0x4B5AEC", Offset = "0x4B5AEC", VA = "0x4B5AEC")]
		set
		{
		}
	}

	[Token(Token = "0x1700004B")]
	public Vector4 clipRange
	{
		[Token(Token = "0x600028B")]
		[Address(RVA = "0x4B5B04", Offset = "0x4B5B04", VA = "0x4B5B04")]
		get
		{
			return default;
		}
		[Token(Token = "0x600028C")]
		[Address(RVA = "0x4B5B18", Offset = "0x4B5B18", VA = "0x4B5B18")]
		set
		{
		}
	}

	[Token(Token = "0x1700004C")]
	public Vector2 clipSoftness
	{
		[Token(Token = "0x600028D")]
		[Address(RVA = "0x4B5B28", Offset = "0x4B5B28", VA = "0x4B5B28")]
		get
		{
			return default;
		}
		[Token(Token = "0x600028E")]
		[Address(RVA = "0x4B5B3C", Offset = "0x4B5B3C", VA = "0x4B5B3C")]
		set
		{
		}
	}

	[Token(Token = "0x6000281")]
	[Address(RVA = "0x4B5894", Offset = "0x4B5894", VA = "0x4B5894")]
	public UIDrawCall()
	{
	}

	[Token(Token = "0x600028F")]
	[Address(RVA = "0x4B5B48", Offset = "0x4B5B48", VA = "0x4B5B48")]
	private Mesh GetMesh(ref bool rebuildIndices, int vertexCount)
	{
		return null;
	}

	[Token(Token = "0x6000290")]
	[Address(RVA = "0x4B5E40", Offset = "0x4B5E40", VA = "0x4B5E40")]
	private void UpdateMaterials()
	{
	}

	[Token(Token = "0x6000291")]
	[Address(RVA = "0x4B6790", Offset = "0x4B6790", VA = "0x4B6790")]
	public void Set(BetterList<Vector3> verts, BetterList<Vector3> norms, BetterList<Vector4> tans, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}

	[Token(Token = "0x6000292")]
	[Address(RVA = "0x4B71B0", Offset = "0x4B71B0", VA = "0x4B71B0")]
	private void OnWillRenderObject()
	{
	}

	[Token(Token = "0x6000293")]
	[Address(RVA = "0x4B7414", Offset = "0x4B7414", VA = "0x4B7414")]
	private void OnDestroy()
	{
	}
}
