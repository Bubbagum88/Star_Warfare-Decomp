// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__CreateButtons (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a739c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::CreateButtons(UIDialogButton *__this,void *method)

{
  UITextButton *__this_00;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  
  if (cRam00e72f20 == '\0') {
    func_0x00b9583c(0x2c3d);
    method = (void *)0x1;
    cRam00e72f20 = '\x01';
  }
  if (0 < __this->mButtonNum) {
    pvVar5 = (void *)0x4;
    do {
      piVar4 = __this->mButtons;
      __this_00 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc,method);
      UITextButton::_ctor(__this_00,(void *)0x0);
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((__this_00 != (UITextButton *)0x0) &&
         (iVar1 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar4 + 0x18)), iVar1 == 0)) {
        uVar2 = func_0x00bc061c();
        func_0x00bbf534(uVar2,0);
      }
      if ((uint)piVar4[3] <= (int)pvVar5 - 4U) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      piVar4[(int)pvVar5] = (int)__this_00;
      pvVar3 = __this->mButtons;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= (int)pvVar5 - 4U) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      (**(code **)((int)__this->klass + 300))
                (__this,*(undefined4 *)((int)pvVar3 + (int)pvVar5 * 4),
                 *(undefined4 *)((int)__this->klass + 0x130));
      method = (void *)((int)pvVar5 + 1);
      iVar1 = (int)pvVar5 + -3;
      pvVar5 = method;
    } while (iVar1 < __this->mButtonNum);
  }
  __this->m_UIHandler = __this;
  return;
}
