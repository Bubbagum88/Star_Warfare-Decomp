using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000F5")]
public class InputController
{
	[Token(Token = "0x40005DE")]
	[FieldOffset(Offset = "0x8")]
	public InputInfo inputInfo;

	[Token(Token = "0x40005DF")]
	[FieldOffset(Offset = "0xC")]
	public InputInfo previousInputInfo;

	[Token(Token = "0x40005E0")]
	[FieldOffset(Offset = "0x10")]
	protected Vector3 moveDirection;

	[Token(Token = "0x40005E1")]
	[FieldOffset(Offset = "0x1C")]
	protected TouchInfo lastMoveTouch;

	[Token(Token = "0x40005E2")]
	[FieldOffset(Offset = "0x20")]
	protected TouchInfo lastMoveTouch2;

	[Token(Token = "0x40005E3")]
	[FieldOffset(Offset = "0x24")]
	protected Hashtable sensitivityMap;

	[Token(Token = "0x40005E4")]
	[FieldOffset(Offset = "0x28")]
	protected float sensitivityFactor;

	[Token(Token = "0x40005E5")]
	[FieldOffset(Offset = "0x2C")]
	protected Touch[] lastTouch;

	[Token(Token = "0x40005E6")]
	[FieldOffset(Offset = "0x30")]
	public Vector2 cameraRotation;

	[Token(Token = "0x40005E7")]
	[FieldOffset(Offset = "0x38")]
	protected Vector2 deflection;

	[Token(Token = "0x40005E8")]
	[FieldOffset(Offset = "0x40")]
	protected Vector2 thumbCenter;

	[Token(Token = "0x40005E9")]
	[FieldOffset(Offset = "0x48")]
	protected Vector2 thumbCenterToScreen;

	[Token(Token = "0x40005EA")]
	[FieldOffset(Offset = "0x50")]
	protected Vector2 shootThumbCenter;

	[Token(Token = "0x40005EB")]
	[FieldOffset(Offset = "0x58")]
	protected Vector2 shootThumbCenterToScreen;

	[Token(Token = "0x40005EC")]
	[FieldOffset(Offset = "0x60")]
	protected Vector2 lastShootTouch;

	[Token(Token = "0x40005ED")]
	[FieldOffset(Offset = "0x68")]
	protected float touchX;

	[Token(Token = "0x40005EE")]
	[FieldOffset(Offset = "0x6C")]
	protected float touchY;

	[Token(Token = "0x40005EF")]
	[FieldOffset(Offset = "0x70")]
	protected float thumbRadius;

	[Token(Token = "0x40005F0")]
	[FieldOffset(Offset = "0x74")]
	protected int thumbTouchFingerId;

	[Token(Token = "0x40005F1")]
	[FieldOffset(Offset = "0x78")]
	protected int shootingTouchFingerId;

	[Token(Token = "0x40005F2")]
	[FieldOffset(Offset = "0x7C")]
	protected int moveTouchFingerId;

	[Token(Token = "0x40005F3")]
	[FieldOffset(Offset = "0x80")]
	protected int moveTouchFingerId2;

	[Token(Token = "0x40005F4")]
	[FieldOffset(Offset = "0x84")]
	protected string phaseStr;

	[Token(Token = "0x40005F5")]
	[FieldOffset(Offset = "0x88")]
	protected GameWorld gameScene;

	[Token(Token = "0x40005F6")]
	[FieldOffset(Offset = "0x8C")]
	protected Player player;

	[Token(Token = "0x40005F7")]
	[FieldOffset(Offset = "0x90")]
	protected Rect blockRect;

	[Token(Token = "0x40005F8")]
	[FieldOffset(Offset = "0xA0")]
	protected bool bBlock;

	[Token(Token = "0x40005F9")]
	[FieldOffset(Offset = "0xA1")]
	protected bool bBlockCamera;

