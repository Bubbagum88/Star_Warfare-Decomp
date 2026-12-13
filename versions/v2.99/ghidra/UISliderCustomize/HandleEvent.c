// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__HandleEvent (UISliderCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x42f518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::HandleEvent
               (UISliderCustomize *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  ushort uVar7;
  code *pcVar8;
  uint in_fpscr;
  undefined8 uVar9;
  undefined4 in_stack_00000000;
  
  uVar9 = CONCAT44(lparam,wparam);
  if (cRam00e72e4f == '\0') {
    uVar9 = func_0x00b9583c(0x2e40);
    cRam00e72e4f = '\x01';
  }
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((UIScroller *)control != __this->m_scroller) {
    piVar5 = __this->m_Parent;
    if (control == (UIControl *)0x0) {
      func_0x00bbf674((int)uVar9,uVar4);
    }
    iVar1 = UIControl::get_Id(control,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar5;
    method = (void *)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_0043f67c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_0043f67c:
    pcVar8 = (code *)*puVar3;
    uVar4 = puVar3[1];
    goto LAB_0043f73c;
  }
  if (command == 3) {
    __this->m_selectIndex = (int)(float)method;
    piVar5 = __this->m_Parent;
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674((int)(float)method,uVar4);
    }
    iVar1 = *piVar5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      iVar2 = *(int *)(iVar1 + 0x4c);
      uVar7 = 0;
      do {
        uVar6 = (uint)uVar7;
        if (*(int *)(iVar2 + uVar6 * 8) == _DAT_00e64fec) goto LAB_0043f70c;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
  }
  else {
    if (command != 4) {
      return;
    }
    piVar5 = __this->m_Parent;
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674(method,uVar4);
    }
    iVar1 = *piVar5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      iVar2 = *(int *)(iVar1 + 0x4c);
      uVar7 = 0;
      do {
        uVar6 = (uint)uVar7;
        if (*(int *)(iVar2 + uVar6 * 8) == _DAT_00e64fec) goto LAB_0043f70c;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_0043f71c:
  pcVar8 = (code *)*puVar3;
  uVar4 = puVar3[1];
LAB_0043f73c:
  (*pcVar8)(piVar5,__this,0,method,in_stack_00000000,uVar4);
  return;
LAB_0043f70c:
  puVar3 = (undefined4 *)(iVar1 + *(int *)(iVar2 + uVar6 * 8 + 4) * 8 + 0xbc);
  goto LAB_0043f71c;
}
