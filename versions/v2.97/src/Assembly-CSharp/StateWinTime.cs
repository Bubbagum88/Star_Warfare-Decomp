using UnityEngine;

public class StateWinTime : MonoBehaviour
{
	[SerializeField]
	private UISprite typeFillIcon;

	[SerializeField]
	private UISprite typeIcon;

	[SerializeField]
	private UILabel totalTime;

	[SerializeField]
	private TweenScale tweenScale;

	private UserStateUI.TimeInfoUI.TimeType mTimeType;

	private int mTeam = -1;

	private void Awake()
	{
		typeFillIcon.gameObject.SetActive(value: false);
	}

	private void Update()
	{
		UserStateUI.TimeInfoUI timeInfo = UserStateUI.GetInstance().GetTimeInfo();
		int time = timeInfo.Time1;
		if (time < 0)
		{
			time = 0;
			totalTime.text = "--:--";
			if (tweenScale.enabled)
			{
				tweenScale.enabled = false;
				totalTime.MakePixelPerfect();
			}
		}
		else
		{
			int num = time / 60;
			int num2 = time - num * 60;
			totalTime.text = $"{num:D2}" + ":" + $"{num2:D2}";
			if (num2 <= 10 && (timeInfo.Type == UserStateUI.TimeInfoUI.TimeType.Flag || timeInfo.Type == UserStateUI.TimeInfoUI.TimeType.VIP))
			{
				if (!tweenScale.enabled)
				{
					tweenScale.enabled = true;
				}
			}
			else if (tweenScale.enabled)
			{
				tweenScale.enabled = false;
				totalTime.MakePixelPerfect();
			}
		}
		if (mTimeType != timeInfo.Type)
		{
			mTimeType = timeInfo.Type;
			typeIcon.spriteName = GetSpriteName(mTimeType);
			typeIcon.MakePixelPerfect();
		}
		if (mTeam != timeInfo.Team)
		{
			mTeam = timeInfo.Team;
			typeIcon.color = GetSpriteColor(mTeam, timeInfo.Type);
			totalTime.color = GetSpriteColor(mTeam, timeInfo.Type);
			typeFillIcon.color = GetSpriteColor(mTeam, timeInfo.Type);
		}
		if (timeInfo.IsIconFillAmountOn)
		{
			if (!typeFillIcon.gameObject.activeSelf)
			{
				typeFillIcon.gameObject.SetActive(value: true);
				typeFillIcon.spriteName = GetFilledSpriteName(mTimeType);
				typeFillIcon.MakePixelPerfect();
			}
			typeFillIcon.fillAmount = timeInfo.IconFillAmount;
		}
	}

	private string GetSpriteName(UserStateUI.TimeInfoUI.TimeType type)
	{
		return type switch
		{
			UserStateUI.TimeInfoUI.TimeType.Clock => "Untitled-33 copy", 
			UserStateUI.TimeInfoUI.TimeType.Flag => "hud_12", 
			UserStateUI.TimeInfoUI.TimeType.VIP => "hud_116", 
			_ => string.Empty, 
		};
	}

	private string GetFilledSpriteName(UserStateUI.TimeInfoUI.TimeType type)
	{
		if (type == UserStateUI.TimeInfoUI.TimeType.VIP)
		{
			return "hud_115";
		}
		return string.Empty;
	}

	private Color GetSpriteColor(int team, UserStateUI.TimeInfoUI.TimeType type)
	{
		if (type == UserStateUI.TimeInfoUI.TimeType.VIP)
		{
			return team switch
			{
				-1 => Color.white, 
				0 => UIConstant.COLOR_TEAM_VIP_PLAYER_ICONS[0], 
				_ => UIConstant.COLOR_TEAM_VIP_PLAYER_ICONS[1], 
			};
		}
		return team switch
		{
			-1 => Color.white, 
			0 => UIConstant.COLOR_TEAM_PLAYER_ICONS[0], 
			_ => UIConstant.COLOR_TEAM_PLAYER_ICONS[1], 
		};
	}
}
