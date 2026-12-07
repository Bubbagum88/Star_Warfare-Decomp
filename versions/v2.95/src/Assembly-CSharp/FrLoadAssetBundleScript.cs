using System;
using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Xml;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FrLoadAssetBundleScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CLoadRes_003Ec__Iterator7 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal FrAssetBundleManager _003CabMgr_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal Dictionary<string, FrAssetBundleConfig>.Enumerator _003C_0024s_113_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal KeyValuePair<string, FrAssetBundleConfig> _003Ckvp_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal FrAssetBundleConfig _003CabConf_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal bool _003CisLoadPrefab_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2D")]
		internal bool _003CisLoadingOver_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal GlobalDependency _003Cgd_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal Dictionary<PrefabDependencyType, List<PrefabDependency>>.Enumerator _003C_0024s_114_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		internal KeyValuePair<PrefabDependencyType, List<PrefabDependency>> _003Ckvp2_003E__8;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		internal List<PrefabDependency>.Enumerator _003C_0024s_115_003E__9;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		internal PrefabDependency _003Cpd_003E__10;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x64")]
		internal string _003CstrPath_003E__11;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x68")]
		internal WWW _003Cwww_003E__12;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x6C")]
		internal Dictionary<string, PrefabDependencys>.Enumerator _003C_0024s_116_003E__13;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x80")]
		internal KeyValuePair<string, PrefabDependencys> _003Ckvp2_003E__14;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x88")]
		internal PrefabDependencys _003Cpd_003E__15;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8C")]
		internal string _003CstrPath_003E__16;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x90")]
		internal WWW _003Cwww_003E__17;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x94")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x98")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x9C")]
		internal FrLoadAssetBundleScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0xD0D")]
			[Address(RVA = "0x14BA08", Offset = "0x14BA08", VA = "0x14FA08", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0xD0E")]
			[Address(RVA = "0x14BA10", Offset = "0x14BA10", VA = "0x14FA10", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0xD0C")]
		[Address(RVA = "0x14BA00", Offset = "0x14BA00", VA = "0x14FA00")]
		public _003CLoadRes_003Ec__Iterator7()
		{
		}

		[Token(Token = "0xD0F")]
		[Address(RVA = "0x14BA18", Offset = "0x14BA18", VA = "0x14FA18", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0xD10")]
		[Address(RVA = "0x14CC0C", Offset = "0x14CC0C", VA = "0x150C0C", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0xD11")]
		[Address(RVA = "0x14CF50", Offset = "0x14CF50", VA = "0x150F50", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	private sealed class _003CLoadGlobalConfig_003Ec__Iterator8 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal string _003CstrPath_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal WWW _003Cwww_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal XmlDocument _003CxmlDoc_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal StringReader _003CstringReader_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal XmlReader _003Creader_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal XmlElement _003Croot_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal IEnumerator _003C_0024s_117_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal XmlNode _003Cnode_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal FrAssetBundleConfig _003CabConfig_003E__8;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal string _003Cpath_003E__9;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		internal FrLoadAssetBundleScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0xD13")]
			[Address(RVA = "0x14CFA8", Offset = "0x14CFA8", VA = "0x150FA8", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0xD14")]
			[Address(RVA = "0x14CFAC", Offset = "0x14CFAC", VA = "0x150FAC", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0xD12")]
		[Address(RVA = "0x14CFA0", Offset = "0x14CFA0", VA = "0x150FA0")]
		public _003CLoadGlobalConfig_003Ec__Iterator8()
		{
		}

		[Token(Token = "0xD15")]
		[Address(RVA = "0x14CFB0", Offset = "0x14CFB0", VA = "0x150FB0", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0xD16")]
		[Address(RVA = "0x14D8E0", Offset = "0x14D8E0", VA = "0x1518E0", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0xD17")]
		[Address(RVA = "0x14D8E8", Offset = "0x14D8E8", VA = "0x1518E8", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	private sealed class _003CLoadConfig_003Ec__Iterator9 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal string path;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal string _003CstrPath_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal WWW _003Cwww_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal XmlDocument _003CxmlDoc_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal StringReader _003CstringReader_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal XmlReader _003Creader_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal XmlNode _003Cnode_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal FrAssetBundleConfig abConfig;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal XmlNode _003CsetNode_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal XmlNode _003CprefabNode_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		internal string _003C_0024_003Epath;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		internal FrAssetBundleConfig _003C_0024_003EabConfig;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		internal FrLoadAssetBundleScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0xD19")]
			[Address(RVA = "0x14D940", Offset = "0x14D940", VA = "0x151940", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0xD1A")]
			[Address(RVA = "0x14D944", Offset = "0x14D944", VA = "0x151944", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0xD18")]
		[Address(RVA = "0x14D938", Offset = "0x14D938", VA = "0x151938")]
		public _003CLoadConfig_003Ec__Iterator9()
		{
		}

		[Token(Token = "0xD1B")]
		[Address(RVA = "0x14D948", Offset = "0x14D948", VA = "0x151948", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0xD1C")]
		[Address(RVA = "0x14E8E0", Offset = "0x14E8E0", VA = "0x1528E0", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0xD1D")]
		[Address(RVA = "0x14E8E8", Offset = "0x14E8E8", VA = "0x1528E8", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private bool m_loading;

	[Token(Token = "0xD00")]
	[Address(RVA = "0x14E938", Offset = "0x14E938", VA = "0x152938")]
	public FrLoadAssetBundleScript()
	{
	}

	[Token(Token = "0xD01")]
	[Address(RVA = "0x14E944", Offset = "0x14E944", VA = "0x152944")]
	private void Awake()
	{
	}

	[Token(Token = "0xD02")]
	[Address(RVA = "0x14E950", Offset = "0x14E950", VA = "0x152950")]
	private void Start()
	{
	}

	[Token(Token = "0xD03")]
	[Address(RVA = "0x14EA0C", Offset = "0x14EA0C", VA = "0x152A0C")]
	private void Update()
	{
	}

	[Token(Token = "0xD04")]
	[Address(RVA = "0x14EA30", Offset = "0x14EA30", VA = "0x152A30")]
	private IEnumerator LoadRes()
	{
		return null;
	}

	[Token(Token = "0xD05")]
	[Address(RVA = "0x14E9B0", Offset = "0x14E9B0", VA = "0x1529B0")]
	public IEnumerator LoadGlobalConfig()
	{
		return null;
	}

	[Token(Token = "0xD06")]
	[Address(RVA = "0x14D86C", Offset = "0x14D86C", VA = "0x15186C")]
	private IEnumerator LoadConfig(string path, FrAssetBundleConfig abConfig)
	{
		return null;
	}

	[Token(Token = "0xD07")]
	[Address(RVA = "0x14DFCC", Offset = "0x14DFCC", VA = "0x151FCC")]
	private void LoadGlobalDependencys(XmlNode subNode, FrAssetBundleConfig abConfig)
	{
	}

	[Token(Token = "0xD08")]
	[Address(RVA = "0x14EA8C", Offset = "0x14EA8C", VA = "0x152A8C")]
	private void LoadGlabalDependency(XmlNode subNode, PrefabDependencyType type, FrAssetBundleConfig abConfig)
	{
	}

	[Token(Token = "0xD09")]
	[Address(RVA = "0x14E568", Offset = "0x14E568", VA = "0x152568")]
	private void LoadPrefabDependencys(XmlNode subNode, FrAssetBundleConfig abConfig)
	{
	}

	[Token(Token = "0xD0A")]
	[Address(RVA = "0x14EE08", Offset = "0x14EE08", VA = "0x152E08")]
	private void LoadPrefabDependency(XmlNode subNode, PrefabDependencys pd)
	{
	}

	[Token(Token = "0xD0B")]
	[Address(RVA = "0x14F2B8", Offset = "0x14F2B8", VA = "0x1532B8")]
	private void LoadPrefabDependency(XmlNode subNode, PrefabDependencys pd, PrefabDependencyType type)
	{
	}
}
