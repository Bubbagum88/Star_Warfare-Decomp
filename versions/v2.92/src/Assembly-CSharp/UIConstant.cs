using System.Collections.Generic;
using UnityEngine;

public class UIConstant
{
	public const byte UI_LOADING_INDEX = 22;

	public const byte UI_INGAME_INDEX = 0;

	public const byte UI_MAIN_MENU = 1;

	public const byte UI_LOGO_INDEX = 2;

	public const byte UI_STAGE_CHOISE = 3;

	public const byte UI_MULTI_PLAYER = 4;

	public const byte UI_CREATE_ROOM = 5;

	public const byte UI_READY_GAME = 6;

	public const byte UI_EXTRA = 7;

	public const byte UI_OPTION_INDEX = 8;

	public const byte UI_INGAME_OPTION_INDEX = 9;

	public const byte UI_CUSTOMIZE_INDEX = 10;

	public const byte UI_STORE_INDEX = 11;

	public const byte UI_MAKE_PACKAGE_INDEX = 12;

	public const byte UI_PROPS_STORE_INDEX = 13;

	public const byte UI_NAVIGATION_MENU_INDEX = 14;

	public const byte UI_STATISTICS_INDEX = 15;

	public const byte UI_PAUSE_INDEX = 16;

	public const byte UI_NUMERIC_INDEX = 17;

	public const byte UI_REFUEL_INDEX = 18;

	public const byte UI_NAVIGATION_BAR_INDEX = 19;

	public const byte UI_ICON_INDEX = 20;

	public const byte UI_IAP_INDEX = 21;

	public const byte UI_MESSAGE_BOX_INDEX = 23;

	public const byte UI_GIFT_INDEX = 24;

	public const byte UI_TUTORIAL_INDEX = 25;

	public const byte UI_IPAD_INDEX = 26;

	public const byte UI_PLAYER_ICON_INDEX = 27;

	public const byte UI_ADS_LIST = 28;

	public const byte DATATABLE_WEAPON = 13;

	public const byte DATATABLE_ARMOR = 14;

	public const byte DATATABLE_ARMOR_REWARDS = 15;

	public const byte DATATABLE_ITEM = 16;

	public const byte DATATABLE_RANK = 17;

	public const byte DATATABLE_WEAPON_UPGRADE = 18;

	public const byte DATATABLE_SKILL = 73;

	public const byte DATATABLE_WEAPON_ENHANCE = 74;

	public const byte DATATABLE_WEAPON_DEFENCE = 75;

	public const byte DATATABLE_ENEMY_SPAWN = 19;

	public const byte DATATABLE_ENEMY_CONFIG = 0;

	public const byte DATATABLE_ENEMY_ATTACK = 1;

	public const byte DATATABLE_ENEMY_ATTACK_COUNT = 12;

	public const byte UI_TEXT_CATEGORY_WEAPON = 0;

	public const byte UI_TEXT_CATEGORY_PACK = 2;

	public const byte UI_TEXT_CATEGORY_BONUS = 1;

	public const byte UI_TEXT_CATEGORY_PROPS = 3;

	public const byte UI_TEXT_CATEGORY_MESSAGE = 4;

	public const byte UI_TEXT_CATEGORY_MAP_NAME = 5;

	public const byte UI_TEXT_CATEGORY_TIPS = 6;

	public const byte UI_TEXT_MESSAGE_QUIT_GAME = 0;

	public const byte UI_TEXT_MESSAGE_NET_DONOT_ACCESS = 2;

	public const byte UI_TEXT_MESSAGE_LOST_CONNECTION = 8;

	public const byte UI_TEXT_MESSAGE_PURCHASE_RANK = 17;

	public const byte UI_TEXT_MESSAGE_PURCHASE_MITHRIL = 11;

	public const byte UI_TEXT_MESSAGE_PURCHASE_CASH = 12;

	public const byte UI_TEXT_MESSAGE_UPGRADE = 15;

	public const byte UI_TEXT_MESSAGE_UPLOAD = 16;

	public const byte UI_TEXT_MESSAGE_GAME_CENTER_ERROR = 18;

	public const byte UI_TEXT_MESSAGE_DEAD_TIPS = 19;

	public const byte UI_TEXT_MESSAGE_DEAD_TIPS_1 = 20;

