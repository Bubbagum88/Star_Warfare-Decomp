// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__HandleEvent (UIDialog_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4a9308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::HandleEvent
               (UIDialog *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  code *pcVar7;
  uint in_fpscr;
  undefined8 uVar8;
  undefined4 in_stack_00000000;
  
  uVar8 = CONCAT44(lparam,wparam);
  if (cRam00e72f1e == '\0') {
    uVar8 = func_0x00b9583c(0x2c3b);
    cRam00e72f1e = '\x01';
  }
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar5 = __this->m_Parent;
  if ((UIScroller *)control == __this->m_scroller) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674((int)uVar8,uVar3);
    }
    iVar4 = *piVar5;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_004b948c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_004b948c:
    pcVar7 = (code *)*puVar2;
    uVar3 = puVar2[1];
  }
  else {
    if (control == (UIControl *)0x0) {
      uVar8 = func_0x00bbf674((int)uVar8,uVar3);
    }
    iVar4 = control->m_Id;
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    }
    iVar1 = *piVar5;
    method = (void *)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_004b9458;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_004b9458:
    pcVar7 = (code *)*puVar2;
    uVar3 = puVar2[1];
  }
  (*pcVar7)(piVar5,__this,command,method,in_stack_00000000,uVar3);
  return;
}
