// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__isAllPlayerDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x223cdc

/* WARNING: Removing unreachable block (ram,0x00233ef8) */
/* WARNING: Removing unreachable block (ram,0x00233f00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::isAllPlayerDead(Enemy *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  LocalPlayer *__this_00;
  void *method_00;
  int iVar4;
  Player *__this_01;
  bool bVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e725ea == '\0') {
    func_0x00b9583c(0xf94);
    cRam00e725ea = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar5 = false;
  __this_00 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
  if (__this_00 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::InPlayingState((Player *)__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (pGVar3 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    method_00 = GameWorld::GetRemotePlayers(pGVar3,(void *)0x0);
    if (method_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
    do {
      iVar4 = func_0x0097fc68(&uStack_30,_DAT_00e68928);
      if (iVar4 == 0) {
        bVar5 = true;
        break;
      }
      __this_01 = (Player *)func_0x0097fd2c(&uStack_30,_DAT_00e68924);
      if (__this_01 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::InPlayingState(__this_01,(void *)0x0);
      bVar5 = false;
    } while (!bVar1);
    func_0x0097fc48(&uStack_30,_DAT_00e6892c);
  }
  return bVar5;
}
