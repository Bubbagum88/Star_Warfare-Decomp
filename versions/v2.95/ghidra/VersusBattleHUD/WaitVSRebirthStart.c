// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__WaitVSRebirthStart (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::WaitVSRebirthStart(VersusBattleHUD *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mVSRebirth != (WaitVSRebirthHUD *)0x0) {
    func_0x00e97d5c(&uStack_10,0xe);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}
