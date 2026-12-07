using System.Collections.Generic;
using UnityEngine;

public class StateSkill : ComponentUI
{
	[SerializeField]
	private GameObject templeteSkillIcon;

	[SerializeField]
	private UIGrid skillGrid;

	private List<SWSkill> mSkillList;

	protected override void OnInit()
	{
	}

	private void Update()
	{
	}

	protected override void OnClickThumb(GameObject go)
	{
	}
}
