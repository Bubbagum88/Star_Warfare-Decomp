using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ReflectionFirelineScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 beginPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 endPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float dis;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected bool growing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected float grownTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float destroyTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Vector3 hitForce;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public float damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public bool criticalAttack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public WeaponType wType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public Vector3 hitpoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected Vector3 aimTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public Player localPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public bool isTouch;

	[Token(Token = "0x1E7A")]
	[Address(RVA = "0xC7058", Offset = "0xC7058", VA = "0xCB058")]
	public ReflectionFirelineScript()
	{
	}

	[Token(Token = "0x1E7B")]
	[Address(RVA = "0xC7070", Offset = "0xC7070", VA = "0xCB070")]
	public void Start()
	{
	}

	[Token(Token = "0x1E7C")]
	[Address(RVA = "0xC7184", Offset = "0xC7184", VA = "0xCB184")]
	public void Update()
	{
	}

	[Token(Token = "0x1E7D")]
	[Address(RVA = "0xC73A0", Offset = "0xC73A0", VA = "0xCB3A0")]
	private void Launch()
	{
	}

	[Token(Token = "0x1E7E")]
	[Address(RVA = "0xC7400", Offset = "0xC7400", VA = "0xCB400")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x1E7F")]
	[Address(RVA = "0xC84A8", Offset = "0xC84A8", VA = "0xCC4A8")]
	public Enemy GetNearestAimEnemy(Enemy fromEnemy)
	{
		return null;
	}

	[Token(Token = "0x1E80")]
	[Address(RVA = "0xC8A88", Offset = "0xC8A88", VA = "0xCCA88")]
	public Player GetNearestAimPlayer(Player fromPlayer)
	{
		return null;
	}

	[Token(Token = "0x1E81")]
	[Address(RVA = "0xC7ED8", Offset = "0xC7ED8", VA = "0xCBED8")]
	public void ReflectionAttack(Player fromPlayer)
	{
	}

	[Token(Token = "0x1E82")]
	[Address(RVA = "0xC79E0", Offset = "0xC79E0", VA = "0xCB9E0")]
	public void ReflectionAttackEnemy(Enemy fromEnemy)
	{
	}
}
