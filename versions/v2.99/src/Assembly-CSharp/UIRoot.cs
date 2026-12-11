using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000B0")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6C10", Offset = "0x3C6C10")]
public class UIRoot : MonoBehaviour
{
	[Token(Token = "0x20000B1")]
	public enum Scaling
	{
		[Token(Token = "0x40003FD")]
		PixelPerfect,
		[Token(Token = "0x40003FE")]
		FixedSize,
		[Token(Token = "0x40003FF")]
		FixedSizeOnMobiles
	}

	[Token(Token = "0x40003F5")]
	[FieldOffset(Offset = "0x0")]
	private static List<UIRoot> mRoots;

	[Token(Token = "0x40003F6")]
	[FieldOffset(Offset = "0xC")]
	public Scaling scalingStyle;

	[Token(Token = "0x40003F7")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	public bool automatic;

	[Token(Token = "0x40003F8")]
	[FieldOffset(Offset = "0x14")]
	public int manualHeight;

	[Token(Token = "0x40003F9")]
	[FieldOffset(Offset = "0x18")]
	public int minimumHeight;

	[Token(Token = "0x40003FA")]
	[FieldOffset(Offset = "0x1C")]
	public int maximumHeight;

	[Token(Token = "0x40003FB")]
	[FieldOffset(Offset = "0x20")]
	private Transform mTrans;

	[Token(Token = "0x170000B6")]
	public static List<UIRoot> list
	{
		[Token(Token = "0x6000452")]
		[Address(RVA = "0x422A20", Offset = "0x422A20", VA = "0x422A20")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000B7")]
	public int activeHeight
	{
		[Token(Token = "0x6000453")]
		[Address(RVA = "0x422AAC", Offset = "0x422AAC", VA = "0x422AAC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000B8")]
	public float pixelSizeAdjustment
	{
		[Token(Token = "0x6000454")]
		[Address(RVA = "0x422B80", Offset = "0x422B80", VA = "0x422B80")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000451")]
	[Address(RVA = "0x4229FC", Offset = "0x4229FC", VA = "0x4229FC")]
	public UIRoot()
	{
	}

	[Token(Token = "0x6000455")]
	[Address(RVA = "0x422C9C", Offset = "0x422C9C", VA = "0x422C9C")]
	public static float GetPixelSizeAdjustment(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x6000456")]
	[Address(RVA = "0x422BA8", Offset = "0x422BA8", VA = "0x422BA8")]
	public float GetPixelSizeAdjustment(int height)
	{
		return default;
	}

	[Token(Token = "0x6000457")]
	[Address(RVA = "0x422DA4", Offset = "0x422DA4", VA = "0x422DA4")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000458")]
	[Address(RVA = "0x422E80", Offset = "0x422E80", VA = "0x422E80")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x6000459")]
	[Address(RVA = "0x422F38", Offset = "0x422F38", VA = "0x422F38")]
	private void Start()
	{
	}

	[Token(Token = "0x600045A")]
	[Address(RVA = "0x4230FC", Offset = "0x4230FC", VA = "0x4230FC")]
	private void Update()
	{
	}

	[Token(Token = "0x600045B")]
	[Address(RVA = "0x423308", Offset = "0x423308", VA = "0x423308")]
	public static void Broadcast(string funcName)
	{
	}

	[Token(Token = "0x600045C")]
	[Address(RVA = "0x4234C0", Offset = "0x4234C0", VA = "0x4234C0")]
	public static void Broadcast(string funcName, object param)
	{
	}
}
