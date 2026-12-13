// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__Destory (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a94dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::Destory(UIDialogButton *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pvVar4 = __this->mButtons;
  if (pvVar4 != (void *)0x0) {
    uVar1 = *(uint *)((int)pvVar4 + 0xc);
    if ((int)uVar1 < 1) {
      return;
    }
    uVar5 = 0;
    do {
      if (uVar1 <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      piVar3 = *(int **)((int)pvVar4 + uVar5 * 4 + 0x10);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xec))(piVar3,*(undefined4 *)(*piVar3 + 0xf0));
      }
      uVar1 = *(uint *)((int)pvVar4 + 0xc);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)uVar1);
  }
  return;
}
