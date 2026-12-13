// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__HandleEvent (UISliderItem_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x501484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::HandleEvent
               (UISliderItem *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *__this_00;
  ushort uVar6;
  code *pcVar7;
  int *piVar8;
  uint in_fpscr;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000000;
  
  uVar10 = CONCAT44(lparam,wparam);
  if (cRam00e730fe == '\0') {
    uVar10 = func_0x00b9583c(0x2e50);
    cRam00e730fe = '\x01';
  }
  uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((UIScroller *)control == __this->m_scroller) {
    if (command == 4) {
      piVar8 = __this->m_Parent;
      bVar1 = __this->m_selectIndex;
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674((int)uVar10,uVar9);
      }
      iVar2 = *piVar8;
      fVar3 = (float)VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
      if (*(ushort *)(iVar2 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
            puVar4 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
            goto LAB_00511658;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_00511658:
      pcVar7 = (code *)*puVar4;
      uVar9 = puVar4[1];
      uVar5 = 0;
    }
    else {
      if (command != 3) {
        return;
      }
      __this_00 = __this->m_gunLst;
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674((int)uVar10,uVar9);
      }
      iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e69800);
      uVar9 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)func_0x00112558(method,uVar9);
      __this->m_selectIndex = (0.0 < fVar3) * (char)(int)fVar3;
      piVar8 = __this->m_Parent;
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = *piVar8;
      if (*(ushort *)(iVar2 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
            puVar4 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
            goto LAB_00511624;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_00511624:
      pcVar7 = (code *)*puVar4;
      uVar9 = puVar4[1];
      uVar5 = 1;
    }
    (*pcVar7)(piVar8,__this,uVar5,fVar3,in_stack_00000000,uVar9);
  }
  return;
}
