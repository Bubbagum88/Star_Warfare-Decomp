// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool VersusBattleHUD__CreateForTMDGift (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VersusBattleHUD::CreateForTMDGift(VersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  Res2DManager *pRVar1;
  BattleHUD *__this_00;
  void *method_00;
  void *unaff_r4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  void *pvStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::Create((BattleHUD *)__this,method);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar1->vUI;
  }
  if (pRVar1 == (Res2DManager *)0x0 || unaff_r4 == (void *)0x0) {
    __this_00 = (BattleHUD *)func_0x00e899f0();
    uStack_10 = 0x21e7ad;
    pvStack_18 = unaff_r4;
    iStack_14 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_20,0x13,__this_00);
    (*(code *)*puStack_1c)(uStack_20);
    BattleHUD::UpdateJoyStick(__this_00,method_00);
    return (bool)extraout_r0;
  }
  if (*(int *)((int)unaff_r4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)unaff_r4 + 0x10) != 0;
}
