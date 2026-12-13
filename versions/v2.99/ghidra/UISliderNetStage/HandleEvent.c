// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__HandleEvent (UISliderNetStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x503254

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::HandleEvent
               (UISliderNetStage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  void *__this_00;
  ushort uVar7;
  code *pcVar8;
  uint in_fpscr;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 in_stack_00000000;
  
  uVar9 = CONCAT44(lparam,wparam);
  if (cRam00e7310a == '\0') {
    uVar9 = func_0x00b9583c(0x2e59);
    cRam00e7310a = '\x01';
  }
  uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    __this_00 = __this->m_StageIcons;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674((int)uVar9,uVar10);
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_00,_DAT_00e68a80)
    ;
    uVar10 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = func_0x00112558(method,uVar10);
    piVar6 = __this->m_Parent;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *piVar6;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_0051342c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_0051342c:
    pcVar8 = (code *)*puVar3;
    uVar4 = puVar3[1];
    uVar5 = 1;
  }
  else {
    piVar6 = __this->m_Parent;
    if (control == (UIControl *)0x0) {
      func_0x00bbf674((int)uVar9,uVar10);
    }
    iVar1 = UIControl::get_Id(control,(void *)0x0);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar6;
    uVar10 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_005133f8;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_005133f8:
    pcVar8 = (code *)*puVar3;
    uVar4 = puVar3[1];
    uVar5 = 0;
  }
  (*pcVar8)(piVar6,__this,uVar5,uVar10,in_stack_00000000,uVar4);
  return;
}
