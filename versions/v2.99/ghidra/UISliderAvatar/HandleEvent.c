// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__HandleEvent (UISliderAvatar_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x42e150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::HandleEvent
               (UISliderAvatar *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  UIControl *__this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  ushort uVar9;
  code *pcVar10;
  uint in_fpscr;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 in_stack_00000000;
  
  uVar11 = CONCAT44(lparam,wparam);
  if (cRam00e72e49 == '\0') {
    uVar11 = func_0x00b9583c(0x2e34);
    cRam00e72e49 = '\x01';
  }
  uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    pvVar8 = __this->m_avatar3D;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674((int)uVar11,uVar12);
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68ac4);
    uVar12 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)func_0x00112558(method,uVar12);
    pvVar8 = __this->m_avatar3D;
    piVar7 = __this->m_Parent;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar8,(int)fVar4,_DAT_00e68ac8);
    if (__this_00 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UIControl::get_Id(__this_00,(void *)0x0);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar7;
    uVar12 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
          goto LAB_0043e37c;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e64fec,1);
LAB_0043e37c:
    pcVar10 = (code *)*puVar3;
    uVar5 = puVar3[1];
    uVar6 = 2;
  }
  else {
    piVar7 = __this->m_Parent;
    if (control == (UIControl *)0x0) {
      func_0x00bbf674((int)uVar11,uVar12);
    }
    iVar1 = UIControl::get_Id(control,(void *)0x0);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar7;
    uVar12 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
          goto LAB_0043e348;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e64fec,1);
LAB_0043e348:
    pcVar10 = (code *)*puVar3;
    uVar5 = puVar3[1];
    uVar6 = 1;
  }
  (*pcVar10)(piVar7,__this,uVar6,uVar12,in_stack_00000000,uVar5);
  return;
}
