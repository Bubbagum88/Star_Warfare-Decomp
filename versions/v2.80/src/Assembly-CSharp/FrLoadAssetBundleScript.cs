using System.Collections;
using System.Diagnostics;
using System.Xml;
using UnityEngine;

public class FrLoadAssetBundleScript : MonoBehaviour
{
	private bool m_loading;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	[DebuggerHidden]
	private IEnumerator LoadRes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DebuggerHidden]
	public IEnumerator LoadGlobalConfig()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DebuggerHidden]
	private IEnumerator LoadConfig(string path, FrAssetBundleConfig abConfig)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void LoadGlobalDependencys(XmlNode subNode, FrAssetBundleConfig abConfig)
	{
	}

	private void LoadGlabalDependency(XmlNode subNode, PrefabDependencyType type, FrAssetBundleConfig abConfig)
	{
	}

	private void LoadPrefabDependencys(XmlNode subNode, FrAssetBundleConfig abConfig)
	{
	}

	private void LoadPrefabDependency(XmlNode subNode, PrefabDependencys pd)
	{
	}

	private void LoadPrefabDependency(XmlNode subNode, PrefabDependencys pd, PrefabDependencyType type)
	{
	}
}
