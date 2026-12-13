// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__SpawnEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x39cbc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SpawnEnemy(Robot *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  EnemySpawnRequest *__this_00;
  Timer *pTVar4;
  System_Collections_Hashtable *pSVar5;
  Lobby *__this_01;
  NetworkManager *__this_02;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  short asStack_24 [2];
  byte bStack_20;
  bool bStack_1c;
  
  uVar2 = (uint)bRam00e72bd3;
  if (uVar2 == 0) {
    func_0x00b9583c(0x22f7);
    uVar2 = 0xac5fc7;
    method = (void *)0x1;
    bRam00e72bd3 = 1;
  }
  pTVar4 = __this->spawnEnemyTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    pSVar5 = __this->enemyList;
    if (pSVar5 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pSVar5->klass + 0x154))
                      (pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x158));
    if (iVar3 < 8) {
      __this_01 = __this->lobby;
      if (__this_01 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
      if (bVar1) {
        __this->roundNum = __this->roundNum + 1;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_zero(asStack_24,(void *)0x0);
        iVar3 = __this->roundNum;
        __this_00 = (EnemySpawnRequest *)func_0x00bcd2dc(_DAT_00e6536c);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        EnemySpawnRequest::_ctor
                  (__this_00,0,pos,asStack_24[0],bStack_20,bStack_1c,SUB41(iVar3,0),(void *)0x0);
        __this_02 = __this->network;
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_00,(void *)0x0);
        pTVar4 = __this->spawnEnemyTimer;
        if (pTVar4 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar4,(void *)0x0);
      }
    }
  }
  return;
}
