using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using UnityEngine;

public class GameCenterManager : MonoBehaviour
{
	private static Action<string> m_loadPlayerDataFailed;

	private static Action<List<GameCenterPlayer>> m_playerDataLoaded;

	private static Action m_playerAuthenticated;

	private static Action<string> m_playerFailedToAuthenticate;

	private static Action m_playerLoggedOut;

	private static Action<string> m_loadCategoryTitlesFailed;

	private static Action<List<GameCenterLeaderboard>> m_categoriesLoaded;

	private static Action<string> m_reportScoreFailed;

	private static Action<string> m_reportScoreFinished;

	private static Action<string> m_retrieveScoresFailed;

	private static Action<List<GameCenterScore>> m_scoresLoaded;

	private static Action<string> m_retrieveScoresForPlayerIdFailed;

	private static Action<List<GameCenterScore>> m_scoresForPlayerIdLoaded;

	private static Action<string> m_reportAchievementFailed;

	private static Action<string> m_reportAchievementFinished;

	private static Action<string> m_loadAchievementsFailed;

	private static Action<List<GameCenterAchievement>> m_achievementsLoaded;

	private static Action<string> m_resetAchievementsFailed;

	private static Action m_resetAchievementsFinished;

	private static Action<string> m_retrieveAchievementMetadataFailed;

	private static Action<List<GameCenterAchievementMetadata>> m_achievementMetadataLoaded;

	public static event Action<string> loadPlayerDataFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<List<GameCenterPlayer>> playerDataLoaded
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action playerAuthenticated
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> playerFailedToAuthenticate
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action playerLoggedOut
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> loadCategoryTitlesFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<List<GameCenterLeaderboard>> categoriesLoaded
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> reportScoreFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> reportScoreFinished
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> retrieveScoresFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<List<GameCenterScore>> scoresLoaded
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> retrieveScoresForPlayerIdFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<List<GameCenterScore>> scoresForPlayerIdLoaded
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> reportAchievementFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> reportAchievementFinished
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> loadAchievementsFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<List<GameCenterAchievement>> achievementsLoaded
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> resetAchievementsFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action resetAchievementsFinished
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<string> retrieveAchievementMetadataFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public static event Action<List<GameCenterAchievementMetadata>> achievementMetadataLoaded
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	private void Awake()
	{
	}

	public void loadPlayerDataDidFail(string error)
	{
	}

	public void loadPlayerDataDidLoad(string jsonFriendList)
	{
	}

	public void playerDidLogOut()
	{
	}

	public void playerDidAuthenticate()
	{
	}

	public void playerAuthenticationFailed(string error)
	{
	}

	public void loadCategoryTitlesDidFail(string error)
	{
	}

	public void categoriesDidLoad(string jsonCategoryList)
	{
	}

	public void reportScoreDidFail(string error)
	{
	}

	public void reportScoreDidFinish(string category)
	{
	}

	public void retrieveScoresDidFail(string category)
	{
	}

	public void retrieveScoresDidLoad(string jsonScoresList)
	{
	}

	public void retrieveScoresForPlayerIdDidFail(string error)
	{
	}

	public void retrieveScoresForPlayerIdDidLoad(string jsonScoresList)
	{
	}

	public void reportAchievementDidFail(string error)
	{
	}

	public void reportAchievementDidFinish(string identifier)
	{
	}

	public void loadAchievementsDidFail(string error)
	{
	}

	public void achievementsDidLoad(string jsonAchievmentList)
	{
	}

	public void resetAchievementsDidFail(string error)
	{
	}

	public void resetAchievementsDidFinish(string emptyString)
	{
	}

	public void retrieveAchievementsMetadataDidFail(string error)
	{
	}

	public void achievementMetadataDidLoad(string jsonAchievementDescriptionList)
	{
	}
}
