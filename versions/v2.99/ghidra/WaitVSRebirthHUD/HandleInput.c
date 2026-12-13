// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool WaitVSRebirthHUD__HandleInput (WaitVSRebirthHUD_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2cf784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WaitVSRebirthHUD::HandleInput(WaitVSRebirthHUD *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  int iVar2;
  UIClickButton *pUVar3;
  
  if ((__this->mReviveButton == (UIClickButton *)0x0) ||
     (bVar1 = UIControl::get_Enable((UIControl *)__this->mReviveButton,(void *)0x0), !bVar1)) {
    bVar1 = false;
  }
  else {
    pUVar3 = __this->mReviveButton;
    if (pUVar3 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pUVar3->klass + 0xf4))(pUVar3);
    bVar1 = iVar2 != 0;
  }
  return bVar1;
}
