// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__HandleEvent (UISliderTab_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x50ef8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::HandleEvent
               (UISliderTab *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 *puVar1;
  float extraout_r0;
  float extraout_r0_00;
  float fVar2;
  void *method_00;
  float fVar3;
  UIScroller *pUVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  UnityEngine_Vector2 value;
  undefined4 in_stack_00000000;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  uVar8 = CONCAT44(lparam,wparam);
  if (cRam00e7314b == '\0') {
    uVar8 = func_0x00b9583c(0x2e98);
    cRam00e7314b = '\x01';
  }
  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
  pUVar4 = __this->m_scroller;
  if ((UIScroller *)control == pUVar4) {
    if (command == 4) {
      if (pUVar4 == (UIScroller *)0x0) {
        func_0x00bbf674((int)uVar8,uVar9);
      }
      UIScroller::set_Moving(pUVar4,true,(void *)0x0);
      pUVar4 = __this->m_scroller;
      if (pUVar4 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = (int)(float)method;
      UIScroller::set_DestIndex(pUVar4,iVar7,(void *)0x0);
      pUVar4 = __this->m_scroller;
      if (pUVar4 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar4,(void *)0x0);
      pUVar4 = __this->m_scroller;
      if (pUVar4 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar4,(void *)0x0);
      if ((int)(extraout_r0 / extraout_r0_00) < iVar7) {
        pUVar4 = __this->m_scroller;
        fVar2 = (__this->m_velocity).x;
        fVar3 = (__this->m_velocity).y;
      }
      else {
        if ((int)(extraout_r0 / extraout_r0_00) <= iVar7) {
          return;
        }
        pUVar4 = __this->m_scroller;
        fVar3 = -(__this->m_velocity).y;
        fVar2 = -(__this->m_velocity).x;
      }
      uStack_2c = 0;
      pvStack_30 = (void *)0x0;
      value = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_30,fVar2,fVar3,0);
      if (pUVar4 == (UIScroller *)0x0) {
        value = (UnityEngine_Vector2)func_0x00bbf674();
      }
      UIScroller::set_Velocity(pUVar4,value,pvStack_30);
      fVar2 = (__this->m_velocity).x;
      pUVar4 = __this->m_scroller;
      if (pUVar4 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::set_MinSpeed(pUVar4,(int)fVar2,(void *)0x0);
    }
    else if (command == 3) {
      if (pUVar4 == (UIScroller *)0x0) {
        func_0x00bbf674((int)uVar8,uVar9);
      }
      UIScroller::set_MinSpeed(pUVar4,5,(void *)0x0);
      iVar7 = (uint)(0.0 < (float)method) * (int)(float)method;
      __this->m_selectIndex = (byte)iVar7;
      SetSelection(__this,iVar7,method_00);
      piVar6 = __this->m_Parent;
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = *piVar6;
      if (*(ushort *)(iVar7 + 0xaa) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e64fec) {
            puVar1 = (undefined4 *)
                     (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
            goto LAB_0051f1d4;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar7 + 0xaa));
      }
      puVar1 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_0051f1d4:
      (*(code *)*puVar1)(piVar6,__this,1,method,in_stack_00000000,puVar1[1]);
    }
  }
  return;
}
