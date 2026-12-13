// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__HandleEvent (UISliderSwitch_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x50dbd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::HandleEvent
               (UISliderSwitch *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 *puVar1;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar2;
  UIScroller *pUVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  UnityEngine_Vector2 value;
  undefined4 in_stack_00000000;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  uVar7 = CONCAT44(lparam,wparam);
  if (cRam00e73143 == '\0') {
    uVar7 = func_0x00b9583c(0x2e91);
    cRam00e73143 = '\x01';
  }
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  pUVar3 = __this->m_scroller;
  if ((UIScroller *)control == pUVar3) {
    if (command == 4) {
      if (pUVar3 == (UIScroller *)0x0) {
        func_0x00bbf674((int)uVar7,uVar2);
      }
      UIScroller::set_Moving(pUVar3,true,(void *)0x0);
      pUVar3 = __this->m_scroller;
      if (pUVar3 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar3,(void *)0x0);
      pUVar3 = __this->m_scroller;
      if (pUVar3 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar3,(void *)0x0);
      pUVar3 = __this->m_scroller;
      uStack_2c = 0;
      pvStack_30 = (void *)0x0;
      if (extraout_r0 / extraout_r0_00 == 0.0) {
        uVar2 = 0x41200000;
      }
      else {
        uVar2 = 0xc1200000;
      }
      value = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_30,uVar2,uVar2,0);
      if (pUVar3 == (UIScroller *)0x0) {
        value = (UnityEngine_Vector2)func_0x00bbf674();
      }
      UIScroller::set_Velocity(pUVar3,value,pvStack_30);
    }
    else if (command == 3) {
      iVar6 = (uint)(0.0 < (float)method) * (int)(float)method;
      __this->m_selectIndex = (byte)iVar6;
      piVar5 = __this->m_Parent;
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674(iVar6,uVar2);
      }
      iVar6 = *piVar5;
      if (*(ushort *)(iVar6 + 0xaa) != 0) {
        uVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
            puVar1 = (undefined4 *)
                     (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc);
            goto LAB_0051dd80;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar6 + 0xaa));
      }
      puVar1 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_0051dd80:
      (*(code *)*puVar1)(piVar5,__this,1,method,in_stack_00000000,puVar1[1]);
    }
  }
  return;
}
