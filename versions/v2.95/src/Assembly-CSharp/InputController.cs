using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class InputController
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public InputInfo inputInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public InputInfo previousInputInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Vector3 moveDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected TouchInfo lastMoveTouch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected TouchInfo lastMoveTouch2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Hashtable sensitivityMap;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected float sensitivityFactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected Touch[] lastTouch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public Vector2 cameraRotation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Vector2 deflection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Vector2 thumbCenter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected Vector2 thumbCenterToScreen;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected Vector2 shootThumbCenter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected Vector2 shootThumbCenterToScreen;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected Vector2 lastShootTouch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected float touchX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected float touchY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected float thumbRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected int thumbTouchFingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected int shootingTouchFingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected int moveTouchFingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected int moveTouchFingerId2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected string phaseStr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected GameWorld gameScene;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected Player player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected Rect blockRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected bool bBlock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA1")]
	protected bool bBlockCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA2")]
	public bool up;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA3")]
	public bool down;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	public bool fire;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	public float x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	public float y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	protected float initSensitivityFactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private bool joyStickInit;

	[Token(Token = "0x0")]
	public bool Block
	{
		[Token(Token = "0x5F6")]
		[Address(RVA = "0xE1318", Offset = "0xE1318", VA = "0xE5318")]
		get
		{
			return default;
		}
		[Token(Token = "0x5F7")]
		[Address(RVA = "0xE1320", Offset = "0xE1320", VA = "0xE5320")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool BlockCamera
	{
		[Token(Token = "0x5F8")]
		[Address(RVA = "0xE1328", Offset = "0xE1328", VA = "0xE5328")]
		get
		{
			return default;
		}
		[Token(Token = "0x5F9")]
		[Address(RVA = "0xE1330", Offset = "0xE1330", VA = "0xE5330")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 CameraRotation
	{
		[Token(Token = "0x5FA")]
		[Address(RVA = "0xE1338", Offset = "0xE1338", VA = "0xE5338")]
		get
		{
			return default;
		}
		[Token(Token = "0x5FB")]
		[Address(RVA = "0xE1344", Offset = "0xE1344", VA = "0xE5344")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 ThumbCenterToScreen
	{
		[Token(Token = "0x5FC")]
		[Address(RVA = "0xE1350", Offset = "0xE1350", VA = "0xE5350")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Vector2 LastTouchPos
	{
		[Token(Token = "0x5FD")]
		[Address(RVA = "0xE135C", Offset = "0xE135C", VA = "0xE535C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Vector2 LastShootTouch
	{
		[Token(Token = "0x5FE")]
		[Address(RVA = "0xE139C", Offset = "0xE139C", VA = "0xE539C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Vector2 ShootThumbCenterToScreen
	{
		[Token(Token = "0x5FF")]
		[Address(RVA = "0xE13A8", Offset = "0xE13A8", VA = "0xE53A8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float ThumbRadius
	{
		[Token(Token = "0x600")]
		[Address(RVA = "0xE13B4", Offset = "0xE13B4", VA = "0xE53B4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x5F5")]
	[Address(RVA = "0xE112C", Offset = "0xE112C", VA = "0xE512C")]
	public InputController()
	{
	}

	[Token(Token = "0x601")]
	[Address(RVA = "0xE13B8", Offset = "0xE13B8", VA = "0xE53B8")]
	public void ResetSensitivity(InputSensitivity sensitivity)
	{
	}

	[Token(Token = "0x602")]
	[Address(RVA = "0xE15A8", Offset = "0xE15A8", VA = "0xE55A8")]
	public void Init()
	{
	}

	[Token(Token = "0x603")]
	[Address(RVA = "0xE18BC", Offset = "0xE18BC", VA = "0xE58BC")]
	public void Process()
	{
	}
}
