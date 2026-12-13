// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerVSStatistics__AddSecureFlagScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a2a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddSecureFlagScore(PlayerVSStatistics *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  
  if (cRam0141c5c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141c5c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 == (GameApp *)0x0) ||
     (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 == (GameMode *)0x0)) {
LAB_0007e35a:
    iVar1 = func_0x00e899f0();
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 0x96;
    return;
  }
  iVar1 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
  if (iVar1 != 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar2 == (GameApp *)0x0) ||
       (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 == (GameMode *)0x0))
    goto LAB_0007e35a;
    iVar1 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
    if (iVar1 != 6) {
      return;
    }
  }
  __this-><Score>k__BackingField = __this-><Score>k__BackingField + 100;
  return;
}
