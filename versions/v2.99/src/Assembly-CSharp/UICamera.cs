using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200009C")]
[ExecuteInEditMode]
[AttributeAttribute(Name = "AddComponentMenu", RVA = "0x3C6280", Offset = "0x3C6280")]
[AttributeAttribute(Name = "RequireComponent", RVA = "0x3C6280", Offset = "0x3C6280")]
public class UICamera : MonoBehaviour
{
	[Token(Token = "0x200009D")]
	public enum ClickNotification
	{
		[Token(Token = "0x400035E")]
		None,
		[Token(Token = "0x400035F")]
		Always,
		[Token(Token = "0x4000360")]
		BasedOnDelta
	}

	[Token(Token = "0x200009E")]
	public class MouseOrTouch
	{
		[Token(Token = "0x4000361")]
		[FieldOffset(Offset = "0x8")]
		public Vector2 pos;

		[Token(Token = "0x4000362")]
		[FieldOffset(Offset = "0x10")]
		public Vector2 delta;

		[Token(Token = "0x4000363")]
		[FieldOffset(Offset = "0x18")]
		public Vector2 totalDelta;

		[Token(Token = "0x4000364")]
		[FieldOffset(Offset = "0x20")]
		public Camera pressedCam;

		[Token(Token = "0x4000365")]
		[FieldOffset(Offset = "0x24")]
		public GameObject current;

		[Token(Token = "0x4000366")]
		[FieldOffset(Offset = "0x28")]
		public GameObject pressed;

		[Token(Token = "0x4000367")]
		[FieldOffset(Offset = "0x2C")]
		public GameObject dragged;

		[Token(Token = "0x4000368")]
		[FieldOffset(Offset = "0x30")]
		public float clickTime;

		[Token(Token = "0x4000369")]
		[FieldOffset(Offset = "0x34")]
		public ClickNotification clickNotification;

		[Token(Token = "0x400036A")]
		[FieldOffset(Offset = "0x38")]
		public bool touchBegan;

		[Token(Token = "0x400036B")]
		[FieldOffset(Offset = "0x39")]
		public bool pressStarted;

		[Token(Token = "0x400036C")]
		[FieldOffset(Offset = "0x3A")]
		public bool dragStarted;

		[Token(Token = "0x6000398")]
		[Address(RVA = "0x495F5C", Offset = "0x495F5C", VA = "0x495F5C")]
		public MouseOrTouch()
		{
		}
	}

	[Token(Token = "0x200009F")]
	private class Highlighted
	{
		[Token(Token = "0x400036D")]
		[FieldOffset(Offset = "0x8")]
		public GameObject go;

		[Token(Token = "0x400036E")]
		[FieldOffset(Offset = "0xC")]
		public int counter;

		[Token(Token = "0x6000399")]
		[Address(RVA = "0x495F54", Offset = "0x495F54", VA = "0x495F54")]
		public Highlighted()
		{
		}
	}

	[Token(Token = "0x20000A0")]
	public delegate void OnCustomInput();

	[Token(Token = "0x400032A")]
	[FieldOffset(Offset = "0xC")]
	public bool debug;

	[Token(Token = "0x400032B")]
	[FieldOffset(Offset = "0xD")]
	public bool useMouse;

	[Token(Token = "0x400032C")]
	[FieldOffset(Offset = "0xE")]
	public bool useTouch;

	[Token(Token = "0x400032D")]
	[FieldOffset(Offset = "0xF")]
	public bool allowMultiTouch;

	[Token(Token = "0x400032E")]
	[FieldOffset(Offset = "0x10")]
	public bool useKeyboard;

	[Token(Token = "0x400032F")]
	[FieldOffset(Offset = "0x11")]
	public bool useController;

	[Token(Token = "0x4000330")]
	[FieldOffset(Offset = "0x12")]
	public bool stickyPress;

	[Token(Token = "0x4000331")]
	[FieldOffset(Offset = "0x14")]
	public LayerMask eventReceiverMask;

	[Token(Token = "0x4000332")]
	[FieldOffset(Offset = "0x18")]
	public bool clipRaycasts;

