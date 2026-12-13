// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool VersusBattleHUD__CreateForTMDGift (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VersusBattleHUD::CreateForTMDGift(VersusBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  BattleHUD::Create((BattleHUD *)__this,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = pRVar1->vUI;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(int *)((int)pvVar3 + 0x10) != 0;
}
