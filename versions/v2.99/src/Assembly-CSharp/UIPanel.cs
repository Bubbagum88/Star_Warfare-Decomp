using System;
using System.Collections.Generic;
using System.Collections.Specialized;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000AE")]
[ExecuteInEditMode]
[AttributeAttribute(Name = "AddComponentMenu", RVA = "0x3C6AC8", Offset = "0x3C6AC8")]
public class UIPanel : MonoBehaviour
{
	[Token(Token = "0x20000AF")]
	public enum DebugInfo
	{
		[Token(Token = "0x40003F2")]
		None,
		[Token(Token = "0x40003F3")]
		Gizmos,
		[Token(Token = "0x40003F4")]
		Geometry
	}

	[Token(Token = "0x40003CB")]
	[FieldOffset(Offset = "0xC")]
	public bool showInPanelTool;

	[Token(Token = "0x40003CC")]
	[FieldOffset(Offset = "0xD")]
	public bool generateNormals;

	[Token(Token = "0x40003CD")]
	[FieldOffset(Offset = "0xE")]
	public bool depthPass;

	[Token(Token = "0x40003CE")]
	[FieldOffset(Offset = "0xF")]
	public bool widgetsAreStatic;

	[Token(Token = "0x40003CF")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	private float mAlpha;

	[Token(Token = "0x40003D0")]
	[FieldOffset(Offset = "0x14")]
	[HideInInspector]
	[SerializeField]
	private DebugInfo mDebugInfo;

	[Token(Token = "0x40003D1")]
	[FieldOffset(Offset = "0x18")]
	[HideInInspector]
	[SerializeField]
	private UIDrawCall.Clipping mClipping;

	[Token(Token = "0x40003D2")]
	[FieldOffset(Offset = "0x1C")]
	[HideInInspector]
	[SerializeField]
	private Vector4 mClipRange;

	[Token(Token = "0x40003D3")]
	[FieldOffset(Offset = "0x2C")]
	[HideInInspector]
	[SerializeField]
	private Vector2 mClipSoftness;

	[Token(Token = "0x40003D4")]
	[FieldOffset(Offset = "0x34")]
	private OrderedDictionary mChildren;

	[Token(Token = "0x40003D5")]
	[FieldOffset(Offset = "0x38")]
	private BetterList<UIWidget> mWidgets;

	[Token(Token = "0x40003D6")]
	[FieldOffset(Offset = "0x3C")]
	private BetterList<Material> mChanged;

	[Token(Token = "0x40003D7")]
	[FieldOffset(Offset = "0x40")]
	private BetterList<UIDrawCall> mDrawCalls;

	[Token(Token = "0x40003D8")]
	[FieldOffset(Offset = "0x44")]
	private BetterList<Vector3> mVerts;

	[Token(Token = "0x40003D9")]
	[FieldOffset(Offset = "0x48")]
	private BetterList<Vector3> mNorms;

	[Token(Token = "0x40003DA")]
	[FieldOffset(Offset = "0x4C")]
	private BetterList<Vector4> mTans;

	[Token(Token = "0x40003DB")]
	[FieldOffset(Offset = "0x50")]
	private BetterList<Vector2> mUvs;

	[Token(Token = "0x40003DC")]
	[FieldOffset(Offset = "0x54")]
	private BetterList<Color32> mCols;

	[Token(Token = "0x40003DD")]
	[FieldOffset(Offset = "0x58")]
	private Transform mTrans;

	[Token(Token = "0x40003DE")]
	[FieldOffset(Offset = "0x5C")]
	private Camera mCam;

	[Token(Token = "0x40003DF")]
	[FieldOffset(Offset = "0x60")]
	private int mLayer;

	[Token(Token = "0x40003E0")]
	[FieldOffset(Offset = "0x64")]
	private bool mDepthChanged;

	[Token(Token = "0x40003E1")]
	[FieldOffset(Offset = "0x65")]
	private bool mRebuildAll;

	[Token(Token = "0x40003E2")]
	[FieldOffset(Offset = "0x66")]
	private bool mChangedLastFrame;

	[Token(Token = "0x40003E3")]
	[FieldOffset(Offset = "0x67")]
	private bool mWidgetsAdded;

	[Token(Token = "0x40003E4")]
	[FieldOffset(Offset = "0x68")]
	private float mUpdateTime;

	[Token(Token = "0x40003E5")]
	[FieldOffset(Offset = "0x6C")]
	private float mMatrixTime;

	[Token(Token = "0x40003E6")]
	[FieldOffset(Offset = "0x70")]
	private Matrix4x4 mWorldToLocal;

	[Token(Token = "0x40003E7")]
	[FieldOffset(Offset = "0x0")]
	private static float[] mTemp;

	[Token(Token = "0x40003E8")]
	[FieldOffset(Offset = "0xB0")]
	private Vector2 mMin;

	[Token(Token = "0x40003E9")]
	[FieldOffset(Offset = "0xB8")]
	private Vector2 mMax;

	[Token(Token = "0x40003EA")]
	[FieldOffset(Offset = "0xC0")]
	private List<Transform> mRemoved;

	[Token(Token = "0x40003EB")]
	[FieldOffset(Offset = "0xC4")]
	private UIPanel[] mChildPanels;

	[Token(Token = "0x40003EC")]
	[FieldOffset(Offset = "0xC8")]
	private bool mCheckVisibility;

	[Token(Token = "0x40003ED")]
	[FieldOffset(Offset = "0xCC")]
	private float mCullTime;

	[Token(Token = "0x40003EE")]
	[FieldOffset(Offset = "0xD0")]
	private bool mCulled;

	[Token(Token = "0x40003EF")]
	[FieldOffset(Offset = "0x4")]
	private static BetterList<UINode> mHierarchy;

	[Token(Token = "0x40003F0")]
	[FieldOffset(Offset = "0x8")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C6C00", Offset = "0x3C6C00")]
	private static Comparison<UIWidget> _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x170000AD")]
	public Transform cachedTransform
	{
		[Token(Token = "0x6000425")]
		[Address(RVA = "0x417738", Offset = "0x417738", VA = "0x417738")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000AE")]
	public bool changedLastFrame
	{
		[Token(Token = "0x6000426")]
		[Address(RVA = "0x4177E4", Offset = "0x4177E4", VA = "0x4177E4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000AF")]
	public float alpha
	{
		[Token(Token = "0x6000427")]
		[Address(RVA = "0x408C60", Offset = "0x408C60", VA = "0x408C60")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000428")]
		[Address(RVA = "0x4177EC", Offset = "0x4177EC", VA = "0x4177EC")]
		set
		{
		}
	}

	[Token(Token = "0x170000B0")]
	public DebugInfo debugInfo
	{
		[Token(Token = "0x600042A")]
		[Address(RVA = "0x417B98", Offset = "0x417B98", VA = "0x417B98")]
		get
		{
			return default;
		}
		[Token(Token = "0x600042B")]
		[Address(RVA = "0x417BA0", Offset = "0x417BA0", VA = "0x417BA0")]
		set
		{
		}
	}

	[Token(Token = "0x170000B1")]
	public UIDrawCall.Clipping clipping
	{
		[Token(Token = "0x600042C")]
		[Address(RVA = "0x417E38", Offset = "0x417E38", VA = "0x417E38")]
		get
		{
			return default;
		}
		[Token(Token = "0x600042D")]
		[Address(RVA = "0x417E40", Offset = "0x417E40", VA = "0x417E40")]
		set
		{
		}
	}

	[Token(Token = "0x170000B2")]
	public Vector4 clipRange
	{
		[Token(Token = "0x600042E")]
		[Address(RVA = "0x418230", Offset = "0x418230", VA = "0x418230")]
		get
		{
			return default;
		}
		[Token(Token = "0x600042F")]
		[Address(RVA = "0x418244", Offset = "0x418244", VA = "0x418244")]
		set
		{
		}
	}

	[Token(Token = "0x170000B3")]
	public Vector2 clipSoftness
	{
		[Token(Token = "0x6000430")]
		[Address(RVA = "0x418394", Offset = "0x418394", VA = "0x418394")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000431")]
		[Address(RVA = "0x4183A8", Offset = "0x4183A8", VA = "0x4183A8")]
		set
		{
		}
	}

	[Token(Token = "0x170000B4")]
	public BetterList<UIWidget> widgets
	{
		[Token(Token = "0x6000432")]
		[Address(RVA = "0x418478", Offset = "0x418478", VA = "0x418478")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000B5")]
	public BetterList<UIDrawCall> drawCalls
	{
		[Token(Token = "0x6000433")]
		[Address(RVA = "0x417D04", Offset = "0x417D04", VA = "0x417D04")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000424")]
	[Address(RVA = "0x417340", Offset = "0x417340", VA = "0x417340")]
	public UIPanel()
	{
	}

	[Token(Token = "0x6000429")]
	[Address(RVA = "0x417AA0", Offset = "0x417AA0", VA = "0x417AA0")]
	public void SetAlphaRecursive(float val, bool rebuildList)
	{
	}

	[Token(Token = "0x6000434")]
	[Address(RVA = "0x418480", Offset = "0x418480", VA = "0x418480")]
	private UINode GetNode(Transform t)
	{
		return null;
	}

	[Token(Token = "0x6000435")]
	[Address(RVA = "0x4185F8", Offset = "0x4185F8", VA = "0x4185F8")]
	private bool IsVisible(Vector3 a, Vector3 b, Vector3 c, Vector3 d)
	{
		return default;
	}

	[Token(Token = "0x6000436")]
	[Address(RVA = "0x418D94", Offset = "0x418D94", VA = "0x418D94")]
	public bool IsVisible(Vector3 worldPos)
	{
		return default;
	}

	[Token(Token = "0x6000437")]
	[Address(RVA = "0x418E5C", Offset = "0x418E5C", VA = "0x418E5C")]
	public bool IsVisible(UIWidget w)
	{
		return default;
	}

	[Token(Token = "0x6000438")]
	[Address(RVA = "0x417990", Offset = "0x417990", VA = "0x417990")]
	public void MarkMaterialAsChanged(Material mat, bool sort)
	{
	}

	[Token(Token = "0x6000439")]
	[Address(RVA = "0x419254", Offset = "0x419254", VA = "0x419254")]
	public bool WatchesTransform(Transform t)
	{
		return default;
	}

	[Token(Token = "0x600043A")]
	[Address(RVA = "0x419320", Offset = "0x419320", VA = "0x419320")]
	private UINode AddTransform(Transform t)
	{
		return null;
	}

	[Token(Token = "0x600043B")]
	[Address(RVA = "0x419570", Offset = "0x419570", VA = "0x419570")]
	private void RemoveTransform(Transform t)
	{
	}

	[Token(Token = "0x600043C")]
	[Address(RVA = "0x419720", Offset = "0x419720", VA = "0x419720")]
	public void AddWidget(UIWidget w)
	{
	}

	[Token(Token = "0x600043D")]
	[Address(RVA = "0x419A4C", Offset = "0x419A4C", VA = "0x419A4C")]
	public void RemoveWidget(UIWidget w)
	{
	}

	[Token(Token = "0x600043E")]
	[Address(RVA = "0x419C1C", Offset = "0x419C1C", VA = "0x419C1C")]
	private UIDrawCall GetDrawCall(Material mat, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x600043F")]
	[Address(RVA = "0x419F10", Offset = "0x419F10", VA = "0x419F10")]
	private void Start()
	{
	}

	[Token(Token = "0x6000440")]
	[Address(RVA = "0x41A098", Offset = "0x41A098", VA = "0x41A098")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000441")]
	[Address(RVA = "0x41A124", Offset = "0x41A124", VA = "0x41A124")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x6000442")]
	[Address(RVA = "0x41A2DC", Offset = "0x41A2DC", VA = "0x41A2DC")]
	private int GetChangeFlag(UINode start)
	{
		return default;
	}

	[Token(Token = "0x6000443")]
	[Address(RVA = "0x418A68", Offset = "0x418A68", VA = "0x418A68")]
	private void UpdateTransformMatrix()
	{
	}

	[Token(Token = "0x6000444")]
	[Address(RVA = "0x41A69C", Offset = "0x41A69C", VA = "0x41A69C")]
	private void UpdateTransforms()
	{
	}

	[Token(Token = "0x6000445")]
	[Address(RVA = "0x41AD24", Offset = "0x41AD24", VA = "0x41AD24")]
	private void UpdateWidgets()
	{
	}

	[Token(Token = "0x6000446")]
	[Address(RVA = "0x417E64", Offset = "0x417E64", VA = "0x417E64")]
	public void UpdateDrawcalls()
	{
	}

	[Token(Token = "0x6000447")]
	[Address(RVA = "0x41B034", Offset = "0x41B034", VA = "0x41B034")]
	private void Fill(Material mat)
	{
	}

	[Token(Token = "0x6000448")]
	[Address(RVA = "0x41B6B0", Offset = "0x41B6B0", VA = "0x41B6B0")]
	private void LateUpdate()
	{
	}

	[Token(Token = "0x6000449")]
	[Address(RVA = "0x41BD24", Offset = "0x41BD24", VA = "0x41BD24")]
	public void Refresh()
	{
	}

	[Token(Token = "0x600044A")]
	[Address(RVA = "0x41BE00", Offset = "0x41BE00", VA = "0x41BE00")]
	public Vector3 CalculateConstrainOffset(Vector2 min, Vector2 max)
	{
		return default;
	}

	[Token(Token = "0x600044B")]
	[Address(RVA = "0x41BFF8", Offset = "0x41BFF8", VA = "0x41BFF8")]
	public bool ConstrainTargetToBounds(Transform target, ref Bounds targetBounds, bool immediate)
	{
		return default;
	}

	[Token(Token = "0x600044C")]
	[Address(RVA = "0x41C3AC", Offset = "0x41C3AC", VA = "0x41C3AC")]
	public bool ConstrainTargetToBounds(Transform target, bool immediate)
	{
		return default;
	}

	[Token(Token = "0x600044D")]
	[Address(RVA = "0x41BB94", Offset = "0x41BB94", VA = "0x41BB94")]
	private static void SetChildLayer(Transform t, int layer)
	{
	}

	[Token(Token = "0x600044E")]
	[Address(RVA = "0x41C424", Offset = "0x41C424", VA = "0x41C424")]
	public static UIPanel Find(Transform trans, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x600044F")]
	[Address(RVA = "0x41C774", Offset = "0x41C774", VA = "0x41C774")]
	public static UIPanel Find(Transform trans)
	{
		return null;
	}
}
