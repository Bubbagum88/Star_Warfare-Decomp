// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld___ctor (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x14e880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::_ctor(GameWorld *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  System_Collections_Hashtable *__this_00;
  Timer *__this_01;
  ObjectPool *__this_02;
  CMIGift *__this_03;
  
  if (cRam00e63021 == '\0') {
    func_0x00b9583c(0x12fb);
    method = (void *)0x1;
    cRam00e63021 = '\x01';
  }
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65474,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68db8);
  __this->remotePlayerList = pvVar2;
  __this_00 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->enemyList = __this_00;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65478);
  System.Collections.Generic.HashSet<int>::_ctor(pvVar2,_DAT_00e68dbc);
  __this->lostEnemyList = pvVar2;
  __this_01 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_01,(void *)0x0);
  __this->switchBossLevelTimer = __this_01;
  __this->bossLeveStartFadeTime = -1.0;
  uVar1 = _DAT_00e6547c;
  func_0x00b89484(_DAT_00e6547c);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,8);
  __this->enemyObjectPool = pvVar2;
  uVar1 = _DAT_00e6547c;
  func_0x00b89484(_DAT_00e6547c);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,8);
  __this->eliteEnemyObjectPool = pvVar2;
  uVar1 = _DAT_00e6547c;
  func_0x00b89484(_DAT_00e6547c);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,8);
  __this->enemyBodyPool = pvVar2;
  __this_02 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
  ObjectPool::_ctor(__this_02,(void *)0x0);
  __this->hitBloodPool = __this_02;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65480);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68dc0);
  __this->wayPointList = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e6516c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68a70);
  __this->cmiGifts = pvVar2;
  __this_03 = (CMIGift *)func_0x00bcd2dc(_DAT_00e65170);
  CMIGift::_ctor(__this_03,(void *)0x0);
  __this->cmiSpecialGift = __this_03;
  __this->vipTeamDirObj = 2;
  return;
}