	[Token(Token = "0x4000333")]
	[FieldOffset(Offset = "0x1C")]
	public float tooltipDelay;

	[Token(Token = "0x4000334")]
	[FieldOffset(Offset = "0x20")]
	public bool stickyTooltip;

	[Token(Token = "0x4000335")]
	[FieldOffset(Offset = "0x24")]
	public float mouseDragThreshold;

	[Token(Token = "0x4000336")]
	[FieldOffset(Offset = "0x28")]
	public float mouseClickThreshold;

	[Token(Token = "0x4000337")]
	[FieldOffset(Offset = "0x2C")]
	public float touchDragThreshold;

	[Token(Token = "0x4000338")]
	[FieldOffset(Offset = "0x30")]
	public float touchClickThreshold;

	[Token(Token = "0x4000339")]
	[FieldOffset(Offset = "0x34")]
	public float rangeDistance;

	[Token(Token = "0x400033A")]
	[FieldOffset(Offset = "0x38")]
	public string scrollAxisName;

	[Token(Token = "0x400033B")]
	[FieldOffset(Offset = "0x3C")]
	public string verticalAxisName;

	[Token(Token = "0x400033C")]
	[FieldOffset(Offset = "0x40")]
	public string horizontalAxisName;

	[Token(Token = "0x400033D")]
	[FieldOffset(Offset = "0x44")]
	public KeyCode submitKey0;

	[Token(Token = "0x400033E")]
	[FieldOffset(Offset = "0x48")]
	public KeyCode submitKey1;

	[Token(Token = "0x400033F")]
	[FieldOffset(Offset = "0x4C")]
	public KeyCode cancelKey0;

	[Token(Token = "0x4000340")]
	[FieldOffset(Offset = "0x50")]
	public KeyCode cancelKey1;

	[Token(Token = "0x4000341")]
	[FieldOffset(Offset = "0x0")]
	public static OnCustomInput onCustomInput;

	[Token(Token = "0x4000342")]
	[FieldOffset(Offset = "0x4")]
	public static bool showTooltips;

	[Token(Token = "0x4000343")]
	[FieldOffset(Offset = "0x8")]
	public static Vector2 lastTouchPosition;

	[Token(Token = "0x4000344")]
	[FieldOffset(Offset = "0x10")]
	public static RaycastHit lastHit;

	[Token(Token = "0x4000345")]
	[FieldOffset(Offset = "0x3C")]
	public static UICamera current;

	[Token(Token = "0x4000346")]
	[FieldOffset(Offset = "0x40")]
	public static Camera currentCamera;

	[Token(Token = "0x4000347")]
	[FieldOffset(Offset = "0x44")]
	public static int currentTouchID;

	[Token(Token = "0x4000348")]
	[FieldOffset(Offset = "0x48")]
	public static MouseOrTouch currentTouch;

	[Token(Token = "0x4000349")]
	[FieldOffset(Offset = "0x4C")]
	public static bool inputHasFocus;

	[Token(Token = "0x400034A")]
	[FieldOffset(Offset = "0x50")]
	public static GameObject genericEventHandler;

	[Token(Token = "0x400034B")]
	[FieldOffset(Offset = "0x54")]
	public static GameObject fallThrough;

	[Token(Token = "0x400034C")]
	[FieldOffset(Offset = "0x58")]
	private static List<UICamera> mList;

	[Token(Token = "0x400034D")]
	[FieldOffset(Offset = "0x5C")]
	private static List<Highlighted> mHighlighted;

	[Token(Token = "0x400034E")]
	[FieldOffset(Offset = "0x60")]
	private static GameObject mSel;

	[Token(Token = "0x400034F")]
	[FieldOffset(Offset = "0x64")]
	private static MouseOrTouch[] mMouse;

	[Token(Token = "0x4000350")]
	[FieldOffset(Offset = "0x68")]
	private static GameObject mHover;

	[Token(Token = "0x4000351")]
	[FieldOffset(Offset = "0x6C")]
	private static MouseOrTouch mController;

	[Token(Token = "0x4000352")]
	[FieldOffset(Offset = "0x70")]
	private static float mNextEvent;