	[Token(Token = "0x40005FA")]
	[FieldOffset(Offset = "0xA2")]
	public bool up;

	[Token(Token = "0x40005FB")]
	[FieldOffset(Offset = "0xA3")]
	public bool down;

	[Token(Token = "0x40005FC")]
	[FieldOffset(Offset = "0xA4")]
	public bool fire;

	[Token(Token = "0x40005FD")]
	[FieldOffset(Offset = "0xA8")]
	public float x;

	[Token(Token = "0x40005FE")]
	[FieldOffset(Offset = "0xAC")]
	public float y;

	[Token(Token = "0x40005FF")]
	[FieldOffset(Offset = "0xB0")]
	protected float initSensitivityFactor;

	[Token(Token = "0x4000600")]
	[FieldOffset(Offset = "0xB4")]
	private bool joyStickInit;

	[Token(Token = "0x17000101")]
	public bool Block
	{
		[Token(Token = "0x6000691")]
		[Address(RVA = "0x1F0D00", Offset = "0x1F0D00", VA = "0x1F0D00")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000692")]
		[Address(RVA = "0x1F0D08", Offset = "0x1F0D08", VA = "0x1F0D08")]
		set
		{
		}
	}

	[Token(Token = "0x17000102")]
	public bool BlockCamera
	{
		[Token(Token = "0x6000693")]
		[Address(RVA = "0x1F0D10", Offset = "0x1F0D10", VA = "0x1F0D10")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000694")]
		[Address(RVA = "0x1F0D18", Offset = "0x1F0D18", VA = "0x1F0D18")]
		set
		{
		}
	}

	[Token(Token = "0x17000103")]
	public Vector2 CameraRotation
	{
		[Token(Token = "0x6000695")]
		[Address(RVA = "0x1F0D20", Offset = "0x1F0D20", VA = "0x1F0D20")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000696")]
		[Address(RVA = "0x1F0D34", Offset = "0x1F0D34", VA = "0x1F0D34")]
		set
		{
		}
	}

	[Token(Token = "0x17000104")]
	public Vector2 ThumbCenterToScreen
	{
		[Token(Token = "0x6000697")]
		[Address(RVA = "0x1F0D40", Offset = "0x1F0D40", VA = "0x1F0D40")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000105")]
	public Vector2 LastTouchPos
	{
		[Token(Token = "0x6000698")]
		[Address(RVA = "0x1F0D54", Offset = "0x1F0D54", VA = "0x1F0D54")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000106")]
	public Vector2 LastShootTouch
	{
		[Token(Token = "0x6000699")]
		[Address(RVA = "0x1F0DA0", Offset = "0x1F0DA0", VA = "0x1F0DA0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000107")]
	public Vector2 ShootThumbCenterToScreen
	{
		[Token(Token = "0x600069A")]
		[Address(RVA = "0x1F0DB4", Offset = "0x1F0DB4", VA = "0x1F0DB4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000108")]
	public float ThumbRadius
	{
		[Token(Token = "0x600069B")]
		[Address(RVA = "0x1F0DC8", Offset = "0x1F0DC8", VA = "0x1F0DC8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000690")]
	[Address(RVA = "0x1F0A4C", Offset = "0x1F0A4C", VA = "0x1F0A4C")]
	public InputController()
	{
	}

	[Token(Token = "0x600069C")]
	[Address(RVA = "0x1F0DD0", Offset = "0x1F0DD0", VA = "0x1F0DD0")]
	public void ResetSensitivity(InputSensitivity sensitivity)
	{
	}

	[Token(Token = "0x600069D")]
	[Address(RVA = "0x1F0EEC", Offset = "0x1F0EEC", VA = "0x1F0EEC")]
	public void Init()
	{
	}

	[Token(Token = "0x600069E")]
	[Address(RVA = "0x1F1304", Offset = "0x1F1304", VA = "0x1F1304")]
	public void Process()
	{
	}
}
