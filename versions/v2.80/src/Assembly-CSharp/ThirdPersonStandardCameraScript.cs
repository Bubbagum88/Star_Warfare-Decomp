using UnityEngine;

[AddComponentMenu("Camera/ThirdPersonStandardCamera")]
public class ThirdPersonStandardCameraScript : MonoBehaviour
{
	protected float angelH;

	protected float angelV;

	protected float lastUpdateTime;

	protected float deltaTime;

	public Vector3 pivotPosition;

	public Vector3 pivotPositionNormal;

	public Vector3 pivotPositionRPG;

	protected Vector3 pivotOffset;

	public float cameraDistanceWhenIdle;

	public float cameraDistanceWhenRPG;

	public float cameraDistanceWhenAimed;

	public float cameraDistanceWhenKnocked;

	public float cameraDistance;

	public float cameraSwingSpeed;

	public float minAngelV;

	public float maxAngelV;

	public float fixedAngelV;

	public bool isAngelVFixed;

	public Transform target;

	protected CameraClipObject[] lastTransparentObjList;

	protected Vector3 moveTo;

	protected bool behindWall;

	public bool lastInWall;

	protected bool started;

	public float CAMERA_AIM_FOV;

	public float CAMERA_NORMAL_FOV;

	public float CAMERA_RPG_FOV;

	public float CAMERA_KNOCKED_FOV;

	public Texture reticle;

	public Texture leftTopReticle;

	public Texture rightTopReticle;

	public Texture leftBottomReticle;

	public Texture rightBottomReticle;

	protected Shader transparentShader;

	protected Shader solidShader;

	protected Shader transparentLightmapShader;

	protected float drx;

	protected float dry;

	protected float winTime;

	protected Vector2 reticlePosition;

	protected Transform cameraTransform;

	protected GameObject pivot;

	public AudioSource loseAudio;

	protected float weaponAngleH;

	protected float initMinAngleV;

	protected float initMaxAngleV;

	public Transform CameraTransform
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Vector2 ReticlePosition
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float AngelV
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float AngelH
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float WeaponAngleH
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public virtual void Init()
	{
	}

	public virtual void ResetAngleV()
	{
	}

	public virtual void CreateScreenBlood(float damage)
	{
	}

	public virtual void ZoomIn(float deltaTime)
	{
	}

	public void SetPivotOffset(Vector3 offset)
	{
	}

	public virtual void ZoomToRPG(float deltaTime)
	{
	}

	public virtual void ZoomToSniper(float deltaTime)
	{
	}

	public virtual void ZoomOut(float deltaTime)
	{
	}

	public virtual void ZoomToKnockedView(float deltaTime)
	{
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	private void LateUpdate()
	{
	}
}