	[Token(Token = "0x4000353")]
	[FieldOffset(Offset = "0x74")]
	private static Dictionary<int, MouseOrTouch> mTouches;

	[Token(Token = "0x4000354")]
	[FieldOffset(Offset = "0x54")]
	private GameObject mTooltip;

	[Token(Token = "0x4000355")]
	[FieldOffset(Offset = "0x58")]
	private Camera mCam;

	[Token(Token = "0x4000356")]
	[FieldOffset(Offset = "0x5C")]
	private LayerMask mLayerMask;

	[Token(Token = "0x4000357")]
	[FieldOffset(Offset = "0x60")]
	private float mTooltipTime;

	[Token(Token = "0x4000358")]
	[FieldOffset(Offset = "0x64")]
	private bool mIsEditor;

	[Token(Token = "0x4000359")]
	[FieldOffset(Offset = "0x78")]
	public static bool isDragging;

	[Token(Token = "0x400035A")]
	[FieldOffset(Offset = "0x7C")]
	public static GameObject hoveredObject;

	[Token(Token = "0x400035B")]
	[FieldOffset(Offset = "0x80")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C6330", Offset = "0x3C6330")]
	private static Comparison<RaycastHit> _003C_003Ef__am_0024cache0;

	[Token(Token = "0x400035C")]
	[FieldOffset(Offset = "0x84")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C6340", Offset = "0x3C6340")]
	private static Comparison<UICamera> _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x1700007A")]
	private bool handlesEvents
	{
		[Token(Token = "0x6000379")]
		[Address(RVA = "0x1ABC14", Offset = "0x1ABC14", VA = "0x1ABC14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700007B")]
	public Camera cachedCamera
	{
		[Token(Token = "0x600037A")]
		[Address(RVA = "0x1ABED8", Offset = "0x1ABED8", VA = "0x1ABED8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700007C")]
	public static GameObject selectedObject
	{
		[Token(Token = "0x600037B")]
		[Address(RVA = "0x1A7DC8", Offset = "0x1A7DC8", VA = "0x1A7DC8")]
		get
		{
			return null;
		}
		[Token(Token = "0x600037C")]
		[Address(RVA = "0x1A7E54", Offset = "0x1A7E54", VA = "0x1A7E54")]
		set
		{
		}
	}

	[Token(Token = "0x1700007D")]
	public static int touchCount
	{
		[Token(Token = "0x600037D")]
		[Address(RVA = "0x1AC878", Offset = "0x1AC878", VA = "0x1AC878")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700007E")]
	public static Camera mainCamera
	{
		[Token(Token = "0x600037F")]
		[Address(RVA = "0x1ACBC0", Offset = "0x1ACBC0", VA = "0x1ACBC0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700007F")]
	public static UICamera eventHandler
	{
		[Token(Token = "0x6000380")]
		[Address(RVA = "0x1ABCD4", Offset = "0x1ABCD4", VA = "0x1ABCD4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000378")]
	[Address(RVA = "0x1ABAF8", Offset = "0x1ABAF8", VA = "0x1ABAF8")]
	public UICamera()
	{
	}

	[Token(Token = "0x600037E")]
	[Address(RVA = "0x1ACB10", Offset = "0x1ACB10", VA = "0x1ACB10")]
	private void OnApplicationQuit()
	{
	}

	[Token(Token = "0x6000381")]
	[Address(RVA = "0x1ACC9C", Offset = "0x1ACC9C", VA = "0x1ACC9C")]
	private static int CompareFunc(UICamera a, UICamera b)
	{
		return default;
	}

	[Token(Token = "0x6000382")]
	[Address(RVA = "0x1ACDBC", Offset = "0x1ACDBC", VA = "0x1ACDBC")]
	public static bool Raycast(Vector3 inPos, ref RaycastHit hit)
	{
		return default;
	}

	[Token(Token = "0x6000383")]
	[Address(RVA = "0x1AD680", Offset = "0x1AD680", VA = "0x1AD680")]
	private static bool IsVisible(ref RaycastHit hit)
	{
		return default;
	}

	[Token(Token = "0x6000384")]
	[Address(RVA = "0x1ABF90", Offset = "0x1ABF90", VA = "0x1ABF90")]
	public static UICamera FindCameraForLayer(int layer)
	{
		return null;
	}

	[Token(Token = "0x6000385")]
	[Address(RVA = "0x1AD7D0", Offset = "0x1AD7D0", VA = "0x1AD7D0")]
	private static int GetDirection(KeyCode up, KeyCode down)
	{
		return default;
	}

	[Token(Token = "0x6000386")]
	[Address(RVA = "0x1AD8A8", Offset = "0x1AD8A8", VA = "0x1AD8A8")]
	private static int GetDirection(KeyCode up0, KeyCode up1, KeyCode down0, KeyCode down1)
	{
		return default;
	}

	[Token(Token = "0x6000387")]
	[Address(RVA = "0x1ADA1C", Offset = "0x1ADA1C", VA = "0x1ADA1C")]
	private static int GetDirection(string axis)
	{
		return default;
	}

	[Token(Token = "0x6000388")]
	[Address(RVA = "0x1A7714", Offset = "0x1A7714", VA = "0x1A7714")]
	public static bool IsHighlighted(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x6000389")]
	[Address(RVA = "0x1AC3D4", Offset = "0x1AC3D4", VA = "0x1AC3D4")]
	private static void Highlight(GameObject go, bool highlighted)
	{
	}

	[Token(Token = "0x600038A")]
	[Address(RVA = "0x1AC184", Offset = "0x1AC184", VA = "0x1AC184")]
	public static void Notify(GameObject go, string funcName, object obj)
	{
	}

	[Token(Token = "0x600038B")]
	[Address(RVA = "0x1ADBF0", Offset = "0x1ADBF0", VA = "0x1ADBF0")]
	public static MouseOrTouch GetTouch(int id)
	{
		return null;
	}

	[Token(Token = "0x600038C")]
	[Address(RVA = "0x1ADD74", Offset = "0x1ADD74", VA = "0x1ADD74")]
	public static void RemoveTouch(int id)
	{
	}

	[Token(Token = "0x600038D")]
	[Address(RVA = "0x1ADE2C", Offset = "0x1ADE2C", VA = "0x1ADE2C")]
	private void Awake()
	{
	}

	[Token(Token = "0x600038E")]
	[Address(RVA = "0x1AE290", Offset = "0x1AE290", VA = "0x1AE290")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x600038F")]
	[Address(RVA = "0x1AE348", Offset = "0x1AE348", VA = "0x1AE348")]
	private void FixedUpdate()
	{
	}

	[Token(Token = "0x6000390")]
	[Address(RVA = "0x1AE6A8", Offset = "0x1AE6A8", VA = "0x1AE6A8")]
	private void Update()
	{
	}

	[Token(Token = "0x6000391")]
	[Address(RVA = "0x1AEFD4", Offset = "0x1AEFD4", VA = "0x1AEFD4")]
	public void ProcessMouse()
	{
	}

	[Token(Token = "0x6000392")]
	[Address(RVA = "0x1B01B0", Offset = "0x1B01B0", VA = "0x1B01B0")]
	public void ProcessTouches()
	{
	}

	[Token(Token = "0x6000393")]
	[Address(RVA = "0x1B0DFC", Offset = "0x1B0DFC", VA = "0x1B0DFC")]
	public void ProcessOthers()
	{
	}

	[Token(Token = "0x6000394")]
	[Address(RVA = "0x1B183C", Offset = "0x1B183C", VA = "0x1B183C")]
	public void ProcessTouch(bool pressed, bool unpressed)
	{
	}

	[Token(Token = "0x6000395")]
	[Address(RVA = "0x1B0D24", Offset = "0x1B0D24", VA = "0x1B0D24")]
	public void ShowTooltip(bool val)
	{
	}

	[Token(Token = "0x6000397")]
	[Address(RVA = "0x1B32F0", Offset = "0x1B32F0", VA = "0x1B32F0")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C6350", Offset = "0x3C6350")]
	private static int _003CRaycast_003Em__0(RaycastHit r1, RaycastHit r2)
	{
		return default;
	}
}