	public const byte UI_TEXT_MESSAGE_MAKE_PACKAGE = 21;

	public const byte UI_TEXT_MESSAGE_TERMINAL_TIMEOUT = 22;

	public const byte UI_TEXT_MESSAGE_ACCOUNT_LOCKED = 23;

	public const byte UI_TEXT_MESSAGE_SERVER_MIANTENANCE = 24;

	public const byte UI_TEXT_MESSAGE_VERSION_MISMATCH = 25;

	public const byte UI_TEXT_MESSAGE_UPLOAD_CONFIRM = 26;

	public const byte UI_TEXT_MESSAGE_DOWNLOAD_CONFIRM = 27;

	public const byte UI_TEXT_MESSAGE_LITE_VERSION = 28;

	public const byte UI_TEXT_MESSAGE_LOGIN_COOP = 29;

	public const byte UI_TEXT_MESSAGE_GUEST_INFO = 30;

	public const byte UI_TEXT_MESSAGE_TOO_MANY_IN_STORE = 31;

	public const byte UI_TEXT_MESSAGE_PASSWORD_ERROR_JOINROOM = 32;

	public const byte UI_TEXT_MESSAGE_RANK_LOW_JOINROOM = 33;

	public const byte UI_TEXT_MESSAGE_RANK_HIGH_JOINROOM = 34;

	public const byte UI_TEXT_MESSAGE_PASSWORD_INPUT = 35;

	public const byte UI_TEXT_MESSAGE_LEAVE_INGAME_VS_MODE = 36;

	public const byte UI_TEXT_MESSAGE_BOSS_MITHRIL_TIPS = 37;

	public const byte UI_TEXT_MESSAGE_SEND_FACEBOOK_GEARS = 38;

	public const byte UI_TEXT_MESSAGE_SEND_FACEBOOK_BATTLE = 39;

	public const byte UI_TEXT_MESSAGE_SEND_TWITTER_GEARS = 41;

	public const byte UI_TEXT_MESSAGE_SEND_TWITTER_BATTLE = 42;

	public const byte UI_TEXT_MESSAGE_CAN_NOT_ACCESS_INTERNET = 40;

	public const byte UI_TEXT_MESSAGE_RECORD_ERROR = 43;

	public const byte UI_TEXT_MESSAGE_IAP_TIPS = 44;

	public const string EMPTY_STRING = "[EMPTY]";

	public const byte SCENE_STARTMENU = 0;

	public const byte SCENE_SOLOMENU = 1;

	public const byte SCENE_MULTIMENU = 2;

	public static Vector2 ScreenAdaptived;

	public static float ScreenLocalWidth;

	public static float ScreenLocalHeight;

	public static bool IsReauthorizationSucceeded;

	public static int[] IAP_MITHRIL;

	public static float[] IAP_PRICE;

	public static string[] IAP_ORIGIONAL_PRICE;

	public static string[] IAP_SAVING_PRICE;

	public static int[] IAP_EXCHANGE_MITHRIL;

	public static int[] IAP_EXCHANGE_CASH;

	public static int[] SUCCESS_STAGE_AWARD;

	public static int[] GIFT_CASH;

	public static string[] ITEM_CATEGORY;

	public static string[] OPTION_CATEGORY;

	public static byte[] NET_STAGE_LEVEL;

	public static string SHOW_EQUIP_STR;

	public static string SHOW_SCORE_STR;

	public static string HEY;

	public static string FULL_VERSION_URL;

	public static string FACEBOOK_HOME;

	public static string TWITTER_HOME;

	public static string RPG_VERSION_URL;

	public static string RUSH_VERSION_URL;

	public static string[] avatar;

	public static string[] SUB_AVATAR;

	public static string[] AVATAR_DIR;

	public static string[] AVATAR_DIR_FR;

	public static string[] GAME_MODE_COOP;

	public static string[] GAME_MODE_VS;

	public static byte GAME_MODE_TOTAL;

	public static string GUN_COST;

	public static string GUN_AMMO;

	public static byte TOTAL_SEARCH_ROOM_CATEGORY;

	public static string[] PLAYER_NUM_COOP;

	public static string[] PLAYER_NUM_VS_TDM;

	public static string[] PLAYER_NUM_VS_FFA;

