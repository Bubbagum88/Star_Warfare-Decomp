using UnityEngine;

public class StateKillInfo : MonoBehaviour
{
	[SerializeField]
	private UISprite killer;

	[SerializeField]
	private UISprite action;

	[SerializeField]
	private UISprite killed;

	private float mAlpha;

	private float mFadeOutSpeed = 0.2f;

	private void Awake()
	{
		mAlpha = 1f;
	}

	public bool FadeOut()
	{
		SetAlpha(killer, mAlpha);
		SetAlpha(action, mAlpha);
		SetAlpha(killed, mAlpha);
		mAlpha -= mFadeOutSpeed * Time.deltaTime;
		return mAlpha > 0f;
	}

	private void SetAlpha(UISprite sprite, float a)
	{
		sprite.color = new Color(sprite.color.r, sprite.color.g, sprite.color.b, a);
	}

	public void Set(int killerId, HUDAction actionId, int killedId)
	{
		killer.spriteName = GetSpriteName(killerId);
		killed.spriteName = GetSpriteName(killedId);
		action.spriteName = GetActionSpriteName(actionId);
		if (UserStateUI.GetInstance().IsTeamMode())
		{
			switch (actionId)
			{
			case HUDAction.SECURE_VIP:
			case HUDAction.BECOME_VIP:
			case HUDAction.HIT_GIFT:
				killer.color = UIConstant.COLOR_TEAM_VIP_PLAYER_ICONS[killerId / 4];
				killed.color = killer.color;
				break;
			case HUDAction.KILL_VIP:
				killer.color = UIConstant.COLOR_TEAM_PLAYER_ICONS[killerId / 4];
				killed.color = UIConstant.COLOR_TEAM_VIP_PLAYER_ICONS[killedId / 4];
				break;
			case HUDAction.VIP_KILL:
				killer.color = UIConstant.COLOR_TEAM_VIP_PLAYER_ICONS[killerId / 4];
				killed.color = UIConstant.COLOR_TEAM_PLAYER_ICONS[killedId / 4];
				break;
			default:
				killer.color = UIConstant.COLOR_TEAM_PLAYER_ICONS[killerId / 4];
				if (actionId == HUDAction.KILL)
				{
					killed.color = UIConstant.COLOR_TEAM_PLAYER_ICONS[killedId / 4];
				}
				else
				{
					killed.color = killer.color;
				}
				break;
			}
		}
		else
		{
			killer.color = UIConstant.COLOR_PLAYER_ICONS[killerId];
			if (actionId == HUDAction.KILL)
			{
				killed.color = UIConstant.COLOR_PLAYER_ICONS[killedId];
			}
			else
			{
				killed.color = killer.color;
			}
		}
		killer.MakePixelPerfect();
		killed.MakePixelPerfect();
		action.MakePixelPerfect();
	}

	private string GetSpriteName(int id)
	{
		return id switch
		{
			8 => "Untitled-35 copy", 
			9 => "hud_115", 
			10 => "hud_117", 
			_ => "p" + (1 + id), 
		};
	}

	private string GetActionSpriteName(HUDAction actionId)
	{
		return actionId switch
		{
			HUDAction.KILL => "Untitled-32 copy", 
			HUDAction.SECURE_FLAG => "Untitled-34 copy", 
			HUDAction.DROP_FLAG => "Untitled-36 copy", 
			HUDAction.CATCH_FLAG => "Untitled-37 copy", 
			HUDAction.KILL_VIP => "Untitled-32 copy", 
			HUDAction.VIP_KILL => "Untitled-32 copy", 
			HUDAction.SECURE_VIP => "Untitled-34 copy", 
			HUDAction.BECOME_VIP => "Untitled-64 copy", 
			HUDAction.HIT_GIFT => "Untitled-37 copy", 
			_ => string.Empty, 
		};
	}
}
