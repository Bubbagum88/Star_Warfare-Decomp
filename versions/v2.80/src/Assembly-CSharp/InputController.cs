using System.Collections;
using UnityEngine;

public class InputController
{
	public InputInfo inputInfo;

	public InputInfo previousInputInfo;

	protected Vector3 moveDirection;

	protected TouchInfo lastMoveTouch;

	protected TouchInfo lastMoveTouch2;

	protected Hashtable sensitivityMap;

	protected float sensitivityFactor;

	protected Touch[] lastTouch;

	public Vector2 cameraRotation;

	protected Vector2 deflection;

	protected Vector2 thumbCenter;

	protected Vector2 thumbCenterToScreen;

	protected Vector2 shootThumbCenter;

	protected Vector2 shootThumbCenterToScreen;

	protected Vector2 lastShootTouch;

	protected float touchX;

	protected float touchY;

	protected float thumbRadius;

	protected int thumbTouchFingerId;

	protected int shootingTouchFingerId;

	protected int moveTouchFingerId;

	protected int moveTouchFingerId2;

	protected string phaseStr;

	protected GameWorld gameScene;

	protected Player player;

	protected Rect blockRect;

	protected bool bBlock;

	protected bool bBlockCamera;

	public bool up;

	public bool down;

	public bool fire;

	public float x;

	public float y;

	protected float initSensitivityFactor;

	private bool joyStickInit;

	public bool Block
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public bool BlockCamera
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public Vector2 CameraRotation
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public Vector2 ThumbCenterToScreen
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Vector2 LastTouchPos
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Vector2 LastShootTouch
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Vector2 ShootThumbCenterToScreen
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float ThumbRadius
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public void ResetSensitivity(InputSensitivity sensitivity)
	{
	}

	public void Init()
	{
	}

	public void Process()
	{
	}
}
