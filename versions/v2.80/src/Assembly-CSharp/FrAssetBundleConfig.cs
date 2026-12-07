using System.Collections.Generic;

public class FrAssetBundleConfig
{
	public GlobalDependency m_globalDependency;

	public Dictionary<string, PrefabDependencys> m_prefabDependencys;

	public bool m_loading;

	public void LoadAssetBundle(PrefabDependencys pd)
	{
	}

	public void UnloadAssetBundle(PrefabDependencys pd)
	{
	}

	public void ClearRrefCount()
	{
	}

	private void UpdatRrefCount(PrefabDependencys pd, bool positive)
	{
	}

	public void LoadRes()
	{
	}

	public void UnloadRes()
	{
	}
}
