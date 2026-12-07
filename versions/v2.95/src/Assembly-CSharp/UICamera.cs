using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UICamera : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum ClickNotification
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Always,
		[Token(Token = "0x0")]
		BasedOnDelta
	}

	[Token(Token = "0x0")]
	public class MouseOrTouch
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public Vector2 pos;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public Vector2 delta;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		public Vector2 totalDelta;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		public Camera pressedCam;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		public GameObject current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		public GameObject pressed;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		public GameObject dragged;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		public float clickTime;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		public ClickNotification clickNotification;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		public bool touchBegan;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x39")]
		public bool pressStarted;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3A")]
		public bool dragStarted;

		[Token(Token = "0x2F1")]
		[Address(RVA = "0x45FE0", Offset = "0x45FE0", VA = "0x49FE0")]
		public MouseOrTouch()
		{
		}
	}

	[Token(Token = "0x0")]
	private class Highlighted
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public GameObject go;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public int counter;

		[Token(Token = "0x2F2")]
		[Address(RVA = "0x45FF0", Offset = "0x45FF0", VA = "0x49FF0")]
		public Highlighted()
		{
		}
	}

	[Token(Token = "0x0")]
	public delegate void OnCustomInput();

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool debug;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	public bool useMouse;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	public bool useTouch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x13")]
	public bool allowMultiTouch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool useKeyboard;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	public bool useController;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	public bool stickyPress;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public LayerMask eventReceiverMask;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool clipRaycasts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public float tooltipDelay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public bool stickyTooltip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float mouseDragThreshold;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float mouseClickThreshold;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float touchDragThreshold;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float touchClickThreshold;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public float rangeDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public string scrollAxisName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public string verticalAxisName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public string horizontalAxisName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public KeyCode submitKey0;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public KeyCode submitKey1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public KeyCode cancelKey0;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public KeyCode cancelKey1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static OnCustomInput onCustomInput;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static bool showTooltips;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static Vector2 lastTouchPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static RaycastHit lastHit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public static UICamera current;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public static Camera currentCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public static int currentTouchID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public static MouseOrTouch currentTouch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public static bool inputHasFocus;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public static GameObject genericEventHandler;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public static GameObject fallThrough;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private static List<UICamera> mList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private static List<Highlighted> mHighlighted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private static GameObject mSel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private static MouseOrTouch[] mMouse;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private static GameObject mHover;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private static MouseOrTouch mController;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private static float mNextEvent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private static Dictionary<int, MouseOrTouch> mTouches;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private GameObject mTooltip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Camera mCam;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private LayerMask mLayerMask;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private float mTooltipTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private bool mIsEditor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	public static bool isDragging;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	public static GameObject hoveredObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private static Comparison<RaycastHit> _003C_003Ef__am_0024cache31;

	[Token(Token = "0x0")]
	private bool handlesEvents
	{
		[Token(Token = "0x2D3")]
		[Address(RVA = "0x46460", Offset = "0x46460", VA = "0x4A460")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Camera cachedCamera
	{
		[Token(Token = "0x2D4")]
		[Address(RVA = "0x465F0", Offset = "0x465F0", VA = "0x4A5F0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public static GameObject selectedObject
	{
		[Token(Token = "0x2D5")]
		[Address(RVA = "0x46618", Offset = "0x46618", VA = "0x4A618")]
		get
		{
			return null;
		}
		[Token(Token = "0x2D6")]
		[Address(RVA = "0x4667C", Offset = "0x4667C", VA = "0x4A67C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public static int touchCount
	{
		[Token(Token = "0x2D7")]
		[Address(RVA = "0x46D60", Offset = "0x46D60", VA = "0x4AD60")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public static Camera mainCamera
	{
		[Token(Token = "0x2D9")]
		[Address(RVA = "0x46F20", Offset = "0x46F20", VA = "0x4AF20")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public static UICamera eventHandler
	{
		[Token(Token = "0x2DA")]
		[Address(RVA = "0x464C8", Offset = "0x464C8", VA = "0x4A4C8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x2D1")]
	[Address(RVA = "0x4608C", Offset = "0x4608C", VA = "0x4A08C")]
	public UICamera()
	{
	}

	[Token(Token = "0x2D8")]
	[Address(RVA = "0x46EA4", Offset = "0x46EA4", VA = "0x4AEA4")]
	private void OnApplicationQuit()
	{
	}

	[Token(Token = "0x2DB")]
	[Address(RVA = "0x46F9C", Offset = "0x46F9C", VA = "0x4AF9C")]
	private static int CompareFunc(UICamera a, UICamera b)
	{
		return default;
	}

	[Token(Token = "0x2DC")]
	[Address(RVA = "0x47028", Offset = "0x47028", VA = "0x4B028")]
	public static bool Raycast(Vector3 inPos, ref RaycastHit hit)
	{
		return default;
	}

	[Token(Token = "0x2DD")]
	[Address(RVA = "0x47510", Offset = "0x47510", VA = "0x4B510")]
	private static bool IsVisible(ref RaycastHit hit)
	{
		return default;
	}

	[Token(Token = "0x2DE")]
	[Address(RVA = "0x46930", Offset = "0x46930", VA = "0x4A930")]
	public static UICamera FindCameraForLayer(int layer)
	{
		return null;
	}

	[Token(Token = "0x2DF")]
	[Address(RVA = "0x47678", Offset = "0x47678", VA = "0x4B678")]
	private static int GetDirection(KeyCode up, KeyCode down)
	{
		return default;
	}

	[Token(Token = "0x2E0")]
	[Address(RVA = "0x47710", Offset = "0x47710", VA = "0x4B710")]
	private static int GetDirection(KeyCode up0, KeyCode up1, KeyCode down0, KeyCode down1)
	{
		return default;
	}

	[Token(Token = "0x2E1")]
	[Address(RVA = "0x47804", Offset = "0x47804", VA = "0x4B804")]
	private static int GetDirection(string axis)
	{
		return default;
	}

	[Token(Token = "0x2E2")]
	[Address(RVA = "0x47938", Offset = "0x47938", VA = "0x4B938")]
	public static bool IsHighlighted(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x2E3")]
	[Address(RVA = "0x46B14", Offset = "0x46B14", VA = "0x4AB14")]
	private static void Highlight(GameObject go, bool highlighted)
	{
	}

	[Token(Token = "0x2E4")]
	[Address(RVA = "0x46A28", Offset = "0x46A28", VA = "0x4AA28")]
	public static void Notify(GameObject go, string funcName, object obj)
	{
	}

	[Token(Token = "0x2E5")]
	[Address(RVA = "0x47A1C", Offset = "0x47A1C", VA = "0x4BA1C")]
	public static MouseOrTouch GetTouch(int id)
	{
		return null;
	}

	[Token(Token = "0x2E6")]
	[Address(RVA = "0x47B10", Offset = "0x47B10", VA = "0x4BB10")]
	public static void RemoveTouch(int id)
	{
	}

	[Token(Token = "0x2E7")]
	[Address(RVA = "0x47B90", Offset = "0x47B90", VA = "0x4BB90")]
	private void Awake()
	{
	}

	[Token(Token = "0x2E8")]
	[Address(RVA = "0x47E34", Offset = "0x47E34", VA = "0x4BE34")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x2E9")]
	[Address(RVA = "0x47EB4", Offset = "0x47EB4", VA = "0x4BEB4")]
	private void FixedUpdate()
	{
	}

	[Token(Token = "0x2EA")]
	[Address(RVA = "0x4805C", Offset = "0x4805C", VA = "0x4C05C")]
	private void Update()
	{
	}

	[Token(Token = "0x2EB")]
	[Address(RVA = "0x48598", Offset = "0x48598", VA = "0x4C598")]
	public void ProcessMouse()
	{
	}

	[Token(Token = "0x2EC")]
	[Address(RVA = "0x48DEC", Offset = "0x48DEC", VA = "0x4CDEC")]
	public void ProcessTouches()
	{
	}

	[Token(Token = "0x2ED")]
	[Address(RVA = "0x4933C", Offset = "0x4933C", VA = "0x4D33C")]
	public void ProcessOthers()
	{
	}

	[Token(Token = "0x2EE")]
	[Address(RVA = "0x499A8", Offset = "0x499A8", VA = "0x4D9A8")]
	public void ProcessTouch(bool pressed, bool unpressed)
	{
	}

	[Token(Token = "0x2EF")]
	[Address(RVA = "0x49274", Offset = "0x49274", VA = "0x4D274")]
	public void ShowTooltip(bool val)
	{
	}

	[Token(Token = "0x2F0")]
	[Address(RVA = "0x4A3F8", Offset = "0x4A3F8", VA = "0x4E3F8")]
	private static int _003CRaycast_003Em__0(RaycastHit r1, RaycastHit r2)
	{
		return default;
	}
}
