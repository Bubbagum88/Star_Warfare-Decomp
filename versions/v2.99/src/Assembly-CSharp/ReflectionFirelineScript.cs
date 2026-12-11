using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000475")]
public class ReflectionFirelineScript : MonoBehaviour
{
	[Token(Token = "0x4001E50")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 beginPos;

	[Token(Token = "0x4001E51")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 endPos;

	[Token(Token = "0x4001E52")]
	[FieldOffset(Offset = "0x24")]
	private float dis;

	[Token(Token = "0x4001E53")]
	[FieldOffset(Offset = "0x28")]
	protected bool growing;

	[Token(Token = "0x4001E54")]
	[FieldOffset(Offset = "0x2C")]
	protected float grownTime;

	[Token(Token = "0x4001E55")]
	[FieldOffset(Offset = "0x30")]
	public float destroyTime;

	[Token(Token = "0x4001E56")]
	[FieldOffset(Offset = "0x34")]
	public Vector3 hitForce;

	[Token(Token = "0x4001E57")]
	[FieldOffset(Offset = "0x40")]
	public float damage;

	[Token(Token = "0x4001E58")]
	[FieldOffset(Offset = "0x44")]
	public bool criticalAttack;

	[Token(Token = "0x4001E59")]
	[FieldOffset(Offset = "0x48")]
	public WeaponType wType;

	[Token(Token = "0x4001E5A")]
	[FieldOffset(Offset = "0x4C")]
	public Vector3 hitpoint;

	[Token(Token = "0x4001E5B")]
	[FieldOffset(Offset = "0x58")]
	public bool isLocal;

	[Token(Token = "0x4001E5C")]
	[FieldOffset(Offset = "0x5C")]
	protected Vector3 aimTarget;

	[Token(Token = "0x4001E5D")]
	[FieldOffset(Offset = "0x68")]
	public Player localPlayer;

	[Token(Token = "0x4001E5E")]
	[FieldOffset(Offset = "0x6C")]
	public bool isTouch;

	[Token(Token = "0x6001E67")]
	[Address(RVA = "0x38D524", Offset = "0x38D524", VA = "0x38D524")]
	public ReflectionFirelineScript()
	{
	}

	[Token(Token = "0x6001E68")]
	[Address(RVA = "0x38D540", Offset = "0x38D540", VA = "0x38D540")]
	public void Start()
	{
	}

	[Token(Token = "0x6001E69")]
	[Address(RVA = "0x38D7B8", Offset = "0x38D7B8", VA = "0x38D7B8")]
	public void Update()
	{
	}

	[Token(Token = "0x6001E6A")]
	[Address(RVA = "0x38DB2C", Offset = "0x38DB2C", VA = "0x38DB2C")]
	private void Launch()
	{
	}

	[Token(Token = "0x6001E6B")]
	[Address(RVA = "0x38DC0C", Offset = "0x38DC0C", VA = "0x38DC0C")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6001E6C")]
	[Address(RVA = "0x38F5B8", Offset = "0x38F5B8", VA = "0x38F5B8")]
	public Enemy GetNearestAimEnemy(Enemy fromEnemy)
	{
		return null;
	}

	[Token(Token = "0x6001E6D")]
	[Address(RVA = "0x38FF60", Offset = "0x38FF60", VA = "0x38FF60")]
	public Player GetNearestAimPlayer(Player fromPlayer)
	{
		return null;
	}

	[Token(Token = "0x6001E6E")]
	[Address(RVA = "0x38ED08", Offset = "0x38ED08", VA = "0x38ED08")]
	public void ReflectionAttack(Player fromPlayer)
	{
	}

	[Token(Token = "0x6001E6F")]
	[Address(RVA = "0x38E598", Offset = "0x38E598", VA = "0x38E598")]
	public void ReflectionAttackEnemy(Enemy fromEnemy)
	{
	}
}
