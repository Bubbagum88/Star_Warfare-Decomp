// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD___ctor (CoopBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21c994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::_ctor(CoopBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *extraout_r1;
  
  if (cRam0141e720 == '\0') {
    uVar4 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar4;
    cRam0141e720 = '\x01';
  }
  puVar3 = PTR_DAT_0127d324;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar2 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d2e4);
  __this->playersHpImg = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar2);
  __this->playersHpBGImg = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar2);
  __this->playersFlagImg = pvVar5;
  __this->bossCount = 1;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar5 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar5 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar5 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar5 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)__this,pvVar5);
  __this->stateMgr = stateMgr;
  return;
}
