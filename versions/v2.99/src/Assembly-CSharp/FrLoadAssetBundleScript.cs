using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;
using System.Xml;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001F9")]
public class FrLoadAssetBundleScript : MonoBehaviour
{
	[Token(Token = "0x2000497")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8A5C", Offset = "0x3C8A5C")]
	private sealed class _003CLoadRes_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4001FEE")]
		[FieldOffset(Offset = "0x8")]
		internal FrAssetBundleManager _003CabMgr_003E__0;

		[Token(Token = "0x4001FEF")]
		[FieldOffset(Offset = "0xC")]
		internal Dictionary<string, FrAssetBundleConfig>.Enumerator _0024locvar0;

		[Token(Token = "0x4001FF0")]
		[FieldOffset(Offset = "0x20")]
		internal KeyValuePair<string, FrAssetBundleConfig> _003Ckvp_003E__1;

		[Token(Token = "0x4001FF1")]
		[FieldOffset(Offset = "0x28")]
		internal FrAssetBundleConfig _003CabConf_003E__2;

		[Token(Token = "0x4001FF2")]
		[FieldOffset(Offset = "0x2C")]
		internal bool _003CisLoadPrefab_003E__3;

		[Token(Token = "0x4001FF3")]
		[FieldOffset(Offset = "0x2D")]
		internal bool _003CisLoadingOver_003E__3;

		[Token(Token = "0x4001FF4")]
		[FieldOffset(Offset = "0x30")]
		internal GlobalDependency _003Cgd_003E__3;

		[Token(Token = "0x4001FF5")]
		[FieldOffset(Offset = "0x34")]
		internal Dictionary<PrefabDependencyType, List<PrefabDependency>>.Enumerator _0024locvar1;

		[Token(Token = "0x4001FF6")]
		[FieldOffset(Offset = "0x48")]
		internal KeyValuePair<PrefabDependencyType, List<PrefabDependency>> _003Ckvp2_003E__4;

		[Token(Token = "0x4001FF7")]
		[FieldOffset(Offset = "0x50")]
		internal List<PrefabDependency>.Enumerator _0024locvar2;

		[Token(Token = "0x4001FF8")]
		[FieldOffset(Offset = "0x60")]
		internal PrefabDependency _003Cpd_003E__5;

		[Token(Token = "0x4001FF9")]
		[FieldOffset(Offset = "0x64")]
		internal string _003CstrPath_003E__6;

		[Token(Token = "0x4001FFA")]
		[FieldOffset(Offset = "0x68")]
		internal WWW _003Cwww_003E__6;

		[Token(Token = "0x4001FFB")]
		[FieldOffset(Offset = "0x6C")]
		internal Dictionary<string, PrefabDependencys>.Enumerator _0024locvar3;

		[Token(Token = "0x4001FFC")]
		[FieldOffset(Offset = "0x80")]
		internal KeyValuePair<string, PrefabDependencys> _003Ckvp2_003E__7;

		[Token(Token = "0x4001FFD")]
		[FieldOffset(Offset = "0x88")]
		internal PrefabDependencys _003Cpd_003E__8;

		[Token(Token = "0x4001FFE")]
		[FieldOffset(Offset = "0x8C")]
		internal string _003CstrPath_003E__9;

		[Token(Token = "0x4001FFF")]
		[FieldOffset(Offset = "0x90")]
		internal WWW _003Cwww_003E__9;

		[Token(Token = "0x4002000")]
		[FieldOffset(Offset = "0x94")]
		internal FrLoadAssetBundleScript _0024this;

		[Token(Token = "0x4002001")]
		[FieldOffset(Offset = "0x98")]
		internal object _0024current;

		[Token(Token = "0x4002002")]
		[FieldOffset(Offset = "0x9C")]
		internal bool _0024disposing;

		[Token(Token = "0x4002003")]
		[FieldOffset(Offset = "0xA0")]
		internal int _0024PC;

		[Token(Token = "0x170002C4")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FCE")]
			[Address(RVA = "0x14B82C", Offset = "0x14B82C", VA = "0x14B82C", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002C5")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FCF")]
			[Address(RVA = "0x14B834", Offset = "0x14B834", VA = "0x14B834", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FCC")]
		[Address(RVA = "0x1481F0", Offset = "0x1481F0", VA = "0x1481F0")]
		[DebuggerHidden]
		public _003CLoadRes_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FCD")]
		[Address(RVA = "0x14AA68", Offset = "0x14AA68", VA = "0x14AA68", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FD0")]
		[Address(RVA = "0x14B83C", Offset = "0x14B83C", VA = "0x14B83C", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FD1")]
		[Address(RVA = "0x14B9C0", Offset = "0x14B9C0", VA = "0x14B9C0", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x2000498")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8ABC", Offset = "0x3C8ABC")]
	private sealed class _003CLoadGlobalConfig_003Ec__Iterator1 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4002004")]
		[FieldOffset(Offset = "0x8")]
		internal string _003CstrPath_003E__0;

		[Token(Token = "0x4002005")]
		[FieldOffset(Offset = "0xC")]
		internal WWW _003Cwww_003E__0;

		[Token(Token = "0x4002006")]
		[FieldOffset(Offset = "0x10")]
		internal XmlDocument _003CxmlDoc_003E__0;

		[Token(Token = "0x4002007")]
		[FieldOffset(Offset = "0x14")]
		internal StringReader _003CstringReader_003E__0;

		[Token(Token = "0x4002008")]
		[FieldOffset(Offset = "0x18")]
		internal XmlReader _003Creader_003E__0;

		[Token(Token = "0x4002009")]
		[FieldOffset(Offset = "0x1C")]
		internal XmlElement _003Croot_003E__0;

		[Token(Token = "0x400200A")]
		[FieldOffset(Offset = "0x20")]
		internal IEnumerator _0024locvar0;

		[Token(Token = "0x400200B")]
		[FieldOffset(Offset = "0x24")]
		internal IDisposable _0024locvar1;

		[Token(Token = "0x400200C")]
		[FieldOffset(Offset = "0x28")]
		internal FrLoadAssetBundleScript _0024this;

		[Token(Token = "0x400200D")]
		[FieldOffset(Offset = "0x2C")]
		internal object _0024current;

		[Token(Token = "0x400200E")]
		[FieldOffset(Offset = "0x30")]
		internal bool _0024disposing;

		[Token(Token = "0x400200F")]
		[FieldOffset(Offset = "0x34")]
		internal int _0024PC;

		[Token(Token = "0x170002C6")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FD4")]
			[Address(RVA = "0x14A9C0", Offset = "0x14A9C0", VA = "0x14A9C0", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002C7")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FD5")]
			[Address(RVA = "0x14A9C8", Offset = "0x14A9C8", VA = "0x14A9C8", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FD2")]
		[Address(RVA = "0x1481F8", Offset = "0x1481F8", VA = "0x1481F8")]
		[DebuggerHidden]
		public _003CLoadGlobalConfig_003Ec__Iterator1()
		{
		}

		[Token(Token = "0x6001FD3")]
		[Address(RVA = "0x14A18C", Offset = "0x14A18C", VA = "0x14A18C", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FD6")]
		[Address(RVA = "0x14A9D0", Offset = "0x14A9D0", VA = "0x14A9D0", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FD7")]
		[Address(RVA = "0x14A9E4", Offset = "0x14A9E4", VA = "0x14A9E4", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x2000499")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8B1C", Offset = "0x3C8B1C")]
	private sealed class _003CLoadConfig_003Ec__Iterator2 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4002010")]
		[FieldOffset(Offset = "0x8")]
		internal string path;

		[Token(Token = "0x4002011")]
		[FieldOffset(Offset = "0xC")]
		internal string _003CstrPath_003E__0;

		[Token(Token = "0x4002012")]
		[FieldOffset(Offset = "0x10")]
		internal WWW _003Cwww_003E__0;

		[Token(Token = "0x4002013")]
		[FieldOffset(Offset = "0x14")]
		internal XmlDocument _003CxmlDoc_003E__0;

		[Token(Token = "0x4002014")]
		[FieldOffset(Offset = "0x18")]
		internal StringReader _003CstringReader_003E__0;

		[Token(Token = "0x4002015")]
		[FieldOffset(Offset = "0x1C")]
		internal XmlReader _003Creader_003E__0;

		[Token(Token = "0x4002016")]
		[FieldOffset(Offset = "0x20")]
		internal XmlNode _003Cnode_003E__0;

		[Token(Token = "0x4002017")]
		[FieldOffset(Offset = "0x24")]
		internal FrAssetBundleConfig abConfig;

		[Token(Token = "0x4002018")]
		[FieldOffset(Offset = "0x28")]
		internal XmlNode _003CsetNode_003E__0;

		[Token(Token = "0x4002019")]
		[FieldOffset(Offset = "0x2C")]
		internal XmlNode _003CprefabNode_003E__0;

		[Token(Token = "0x400201A")]
		[FieldOffset(Offset = "0x30")]
		internal FrLoadAssetBundleScript _0024this;

		[Token(Token = "0x400201B")]
		[FieldOffset(Offset = "0x34")]
		internal object _0024current;

		[Token(Token = "0x400201C")]
		[FieldOffset(Offset = "0x38")]
		internal bool _0024disposing;

		[Token(Token = "0x400201D")]
		[FieldOffset(Offset = "0x3C")]
		internal int _0024PC;

		[Token(Token = "0x170002C8")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FDA")]
			[Address(RVA = "0x14A0E4", Offset = "0x14A0E4", VA = "0x14A0E4", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002C9")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FDB")]
			[Address(RVA = "0x14A0EC", Offset = "0x14A0EC", VA = "0x14A0EC", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FD8")]
		[Address(RVA = "0x1482AC", Offset = "0x1482AC", VA = "0x1482AC")]
		[DebuggerHidden]
		public _003CLoadConfig_003Ec__Iterator2()
		{
		}

		[Token(Token = "0x6001FD9")]
		[Address(RVA = "0x149B84", Offset = "0x149B84", VA = "0x149B84", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FDC")]
		[Address(RVA = "0x14A0F4", Offset = "0x14A0F4", VA = "0x14A0F4", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FDD")]
		[Address(RVA = "0x14A108", Offset = "0x14A108", VA = "0x14A108", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000AC4")]
	[FieldOffset(Offset = "0xC")]
	private bool m_loading;

	[Token(Token = "0x6000D8D")]
	[Address(RVA = "0x147F78", Offset = "0x147F78", VA = "0x147F78")]
	public FrLoadAssetBundleScript()
	{
	}

	[Token(Token = "0x6000D8E")]
	[Address(RVA = "0x147F88", Offset = "0x147F88", VA = "0x147F88")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000D8F")]
	[Address(RVA = "0x148010", Offset = "0x148010", VA = "0x148010")]
	private void Start()
	{
	}

	[Token(Token = "0x6000D90")]
	[Address(RVA = "0x14813C", Offset = "0x14813C", VA = "0x14813C")]
	private void Update()
	{
	}

	[Token(Token = "0x6000D91")]
	[Address(RVA = "0x148170", Offset = "0x148170", VA = "0x148170")]
	[DebuggerHidden]
	private IEnumerator LoadRes()
	{
		return null;
	}

	[Token(Token = "0x6000D92")]
	[Address(RVA = "0x1480BC", Offset = "0x1480BC", VA = "0x1480BC")]
	[DebuggerHidden]
	public IEnumerator LoadGlobalConfig()
	{
		return null;
	}

	[Token(Token = "0x6000D93")]
	[Address(RVA = "0x148200", Offset = "0x148200", VA = "0x148200")]
	[DebuggerHidden]
	private IEnumerator LoadConfig(string path, FrAssetBundleConfig abConfig)
	{
		return null;
	}

	[Token(Token = "0x6000D94")]
	[Address(RVA = "0x1482B4", Offset = "0x1482B4", VA = "0x1482B4")]
	private void LoadGlobalDependencys(XmlNode subNode, FrAssetBundleConfig abConfig)
	{
	}

	[Token(Token = "0x6000D95")]
	[Address(RVA = "0x148984", Offset = "0x148984", VA = "0x148984")]
	private void LoadGlabalDependency(XmlNode subNode, PrefabDependencyType type, FrAssetBundleConfig abConfig)
	{
	}

	[Token(Token = "0x6000D96")]
	[Address(RVA = "0x148DD4", Offset = "0x148DD4", VA = "0x148DD4")]
	private void LoadPrefabDependencys(XmlNode subNode, FrAssetBundleConfig abConfig)
	{
	}

	[Token(Token = "0x6000D97")]
	[Address(RVA = "0x149214", Offset = "0x149214", VA = "0x149214")]
	private void LoadPrefabDependency(XmlNode subNode, PrefabDependencys pd)
	{
	}

	[Token(Token = "0x6000D98")]
	[Address(RVA = "0x149790", Offset = "0x149790", VA = "0x149790")]
	private void LoadPrefabDependency(XmlNode subNode, PrefabDependencys pd, PrefabDependencyType type)
	{
	}
}
