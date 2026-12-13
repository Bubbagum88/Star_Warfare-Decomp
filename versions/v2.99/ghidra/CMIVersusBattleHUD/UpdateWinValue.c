// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIVersusBattleHUD__UpdateWinValue (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2592f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateWinValue(CMIVersusBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  void *pvVar3;
  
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
  if (*(int *)((int)pvVar3 + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00269368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x15c))(__this,*(undefined4 *)((int)__this->klass + 0x160));
  return;
}
