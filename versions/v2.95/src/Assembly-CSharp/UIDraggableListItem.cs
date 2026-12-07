using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDraggableListItem : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Vector3 mTargetPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private Vector2 mMoveSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private float mWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float mHeight;

	[Token(Token = "0x18EC")]
	[Address(RVA = "0x23D614", Offset = "0x23D614", VA = "0x241614")]
	public UIDraggableListItem()
	{
	}

	[Token(Token = "0x18ED")]
	[Address(RVA = "0x23CB00", Offset = "0x23CB00", VA = "0x240B00")]
	public void SetSize(float width, float heigth)
	{
	}

	[Token(Token = "0x18EE")]
	[Address(RVA = "0x23D53C", Offset = "0x23D53C", VA = "0x24153C")]
	public void SetTargetPosition(Vector3 targetPos, Vector2 moveSpeed)
	{
	}

	[Token(Token = "0x18EF")]
	[Address(RVA = "0x23CD48", Offset = "0x23CD48", VA = "0x240D48")]
	public void UpdatePosition()
	{
	}

	[Token(Token = "0x18F0")]
	[Address(RVA = "0x23D61C", Offset = "0x23D61C", VA = "0x24161C")]
	private float GetDeltaValue(float localValue, float targetValue, float stepValue)
	{
		return default;
	}

	[Token(Token = "0x18F1")]
	[Address(RVA = "0x23D574", Offset = "0x23D574", VA = "0x241574")]
	public void MoveToTarget()
	{
	}

	[Token(Token = "0x18F2")]
	[Address(RVA = "0x23D0C4", Offset = "0x23D0C4", VA = "0x2410C4")]
	public bool IsHigherThan(float top)
	{
		return default;
	}

	[Token(Token = "0x18F3")]
	[Address(RVA = "0x23D674", Offset = "0x23D674", VA = "0x241674")]
	public bool IsLowerThan(float bottom)
	{
		return default;
	}
}
