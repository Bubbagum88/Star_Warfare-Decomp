// SetPlayerHealthResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SetPlayerHealthResponse__ProcessLogic (SetPlayerHealthResponse_o* __this, const MethodInfo* method);
// RVA 0x1d03ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetPlayerHealthResponse::ProcessLogic(SetPlayerHealthResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  Player *pPVar1;
  
  if (cRam00e72481 == '\0') {
    func_0x00b9583c(0x24bb);
    cRam00e72481 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  pPVar1 = GameWorld::GetPlayerByUserID(__this_01,__this->m_PlayerID,(void *)0x0);
  if (pPVar1 == (Player *)0x0) {
    return;
  }
  pPVar1-><Hp>k__BackingField = __this->m_Hp;
  return;
}
