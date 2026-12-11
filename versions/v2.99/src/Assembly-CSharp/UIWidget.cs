using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000080")]
public abstract class UIWidget : MonoBehaviour
{
	[Token(Token = "0x2000081")]
	public enum Pivot
	{
		[Token(Token = "0x400029F")]
		TopLeft,
		[Token(Token = "0x40002A0")]
		Top,
		[Token(Token = "0x40002A1")]
		TopRight,
		[Token(Token = "0x40002A2")]
		Left,
		[Token(Token = "0x40002A3")]
		Center,
		[Token(Token = "0x40002A4")]
		Right,
		[Token(Token = "0x40002A5")]
		BottomLeft,
		[Token(Token = "0x40002A6")]
		Bottom,
		[Token(Token = "0x40002A7")]
		BottomRight
	}

	[Token(Token = "0x400028F")]
	[FieldOffset(Offset = "0xC")]
	[HideInInspector]
	[SerializeField]
	protected Material mMat;

	[Token(Token = "0x4000290")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	protected Texture mTex;

	[Token(Token = "0x4000291")]
	[FieldOffset(Offset = "0x14")]
	[HideInInspector]
	[SerializeField]
	private Color mColor;

	[Token(Token = "0x4000292")]
	[FieldOffset(Offset = "0x24")]
	[HideInInspector]
	[SerializeField]
	private Pivot mPivot;

	[Token(Token = "0x4000293")]
	[FieldOffset(Offset = "0x28")]
	[HideInInspector]
	[SerializeField]
	private int mDepth;

	[Token(Token = "0x4000294")]
	[FieldOffset(Offset = "0x2C")]
	protected Transform mTrans;

	[Token(Token = "0x4000295")]
	[FieldOffset(Offset = "0x30")]
	protected UIPanel mPanel;

	[Token(Token = "0x4000296")]
	[FieldOffset(Offset = "0x34")]
	protected bool mChanged;

	[Token(Token = "0x4000297")]
	[FieldOffset(Offset = "0x35")]
	protected bool mPlayMode;

	[Token(Token = "0x4000298")]
	[FieldOffset(Offset = "0x38")]
	private GameObject mGo;

	[Token(Token = "0x4000299")]
	[FieldOffset(Offset = "0x3C")]
	private Vector3 mDiffPos;

	[Token(Token = "0x400029A")]
	[FieldOffset(Offset = "0x48")]
	private Quaternion mDiffRot;

	[Token(Token = "0x400029B")]
	[FieldOffset(Offset = "0x58")]
	private Vector3 mDiffScale;

	[Token(Token = "0x400029C")]
	[FieldOffset(Offset = "0x64")]
	private int mVisibleFlag;

	[Token(Token = "0x400029D")]
	[FieldOffset(Offset = "0x68")]
	private UIGeometry mGeom;

	[Token(Token = "0x17000050")]
	public bool isVisible
	{
		[Token(Token = "0x60002C9")]
		[Address(RVA = "0x2AD2A8", Offset = "0x2AD2A8", VA = "0x2AD2A8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000051")]
	public Color color
	{
		[Token(Token = "0x60002CA")]
		[Address(RVA = "0x2AD3F0", Offset = "0x2AD3F0", VA = "0x2AD3F0")]
		get
		{
			return default;
		}
		[Token(Token = "0x60002CB")]
		[Address(RVA = "0x2AD404", Offset = "0x2AD404", VA = "0x2AD404")]
		set
		{
		}
	}

	[Token(Token = "0x17000052")]
	public float alpha
	{
		[Token(Token = "0x60002CC")]
		[Address(RVA = "0x2AD4C0", Offset = "0x2AD4C0", VA = "0x2AD4C0")]
		get
		{
			return default;
		}
		[Token(Token = "0x60002CD")]
		[Address(RVA = "0x2AD4C8", Offset = "0x2AD4C8", VA = "0x2AD4C8")]
		set
		{
		}
	}

	[Token(Token = "0x17000053")]
	public float finalAlpha
	{
		[Token(Token = "0x60002CE")]
		[Address(RVA = "0x2AD2D4", Offset = "0x2AD2D4", VA = "0x2AD2D4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000054")]
	public Pivot pivot
	{
		[Token(Token = "0x60002CF")]
		[Address(RVA = "0x2AD71C", Offset = "0x2AD71C", VA = "0x2AD71C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60002D0")]
		[Address(RVA = "0x2AD728", Offset = "0x2AD728", VA = "0x2AD728")]
		set
		{
		}
	}

	[Token(Token = "0x17000055")]
	public int depth
	{
		[Token(Token = "0x60002D1")]
		[Address(RVA = "0x2ADB6C", Offset = "0x2ADB6C", VA = "0x2ADB6C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60002D2")]
		[Address(RVA = "0x2ADB74", Offset = "0x2ADB74", VA = "0x2ADB74")]
		set
		{
		}
	}

	[Token(Token = "0x17000056")]
	public Vector2 pivotOffset
	{
		[Token(Token = "0x60002D3")]
		[Address(RVA = "0x2ADC60", Offset = "0x2ADC60", VA = "0x2ADC60")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000057")]
	public Transform cachedTransform
	{
		[Token(Token = "0x60002D4")]
		[Address(RVA = "0x2ADAC0", Offset = "0x2ADAC0", VA = "0x2ADAC0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000058")]
	public virtual Material material
	{
		[Token(Token = "0x60002D5")]
		[Address(RVA = "0x2ADDAC", Offset = "0x2ADDAC", VA = "0x2ADDAC", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x60002D6")]
		[Address(RVA = "0x2ADDB4", Offset = "0x2ADDB4", VA = "0x2ADDB4", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x17000059")]
	public virtual Texture mainTexture
	{
		[Token(Token = "0x60002D7")]
		[Address(RVA = "0x2ADF6C", Offset = "0x2ADF6C", VA = "0x2ADF6C", Slot = "6")]
		get
		{
			return null;
		}
		[Token(Token = "0x60002D8")]
		[Address(RVA = "0x2AE1AC", Offset = "0x2AE1AC", VA = "0x2AE1AC", Slot = "7")]
		set
		{
		}
	}

	[Token(Token = "0x1700005A")]
	public UIPanel panel
	{
		[Token(Token = "0x60002D9")]
		[Address(RVA = "0x2AE3D4", Offset = "0x2AE3D4", VA = "0x2AE3D4")]
		get
		{
			return null;
		}
		[Token(Token = "0x60002DA")]
		[Address(RVA = "0x2AE474", Offset = "0x2AE474", VA = "0x2AE474")]
		set
		{
		}
	}

	[Token(Token = "0x1700005B")]
	public int visibleFlag
	{
		[Token(Token = "0x60002DB")]
		[Address(RVA = "0x2AE47C", Offset = "0x2AE47C", VA = "0x2AE47C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60002DC")]
		[Address(RVA = "0x2AE484", Offset = "0x2AE484", VA = "0x2AE484")]
		set
		{
		}
	}

	[Token(Token = "0x1700005C")]
	public virtual Vector2 relativeSize
	{
		[Token(Token = "0x60002ED")]
		[Address(RVA = "0x2AFB38", Offset = "0x2AFB38", VA = "0x2AFB38", Slot = "12")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700005D")]
	public virtual Vector4 relativePadding
	{
		[Token(Token = "0x60002EE")]
		[Address(RVA = "0x2AFBC0", Offset = "0x2AFBC0", VA = "0x2AFBC0", Slot = "13")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700005E")]
	public virtual Vector4 border
	{
		[Token(Token = "0x60002EF")]
		[Address(RVA = "0x2AFC48", Offset = "0x2AFC48", VA = "0x2AFC48", Slot = "14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700005F")]
	public virtual bool keepMaterial
	{
		[Token(Token = "0x60002F0")]
		[Address(RVA = "0x2AFCD0", Offset = "0x2AFCD0", VA = "0x2AFCD0", Slot = "15")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000060")]
	public virtual bool pixelPerfectAfterResize
	{
		[Token(Token = "0x60002F1")]
		[Address(RVA = "0x2AFCD8", Offset = "0x2AFCD8", VA = "0x2AFCD8", Slot = "16")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x60002C8")]
	[Address(RVA = "0x2AD1E8", Offset = "0x2AD1E8", VA = "0x2AD1E8")]
	protected UIWidget()
	{
	}

	[Token(Token = "0x60002DD")]
	[Address(RVA = "0x2AE48C", Offset = "0x2AE48C", VA = "0x2AE48C")]
	public static int CompareFunc(UIWidget left, UIWidget right)
	{
		return default;
	}

	[Token(Token = "0x60002DE")]
	[Address(RVA = "0x2AE4F0", Offset = "0x2AE4F0", VA = "0x2AE4F0")]
	public void MarkAsChangedLite()
	{
	}

	[Token(Token = "0x60002DF")]
	[Address(RVA = "0x2AE4FC", Offset = "0x2AE4FC", VA = "0x2AE4FC", Slot = "8")]
	public virtual void MarkAsChanged()
	{
	}

	[Token(Token = "0x60002E0")]
	[Address(RVA = "0x2AD4F4", Offset = "0x2AD4F4", VA = "0x2AD4F4")]
	public void CreatePanel()
	{
	}

	[Token(Token = "0x60002E1")]
	[Address(RVA = "0x2AE6A4", Offset = "0x2AE6A4", VA = "0x2AE6A4")]
	public void CheckLayer()
	{
	}

	[Token(Token = "0x60002E2")]
	[Address(RVA = "0x2AE860", Offset = "0x2AE860", VA = "0x2AE860")]
	[Attribute(Name = "ObsoleteAttribute", RVA = "0x3C5CB0", Offset = "0x3C5CB0")]
	public void CheckParent()
	{
	}

	[Token(Token = "0x60002E3")]
	[Address(RVA = "0x2AE864", Offset = "0x2AE864", VA = "0x2AE864")]
	public void ParentHasChanged()
	{
	}

	[Token(Token = "0x60002E4")]
	[Address(RVA = "0x2AEA7C", Offset = "0x2AEA7C", VA = "0x2AEA7C", Slot = "9")]
	protected virtual void Awake()
	{
	}

	[Token(Token = "0x60002E5")]
	[Address(RVA = "0x2AEAA8", Offset = "0x2AEAA8", VA = "0x2AEAA8", Slot = "10")]
	protected virtual void OnEnable()
	{
	}

	[Token(Token = "0x60002E6")]
	[Address(RVA = "0x2AEAEC", Offset = "0x2AEAEC", VA = "0x2AEAEC")]
	private void Start()
	{
	}

	[Token(Token = "0x60002E7")]
	[Address(RVA = "0x2AEB18", Offset = "0x2AEB18", VA = "0x2AEB18")]
	public void Update()
	{
	}

	[Token(Token = "0x60002E8")]
	[Address(RVA = "0x2AEC38", Offset = "0x2AEC38", VA = "0x2AEC38")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x60002E9")]
	[Address(RVA = "0x2AED38", Offset = "0x2AED38", VA = "0x2AED38")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x60002EA")]
	[Address(RVA = "0x2AEDF8", Offset = "0x2AEDF8", VA = "0x2AEDF8")]
	public bool UpdateGeometry(UIPanel p, ref Matrix4x4 worldToPanel, bool parentMoved, bool generateNormals)
	{
		return default;
	}

	[Token(Token = "0x60002EB")]
	[Address(RVA = "0x2AF680", Offset = "0x2AF680", VA = "0x2AF680")]
	public void WriteToBuffers(BetterList<Vector3> v, BetterList<Vector2> u, BetterList<Color32> c, BetterList<Vector3> n, BetterList<Vector4> t)
	{
	}

	[Token(Token = "0x60002EC")]
	[Address(RVA = "0x2AF6E0", Offset = "0x2AF6E0", VA = "0x2AF6E0", Slot = "11")]
	public virtual void MakePixelPerfect()
	{
	}

	[Token(Token = "0x60002F2")]
	[Address(RVA = "0x2AFCE0", Offset = "0x2AFCE0", VA = "0x2AFCE0", Slot = "17")]
	protected virtual void OnStart()
	{
	}

	[Token(Token = "0x60002F3")]
	[Address(RVA = "0x2AFCE4", Offset = "0x2AFCE4", VA = "0x2AFCE4", Slot = "18")]
	public virtual bool OnUpdate()
	{
		return default;
	}

	[Token(Token = "0x60002F4")]
	[Address(RVA = "0x2AFCEC", Offset = "0x2AFCEC", VA = "0x2AFCEC", Slot = "19")]
	public virtual void OnFill(BetterList<Vector3> verts, BetterList<Vector2> uvs, BetterList<Color32> cols)
	{
	}
}
