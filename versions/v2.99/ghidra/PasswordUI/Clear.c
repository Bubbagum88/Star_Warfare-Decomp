// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PasswordUI__Clear (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f39a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Clear(PasswordUI *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  System_Collections_ArrayList *pSVar3;
  UISliderNum *__this_00;
  void *pvVar4;
  
  uVar2 = 0;
  pvVar4 = __this->passwordNum;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISliderNum **)((int)pvVar4 + uVar2 * 4 + 0x10);
    if (__this_00 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    UISliderNum::Clear(__this_00,(void *)0x0);
    uVar2 = uVar2 + 1;
  }
  pSVar3 = __this->m_Controls;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(__this,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar3->klass + 0x1ac))(pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x1b0));
  return;
}
