// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld___ctor (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15219c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::_ctor(GameWorld *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_Collections_Hashtable *__this_00;
  Timer *__this_01;
  ObjectPool *__this_02;
  CMIGift *__this_03;
  
  if (cRam0141d7cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x26e);
    *(undefined4 *)PTR_DAT_0127df18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x26f);
    *(undefined4 *)PTR_DAT_0127dec4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x270);
    *(undefined4 *)PTR_DAT_0127df30 = uVar2;
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar2;
    uVar2 = func_0x00e8e864(0x80000173);
    *(undefined4 *)PTR_DAT_0127defc = uVar2;
    uVar2 = func_0x00e8e864(0x80000174);
    *(undefined4 *)PTR_DAT_0127dec0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000175);
    method = PTR_DAT_0127df00;
    *(undefined4 *)PTR_DAT_0127df00 = uVar2;
    cRam0141d7cc = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df18,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127defc);
  __this->remotePlayerList = pvVar3;
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->enemyList = __this_00;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dec4);
  System.Collections.Generic.HashSet<int>::_ctor(pvVar3,*(void **)PTR_DAT_0127dec0);
  __this->lostEnemyList = pvVar3;
  __this_01 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_01,(void *)0x0);
  __this->switchBossLevelTimer = __this_01;
  puVar1 = PTR_DAT_0127df30;
  __this->bossLeveStartFadeTime = -1.0;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,8);
  __this->enemyObjectPool = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,8);
  __this->eliteEnemyObjectPool = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,8);
  __this->enemyBodyPool = pvVar3;
  __this_02 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(__this_02,(void *)0x0);
  __this->hitBloodPool = __this_02;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127d7d0);
  __this->wayPointList = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127df00);
  __this->cmiGifts = pvVar3;
  __this_03 = (CMIGift *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de00);
  CMIGift::_ctor(__this_03,(void *)0x0);
  __this->cmiSpecialGift = __this_03;
  __this->vipTeamDirObj = 2;
  return;
}
