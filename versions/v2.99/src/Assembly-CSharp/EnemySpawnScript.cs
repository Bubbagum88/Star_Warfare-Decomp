using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000166")]
public class EnemySpawnScript : MonoBehaviour
{
	[Token(Token = "0x2000494")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C84FC", Offset = "0x3C84FC")]
	private sealed class _003CStart_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4001FB4")]
		[FieldOffset(Offset = "0x8")]
		internal int _003Ci_003E__1;

		[Token(Token = "0x4001FB5")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Cstage_003E__2;

		[Token(Token = "0x4001FB6")]
		[FieldOffset(Offset = "0x10")]
		internal int _003CsubStage_003E__2;

		[Token(Token = "0x4001FB7")]
		[FieldOffset(Offset = "0x14")]
		internal int _003CnetStage_003E__2;

		[Token(Token = "0x4001FB8")]
		[FieldOffset(Offset = "0x18")]
		internal int _003CdataID_003E__2;

		[Token(Token = "0x4001FB9")]
		[FieldOffset(Offset = "0x1C")]
		internal int _003CstageD_003E__2;

		[Token(Token = "0x4001FBA")]
		[FieldOffset(Offset = "0x20")]
		internal int _003CsubStageD_003E__2;

		[Token(Token = "0x4001FBB")]
		[FieldOffset(Offset = "0x24")]
		internal int _003CbaseDifficultyLevel_003E__2;

		[Token(Token = "0x4001FBC")]
		[FieldOffset(Offset = "0x28")]
		internal UnitDataTable _003CdataTable_003E__2;

		[Token(Token = "0x4001FBD")]
		[FieldOffset(Offset = "0x2C")]
		internal Round _003CnewRound1_003E__2;

		[Token(Token = "0x4001FBE")]
		[FieldOffset(Offset = "0x30")]
		internal EnemySpawnInfo _003Cinfo1_003E__2;

		[Token(Token = "0x4001FBF")]
		[FieldOffset(Offset = "0x34")]
		internal Round _003CnewRound2_003E__2;

		[Token(Token = "0x4001FC0")]
		[FieldOffset(Offset = "0x38")]
		internal EnemySpawnInfo _003Cinfo2_003E__2;

		[Token(Token = "0x4001FC1")]
		[FieldOffset(Offset = "0x3C")]
		internal EnemySpawnInfo _003Cinfo3_003E__2;

		[Token(Token = "0x4001FC2")]
		[FieldOffset(Offset = "0x40")]
		internal EnemySpawnInfo _003Cinfo4_003E__2;

		[Token(Token = "0x4001FC3")]
		[FieldOffset(Offset = "0x44")]
		internal EnemySpawnInfo _003Cinfo5_003E__2;

		[Token(Token = "0x4001FC4")]
		[FieldOffset(Offset = "0x48")]
		internal EnemySpawnInfo _003Cinfo6_003E__2;

		[Token(Token = "0x4001FC5")]
		[FieldOffset(Offset = "0x4C")]
		internal EnemySpawnInfo _003Cinfo7_003E__2;

		[Token(Token = "0x4001FC6")]
		[FieldOffset(Offset = "0x50")]
		internal EnemySpawnInfo _003Cinfo8_003E__2;

		[Token(Token = "0x4001FC7")]
		[FieldOffset(Offset = "0x54")]
		internal int _003CtotalRound_003E__2;

		[Token(Token = "0x4001FC8")]
		[FieldOffset(Offset = "0x58")]
		internal int _003Climit_003E__2;

		[Token(Token = "0x4001FC9")]
		[FieldOffset(Offset = "0x5C")]
		internal int _003CrepeatIndex_003E__2;

		[Token(Token = "0x4001FCA")]
		[FieldOffset(Offset = "0x60")]
		internal int _003CroundNum_003E__2;

		[Token(Token = "0x4001FCB")]
		[FieldOffset(Offset = "0x64")]
		internal int _003CenemyLeft_003E__2;

		[Token(Token = "0x4001FCC")]
		[FieldOffset(Offset = "0x68")]
		internal int _003CtotalCount_003E__2;

		[Token(Token = "0x4001FCD")]
		[FieldOffset(Offset = "0x6C")]
		internal int _003CenemyID_003E__3;

		[Token(Token = "0x4001FCE")]
		[FieldOffset(Offset = "0x70")]
		internal int _003CindexID_003E__3;

		[Token(Token = "0x4001FCF")]
		[FieldOffset(Offset = "0x74")]
		internal GameObject _003CenemyPrefab_003E__4;

		[Token(Token = "0x4001FD0")]
		[FieldOffset(Offset = "0x78")]
		internal Transform _003Cgrave_003E__4;

		[Token(Token = "0x4001FD1")]
		[FieldOffset(Offset = "0x7C")]
		internal EnemySpawnItem _003CspawnItem_003E__4;

		[Token(Token = "0x4001FD2")]
		[FieldOffset(Offset = "0x80")]
		internal EnemyType _003CenemyType_003E__4;

		[Token(Token = "0x4001FD3")]
		[FieldOffset(Offset = "0x84")]
		internal SpawnFromType _003Cfrom_003E__4;

		[Token(Token = "0x4001FD4")]
		[FieldOffset(Offset = "0x88")]
		internal Vector3 _003CspawnPosition_003E__4;

		[Token(Token = "0x4001FD5")]
		[FieldOffset(Offset = "0x94")]
		internal GameObject _003CsmokeObj_003E__4;

		[Token(Token = "0x4001FD6")]
		[FieldOffset(Offset = "0x98")]
		internal GameObject _003CgraveObj_003E__4;

		[Token(Token = "0x4001FD7")]
		[FieldOffset(Offset = "0x9C")]
		internal GameObject _003CcurrentEnemy_003E__4;

		[Token(Token = "0x4001FD8")]
		[FieldOffset(Offset = "0xA0")]
		internal Enemy _003Cenemy_003E__4;

		[Token(Token = "0x4001FD9")]
		[FieldOffset(Offset = "0xA4")]
		internal bool _003CnewPlayer_003E__4;

		[Token(Token = "0x4001FDA")]
		[FieldOffset(Offset = "0xA5")]
		internal bool _003CbElite_003E__4;

		[Token(Token = "0x4001FDB")]
		[FieldOffset(Offset = "0xA8")]
		internal Vector3 _003CspawnPosition_003E__5;

		[Token(Token = "0x4001FDC")]
		[FieldOffset(Offset = "0xB4")]
		internal GameObject _003CcurrentEnemy_003E__5;

		[Token(Token = "0x4001FDD")]
		[FieldOffset(Offset = "0xB8")]
		internal Enemy _003Cenemy_003E__5;

		[Token(Token = "0x4001FDE")]
		[FieldOffset(Offset = "0xBC")]
		internal short _003CenemyID_003E__5;

		[Token(Token = "0x4001FDF")]
		[FieldOffset(Offset = "0xC0")]
		internal EnemySpawnRequest _003CesRequest_003E__6;

		[Token(Token = "0x4001FE0")]
		[FieldOffset(Offset = "0xC4")]
		internal Hashtable _003CenemyList_003E__7;

		[Token(Token = "0x4001FE1")]
		[FieldOffset(Offset = "0xC8")]
		internal EnemySpawnScript _0024this;

		[Token(Token = "0x4001FE2")]
		[FieldOffset(Offset = "0xCC")]
		internal object _0024current;

		[Token(Token = "0x4001FE3")]
		[FieldOffset(Offset = "0xD0")]
		internal bool _0024disposing;

		[Token(Token = "0x4001FE4")]
		[FieldOffset(Offset = "0xD4")]
		internal int _0024PC;

		[Token(Token = "0x170002BE")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FBC")]
			[Address(RVA = "0x231650", Offset = "0x231650", VA = "0x231650", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002BF")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FBD")]
			[Address(RVA = "0x231658", Offset = "0x231658", VA = "0x231658", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FBA")]
		[Address(RVA = "0x22D948", Offset = "0x22D948", VA = "0x22D948")]
		[DebuggerHidden]
		public _003CStart_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FBB")]
		[Address(RVA = "0x22DC24", Offset = "0x22DC24", VA = "0x22DC24", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FBE")]
		[Address(RVA = "0x231660", Offset = "0x231660", VA = "0x231660", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FBF")]
		[Address(RVA = "0x231674", Offset = "0x231674", VA = "0x231674", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000935")]
	[FieldOffset(Offset = "0xC")]
	protected Player player;

	[Token(Token = "0x4000936")]
	[FieldOffset(Offset = "0x10")]
	protected int waveNum;

	[Token(Token = "0x4000937")]
	[FieldOffset(Offset = "0x14")]
	protected GameWorld gameWorld;

	[Token(Token = "0x4000938")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject[] doors;

	[Token(Token = "0x4000939")]
	[FieldOffset(Offset = "0x1C")]
	protected float lastUpdateTime;

	[Token(Token = "0x400093A")]
	[FieldOffset(Offset = "0x20")]
	protected int currentSpawnIndex;

	[Token(Token = "0x400093B")]
	[FieldOffset(Offset = "0x24")]
	protected float spawnSpeed;

	[Token(Token = "0x400093C")]
	[FieldOffset(Offset = "0x28")]
	protected float timeBetweenWaves;

	[Token(Token = "0x400093D")]
	[FieldOffset(Offset = "0x2C")]
	protected float waveStartTime;

	[Token(Token = "0x400093E")]
	[FieldOffset(Offset = "0x30")]
	protected float waveEndTime;

	[Token(Token = "0x400093F")]
	[FieldOffset(Offset = "0x34")]
	protected int currentDoorIndex;

	[Token(Token = "0x4000940")]
	[FieldOffset(Offset = "0x38")]
	protected int doorCount;

	[Token(Token = "0x4000941")]
	[FieldOffset(Offset = "0x3C")]
	protected bool levelClear;

	[Token(Token = "0x4000942")]
	[FieldOffset(Offset = "0x40")]
	private SpawnConfig spawnConfigInfo;

	[Token(Token = "0x4000943")]
	[FieldOffset(Offset = "0x44")]
	protected EnemyType bossType;

	[Token(Token = "0x4000944")]
	[FieldOffset(Offset = "0x48")]
	private int playerIndex;

	[Token(Token = "0x4000945")]
	[FieldOffset(Offset = "0x4C")]
	public bool survival;

	[Token(Token = "0x4000946")]
	[FieldOffset(Offset = "0x50")]
	protected List<EnemySpawnItem> spawnItems;

	[Token(Token = "0x17000191")]
	public int WaveNum
	{
		[Token(Token = "0x6000AC2")]
		[Address(RVA = "0x22DBD0", Offset = "0x22DBD0", VA = "0x22DBD0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000ABC")]
	[Address(RVA = "0x22D768", Offset = "0x22D768", VA = "0x22D768")]
	public EnemySpawnScript()
	{
	}

	[Token(Token = "0x6000ABD")]
	[Address(RVA = "0x22D77C", Offset = "0x22D77C", VA = "0x22D77C")]
	public Player GetNextPlayer()
	{
		return null;
	}

	[Token(Token = "0x6000ABE")]
	[Address(RVA = "0x22D8C8", Offset = "0x22D8C8", VA = "0x22D8C8")]
	[DebuggerHidden]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x6000ABF")]
	[Address(RVA = "0x22D950", Offset = "0x22D950", VA = "0x22D950")]
	public void SpawnEnemy(EnemySpawnItem esItem)
	{
	}

	[Token(Token = "0x6000AC0")]
	[Address(RVA = "0x22D954", Offset = "0x22D954", VA = "0x22D954")]
	public bool EliteSpawn(EnemyType eType, int spawnNum, int index)
	{
		return default;
	}

	[Token(Token = "0x6000AC1")]
	[Address(RVA = "0x22D99C", Offset = "0x22D99C", VA = "0x22D99C")]
	public Transform CalculateGravePosition(Transform playerTrans)
	{
		return null;
	}

	[Token(Token = "0x6000AC3")]
	[Address(RVA = "0x22DBD8", Offset = "0x22DBD8", VA = "0x22DBD8")]
	private void Update()
	{
	}

	[Token(Token = "0x6000AC4")]
	[Address(RVA = "0x22DC20", Offset = "0x22DC20", VA = "0x22DC20")]
	private void OnDrawGizmos()
	{
	}
}
