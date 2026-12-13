// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__AddSecureFlagScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a4cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddSecureFlagScore(PlayerVSStatistics *__this,void *method)

{
  GameApp *pGVar1;
  GameMode *pGVar2;
  int iVar3;
  
  if (cRam00e72a4f == '\0') {
    func_0x00b9583c(0x1f8b);
    cRam00e72a4f = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameMode(pGVar1,(void *)0x0);
  if (pGVar2 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = GameMode::get_ModePlay(pGVar2,(void *)0x0);
  if (iVar3 != 5) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar2 = GameApp::GetGameMode(pGVar1,(void *)0x0);
    if (pGVar2 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = GameMode::get_ModePlay(pGVar2,(void *)0x0);
    if (iVar3 != 6) {
      return;
    }
  }
  __this-><Score>k__BackingField = __this-><Score>k__BackingField + 100;
  return;
}
