using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003E1")]
public class UIDraggableListItem : MonoBehaviour
{
	[Token(Token = "0x4001928")]
	[FieldOffset(Offset = "0xC")]
	private Vector3 mTargetPosition;

	[Token(Token = "0x4001929")]
	[FieldOffset(Offset = "0x18")]
	private Vector2 mMoveSpeed;

	[Token(Token = "0x400192A")]
	[FieldOffset(Offset = "0x20")]
	private float mWidth;

	[Token(Token = "0x400192B")]
	[FieldOffset(Offset = "0x24")]
	private float mHeight;

	[Token(Token = "0x6001961")]
	[Address(RVA = "0x4AB488", Offset = "0x4AB488", VA = "0x4AB488")]
	public UIDraggableListItem()
	{
	}

	[Token(Token = "0x6001962")]
	[Address(RVA = "0x4AB490", Offset = "0x4AB490", VA = "0x4AB490")]
	public void SetSize(float width, float heigth)
	{
	}

	[Token(Token = "0x6001963")]
	[Address(RVA = "0x4AB49C", Offset = "0x4AB49C", VA = "0x4AB49C")]
	public void SetTargetPosition(Vector3 targetPos, Vector2 moveSpeed)
	{
	}

	[Token(Token = "0x6001964")]
	[Address(RVA = "0x4AB4F0", Offset = "0x4AB4F0", VA = "0x4AB4F0")]
	public void UpdatePosition()
	{
	}

	[Token(Token = "0x6001965")]
	[Address(RVA = "0x4AB6DC", Offset = "0x4AB6DC", VA = "0x4AB6DC")]
	private float GetDeltaValue(float localValue, float targetValue, float stepValue)
	{
		return default;
	}

	[Token(Token = "0x6001966")]
	[Address(RVA = "0x4AB734", Offset = "0x4AB734", VA = "0x4AB734")]
	public void MoveToTarget()
	{
	}

	[Token(Token = "0x6001967")]
	[Address(RVA = "0x4AB788", Offset = "0x4AB788", VA = "0x4AB788")]
	public bool IsHigherThan(float top)
	{
		return default;
	}

	[Token(Token = "0x6001968")]
	[Address(RVA = "0x4AB804", Offset = "0x4AB804", VA = "0x4AB804")]
	public bool IsLowerThan(float bottom)
	{
		return default;
	}
}
