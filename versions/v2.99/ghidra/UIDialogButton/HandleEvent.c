// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__HandleEvent (UIDialogButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4a9720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::HandleEvent
               (UIDialogButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 in_stack_00000000;
  
  uVar8 = CONCAT44(lparam,wparam);
  if (cRam00e72f21 == '\0') {
    uVar8 = func_0x00b9583c(0x2c3e);
    cRam00e72f21 = '\x01';
  }
  if (__this->mButtonNum < 1) {
    return;
  }
  uVar6 = 0;
  while( true ) {
    pvVar4 = __this->mButtons;
    if (pvVar4 == (void *)0x0) {
      uVar8 = func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar6) {
      uVar1 = func_0x00bc04b4();
      uVar8 = func_0x00bbf534(uVar1,0);
    }
    if (control == *(UIControl **)((int)pvVar4 + uVar6 * 4 + 0x10)) break;
    uVar6 = uVar6 + 1;
    if (__this->mButtonNum <= (int)uVar6) {
      return;
    }
  }
  piVar5 = __this->m_Parent;
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  iVar7 = *piVar5;
  if (*(ushort *)(iVar7 + 0xaa) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e64fec) {
        puVar2 = (undefined4 *)
                 (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xbc);
        goto LAB_004b9844;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar7 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_004b9844:
  (*(code *)*puVar2)(piVar5,__this,uVar6 + 9,method,in_stack_00000000,puVar2[1]);
  return;
}
