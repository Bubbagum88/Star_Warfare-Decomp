using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000CD")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C72AC", Offset = "0x3C72AC")]
public class ThirdPersonStandardCameraScript : MonoBehaviour
{
	[Token(Token = "0x400049A")]
	[FieldOffset(Offset = "0xC")]
	protected float angelH;

	[Token(Token = "0x400049B")]
	[FieldOffset(Offset = "0x10")]
	protected float angelV;

	[Token(Token = "0x400049C")]
	[FieldOffset(Offset = "0x14")]
	protected float lastUpdateTime;

	[Token(Token = "0x400049D")]
	[FieldOffset(Offset = "0x18")]
	protected float deltaTime;

	[Token(Token = "0x400049E")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 pivotPosition;

	[Token(Token = "0x400049F")]
	[FieldOffset(Offset = "0x28")]
	public Vector3 pivotPositionNormal;

	[Token(Token = "0x40004A0")]
	[FieldOffset(Offset = "0x34")]
	public Vector3 pivotPositionRPG;

	[Token(Token = "0x40004A1")]
	[FieldOffset(Offset = "0x40")]
	protected Vector3 pivotOffset;

	[Token(Token = "0x40004A2")]
	[FieldOffset(Offset = "0x4C")]
	public float cameraDistanceWhenIdle;

	[Token(Token = "0x40004A3")]
	[FieldOffset(Offset = "0x50")]
	public float cameraDistanceWhenRPG;

	[Token(Token = "0x40004A4")]
	[FieldOffset(Offset = "0x54")]
	public float cameraDistanceWhenAimed;

	[Token(Token = "0x40004A5")]
	[FieldOffset(Offset = "0x58")]
	public float cameraDistanceWhenKnocked;

	[Token(Token = "0x40004A6")]
	[FieldOffset(Offset = "0x5C")]
	public float cameraDistance;

	[Token(Token = "0x40004A7")]
	[FieldOffset(Offset = "0x60")]
	public float cameraSwingSpeed;

	[Token(Token = "0x40004A8")]
	[FieldOffset(Offset = "0x64")]
	public float minAngelV;

	[Token(Token = "0x40004A9")]
	[FieldOffset(Offset = "0x68")]
	public float maxAngelV;

	[Token(Token = "0x40004AA")]
	[FieldOffset(Offset = "0x6C")]
	public float fixedAngelV;

	[Token(Token = "0x40004AB")]
	[FieldOffset(Offset = "0x70")]
	public bool isAngelVFixed;

	[Token(Token = "0x40004AC")]
	[FieldOffset(Offset = "0x74")]
	public Transform target;

	[Token(Token = "0x40004AD")]
	[FieldOffset(Offset = "0x78")]
	protected CameraClipObject[] lastTransparentObjList;

	[Token(Token = "0x40004AE")]
	[FieldOffset(Offset = "0x7C")]
	protected Vector3 moveTo;

	[Token(Token = "0x40004AF")]
	[FieldOffset(Offset = "0x88")]
	protected bool behindWall;

	[Token(Token = "0x40004B0")]
	[FieldOffset(Offset = "0x89")]
	public bool lastInWall;

	[Token(Token = "0x40004B1")]
	[FieldOffset(Offset = "0x8A")]
	protected bool started;

	[Token(Token = "0x40004B2")]
	[FieldOffset(Offset = "0x8C")]
	public float CAMERA_AIM_FOV;

	[Token(Token = "0x40004B3")]
	[FieldOffset(Offset = "0x90")]
	public float CAMERA_NORMAL_FOV;

	[Token(Token = "0x40004B4")]
	[FieldOffset(Offset = "0x94")]
	public float CAMERA_RPG_FOV;

	[Token(Token = "0x40004B5")]
	[FieldOffset(Offset = "0x98")]
	public float CAMERA_KNOCKED_FOV;

	[Token(Token = "0x40004B6")]
	[FieldOffset(Offset = "0x9C")]
	public Texture reticle;

	[Token(Token = "0x40004B7")]
	[FieldOffset(Offset = "0xA0")]
	public Texture leftTopReticle;

	[Token(Token = "0x40004B8")]
	[FieldOffset(Offset = "0xA4")]
	public Texture rightTopReticle;

	[Token(Token = "0x40004B9")]
	[FieldOffset(Offset = "0xA8")]
	public Texture leftBottomReticle;

	[Token(Token = "0x40004BA")]
	[FieldOffset(Offset = "0xAC")]
	public Texture rightBottomReticle;

	[Token(Token = "0x40004BB")]
	[FieldOffset(Offset = "0xB0")]
	protected Shader transparentShader;

	[Token(Token = "0x40004BC")]
	[FieldOffset(Offset = "0xB4")]
	protected Shader solidShader;

	[Token(Token = "0x40004BD")]
	[FieldOffset(Offset = "0xB8")]
	protected Shader transparentLightmapShader;

	[Token(Token = "0x40004BE")]
	[FieldOffset(Offset = "0xBC")]
	protected float drx;

	[Token(Token = "0x40004BF")]
	[FieldOffset(Offset = "0xC0")]
	protected float dry;

	[Token(Token = "0x40004C0")]
	[FieldOffset(Offset = "0xC4")]
	protected float winTime;

	[Token(Token = "0x40004C1")]
	[FieldOffset(Offset = "0xC8")]
	protected Vector2 reticlePosition;

	[Token(Token = "0x40004C2")]
	[FieldOffset(Offset = "0xD0")]
	protected Transform cameraTransform;

	[Token(Token = "0x40004C3")]
	[FieldOffset(Offset = "0xD4")]
	protected GameObject pivot;

	[Token(Token = "0x40004C4")]
	[FieldOffset(Offset = "0xD8")]
	public AudioSource loseAudio;

	[Token(Token = "0x40004C5")]
	[FieldOffset(Offset = "0xDC")]
	protected float weaponAngleH;

	[Token(Token = "0x40004C6")]
	[FieldOffset(Offset = "0xE0")]
	protected float initMinAngleV;

	[Token(Token = "0x40004C7")]
	[FieldOffset(Offset = "0xE4")]
	protected float initMaxAngleV;

	[Token(Token = "0x170000D7")]
	public Transform CameraTransform
	{
		[Token(Token = "0x600050C")]
		[Address(RVA = "0x17DD2C", Offset = "0x17DD2C", VA = "0x17DD2C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000D8")]
	public Vector2 ReticlePosition
	{
		[Token(Token = "0x600050D")]
		[Address(RVA = "0x186A88", Offset = "0x186A88", VA = "0x186A88")]
		get
		{
			return default;
		}
		[Token(Token = "0x600050E")]
		[Address(RVA = "0x186A9C", Offset = "0x186A9C", VA = "0x186A9C")]
		set
		{
		}
	}

	[Token(Token = "0x170000D9")]
	public float AngelV
	{
		[Token(Token = "0x600050F")]
		[Address(RVA = "0x186AA8", Offset = "0x186AA8", VA = "0x186AA8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000DA")]
	public float AngelH
	{
		[Token(Token = "0x6000510")]
		[Address(RVA = "0x186AB0", Offset = "0x186AB0", VA = "0x186AB0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000511")]
		[Address(RVA = "0x186AB8", Offset = "0x186AB8", VA = "0x186AB8")]
		set
		{
		}
	}

	[Token(Token = "0x170000DB")]
	public float WeaponAngleH
	{
		[Token(Token = "0x6000512")]
		[Address(RVA = "0x186AC0", Offset = "0x186AC0", VA = "0x186AC0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x600050B")]
	[Address(RVA = "0x1869B4", Offset = "0x1869B4", VA = "0x1869B4")]
	public ThirdPersonStandardCameraScript()
	{
	}

	[Token(Token = "0x6000513")]
	[Address(RVA = "0x186AC8", Offset = "0x186AC8", VA = "0x186AC8", Slot = "4")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x6000514")]
	[Address(RVA = "0x18703C", Offset = "0x18703C", VA = "0x18703C", Slot = "5")]
	public virtual void ResetAngleV()
	{
	}

	[Token(Token = "0x6000515")]
	[Address(RVA = "0x187050", Offset = "0x187050", VA = "0x187050", Slot = "6")]
	public virtual void CreateScreenBlood(float damage)
	{
	}

	[Token(Token = "0x6000516")]
	[Address(RVA = "0x187054", Offset = "0x187054", VA = "0x187054", Slot = "7")]
	public virtual void ZoomIn(float deltaTime)
	{
	}

	[Token(Token = "0x6000517")]
	[Address(RVA = "0x1872DC", Offset = "0x1872DC", VA = "0x1872DC")]
	public void SetPivotOffset(Vector3 offset)
	{
	}

	[Token(Token = "0x6000518")]
	[Address(RVA = "0x1872E8", Offset = "0x1872E8", VA = "0x1872E8", Slot = "8")]
	public virtual void ZoomToRPG(float deltaTime)
	{
	}

	[Token(Token = "0x6000519")]
	[Address(RVA = "0x187568", Offset = "0x187568", VA = "0x187568", Slot = "9")]
	public virtual void ZoomToSniper(float deltaTime)
	{
	}

	[Token(Token = "0x600051A")]
	[Address(RVA = "0x18782C", Offset = "0x18782C", VA = "0x18782C", Slot = "10")]
	public virtual void ZoomOut(float deltaTime)
	{
	}

	[Token(Token = "0x600051B")]
	[Address(RVA = "0x187AB4", Offset = "0x187AB4", VA = "0x187AB4", Slot = "11")]
	public virtual void ZoomToKnockedView(float deltaTime)
	{
	}

	[Token(Token = "0x600051C")]
	[Address(RVA = "0x187C58", Offset = "0x187C58", VA = "0x187C58")]
	private void Awake()
	{
	}

	[Token(Token = "0x600051D")]
	[Address(RVA = "0x187C94", Offset = "0x187C94", VA = "0x187C94")]
	private void Start()
	{
	}

	[Token(Token = "0x600051E")]
	[Address(RVA = "0x187D7C", Offset = "0x187D7C", VA = "0x187D7C")]
	private void Update()
	{
	}

	[Token(Token = "0x600051F")]
	[Address(RVA = "0x187FC4", Offset = "0x187FC4", VA = "0x187FC4")]
	private void LateUpdate()
	{
	}
}
