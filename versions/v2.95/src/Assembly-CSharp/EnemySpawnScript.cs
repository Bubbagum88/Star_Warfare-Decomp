using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemySpawnScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CStart_003Ec__Iterator4 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal int _003Ci_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Cstage_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal int _003CsubStage_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal int _003CnetStage_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal int _003CdataID_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal int _003CstageD_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal int _003CsubStageD_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal int _003CbaseDifficultyLevel_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal UnitDataTable _003CdataTable_003E__8;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal int _003Ci_003E__9;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal Round _003CnewRound_003E__10;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal int _003Cj_003E__11;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		internal EnemySpawnInfo _003Cinfo_003E__12;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		internal Round _003CnewRound1_003E__13;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		internal EnemySpawnInfo _003Cinfo1_003E__14;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		internal Round _003CnewRound2_003E__15;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		internal EnemySpawnInfo _003Cinfo2_003E__16;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		internal EnemySpawnInfo _003Cinfo3_003E__17;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		internal EnemySpawnInfo _003Cinfo4_003E__18;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		internal EnemySpawnInfo _003Cinfo5_003E__19;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		internal EnemySpawnInfo _003Cinfo6_003E__20;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x5C")]
		internal EnemySpawnInfo _003Cinfo7_003E__21;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		internal EnemySpawnInfo _003Cinfo8_003E__22;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x64")]
		internal int _003CtotalRound_003E__23;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x68")]
		internal int _003Cr_003E__24;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x6C")]
		internal Round _003Cround_003E__25;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x70")]
		internal int _003Cj_003E__26;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x74")]
		internal EnemySpawnInfo _003CenemyInfo_003E__27;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x78")]
		internal int _003Ck_003E__28;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x7C")]
		internal EnemySpawnItem _003CesItem_003E__29;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x80")]
		internal int _003Climit_003E__30;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x84")]
		internal int _003CrepeatIndex_003E__31;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x88")]
		internal int _003CroundNum_003E__32;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8C")]
		internal int _003CenemyLeft_003E__33;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x90")]
		internal int _003CtotalCount_003E__34;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x94")]
		internal int _003CenemyID_003E__35;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x98")]
		internal int _003CindexID_003E__36;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x9C")]
		internal GameObject _003CenemyPrefab_003E__37;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xA0")]
		internal Transform _003Cgrave_003E__38;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xA4")]
		internal EnemySpawnItem _003CspawnItem_003E__39;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xA8")]
		internal EnemyType _003CenemyType_003E__40;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xAC")]
		internal SpawnFromType _003Cfrom_003E__41;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xB0")]
		internal Vector3 _003CspawnPosition_003E__42;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xBC")]
		internal GameObject _003CsmokeObj_003E__43;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC0")]
		internal GameObject _003CgraveObj_003E__44;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC4")]
		internal float _003CrndX_003E__45;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC8")]
		internal float _003CrndZ_003E__46;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xCC")]
		internal GameObject _003CyanPrefab_003E__47;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xD0")]
		internal GameObject _003Crock1_003E__48;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xD4")]
		internal GameObject _003Csmoke_003E__49;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xD8")]
		internal GameObject _003Cground_003E__50;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xDC")]
		internal GameObject _003CcurrentEnemy_003E__51;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xE0")]
		internal Enemy _003Cenemy_003E__52;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xE4")]
		internal bool _003CnewPlayer_003E__53;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xE5")]
		internal bool _003CbElite_003E__54;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xE8")]
		internal EnemySpawnRequest _003CesRequest_003E__55;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xEC")]
		internal int _003CenemyCount_003E__56;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xF0")]
		internal Vector3 _003CspawnPosition_003E__57;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xFC")]
		internal GameObject _003CcurrentEnemy_003E__58;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x100")]
		internal Enemy _003Cenemy_003E__59;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x104")]
		internal short _003CenemyID_003E__60;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x108")]
		internal EnemySpawnRequest _003CesRequest_003E__61;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10C")]
		internal Hashtable _003CenemyList_003E__62;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x110")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x114")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x118")]
		internal EnemySpawnScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0xA27")]
			[Address(RVA = "0x11FC84", Offset = "0x11FC84", VA = "0x123C84", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0xA28")]
			[Address(RVA = "0x11FC8C", Offset = "0x11FC8C", VA = "0x123C8C", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0xA26")]
		[Address(RVA = "0x11FC7C", Offset = "0x11FC7C", VA = "0x123C7C")]
		public _003CStart_003Ec__Iterator4()
		{
		}

		[Token(Token = "0xA29")]
		[Address(RVA = "0x11FC94", Offset = "0x11FC94", VA = "0x123C94", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0xA2A")]
		[Address(RVA = "0x122220", Offset = "0x122220", VA = "0x126220", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0xA2B")]
		[Address(RVA = "0x12222C", Offset = "0x12222C", VA = "0x12622C", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Player player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int waveNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected GameWorld gameWorld;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected GameObject[] doors;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected float lastUpdateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int currentSpawnIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected float spawnSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected float timeBetweenWaves;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected float waveStartTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected float waveEndTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected int currentDoorIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected int doorCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected bool levelClear;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private SpawnConfig spawnConfigInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected EnemyType bossType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private int playerIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public bool survival;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected List<EnemySpawnItem> spawnItems;

	[Token(Token = "0x0")]
	public int WaveNum
	{
		[Token(Token = "0xA23")]
		[Address(RVA = "0x1222EC", Offset = "0x1222EC", VA = "0x1262EC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0xA1D")]
	[Address(RVA = "0x12227C", Offset = "0x12227C", VA = "0x12627C")]
	public EnemySpawnScript()
	{
	}

	[Token(Token = "0xA1E")]
	[Address(RVA = "0x121FE0", Offset = "0x121FE0", VA = "0x125FE0")]
	public Player GetNextPlayer()
	{
		return null;
	}

	[Token(Token = "0xA1F")]
	[Address(RVA = "0x12228C", Offset = "0x12228C", VA = "0x12628C")]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0xA20")]
	[Address(RVA = "0x1222E8", Offset = "0x1222E8", VA = "0x1262E8")]
	public void SpawnEnemy(EnemySpawnItem esItem)
	{
	}

	[Token(Token = "0xA21")]
	[Address(RVA = "0x1221F4", Offset = "0x1221F4", VA = "0x1261F4")]
	public bool EliteSpawn(EnemyType eType, int spawnNum, int index)
	{
		return default;
	}

	[Token(Token = "0xA22")]
	[Address(RVA = "0x1220AC", Offset = "0x1220AC", VA = "0x1260AC")]
	public Transform CalculateGravePosition(Transform playerTrans)
	{
		return null;
	}

	[Token(Token = "0xA24")]
	[Address(RVA = "0x1222F0", Offset = "0x1222F0", VA = "0x1262F0")]
	private void Update()
	{
	}

	[Token(Token = "0xA25")]
	[Address(RVA = "0x122328", Offset = "0x122328", VA = "0x126328")]
	private void OnDrawGizmos()
	{
	}
}
