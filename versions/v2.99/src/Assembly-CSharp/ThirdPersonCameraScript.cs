using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000CB")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C7278", Offset = "0x3C7278")]
public class ThirdPersonCameraScript : MonoBehaviour
{
	[Token(Token = "0x4000477")]
	[FieldOffset(Offset = "0xC")]
	protected float angelH;

	[Token(Token = "0x4000478")]
	[FieldOffset(Offset = "0x10")]
	protected float angelV;

	[Token(Token = "0x4000479")]
	[FieldOffset(Offset = "0x14")]
	protected float lastUpdateTime;

	[Token(Token = "0x400047A")]
	[FieldOffset(Offset = "0x18")]
	protected float deltaTime;

	[Token(Token = "0x400047B")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 cameraDistanceFromPlayerWhenIdle;

	[Token(Token = "0x400047C")]
	[FieldOffset(Offset = "0x28")]
	public Vector3 cameraDistanceFromPlayerWhenAimed;

	[Token(Token = "0x400047D")]
	[FieldOffset(Offset = "0x34")]
	public float cameraSwingSpeed;

	[Token(Token = "0x400047E")]
	[FieldOffset(Offset = "0x38")]
	public float minAngelV;

	[Token(Token = "0x400047F")]
	[FieldOffset(Offset = "0x3C")]
	public float maxAngelV;

	[Token(Token = "0x4000480")]
	[FieldOffset(Offset = "0x40")]
	public float fixedAngelV;

	[Token(Token = "0x4000481")]
	[FieldOffset(Offset = "0x44")]
	public bool isAngelVFixed;

	[Token(Token = "0x4000482")]
	[FieldOffset(Offset = "0x48")]
	public Transform target;

	[Token(Token = "0x4000483")]
	[FieldOffset(Offset = "0x4C")]
	protected GameObject[] lastTransparentObjList;

	[Token(Token = "0x4000484")]
	[FieldOffset(Offset = "0x50")]
	protected Vector3 moveTo;

	[Token(Token = "0x4000485")]
	[FieldOffset(Offset = "0x5C")]
	protected bool behindWall;

	[Token(Token = "0x4000486")]
	[FieldOffset(Offset = "0x60")]
	public Vector3 cameraDistanceFromPlayer;

	[Token(Token = "0x4000487")]
	[FieldOffset(Offset = "0x6C")]
	public bool lastInWall;

	[Token(Token = "0x4000488")]
	[FieldOffset(Offset = "0x6D")]
	protected bool started;

	[Token(Token = "0x4000489")]
	[FieldOffset(Offset = "0x70")]
	public float CAMERA_AIM_FOV;

	[Token(Token = "0x400048A")]
	[FieldOffset(Offset = "0x74")]
	public float CAMERA_NORMAL_FOV;

	[Token(Token = "0x400048B")]
	[FieldOffset(Offset = "0x78")]
	public Texture reticle;

	[Token(Token = "0x400048C")]
	[FieldOffset(Offset = "0x7C")]
	public Texture leftTopReticle;

	[Token(Token = "0x400048D")]
	[FieldOffset(Offset = "0x80")]
	public Texture rightTopReticle;

	[Token(Token = "0x400048E")]
	[FieldOffset(Offset = "0x84")]
	public Texture leftBottomReticle;

	[Token(Token = "0x400048F")]
	[FieldOffset(Offset = "0x88")]
	public Texture rightBottomReticle;

	[Token(Token = "0x4000490")]
	[FieldOffset(Offset = "0x8C")]
	protected Shader transparentShader;

	[Token(Token = "0x4000491")]
	[FieldOffset(Offset = "0x90")]
	protected Shader solidShader;

	[Token(Token = "0x4000492")]
	[FieldOffset(Offset = "0x94")]
	protected float drx;

	[Token(Token = "0x4000493")]
	[FieldOffset(Offset = "0x98")]
	protected float dry;

	[Token(Token = "0x4000494")]
	[FieldOffset(Offset = "0x9C")]
	protected float winTime;

	[Token(Token = "0x4000495")]
	[FieldOffset(Offset = "0xA0")]
	protected Vector2 reticlePosition;

	[Token(Token = "0x4000496")]
	[FieldOffset(Offset = "0xA8")]
	protected Transform cameraTransform;

	[Token(Token = "0x4000497")]
	[FieldOffset(Offset = "0xAC")]
	public AudioSource loseAudio;

	[Token(Token = "0x170000D5")]
	public Transform CameraTransform
	{
		[Token(Token = "0x60004FF")]
		[Address(RVA = "0x185FAC", Offset = "0x185FAC", VA = "0x185FAC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000D6")]
	public Vector2 ReticlePosition
	{
		[Token(Token = "0x6000500")]
		[Address(RVA = "0x185FB4", Offset = "0x185FB4", VA = "0x185FB4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000501")]
		[Address(RVA = "0x185FC8", Offset = "0x185FC8", VA = "0x185FC8")]
		set
		{
		}
	}

	[Token(Token = "0x60004FE")]
	[Address(RVA = "0x185F08", Offset = "0x185F08", VA = "0x185F08")]
	public ThirdPersonCameraScript()
	{
	}

	[Token(Token = "0x6000502")]
	[Address(RVA = "0x185FD4", Offset = "0x185FD4", VA = "0x185FD4", Slot = "4")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x6000503")]
	[Address(RVA = "0x18643C", Offset = "0x18643C", VA = "0x18643C", Slot = "5")]
	public virtual void CreateScreenBlood(float damage)
	{
	}

	[Token(Token = "0x6000504")]
	[Address(RVA = "0x186440", Offset = "0x186440", VA = "0x186440", Slot = "6")]
	public virtual void ZoomIn(float deltaTime)
	{
	}

	[Token(Token = "0x6000505")]
	[Address(RVA = "0x186444", Offset = "0x186444", VA = "0x186444", Slot = "7")]
	public virtual void ZoomOut(float deltaTime)
	{
	}

	[Token(Token = "0x6000506")]
	[Address(RVA = "0x186448", Offset = "0x186448", VA = "0x186448")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000507")]
	[Address(RVA = "0x186484", Offset = "0x186484", VA = "0x186484")]
	private void Start()
	{
	}

	[Token(Token = "0x6000508")]
	[Address(RVA = "0x186510", Offset = "0x186510", VA = "0x186510")]
	private void Update()
	{
	}

	[Token(Token = "0x6000509")]
	[Address(RVA = "0x186524", Offset = "0x186524", VA = "0x186524")]
	private void LateUpdate()
	{
	}
}
