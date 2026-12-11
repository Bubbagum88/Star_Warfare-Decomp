using Il2CppDummyDll;

[Token(Token = "0x20002FB")]
public class RequestType
{
	[Token(Token = "0x400110E")]
	public const byte PlayerLogin = 1;

	[Token(Token = "0x400110F")]
	public const byte PlayerLogout = 2;

	[Token(Token = "0x4001110")]
	public const byte PlayerRegister = 3;

	[Token(Token = "0x4001111")]
	public const byte CreateRoom = 4;

	[Token(Token = "0x4001112")]
	public const byte JoinRoom = 5;

	[Token(Token = "0x4001113")]
	public const byte LeaveRoom = 6;

	[Token(Token = "0x4001114")]
	public const byte GetRoomList = 7;

	[Token(Token = "0x4001115")]
	public const byte GetRoomData = 8;

	[Token(Token = "0x4001116")]
	public const byte StartGame = 9;

	[Token(Token = "0x4001117")]
	public const byte SearchRoom = 10;

	[Token(Token = "0x4001118")]
	public const byte QuickJoin = 11;

	[Token(Token = "0x4001119")]
	public const byte PlayerLoginGameServerResponse = 12;

	[Token(Token = "0x400111A")]
	public const byte RoomTimeSynchronize = 13;

	[Token(Token = "0x400111B")]
	public const byte SetRoomPing = 14;

	[Token(Token = "0x400111C")]
	public const byte UploadData = 15;

	[Token(Token = "0x400111D")]
	public const byte UploadMithril = 16;

	[Token(Token = "0x400111E")]
	public const byte UploadArmorAndBag = 17;

	[Token(Token = "0x400111F")]
	public const byte CreateVSRoom = 18;

	[Token(Token = "0x4001120")]
	public const byte PlayerJoinTeamStartGame = 19;

	[Token(Token = "0x4001121")]
	public const byte ChangeSeat = 20;

	[Token(Token = "0x4001122")]
	public const byte SearchRoomAdvanced = 21;

	[Token(Token = "0x4001123")]
	public const byte UploadBattleState = 22;

	[Token(Token = "0x4001124")]
	public const byte UploadOperating = 23;

	[Token(Token = "0x4001125")]
	public const byte UploadKillBossState = 24;

	[Token(Token = "0x4001126")]
	public const byte GuestLogin = 25;

	[Token(Token = "0x4001127")]
	public const byte UploadTwitterAndFacebook = 26;

	[Token(Token = "0x4001128")]
	public const byte GetMithrilPrice = 27;

	[Token(Token = "0x4001129")]
	public const byte Test = 50;

	[Token(Token = "0x400112A")]
	public const byte TimeSynchronize = 100;

	[Token(Token = "0x400112B")]
	public const byte GetSceneState = 101;

	[Token(Token = "0x400112C")]
	public const byte SendTransformState = 102;

	[Token(Token = "0x400112D")]
	public const byte SendPlayerInput = 103;

	[Token(Token = "0x400112E")]
	public const byte EnemySpawn = 104;

	[Token(Token = "0x400112F")]
	public const byte EnemyMove = 105;

	[Token(Token = "0x4001130")]
	public const byte EnemyState = 106;

	[Token(Token = "0x4001131")]
	public const byte EnemyHit = 107;

	[Token(Token = "0x4001132")]
	public const byte EnemyOnHit = 108;

	[Token(Token = "0x4001133")]
	public const byte EnemyDead = 109;

	[Token(Token = "0x4001134")]
	public const byte PlayerOnHit = 110;

	[Token(Token = "0x4001135")]
	public const byte PlayerChangeWeapon = 111;

	[Token(Token = "0x4001136")]
	public const byte PlayerChangeArmor = 112;

	[Token(Token = "0x4001137")]
	public const byte PlayerFireRocket = 114;

	[Token(Token = "0x4001138")]
	public const byte PlayerHitPlayer = 115;

	[Token(Token = "0x4001139")]
	public const byte EnemyShot = 116;

	[Token(Token = "0x400113A")]
	public const byte PlayerUseItem = 117;

	[Token(Token = "0x400113B")]
	public const byte PlayerHpRecovery = 118;

	[Token(Token = "0x400113C")]
	public const byte ItemSpawn = 119;

	[Token(Token = "0x400113D")]
	public const byte PickUpItem = 120;

	[Token(Token = "0x400113E")]
	public const byte PlayerOnKnocked = 121;

	[Token(Token = "0x400113F")]
	public const byte PlayerUploadStatistics = 122;

	[Token(Token = "0x4001140")]
	public const byte PlayerBuff = 123;

	[Token(Token = "0x4001141")]
	public const byte SendPlayerShootAngleV = 124;

	[Token(Token = "0x4001142")]
	public const byte PlayerRebirth = 125;

	[Token(Token = "0x4001143")]
	public const byte VSGameEnd = 128;

	[Token(Token = "0x4001144")]
	public const byte VSUploadStatistics = 130;

	[Token(Token = "0x4001145")]
	public const byte RestartGame = 131;

	[Token(Token = "0x4001146")]
	public const byte SendVSTime = 133;

	[Token(Token = "0x4001147")]
	public const byte DropTheFlag = 134;

	[Token(Token = "0x4001148")]
	public const byte CatchTheFlag = 135;

	[Token(Token = "0x4001149")]
	public const byte GetTheFlagScore = 136;

	[Token(Token = "0x400114A")]
	public const byte SendFlagTime = 137;

	[Token(Token = "0x400114B")]
	public const byte PlayerImpactWave = 145;

	[Token(Token = "0x400114C")]
	public const byte TrackingGrenade = 146;

	[Token(Token = "0x400114D")]
	public const byte SatanMachinieGiftBomb = 147;

	[Token(Token = "0x400114E")]
	public const byte PlayerHitItem = 153;

	[Token(Token = "0x400114F")]
	public const byte PlayerTrackingWave = 154;

	[Token(Token = "0x4001150")]
	public const byte ReflectionEnemyRequest = 155;

	[Token(Token = "0x4001151")]
	public const byte VerifyData = 156;

	[Token(Token = "0x4001152")]
	public const byte FlyGrenadeCreate = 157;

	[Token(Token = "0x4001153")]
	public const byte FlyGrenadeFindTarget = 158;

	[Token(Token = "0x4001154")]
	public const byte FlyGrenadeExplode = 159;

	[Token(Token = "0x4001155")]
	public const byte PlayerGravityForce = 160;

	[Token(Token = "0x4001156")]
	public const byte UdidVerifyData = 161;

	[Token(Token = "0x6001353")]
	[Address(RVA = "0x396600", Offset = "0x396600", VA = "0x396600")]
	public RequestType()
	{
	}
}
