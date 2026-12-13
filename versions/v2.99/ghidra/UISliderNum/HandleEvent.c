// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__HandleEvent (UISliderNum_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x504938

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::HandleEvent
               (UISliderNum *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  void *method_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  int extraout_r1;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_02;
  void *pvVar6;
  UIScroller *pUVar7;
  int *piVar8;
  uint uVar9;
  ushort uVar10;
  uint in_fpscr;
  float value;
  undefined8 uVar11;
  undefined4 uVar12;
  float extraout_s1;
  float extraout_s1_00;
  float max;
  undefined4 uVar13;
  
  uVar11 = CONCAT44(lparam,wparam);
  if (cRam00e73116 == '\0') {
    uVar11 = func_0x00b9583c(0x2e64);
    cRam00e73116 = '\x01';
  }
  uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar13 = (undefined4)uVar11;
  pUVar7 = __this->m_scroller;
  if ((UIScroller *)control == pUVar7) {
    if (command == 1) {
      if (pUVar7 == (UIScroller *)0x0) {
        func_0x00bbf674(uVar13,uVar12);
      }
      UIScroller::get_ScrollerPos(pUVar7,(void *)0x0);
      iVar3 = __this->m_maxPos;
      iVar2 = __this->m_minPos;
      fVar5 = extraout_s1;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar5 = extraout_s1_00;
      }
      value = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      max = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp((void *)0x0,value,fVar5,max,method_00);
      if (pUVar7 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      pUVar7->m_ScrollerPos = extraout_r0;
      return;
    }
    if (command != 4) {
      if (command != 3) {
        return;
      }
      pvVar6 = __this->m_numIcons;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674(uVar13,uVar12);
      }
      iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e69858);
      uVar13 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)func_0x00112558(method,uVar13);
      piVar8 = __this->m_Parent;
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = *piVar8;
      if (*(ushort *)(iVar2 + 0xaa) != 0) {
        uVar10 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e64fec) {
            puVar4 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
            goto UISliderNum_SetEnable;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(iVar2 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
UISliderNum_SetEnable:
      (*(code *)*puVar4)(piVar8,__this,1,fVar5);
      SetAllEnable(__this,false,method_02);
      if (cRam00e73114 == '\0') {
        func_0x00b9583c(0x2e66);
        cRam00e73114 = '\x01';
      }
      pvVar6 = __this->m_numIcons;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar6,(int)fVar5,_DAT_00e68a84);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(undefined1 *)((int)pvVar6 + 0x21) = 1;
      return;
    }
    if (pUVar7 == (UIScroller *)0x0) {
      func_0x00bbf674(uVar13,uVar12);
    }
    UIScroller::get_ScrollerPos(pUVar7,(void *)0x0);
    pUVar7 = __this->m_scroller;
    if (pUVar7 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    UIScroller::get_Spacing(pUVar7,(void *)0x0);
    pUVar7 = __this->m_scroller;
    if (pUVar7 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UIScroller::get_Loop(pUVar7,(void *)0x0);
    pvVar6 = __this->m_numIcons;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (int)(extraout_r0_00 / extraout_r0_01) + 1;
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e69858);
    if (bVar1) {
      SetAllEnable(__this,false,method_01);
      func_0x00112ae4(iVar2,iVar3);
      pvVar6 = extraout_r2;
      iVar2 = extraout_r1;
    }
    else {
      pvVar6 = method_01;
      if (iVar3 + -1 <= iVar2) {
        pvVar6 = __this->m_numIcons;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar6,_DAT_00e69858);
        iVar2 = iVar2 + -1;
        pvVar6 = extraout_r2_00;
      }
      SetAllEnable(__this,false,pvVar6);
      pvVar6 = extraout_r2_01;
    }
    SetSelection(__this,iVar2,pvVar6);
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar8;
    uVar13 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      iVar2 = *(int *)(iVar3 + 0x4c);
      uVar10 = 0;
      do {
        uVar9 = (uint)uVar10;
        if (*(int *)(iVar2 + uVar9 * 8) == _DAT_00e64fec) goto LAB_00514ce8;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar3 + 0xaa));
    }
  }
  else {
    piVar8 = __this->m_Parent;
    if (control == (UIControl *)0x0) {
      func_0x00bbf674(uVar13,uVar12);
    }
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar8;
    uVar13 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      iVar2 = *(int *)(iVar3 + 0x4c);
      uVar10 = 0;
      do {
        uVar9 = (uint)uVar10;
        if (*(int *)(iVar2 + uVar9 * 8) == _DAT_00e64fec) goto LAB_00514ce8;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar3 + 0xaa));
    }
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_00514cf8:
  (*(code *)*puVar4)(piVar8,__this,0,uVar13);
  return;
LAB_00514ce8:
  puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar2 + uVar9 * 8 + 4) * 8 + 0xbc);
  goto LAB_00514cf8;
}
