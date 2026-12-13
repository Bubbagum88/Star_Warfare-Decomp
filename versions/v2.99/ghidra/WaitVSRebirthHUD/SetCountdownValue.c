// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__SetCountdownValue (WaitVSRebirthHUD_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x2c5b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::SetCountdownValue(WaitVSRebirthHUD *__this,System_String *time,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UINumeric *__this_00;
  void *pvVar3;
  UnitUI *ui;
  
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
  ui = *(UnitUI **)((int)pvVar3 + 0x10);
  if (ui != (UnitUI *)0x0) {
    __this_00 = __this->mCountdownNumeric;
    if (__this_00 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(__this_00,ui,1,time,(void *)0x0);
  }
  return;
}
