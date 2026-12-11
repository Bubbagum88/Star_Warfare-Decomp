using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003B5")]
public class StateJoyStick : MonoBehaviour
{
	[Token(Token = "0x4001867")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private Transform moveJoyStickCenter;

	[Token(Token = "0x4001868")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private Transform shootJoyStickCenter;

	[Token(Token = "0x4001869")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private Transform moveJoyStick;

	[Token(Token = "0x400186A")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private Transform shootJoyStick;

	[Token(Token = "0x400186B")]
	[FieldOffset(Offset = "0x1C")]
	[SerializeField]
	private float radius;

	[Token(Token = "0x400186C")]
	[FieldOffset(Offset = "0x20")]
	private Vector3 offset;

	[Token(Token = "0x400186D")]
	[FieldOffset(Offset = "0x2C")]
	private bool init;

	[Token(Token = "0x6001823")]
	[Address(RVA = "0x11C4E0", Offset = "0x11C4E0", VA = "0x11C4E0")]
	public StateJoyStick()
	{
	}

	[Token(Token = "0x6001824")]
	[Address(RVA = "0x11C584", Offset = "0x11C584", VA = "0x11C584")]
	private void Update()
	{
	}

	[Token(Token = "0x6001825")]
	[Address(RVA = "0x11CA98", Offset = "0x11CA98", VA = "0x11CA98")]
	private Vector2 GetJoyStickCenter(Transform joyStick, Transform center, bool left)
	{
		return default;
	}

	[Token(Token = "0x6001826")]
	[Address(RVA = "0x11CE64", Offset = "0x11CE64", VA = "0x11CE64")]
	private float GetJoystickRadius()
	{
		return default;
	}

	[Token(Token = "0x6001827")]
	[Address(RVA = "0x11CF5C", Offset = "0x11CF5C", VA = "0x11CF5C")]
	private Vector2 GetPT(Vector2 s, Vector2 e, float r)
	{
		return default;
	}
}
