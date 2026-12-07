using System.Collections.Generic;
using UnityEngine;

public class GlobalDependency
{
	public ThreadPriority Priority;

	public Dictionary<PrefabDependencyType, List<PrefabDependency>> m_dependency;
}
