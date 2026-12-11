using UnityEngine;

public class SWSkill
{
	private UISprite mSkillShadow;

	private UISprite mSkillSprite;

	private GameObject mSkillButton;

	public bool IsJustCoolDown { get; set; }

	public UserStateUI.SkillUI SkillUI { get; set; }

	public GameObject SkillButton
	{
		get
		{
			return mSkillButton;
		}
		set
		{
			mSkillButton = value;
			int skillIconId = GetSkillIconId(SkillUI.SkillId);
			UISprite[] componentsInChildren = mSkillButton.GetComponentsInChildren<UISprite>(includeInactive: true);
			UISprite[] array = componentsInChildren;
			foreach (UISprite uISprite in array)
			{
				if (uISprite.gameObject.name.Equals("SkillSprite"))
				{
					mSkillSprite = uISprite;
					mSkillSprite.spriteName = "skill_" + (skillIconId + 1);
					mSkillSprite.MakePixelPerfect();
				}
				if (uISprite.gameObject.name.Equals("SkillShadow"))
				{
					mSkillShadow = uISprite;
					mSkillShadow.spriteName = "skill_" + skillIconId;
					mSkillShadow.MakePixelPerfect();
				}
			}
		}
	}

	public UISprite SkillShadow => mSkillShadow;

	public UISprite SkillSprite => mSkillSprite;

	private int GetSkillIconId(int skillId)
	{
		Debug.Log("haoc GetSkillIconId");
		return skillId switch
		{
			0 => 0, 
			1 => 2, 
			2 => 4, 
			3 => 6, 
			4 => 8, 
			5 => 10, 
			6 => 12, 
			7 => 14, 
			8 => 16, 
			9 => 18, 
			_ => 0, 
		};
	}
}
