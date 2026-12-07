using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ThirdPersonCameraScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected float angelH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected float angelV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected float lastUpdateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 cameraDistanceFromPlayerWhenIdle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 cameraDistanceFromPlayerWhenAimed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public float cameraSwingSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public float minAngelV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public float maxAngelV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public float fixedAngelV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public bool isAngelVFixed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public Transform target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected GameObject[] lastTransparentObjList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected Vector3 moveTo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected bool behindWall;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public Vector3 cameraDistanceFromPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public bool lastInWall;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x71")]
	protected bool started;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public float CAMERA_AIM_FOV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	public float CAMERA_NORMAL_FOV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	public Texture reticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	public Texture leftTopReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	public Texture rightTopReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	public Texture leftBottomReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	public Texture rightBottomReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected Shader transparentShader;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected Shader solidShader;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected float drx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	protected float dry;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected float winTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	protected Vector2 reticlePosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	protected Transform cameraTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	public AudioSource loseAudio;

	[Token(Token = "0x0")]
	public Transform CameraTransform
	{
		[Token(Token = "0x464")]
		[Address(RVA = "0x64BE0", Offset = "0x64BE0", VA = "0x68BE0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Vector2 ReticlePosition
	{
		[Token(Token = "0x465")]
		[Address(RVA = "0x64BE8", Offset = "0x64BE8", VA = "0x68BE8")]
		get
		{
			return default;
		}
		[Token(Token = "0x466")]
		[Address(RVA = "0x64BF4", Offset = "0x64BF4", VA = "0x68BF4")]
		set
		{
		}
	}

	[Token(Token = "0x463")]
	[Address(RVA = "0x64B68", Offset = "0x64B68", VA = "0x68B68")]
	public ThirdPersonCameraScript()
	{
	}

	[Token(Token = "0x467")]
	[Address(RVA = "0x64C00", Offset = "0x64C00", VA = "0x68C00", Slot = "4")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x468")]
	[Address(RVA = "0x64E98", Offset = "0x64E98", VA = "0x68E98", Slot = "5")]
	public virtual void CreateScreenBlood(float damage)
	{
	}

	[Token(Token = "0x469")]
	[Address(RVA = "0x64E9C", Offset = "0x64E9C", VA = "0x68E9C", Slot = "6")]
	public virtual void ZoomIn(float deltaTime)
	{
	}

	[Token(Token = "0x46A")]
	[Address(RVA = "0x64EA0", Offset = "0x64EA0", VA = "0x68EA0", Slot = "7")]
	public virtual void ZoomOut(float deltaTime)
	{
	}

	[Token(Token = "0x46B")]
	[Address(RVA = "0x64EA4", Offset = "0x64EA4", VA = "0x68EA4")]
	private void Awake()
	{
	}

	[Token(Token = "0x46C")]
	[Address(RVA = "0x64EC4", Offset = "0x64EC4", VA = "0x68EC4")]
	private void Start()
	{
	}

	[Token(Token = "0x46D")]
	[Address(RVA = "0x64F40", Offset = "0x64F40", VA = "0x68F40")]
	private void Update()
	{
	}

	[Token(Token = "0x46E")]
	[Address(RVA = "0x64F50", Offset = "0x64F50", VA = "0x68F50")]
	private void LateUpdate()
	{
	}
}
