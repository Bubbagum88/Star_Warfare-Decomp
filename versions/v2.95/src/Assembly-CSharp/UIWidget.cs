using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class UIWidget : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Pivot
	{
		[Token(Token = "0x0")]
		TopLeft,
		[Token(Token = "0x0")]
		Top,
		[Token(Token = "0x0")]
		TopRight,
		[Token(Token = "0x0")]
		Left,
		[Token(Token = "0x0")]
		Center,
		[Token(Token = "0x0")]
		Right,
		[Token(Token = "0x0")]
		BottomLeft,
		[Token(Token = "0x0")]
		Bottom,
		[Token(Token = "0x0")]
		BottomRight
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Material mMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected Texture mTex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Color mColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private Pivot mPivot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private int mDepth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected UIPanel mPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected bool mChanged;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x39")]
	protected bool mPlayMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private GameObject mGo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private Vector3 mDiffPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private Quaternion mDiffRot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Vector3 mDiffScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private int mVisibleFlag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UIGeometry mGeom;

	[Token(Token = "0x0")]
	public bool isVisible
	{
		[Token(Token = "0x21C")]
		[Address(RVA = "0x40814", Offset = "0x40814", VA = "0x44814")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Color color
	{
		[Token(Token = "0x21D")]
		[Address(RVA = "0x2A204", Offset = "0x2A204", VA = "0x2E204")]
		get
		{
			return default;
		}
		[Token(Token = "0x21E")]
		[Address(RVA = "0x343C8", Offset = "0x343C8", VA = "0x383C8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float alpha
	{
		[Token(Token = "0x21F")]
		[Address(RVA = "0x36800", Offset = "0x36800", VA = "0x3A800")]
		get
		{
			return default;
		}
		[Token(Token = "0x220")]
		[Address(RVA = "0x2D8D8", Offset = "0x2D8D8", VA = "0x318D8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float finalAlpha
	{
		[Token(Token = "0x221")]
		[Address(RVA = "0x40838", Offset = "0x40838", VA = "0x44838")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Pivot pivot
	{
		[Token(Token = "0x222")]
		[Address(RVA = "0x40A28", Offset = "0x40A28", VA = "0x44A28")]
		get
		{
			return default;
		}
		[Token(Token = "0x223")]
		[Address(RVA = "0x35304", Offset = "0x35304", VA = "0x39304")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int depth
	{
		[Token(Token = "0x224")]
		[Address(RVA = "0x3D048", Offset = "0x3D048", VA = "0x41048")]
		get
		{
			return default;
		}
		[Token(Token = "0x225")]
		[Address(RVA = "0x35614", Offset = "0x35614", VA = "0x39614")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 pivotOffset
	{
		[Token(Token = "0x226")]
		[Address(RVA = "0x3C0BC", Offset = "0x3C0BC", VA = "0x400BC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Transform cachedTransform
	{
		[Token(Token = "0x227")]
		[Address(RVA = "0x33CF0", Offset = "0x33CF0", VA = "0x37CF0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public virtual Material material
	{
		[Token(Token = "0x228")]
		[Address(RVA = "0x40A2C", Offset = "0x40A2C", VA = "0x44A2C", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x229")]
		[Address(RVA = "0x40A30", Offset = "0x40A30", VA = "0x44A30", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public virtual Texture mainTexture
	{
		[Token(Token = "0x22A")]
		[Address(RVA = "0x40AA0", Offset = "0x40AA0", VA = "0x44AA0", Slot = "6")]
		get
		{
			return null;
		}
		[Token(Token = "0x22B")]
		[Address(RVA = "0x40B58", Offset = "0x40B58", VA = "0x44B58", Slot = "7")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UIPanel panel
	{
		[Token(Token = "0x22C")]
		[Address(RVA = "0x40C0C", Offset = "0x40C0C", VA = "0x44C0C")]
		get
		{
			return null;
		}
		[Token(Token = "0x22D")]
		[Address(RVA = "0x40C2C", Offset = "0x40C2C", VA = "0x44C2C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int visibleFlag
	{
		[Token(Token = "0x22E")]
		[Address(RVA = "0x40684", Offset = "0x40684", VA = "0x44684")]
		get
		{
			return default;
		}
		[Token(Token = "0x22F")]
		[Address(RVA = "0x406B4", Offset = "0x406B4", VA = "0x446B4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public virtual Vector2 relativeSize
	{
		[Token(Token = "0x240")]
		[Address(RVA = "0x4169C", Offset = "0x4169C", VA = "0x4569C", Slot = "12")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public virtual Vector4 relativePadding
	{
		[Token(Token = "0x241")]
		[Address(RVA = "0x416AC", Offset = "0x416AC", VA = "0x456AC", Slot = "13")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public virtual Vector4 border
	{
		[Token(Token = "0x242")]
		[Address(RVA = "0x416BC", Offset = "0x416BC", VA = "0x456BC", Slot = "14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public virtual bool keepMaterial
	{
		[Token(Token = "0x243")]
		[Address(RVA = "0x416CC", Offset = "0x416CC", VA = "0x456CC", Slot = "15")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public virtual bool pixelPerfectAfterResize
	{
		[Token(Token = "0x244")]
		[Address(RVA = "0x416D0", Offset = "0x416D0", VA = "0x456D0", Slot = "16")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x21B")]
	[Address(RVA = "0x4088C", Offset = "0x4088C", VA = "0x4488C")]
	protected UIWidget()
	{
	}

	[Token(Token = "0x230")]
	[Address(RVA = "0x40C30", Offset = "0x40C30", VA = "0x44C30")]
	public static int CompareFunc(UIWidget left, UIWidget right)
	{
		return default;
	}

	[Token(Token = "0x231")]
	[Address(RVA = "0x40C58", Offset = "0x40C58", VA = "0x44C58")]
	public void MarkAsChangedLite()
	{
	}

	[Token(Token = "0x232")]
	[Address(RVA = "0x40C60", Offset = "0x40C60", VA = "0x44C60", Slot = "8")]
	public virtual void MarkAsChanged()
	{
	}

	[Token(Token = "0x233")]
	[Address(RVA = "0x4090C", Offset = "0x4090C", VA = "0x4490C")]
	public void CreatePanel()
	{
	}

	[Token(Token = "0x234")]
	[Address(RVA = "0x40D2C", Offset = "0x40D2C", VA = "0x44D2C")]
	public void CheckLayer()
	{
	}

	[Token(Token = "0x235")]
	[Address(RVA = "0x40DE0", Offset = "0x40DE0", VA = "0x44DE0")]
	public void CheckParent()
	{
	}

	[Token(Token = "0x236")]
	[Address(RVA = "0x3DF04", Offset = "0x3DF04", VA = "0x41F04")]
	public void ParentHasChanged()
	{
	}

	[Token(Token = "0x237")]
	[Address(RVA = "0x40DE4", Offset = "0x40DE4", VA = "0x44DE4", Slot = "9")]
	protected virtual void Awake()
	{
	}

	[Token(Token = "0x238")]
	[Address(RVA = "0x40E00", Offset = "0x40E00", VA = "0x44E00", Slot = "10")]
	protected virtual void OnEnable()
	{
	}

	[Token(Token = "0x239")]
	[Address(RVA = "0x40E38", Offset = "0x40E38", VA = "0x44E38")]
	private void Start()
	{
	}

	[Token(Token = "0x23A")]
	[Address(RVA = "0x40E5C", Offset = "0x40E5C", VA = "0x44E5C")]
	public void Update()
	{
	}

	[Token(Token = "0x23B")]
	[Address(RVA = "0x40EC0", Offset = "0x40EC0", VA = "0x44EC0")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x23C")]
	[Address(RVA = "0x40F24", Offset = "0x40F24", VA = "0x44F24")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x23D")]
	[Address(RVA = "0x40F54", Offset = "0x40F54", VA = "0x44F54")]
	public bool UpdateGeometry(UIPanel p, ref Matrix4x4 worldToPanel, bool parentMoved, bool generateNormals)
	{
		return default;
	}

	[Token(Token = "0x23E")]
	[Address(RVA = "0x413D8", Offset = "0x413D8", VA = "0x453D8")]
	public void WriteToBuffers(BetterList<Vector3> v, BetterList<Vector2> u, BetterList<Color32> c, BetterList<Vector3> n, BetterList<Vector4> t)
	{
	}

	[Token(Token = "0x23F")]
	[Address(RVA = "0x41404", Offset = "0x41404", VA = "0x45404", Slot = "11")]
	public virtual void MakePixelPerfect()
	{
	}

	[Token(Token = "0x245")]
	[Address(RVA = "0x416D4", Offset = "0x416D4", VA = "0x456D4", Slot = "17")]
	protected virtual void OnStart()
	{
	}

	[Token(Token = "0x246")]
	[Address(RVA = "0x416D8", Offset = "0x416D8", VA = "0x456D8", Slot = "18")]
	public virtual bool OnUpdate()
	{
		return default;
	}

	[Token(Token = "0x247")]
	[Address(RVA = "0x416DC", Offset = "0x416DC", VA = "0x456DC", Slot = "19")]
	public virtual void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
