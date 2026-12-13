// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerVSStatistics__AddKillScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a174

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddKillScore(PlayerVSStatistics *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  GameApp *pGVar3;
  GameMode *pGVar4;
  int iVar5;
  
  if (cRam0141c5bc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c5bc = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 != (GameApp *)0x0) &&
     (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
    iVar2 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar2 == 3) {
      iVar2 = __this-><Score>k__BackingField + 0x32;
LAB_0007e232:
      __this-><Score>k__BackingField = iVar2;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
      iVar2 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
      if (iVar2 == 4) {
        iVar2 = __this-><Score>k__BackingField + 0x28;
        goto LAB_0007e232;
      }
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
        iVar2 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
        if (iVar2 == 5) {
          return;
        }
        iVar2 = *(int *)puVar1;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141c5c0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141c5c0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 == (GameApp *)0x0) ||
     (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0)) {
LAB_0007e35a:
    iVar2 = func_0x00e899f0();
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 0x96;
    return;
  }
  iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
  if (iVar5 != 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0007e35a;
    iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    if (iVar5 != 6) {
      return;
    }
  }
  *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 100;
  return;
}
