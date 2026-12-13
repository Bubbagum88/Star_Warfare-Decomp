// PlayerChangeWeaponResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerChangeWeaponResponse__ProcessLogic (PlayerChangeWeaponResponse_o* __this, const MethodInfo* method);
// RVA 0x30d9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerChangeWeaponResponse::ProcessLogic(PlayerChangeWeaponResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *pRVar1;
  
  if (cRam00e72a09 == '\0') {
    func_0x00b9583c(0x1f38);
    cRam00e72a09 = '\x01';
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
  GameWorld::GetPlayer(__this_01,(void *)0x0);
  pRVar1 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->playerID,(void *)0x0);
  if (pRVar1 == (RemotePlayer *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0031dac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pRVar1->klass + 300))
            (pRVar1,__this->bagIndex,*(undefined4 *)((int)pRVar1->klass + 0x130));
  return;
}
