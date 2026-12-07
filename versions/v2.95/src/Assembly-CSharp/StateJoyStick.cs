using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateJoyStick : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Transform moveJoyStickCenter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private Transform shootJoyStickCenter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Transform moveJoyStick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private Transform shootJoyStick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float radius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Vector3 offset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private bool init;

	[Token(Token = "0x1788")]
	[Address(RVA = "0x22F8E4", Offset = "0x22F8E4", VA = "0x2338E4")]
	public StateJoyStick()
	{
	}

	[Token(Token = "0x1789")]
	[Address(RVA = "0x22F954", Offset = "0x22F954", VA = "0x233954")]
	private void Update()
	{
	}

	[Token(Token = "0x178A")]
	[Address(RVA = "0x22FBA0", Offset = "0x22FBA0", VA = "0x233BA0")]
	private Vector2 GetJoyStickCenter(Transform joyStick, Transform center, bool left)
	{
		return default;
	}

	[Token(Token = "0x178B")]
	[Address(RVA = "0x22FFA0", Offset = "0x22FFA0", VA = "0x233FA0")]
	private float GetJoystickRadius()
	{
		return default;
	}

	[Token(Token = "0x178C")]
	[Address(RVA = "0x230068", Offset = "0x230068", VA = "0x234068")]
	private Vector2 GetPT(Vector2 s, Vector2 e, float r)
	{
		return default;
	}
}
