using System.Collections.Generic;
using System.Reflection;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public static class NGUITools
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static AudioListener mListener;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static bool mLoaded;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static float mGlobalVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static Color mInvisible;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private static PropertyInfo mSystemCopyBuffer;

	[Token(Token = "0x0")]
	public static float soundVolume
	{
		[Token(Token = "0x19D")]
		[Address(RVA = "0x3863C", Offset = "0x3863C", VA = "0x3C63C")]
		get
		{
			return default;
		}
		[Token(Token = "0x19E")]
		[Address(RVA = "0x38754", Offset = "0x38754", VA = "0x3C754")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public static bool fileAccess
	{
		[Token(Token = "0x19F")]
		[Address(RVA = "0x3C3E0", Offset = "0x3C3E0", VA = "0x403E0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public static string clipboard
	{
		[Token(Token = "0x1CA")]
		[Address(RVA = "0x3E100", Offset = "0x3E100", VA = "0x42100")]
		get
		{
			return null;
		}
		[Token(Token = "0x1CB")]
		[Address(RVA = "0x3E19C", Offset = "0x3E19C", VA = "0x4219C")]
		set
		{
		}
	}

	[Token(Token = "0x1A0")]
	[Address(RVA = "0x3C404", Offset = "0x3C404", VA = "0x40404")]
	public static AudioSource PlaySound(AudioClip clip)
	{
		return null;
	}

	[Token(Token = "0x1A1")]
	[Address(RVA = "0x3C46C", Offset = "0x3C46C", VA = "0x4046C")]
	public static AudioSource PlaySound(AudioClip clip, float volume)
	{
		return null;
	}

	[Token(Token = "0x1A2")]
	[Address(RVA = "0x2C1A4", Offset = "0x2C1A4", VA = "0x301A4")]
	public static AudioSource PlaySound(AudioClip clip, float volume, float pitch)
	{
		return null;
	}

	[Token(Token = "0x1A3")]
	[Address(RVA = "0x3C4D4", Offset = "0x3C4D4", VA = "0x404D4")]
	public static WWW OpenURL(string url)
	{
		return null;
	}

	[Token(Token = "0x1A4")]
	[Address(RVA = "0x3C670", Offset = "0x3C670", VA = "0x40670")]
	public static WWW OpenURL(string url, WWWForm form)
	{
		return null;
	}

	[Token(Token = "0x1A5")]
	[Address(RVA = "0x3C888", Offset = "0x3C888", VA = "0x40888")]
	public static int RandomRange(int min, int max)
	{
		return default;
	}

	[Token(Token = "0x1A6")]
	[Address(RVA = "0x2A210", Offset = "0x2A210", VA = "0x2E210")]
	public static string GetHierarchy(GameObject obj)
	{
		return null;
	}

	[Token(Token = "0x1A7")]
	[Address(RVA = "0x3C89C", Offset = "0x3C89C", VA = "0x4089C")]
	public static Color ParseColor(string text, int offset)
	{
		return default;
	}

	[Token(Token = "0x1A8")]
	[Address(RVA = "0x3CAD4", Offset = "0x3CAD4", VA = "0x40AD4")]
	public static string EncodeColor(Color c)
	{
		return null;
	}

	[Token(Token = "0x1A9")]
	[Address(RVA = "0x3CAF0", Offset = "0x3CAF0", VA = "0x40AF0")]
	public static int ParseSymbol(string text, int index, List<Color> colors, bool premultiply)
	{
		return default;
	}

	[Token(Token = "0x1AA")]
	[Address(RVA = "0x3CD70", Offset = "0x3CD70", VA = "0x40D70")]
	public static string StripSymbols(string text)
	{
		return null;
	}

	[Token(Token = "0x1AB")]
	public static T[] FindActive<T>() where T : Component
	{
		return null;
	}

	[Token(Token = "0x1AC")]
	[Address(RVA = "0x36190", Offset = "0x36190", VA = "0x3A190")]
	public static Camera FindCameraForLayer(int layer)
	{
		return null;
	}

	[Token(Token = "0x1AD")]
	[Address(RVA = "0x35700", Offset = "0x35700", VA = "0x39700")]
	public static BoxCollider AddWidgetCollider(GameObject go)
	{
		return null;
	}

	[Token(Token = "0x1AE")]
	public static string GetName<T>() where T : Component
	{
		return null;
	}

	[Token(Token = "0x1AF")]
	[Address(RVA = "0x3CE40", Offset = "0x3CE40", VA = "0x40E40")]
	public static GameObject AddChild(GameObject parent)
	{
		return null;
	}

	[Token(Token = "0x1B0")]
	[Address(RVA = "0x3CF38", Offset = "0x3CF38", VA = "0x40F38")]
	public static GameObject AddChild(GameObject parent, GameObject prefab)
	{
		return null;
	}

	[Token(Token = "0x1B1")]
	[Address(RVA = "0x35578", Offset = "0x35578", VA = "0x39578")]
	public static int CalculateNextDepth(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x1B2")]
	public static T AddChild<T>(GameObject parent) where T : Component
	{
		return null;
	}

	[Token(Token = "0x1B3")]
	public static T AddWidget<T>(GameObject go) where T : UIWidget
	{
		return null;
	}

	[Token(Token = "0x1B4")]
	[Address(RVA = "0x351F0", Offset = "0x351F0", VA = "0x391F0")]
	public static UISprite AddSprite(GameObject go, UIAtlas atlas, string spriteName)
	{
		return null;
	}

	[Token(Token = "0x1B5")]
	[Address(RVA = "0x3D04C", Offset = "0x3D04C", VA = "0x4104C")]
	public static GameObject GetRoot(GameObject go)
	{
		return null;
	}

	[Token(Token = "0x1B6")]
	public static T FindInParents<T>(GameObject go) where T : Component
	{
		return null;
	}

	[Token(Token = "0x1B7")]
	[Address(RVA = "0x3D08C", Offset = "0x3D08C", VA = "0x4108C")]
	public static void Destroy(Object obj)
	{
	}

	[Token(Token = "0x1B8")]
	[Address(RVA = "0x3D120", Offset = "0x3D120", VA = "0x41120")]
	public static void DestroyImmediate(Object obj)
	{
	}

	[Token(Token = "0x1B9")]
	[Address(RVA = "0x3D160", Offset = "0x3D160", VA = "0x41160")]
	public static void Broadcast(string funcName)
	{
	}

	[Token(Token = "0x1BA")]
	[Address(RVA = "0x3D254", Offset = "0x3D254", VA = "0x41254")]
	public static void Broadcast(string funcName, object param)
	{
	}

	[Token(Token = "0x1BB")]
	[Address(RVA = "0x3D350", Offset = "0x3D350", VA = "0x41350")]
	public static bool IsChild(Transform parent, Transform child)
	{
		return default;
	}

	[Token(Token = "0x1BC")]
	[Address(RVA = "0x3D3C4", Offset = "0x3D3C4", VA = "0x413C4")]
	private static void Activate(Transform t)
	{
	}

	[Token(Token = "0x1BD")]
	[Address(RVA = "0x3D4B8", Offset = "0x3D4B8", VA = "0x414B8")]
	private static void Deactivate(Transform t)
	{
	}

	[Token(Token = "0x1BE")]
	[Address(RVA = "0x2A0AC", Offset = "0x2A0AC", VA = "0x2E0AC")]
	public static void SetActive(GameObject go, bool state)
	{
	}

	[Token(Token = "0x1BF")]
	[Address(RVA = "0x3D52C", Offset = "0x3D52C", VA = "0x4152C")]
	public static void SetActiveChildren(GameObject go, bool state)
	{
	}

	[Token(Token = "0x1C0")]
	[Address(RVA = "0x2A5F8", Offset = "0x2A5F8", VA = "0x2E5F8")]
	public static bool GetActive(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x1C1")]
	[Address(RVA = "0x36804", Offset = "0x36804", VA = "0x3A804")]
	public static void SetActiveSelf(GameObject go, bool state)
	{
	}

	[Token(Token = "0x1C2")]
	[Address(RVA = "0x3D614", Offset = "0x3D614", VA = "0x41614")]
	public static void SetLayer(GameObject go, int layer)
	{
	}

	[Token(Token = "0x1C3")]
	[Address(RVA = "0x3D6C4", Offset = "0x3D6C4", VA = "0x416C4")]
	public static Vector3 Round(Vector3 v)
	{
		return default;
	}

	[Token(Token = "0x1C4")]
	[Address(RVA = "0x3D8F0", Offset = "0x3D8F0", VA = "0x418F0")]
	public static void MakePixelPerfect(Transform t)
	{
	}

	[Token(Token = "0x1C5")]
	[Address(RVA = "0x3DA3C", Offset = "0x3DA3C", VA = "0x41A3C")]
	public static bool Save(string fileName, byte[] bytes)
	{
		return default;
	}

	[Token(Token = "0x1C6")]
	[Address(RVA = "0x3DD40", Offset = "0x3DD40", VA = "0x41D40")]
	public static byte[] Load(string fileName)
	{
		return null;
	}

	[Token(Token = "0x1C7")]
	[Address(RVA = "0x3DE30", Offset = "0x3DE30", VA = "0x41E30")]
	public static Color ApplyPMA(Color c)
	{
		return default;
	}

	[Token(Token = "0x1C8")]
	[Address(RVA = "0x3DE78", Offset = "0x3DE78", VA = "0x41E78")]
	public static void MarkParentAsChanged(GameObject go)
	{
	}

	[Token(Token = "0x1C9")]
	[Address(RVA = "0x3DFD0", Offset = "0x3DFD0", VA = "0x41FD0")]
	private static PropertyInfo GetSystemCopyBufferProperty()
	{
		return null;
	}
}
