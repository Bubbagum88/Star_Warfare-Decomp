using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ThirdPersonStandardCameraScript : MonoBehaviour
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
	public Vector3 pivotPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 pivotPositionNormal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Vector3 pivotPositionRPG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected Vector3 pivotOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public float cameraDistanceWhenIdle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public float cameraDistanceWhenRPG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public float cameraDistanceWhenAimed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public float cameraDistanceWhenKnocked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	public float cameraDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public float cameraSwingSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public float minAngelV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public float maxAngelV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public float fixedAngelV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public bool isAngelVFixed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	public Transform target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected CameraClipObject[] lastTransparentObjList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected Vector3 moveTo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected bool behindWall;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8D")]
	public bool lastInWall;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8E")]
	protected bool started;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	public float CAMERA_AIM_FOV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	public float CAMERA_NORMAL_FOV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	public float CAMERA_RPG_FOV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	public float CAMERA_KNOCKED_FOV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	public Texture reticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	public Texture leftTopReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	public Texture rightTopReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	public Texture leftBottomReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	public Texture rightBottomReticle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	protected Shader transparentShader;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected Shader solidShader;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected Shader transparentLightmapShader;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected float drx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected float dry;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	protected float winTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	protected Vector2 reticlePosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	protected Transform cameraTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	protected GameObject pivot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xDC")]
	public AudioSource loseAudio;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE0")]
	protected float weaponAngleH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE4")]
	protected float initMinAngleV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE8")]
	protected float initMaxAngleV;

	[Token(Token = "0x0")]
	public Transform CameraTransform
	{
		[Token(Token = "0x471")]
		[Address(RVA = "0x652F4", Offset = "0x652F4", VA = "0x692F4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Vector2 ReticlePosition
	{
		[Token(Token = "0x472")]
		[Address(RVA = "0x652FC", Offset = "0x652FC", VA = "0x692FC")]
		get
		{
			return default;
		}
		[Token(Token = "0x473")]
		[Address(RVA = "0x65308", Offset = "0x65308", VA = "0x69308")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float AngelV
	{
		[Token(Token = "0x474")]
		[Address(RVA = "0x65314", Offset = "0x65314", VA = "0x69314")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float AngelH
	{
		[Token(Token = "0x475")]
		[Address(RVA = "0x65318", Offset = "0x65318", VA = "0x69318")]
		get
		{
			return default;
		}
		[Token(Token = "0x476")]
		[Address(RVA = "0x6531C", Offset = "0x6531C", VA = "0x6931C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float WeaponAngleH
	{
		[Token(Token = "0x477")]
		[Address(RVA = "0x65320", Offset = "0x65320", VA = "0x69320")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x470")]
	[Address(RVA = "0x65258", Offset = "0x65258", VA = "0x69258")]
	public ThirdPersonStandardCameraScript()
	{
	}

	[Token(Token = "0x478")]
	[Address(RVA = "0x65328", Offset = "0x65328", VA = "0x69328", Slot = "4")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x479")]
	[Address(RVA = "0x65654", Offset = "0x65654", VA = "0x69654", Slot = "5")]
	public virtual void ResetAngleV()
	{
	}

	[Token(Token = "0x47A")]
	[Address(RVA = "0x65664", Offset = "0x65664", VA = "0x69664", Slot = "6")]
	public virtual void CreateScreenBlood(float damage)
	{
	}

	[Token(Token = "0x47B")]
	[Address(RVA = "0x65668", Offset = "0x65668", VA = "0x69668", Slot = "7")]
	public virtual void ZoomIn(float deltaTime)
	{
	}

	[Token(Token = "0x47C")]
	[Address(RVA = "0x657CC", Offset = "0x657CC", VA = "0x697CC")]
	public void SetPivotOffset(Vector3 offset)
	{
	}

	[Token(Token = "0x47D")]
	[Address(RVA = "0x657D8", Offset = "0x657D8", VA = "0x697D8", Slot = "8")]
	public virtual void ZoomToRPG(float deltaTime)
	{
	}

	[Token(Token = "0x47E")]
	[Address(RVA = "0x6593C", Offset = "0x6593C", VA = "0x6993C", Slot = "9")]
	public virtual void ZoomToSniper(float deltaTime)
	{
	}

	[Token(Token = "0x47F")]
	[Address(RVA = "0x65AF4", Offset = "0x65AF4", VA = "0x69AF4", Slot = "10")]
	public virtual void ZoomOut(float deltaTime)
	{
	}

	[Token(Token = "0x480")]
	[Address(RVA = "0x65C58", Offset = "0x65C58", VA = "0x69C58", Slot = "11")]
	public virtual void ZoomToKnockedView(float deltaTime)
	{
	}

	[Token(Token = "0x481")]
	[Address(RVA = "0x65D4C", Offset = "0x65D4C", VA = "0x69D4C")]
	private void Awake()
	{
	}

	[Token(Token = "0x482")]
	[Address(RVA = "0x65D6C", Offset = "0x65D6C", VA = "0x69D6C")]
	private void Start()
	{
	}

	[Token(Token = "0x483")]
	[Address(RVA = "0x65E38", Offset = "0x65E38", VA = "0x69E38")]
	private void Update()
	{
	}

	[Token(Token = "0x484")]
	[Address(RVA = "0x65F14", Offset = "0x65F14", VA = "0x69F14")]
	private void LateUpdate()
	{
	}
}
