using UnityEngine;

[AddComponentMenu("Camera/ThirdPersonCamera")]
public class ThirdPersonCameraScript : MonoBehaviour
{
	protected float angelH;

	protected float angelV;

	protected float lastUpdateTime;

	protected float deltaTime;

	public Vector3 cameraDistanceFromPlayerWhenIdle;

	public Vector3 cameraDistanceFromPlayerWhenAimed;

	public float cameraSwingSpeed;

	public float minAngelV;

	public float maxAngelV;

	public float fixedAngelV;

	public bool isAngelVFixed;

	public Transform target;

	protected GameObject[] lastTransparentObjList;

	protected Vector3 moveTo;

	protected bool behindWall;

	public Vector3 cameraDistanceFromPlayer;

	public bool lastInWall;

	protected bool started;

	public float CAMERA_AIM_FOV;

	public float CAMERA_NORMAL_FOV;

	public Texture reticle;

	public Texture leftTopReticle;

	public Texture rightTopReticle;

	public Texture leftBottomReticle;

	public Texture rightBottomReticle;

	protected Shader transparentShader;

	protected Shader solidShader;

	protected float drx;

	protected float dry;

	protected float winTime;

	protected Vector2 reticlePosition;

	protected Transform cameraTransform;

	public AudioSource loseAudio;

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

	public virtual void Init()
	{
	}

	public virtual void CreateScreenBlood(float damage)
	{
	}

	public virtual void ZoomIn(float deltaTime)
	{
	}

	public virtual void ZoomOut(float deltaTime)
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
