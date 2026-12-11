using System.Collections.Generic;
using System.Reflection;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000071")]
public static class NGUITools
{
	[Token(Token = "0x4000253")]
	[FieldOffset(Offset = "0x0")]
	private static AudioListener mListener;

	[Token(Token = "0x4000254")]
	[FieldOffset(Offset = "0x4")]
	private static bool mLoaded;

	[Token(Token = "0x4000255")]
	[FieldOffset(Offset = "0x8")]
	private static float mGlobalVolume;

	[Token(Token = "0x4000256")]
	[FieldOffset(Offset = "0xC")]
	private static Color mInvisible;

	[Token(Token = "0x4000257")]
	[FieldOffset(Offset = "0x1C")]
	private static PropertyInfo mSystemCopyBuffer;

	[Token(Token = "0x17000042")]
	public static float soundVolume
	{
		[Token(Token = "0x6000249")]
		[Address(RVA = "0x2E534C", Offset = "0x2E534C", VA = "0x2E534C")]
		get
		{
			return default;
		}
		[Token(Token = "0x600024A")]
		[Address(RVA = "0x2E5488", Offset = "0x2E5488", VA = "0x2E5488")]
		set
		{
		}
	}

	[Token(Token = "0x17000043")]
	public static bool fileAccess
	{
		[Token(Token = "0x600024B")]
		[Address(RVA = "0x2E55A4", Offset = "0x2E55A4", VA = "0x2E55A4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000044")]
	public static string clipboard
	{
		[Token(Token = "0x6000276")]
		[Address(RVA = "0x2E91C4", Offset = "0x2E91C4", VA = "0x2E91C4")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000277")]
		[Address(RVA = "0x2E92D4", Offset = "0x2E92D4", VA = "0x2E92D4")]
		set
		{
		}
	}

	[Token(Token = "0x600024C")]
	[Address(RVA = "0x2E55E4", Offset = "0x2E55E4", VA = "0x2E55E4")]
	public static AudioSource PlaySound(AudioClip clip)
	{
		return null;
	}

	[Token(Token = "0x600024D")]
	[Address(RVA = "0x2E5DFC", Offset = "0x2E5DFC", VA = "0x2E5DFC")]
	public static AudioSource PlaySound(AudioClip clip, float volume)
	{
		return null;
	}

	[Token(Token = "0x600024E")]
	[Address(RVA = "0x2E5674", Offset = "0x2E5674", VA = "0x2E5674")]
	public static AudioSource PlaySound(AudioClip clip, float volume, float pitch)
	{
		return null;
	}

	[Token(Token = "0x600024F")]
	[Address(RVA = "0x2E5F44", Offset = "0x2E5F44", VA = "0x2E5F44")]
	public static WWW OpenURL(string url)
	{
		return null;
	}

	[Token(Token = "0x6000250")]
	[Address(RVA = "0x2E60A4", Offset = "0x2E60A4", VA = "0x2E60A4")]
	public static WWW OpenURL(string url, WWWForm form)
	{
		return null;
	}

	[Token(Token = "0x6000251")]
	[Address(RVA = "0x2E625C", Offset = "0x2E625C", VA = "0x2E625C")]
	public static int RandomRange(int min, int max)
	{
		return default;
	}

	[Token(Token = "0x6000252")]
	[Address(RVA = "0x2E6278", Offset = "0x2E6278", VA = "0x2E6278")]
	public static string GetHierarchy(GameObject obj)
	{
		return null;
	}

	[Token(Token = "0x6000253")]
	[Address(RVA = "0x2E648C", Offset = "0x2E648C", VA = "0x2E648C")]
	public static Color ParseColor(string text, int offset)
	{
		return default;
	}

	[Token(Token = "0x6000254")]
	[Address(RVA = "0x2E65FC", Offset = "0x2E65FC", VA = "0x2E65FC")]
	public static string EncodeColor(Color c)
	{
		return null;
	}

	[Token(Token = "0x6000255")]
	[Address(RVA = "0x2E6624", Offset = "0x2E6624", VA = "0x2E6624")]
	public static int ParseSymbol(string text, int index, List<Color> colors, bool premultiply)
	{
		return default;
	}

	[Token(Token = "0x6000256")]
	[Address(RVA = "0x2E69D4", Offset = "0x2E69D4", VA = "0x2E69D4")]
	public static string StripSymbols(string text)
	{
		return null;
	}

	[Token(Token = "0x6000257")]
	public static T[] FindActive<T>() where T : Component
	{
		return null;
	}

	[Token(Token = "0x6000258")]
	[Address(RVA = "0x2E6B28", Offset = "0x2E6B28", VA = "0x2E6B28")]
	public static Camera FindCameraForLayer(int layer)
	{
		return null;
	}

	[Token(Token = "0x6000259")]
	[Address(RVA = "0x2E6C48", Offset = "0x2E6C48", VA = "0x2E6C48")]
	public static BoxCollider AddWidgetCollider(GameObject go)
	{
		return null;
	}

	[Token(Token = "0x600025A")]
	public static string GetName<T>() where T : Component
	{
		return null;
	}

	[Token(Token = "0x600025B")]
	[Address(RVA = "0x2E71A4", Offset = "0x2E71A4", VA = "0x2E71A4")]
	public static GameObject AddChild(GameObject parent)
	{
		return null;
	}

	[Token(Token = "0x600025C")]
	[Address(RVA = "0x2E73E8", Offset = "0x2E73E8", VA = "0x2E73E8")]
	public static GameObject AddChild(GameObject parent, GameObject prefab)
	{
		return null;
	}

	[Token(Token = "0x600025D")]
	[Address(RVA = "0x2E7068", Offset = "0x2E7068", VA = "0x2E7068")]
	public static int CalculateNextDepth(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x600025E")]
	public static T AddChild<T>(GameObject parent) where T : Component
	{
		return null;
	}

	[Token(Token = "0x600025F")]
	public static T AddWidget<T>(GameObject go) where T : UIWidget
	{
		return null;
	}

	[Token(Token = "0x6000260")]
	[Address(RVA = "0x2E7678", Offset = "0x2E7678", VA = "0x2E7678")]
	public static UISprite AddSprite(GameObject go, UIAtlas atlas, string spriteName)
	{
		return null;
	}

	[Token(Token = "0x6000261")]
	[Address(RVA = "0x2E783C", Offset = "0x2E783C", VA = "0x2E783C")]
	public static GameObject GetRoot(GameObject go)
	{
		return null;
	}

	[Token(Token = "0x6000262")]
	public static T FindInParents<T>(GameObject go) where T : Component
	{
		return null;
	}

	[Token(Token = "0x6000263")]
	[Address(RVA = "0x2E7924", Offset = "0x2E7924", VA = "0x2E7924")]
	public static void Destroy(Object obj)
	{
	}

	[Token(Token = "0x6000264")]
	[Address(RVA = "0x2E7A98", Offset = "0x2E7A98", VA = "0x2E7A98")]
	public static void DestroyImmediate(Object obj)
	{
	}

	[Token(Token = "0x6000265")]
	[Address(RVA = "0x2E7BB8", Offset = "0x2E7BB8", VA = "0x2E7BB8")]
	public static void Broadcast(string funcName)
	{
	}

	[Token(Token = "0x6000266")]
	[Address(RVA = "0x2E7D1C", Offset = "0x2E7D1C", VA = "0x2E7D1C")]
	public static void Broadcast(string funcName, object param)
	{
	}

	[Token(Token = "0x6000267")]
	[Address(RVA = "0x2E7E94", Offset = "0x2E7E94", VA = "0x2E7E94")]
	public static bool IsChild(Transform parent, Transform child)
	{
		return default;
	}

	[Token(Token = "0x6000268")]
	[Address(RVA = "0x2E803C", Offset = "0x2E803C", VA = "0x2E803C")]
	private static void Activate(Transform t)
	{
	}

	[Token(Token = "0x6000269")]
	[Address(RVA = "0x2E8224", Offset = "0x2E8224", VA = "0x2E8224")]
	private static void Deactivate(Transform t)
	{
	}

	[Token(Token = "0x600026A")]
	[Address(RVA = "0x2E82D4", Offset = "0x2E82D4", VA = "0x2E82D4")]
	public static void SetActive(GameObject go, bool state)
	{
	}

	[Token(Token = "0x600026B")]
	[Address(RVA = "0x2E83A8", Offset = "0x2E83A8", VA = "0x2E83A8")]
	public static void SetActiveChildren(GameObject go, bool state)
	{
	}

	[Token(Token = "0x600026C")]
	[Address(RVA = "0x2E5E90", Offset = "0x2E5E90", VA = "0x2E5E90")]
	public static bool GetActive(GameObject go)
	{
		return default;
	}

	[Token(Token = "0x600026D")]
	[Address(RVA = "0x2E81F4", Offset = "0x2E81F4", VA = "0x2E81F4")]
	public static void SetActiveSelf(GameObject go, bool state)
	{
	}

	[Token(Token = "0x600026E")]
	[Address(RVA = "0x2E8514", Offset = "0x2E8514", VA = "0x2E8514")]
	public static void SetLayer(GameObject go, int layer)
	{
	}

	[Token(Token = "0x600026F")]
	[Address(RVA = "0x2E8650", Offset = "0x2E8650", VA = "0x2E8650")]
	public static Vector3 Round(Vector3 v)
	{
		return default;
	}

	[Token(Token = "0x6000270")]
	[Address(RVA = "0x2E8900", Offset = "0x2E8900", VA = "0x2E8900")]
	public static void MakePixelPerfect(Transform t)
	{
	}

	[Token(Token = "0x6000271")]
	[Address(RVA = "0x2E8B50", Offset = "0x2E8B50", VA = "0x2E8B50")]
	public static bool Save(string fileName, byte[] bytes)
	{
		return default;
	}

	[Token(Token = "0x6000272")]
	[Address(RVA = "0x2E8DD0", Offset = "0x2E8DD0", VA = "0x2E8DD0")]
	public static byte[] Load(string fileName)
	{
		return null;
	}

	[Token(Token = "0x6000273")]
	[Address(RVA = "0x2E8EF8", Offset = "0x2E8EF8", VA = "0x2E8EF8")]
	public static Color ApplyPMA(Color c)
	{
		return default;
	}

	[Token(Token = "0x6000274")]
	[Address(RVA = "0x2E8F48", Offset = "0x2E8F48", VA = "0x2E8F48")]
	public static void MarkParentAsChanged(GameObject go)
	{
	}

	[Token(Token = "0x6000275")]
	[Address(RVA = "0x2E9028", Offset = "0x2E9028", VA = "0x2E9028")]
	private static PropertyInfo GetSystemCopyBufferProperty()
	{
		return null;
	}
}
