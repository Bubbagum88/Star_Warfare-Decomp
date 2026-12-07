using System.Collections.Generic;
using System.Collections.Specialized;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIPanel : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum DebugInfo
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Gizmos,
		[Token(Token = "0x0")]
		Geometry
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool showInPanelTool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	public bool generateNormals;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	public bool depthPass;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x13")]
	public bool widgetsAreStatic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float mAlpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private DebugInfo mDebugInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIDrawCall.Clipping mClipping;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private Vector4 mClipRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Vector2 mClipSoftness;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private OrderedDictionary mChildren;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private BetterList<UIWidget> mWidgets;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private BetterList<Material> mChanged;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private BetterList<UIDrawCall> mDrawCalls;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private BetterList<Vector3> mVerts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private BetterList<Vector3> mNorms;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private BetterList<Vector4> mTans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private BetterList<Vector2> mUvs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private BetterList<Color32> mCols;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private Camera mCam;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private int mLayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private bool mDepthChanged;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x69")]
	private bool mRebuildAll;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6A")]
	private bool mChangedLastFrame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6B")]
	private bool mWidgetsAdded;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private float mUpdateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private float mMatrixTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private Matrix4x4 mWorldToLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static float[] mTemp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private Vector2 mMin;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private Vector2 mMax;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	private List<Transform> mRemoved;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	private UIPanel[] mChildPanels;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	private bool mCheckVisibility;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	private float mCullTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	private bool mCulled;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static BetterList<UINode> mHierarchy;

	[Token(Token = "0x0")]
	public Transform cachedTransform
	{
		[Token(Token = "0x37F")]
		[Address(RVA = "0x44BF8", Offset = "0x44BF8", VA = "0x48BF8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public bool changedLastFrame
	{
		[Token(Token = "0x380")]
		[Address(RVA = "0x51510", Offset = "0x51510", VA = "0x55510")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float alpha
	{
		[Token(Token = "0x381")]
		[Address(RVA = "0x50680", Offset = "0x50680", VA = "0x54680")]
		get
		{
			return default;
		}
		[Token(Token = "0x382")]
		[Address(RVA = "0x51518", Offset = "0x51518", VA = "0x55518")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public DebugInfo debugInfo
	{
		[Token(Token = "0x384")]
		[Address(RVA = "0x51750", Offset = "0x51750", VA = "0x55750")]
		get
		{
			return default;
		}
		[Token(Token = "0x385")]
		[Address(RVA = "0x51754", Offset = "0x51754", VA = "0x55754")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UIDrawCall.Clipping clipping
	{
		[Token(Token = "0x386")]
		[Address(RVA = "0x44BAC", Offset = "0x44BAC", VA = "0x48BAC")]
		get
		{
			return default;
		}
		[Token(Token = "0x387")]
		[Address(RVA = "0x518F4", Offset = "0x518F4", VA = "0x558F4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector4 clipRange
	{
		[Token(Token = "0x388")]
		[Address(RVA = "0x44BEC", Offset = "0x44BEC", VA = "0x48BEC")]
		get
		{
			return default;
		}
		[Token(Token = "0x389")]
		[Address(RVA = "0x51B08", Offset = "0x51B08", VA = "0x55B08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 clipSoftness
	{
		[Token(Token = "0x38A")]
		[Address(RVA = "0x51BB8", Offset = "0x51BB8", VA = "0x55BB8")]
		get
		{
			return default;
		}
		[Token(Token = "0x38B")]
		[Address(RVA = "0x51BC4", Offset = "0x51BC4", VA = "0x55BC4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public BetterList<UIWidget> widgets
	{
		[Token(Token = "0x38C")]
		[Address(RVA = "0x51C0C", Offset = "0x51C0C", VA = "0x55C0C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public BetterList<UIDrawCall> drawCalls
	{
		[Token(Token = "0x38D")]
		[Address(RVA = "0x51848", Offset = "0x51848", VA = "0x55848")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x37D")]
	[Address(RVA = "0x51058", Offset = "0x51058", VA = "0x55058")]
	public UIPanel()
	{
	}

	[Token(Token = "0x383")]
	[Address(RVA = "0x516B0", Offset = "0x516B0", VA = "0x556B0")]
	public void SetAlphaRecursive(float val, bool rebuildList)
	{
	}

	[Token(Token = "0x38E")]
	[Address(RVA = "0x51C10", Offset = "0x51C10", VA = "0x55C10")]
	private UINode GetNode(Transform t)
	{
		return null;
	}

	[Token(Token = "0x38F")]
	[Address(RVA = "0x51DE8", Offset = "0x51DE8", VA = "0x55DE8")]
	private bool IsVisible(Vector3 a, Vector3 b, Vector3 c, Vector3 d)
	{
		return default;
	}

	[Token(Token = "0x390")]
	[Address(RVA = "0x475D8", Offset = "0x475D8", VA = "0x4B5D8")]
	public bool IsVisible(Vector3 worldPos)
	{
		return default;
	}

	[Token(Token = "0x391")]
	[Address(RVA = "0x5228C", Offset = "0x5228C", VA = "0x5628C")]
	public bool IsVisible(UIWidget w)
	{
		return default;
	}

	[Token(Token = "0x392")]
	[Address(RVA = "0x51600", Offset = "0x51600", VA = "0x55600")]
	public void MarkMaterialAsChanged(Material mat, bool sort)
	{
	}

	[Token(Token = "0x393")]
	[Address(RVA = "0x524E4", Offset = "0x524E4", VA = "0x564E4")]
	public bool WatchesTransform(Transform t)
	{
		return default;
	}

	[Token(Token = "0x394")]
	[Address(RVA = "0x52524", Offset = "0x52524", VA = "0x56524")]
	private UINode AddTransform(Transform t)
	{
		return null;
	}

	[Token(Token = "0x395")]
	[Address(RVA = "0x52640", Offset = "0x52640", VA = "0x56640")]
	private void RemoveTransform(Transform t)
	{
	}

	[Token(Token = "0x396")]
	[Address(RVA = "0x526CC", Offset = "0x526CC", VA = "0x566CC")]
	public void AddWidget(UIWidget w)
	{
	}

	[Token(Token = "0x397")]
	[Address(RVA = "0x52934", Offset = "0x52934", VA = "0x56934")]
	public void RemoveWidget(UIWidget w)
	{
	}

	[Token(Token = "0x398")]
	[Address(RVA = "0x52A5C", Offset = "0x52A5C", VA = "0x56A5C")]
	private UIDrawCall GetDrawCall(Material mat, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x399")]
	[Address(RVA = "0x52C54", Offset = "0x52C54", VA = "0x56C54")]
	private void Start()
	{
	}

	[Token(Token = "0x39A")]
	[Address(RVA = "0x52D28", Offset = "0x52D28", VA = "0x56D28")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x39B")]
	[Address(RVA = "0x52D80", Offset = "0x52D80", VA = "0x56D80")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x39C")]
	[Address(RVA = "0x52EB4", Offset = "0x52EB4", VA = "0x56EB4")]
	private int GetChangeFlag(UINode start)
	{
		return default;
	}

	[Token(Token = "0x39D")]
	[Address(RVA = "0x52100", Offset = "0x52100", VA = "0x56100")]
	private void UpdateTransformMatrix()
	{
	}

	[Token(Token = "0x39E")]
	[Address(RVA = "0x530FC", Offset = "0x530FC", VA = "0x570FC")]
	private void UpdateTransforms()
	{
	}

	[Token(Token = "0x39F")]
	[Address(RVA = "0x534A8", Offset = "0x534A8", VA = "0x574A8")]
	private void UpdateWidgets()
	{
	}

	[Token(Token = "0x3A0")]
	[Address(RVA = "0x5190C", Offset = "0x5190C", VA = "0x5590C")]
	public void UpdateDrawcalls()
	{
	}

	[Token(Token = "0x3A1")]
	[Address(RVA = "0x5364C", Offset = "0x5364C", VA = "0x5764C")]
	private void Fill(Material mat)
	{
	}

	[Token(Token = "0x3A2")]
	[Address(RVA = "0x53A4C", Offset = "0x53A4C", VA = "0x57A4C")]
	private void LateUpdate()
	{
	}

	[Token(Token = "0x3A3")]
	[Address(RVA = "0x53E38", Offset = "0x53E38", VA = "0x57E38")]
	public void Refresh()
	{
	}

	[Token(Token = "0x3A4")]
	[Address(RVA = "0x53ED0", Offset = "0x53ED0", VA = "0x57ED0")]
	public Vector3 CalculateConstrainOffset(Vector2 min, Vector2 max)
	{
		return default;
	}

	[Token(Token = "0x3A5")]
	[Address(RVA = "0x54014", Offset = "0x54014", VA = "0x58014")]
	public bool ConstrainTargetToBounds(Transform target, ref Bounds targetBounds, bool immediate)
	{
		return default;
	}

	[Token(Token = "0x3A6")]
	[Address(RVA = "0x541E0", Offset = "0x541E0", VA = "0x581E0")]
	public bool ConstrainTargetToBounds(Transform target, bool immediate)
	{
		return default;
	}

	[Token(Token = "0x3A7")]
	[Address(RVA = "0x53D54", Offset = "0x53D54", VA = "0x57D54")]
	private static void SetChildLayer(Transform t, int layer)
	{
	}

	[Token(Token = "0x3A8")]
	[Address(RVA = "0x5423C", Offset = "0x5423C", VA = "0x5823C")]
	public static UIPanel Find(Transform trans, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x3A9")]
	[Address(RVA = "0x543BC", Offset = "0x543BC", VA = "0x583BC")]
	public static UIPanel Find(Transform trans)
	{
		return null;
	}
}