	public static string[] WIN_CONDITION;

	public static string[] WIN_VALUE_FOR_SCORE;

	public static string[] WIN_VALUE_FOR_TIMER;

	public static string[] STR_SEARCH_ROOM_GAME_MODE_COOP;

	public static string[] STR_SEARCH_ROOM_GAME_MODE_VS;

	public static string[] STR_SEARCH_ROOM_PLAYER_NUM_COOP;

	public static string[] STR_SEARCH_ROOM_WIN_CONDITION;

	public static string[] STR_SEARCH_ROOM_WIN_VALUE_FOR_SCORE;

	public static string[] STR_SEARCH_ROOM_WIN_VALUE_FOR_TIMER;

	public static byte[] VS_CMI_SPECIAL_SCENE;

	public static byte[] SEARCH_ROOM_PLAYER_NUM_COOP;

	public static byte[] SEARCH_ROOM_WIN_CONDITION;

	public static short[] SEARCH_ROOM_WIN_VALUE_FOR_SCORE;

	public static short[] SEARCH_ROOM_WIN_VALUE_FOR_TIMER;

	public static Color COLOR_DISABLE_COMBOBOX;

	public static float[,] AVATAR_SCALE;

	public static float[,] BAG_OFFSET;

	public static float[] WEAPON_SCALE;

	public static float[,] WEAPON_OFFSET;

	public static float[] PRICE_SCALE;

	public static float[,] PRICE_OFFSET;

	public static Color fontColor_cyan;

	public static Color fontColor_black;

	public static Color fontColor_white;

	public static Color fontColor_gray;

	public static Color FONT_COLOR_WEAPON_LEVEL;

	public static Color FONT_COLOR_EQUIP_NAME;

	public static Color FONT_COLOR_DESCRIPTION;

	public static Color FONT_COLOR_DESCRIPTION_LOCK;

	public static Color FONT_COLOR_TIPS;

	public static Color FONT_COLOR_WIN_INFO_READY_GAME;

	public static Color COLOR_AIM;

	public static Color COLOR_COMBO;

	public static Color COLOR_COMBO_KILL;

	public static Color COLOR_COMBO_RED;

	public static Color COLOR_REBIRTH_TIMER;

	public static Color COLOR_ENERGY_HUD;

	public static Color COLOR_HP_HUD;

	public static Color COLOR_POWERUP;

	public static Color COLOR_STATISTICS_PLAYER_NAME;

	public static Color COLOR_MAINMENU_TITLE;

	public static Color COLOR_MANTIS_BOSS;

	public static Color COLOR_MANTIS_OTHER_BOSS;

	public static Color[] COLOR_PLAYER_ICONS;

	public static Color[] COLOR_TEAM_PLAYER_ICONS;

	public static Color[] COLOR_TEAM_VIP_PLAYER_ICONS;

	public static Color COLOR_WIN_VALUE;

	public static Color COLOR_PLAYER_SCORE;

	public static Color COLOR_POPULATION;

	public static string[] PROPERTY_NAME;

	public static string[] PROPERTY_POWER;

	public static Color[] PROPERTY_COLOR;

	public static string BAG_SLOT_STRING;

	public static string[] KEY_WORD;

	public static string[] PROPS_KEY_WORD;

	public static string KEEP_TIME_STRING;

	public static string UPGRADE_STRING;

	private static string[] mMessageDescriptions;

	private static byte initPhase;

	private static byte currentScene;

	public static string FormatNum(int val)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static void GotoShopAndCustomize(byte curScene, byte phase)
	{
	}

	public static byte GetInitPhase()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static byte GetCurrentScene()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static void ExitShopAndCustomize()
	{
	}

	public static void InitMessage()
	{
	}

	public static string GetMessage(int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static void InitScreenInfo()
	{
	}

	public static Rect GetRectForScreenAdaptived(Rect rct)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static int GetWidthForScreenAdaptived(int v)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static int GetHeightForScreenAdaptived(int v)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static Vector2 GetPosForScreenAdaptived(Vector2 v)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static Vector2 GetReversePosForScreenAdaptived(Vector2 v)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static List<Weapon> GetRankWeapon(int rank)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static int GetRankNeedTime(int rank)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static int GetRankNeedMithril(int rank)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static float GetRankDisCount(int rank)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
