using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIRoot : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Scaling
	{
		[Token(Token = "0x0")]
		PixelPerfect,
		[Token(Token = "0x0")]
		FixedSize,
		[Token(Token = "0x0")]
		FixedSizeOnMobiles
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static List<UIRoot> mRoots;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Scaling scalingStyle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool automatic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int manualHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int minimumHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int maximumHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	public static List<UIRoot> list
	{
		[Token(Token = "0x3AC")]
		[Address(RVA = "0x544D0", Offset = "0x544D0", VA = "0x584D0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public int activeHeight
	{
		[Token(Token = "0x3AD")]
		[Address(RVA = "0x44BB0", Offset = "0x44BB0", VA = "0x48BB0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float pixelSizeAdjustment
	{
		[Token(Token = "0x3AE")]
		[Address(RVA = "0x54534", Offset = "0x54534", VA = "0x58534")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x3AA")]
	[Address(RVA = "0x5441C", Offset = "0x5441C", VA = "0x5841C")]
	public UIRoot()
	{
	}

	[Token(Token = "0x3AF")]
	[Address(RVA = "0x545B0", Offset = "0x545B0", VA = "0x585B0")]
	public static float GetPixelSizeAdjustment(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x3B0")]
	[Address(RVA = "0x54550", Offset = "0x54550", VA = "0x58550")]
	public float GetPixelSizeAdjustment(int height)
	{
		return default;
	}

	[Token(Token = "0x3B1")]
	[Address(RVA = "0x54660", Offset = "0x54660", VA = "0x58660")]
	private void Awake()
	{
	}

	[Token(Token = "0x3B2")]
	[Address(RVA = "0x546E8", Offset = "0x546E8", VA = "0x586E8")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x3B3")]
	[Address(RVA = "0x54768", Offset = "0x54768", VA = "0x58768")]
	private void Start()
	{
	}

	[Token(Token = "0x3B4")]
	[Address(RVA = "0x54860", Offset = "0x54860", VA = "0x58860")]
	private void Update()
	{
	}

	[Token(Token = "0x3B5")]
	[Address(RVA = "0x54930", Offset = "0x54930", VA = "0x58930")]
	public static void Broadcast(string funcName)
	{
	}

	[Token(Token = "0x3B6")]
	[Address(RVA = "0x54A24", Offset = "0x54A24", VA = "0x58A24")]
	public static void Broadcast(string funcName, object param)
	{
	}
}
