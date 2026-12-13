// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanelX__SendEvent (UIPanelX_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x86aac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SendEvent(UIPanelX *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  UIControl *pUVar2;
  float extraout_s0;
  undefined8 uVar3;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UIControl *pUStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141c6a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a4 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_UIHandler == (void *)0x0) {
    if (__this->m_Parent == (void *)0x0) {
      uVar3 = func_0x00e899f0();
      pUVar2 = (UIControl *)((ulonglong)uVar3 >> 0x20);
      uStack_38 = 0x8ab7b;
      uStack_40 = 0x141c6a4;
      pUStack_44 = control;
      iStack_3c = (int)register0x00000054 + -8;
      if (*(int *)((int)(void *)uVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_4c,0x1e);
        (*(code *)*puStack_48)(uStack_4c,pUVar2);
        if (pUVar2 != (UIControl *)0x0) {
          UIControl::SetParent(pUVar2,(void *)uVar3,(void *)0x0);
          return;
        }
      }
      pUVar2 = (UIControl *)func_0x00e899f0();
      pUVar2[1].m_Rect.m_XMin = -NAN;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar2[1].klass = __this_00;
      UIControl::_ctor(pUVar2,(void *)0x0);
      UIControl::set_Visible(pUVar2,false,(void *)0x0);
      pUVar2->m_Enable = false;
      return;
    }
    uVar1 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
    puStack_30 = uStack_28;
    (*(code *)*uStack_28)(uVar1,uStack_2c,__this,command,method);
  }
  else {
    uVar1 = func_0x00e97d9c(wparam,&uStack_2c,0,*(undefined4 *)PTR_DAT_0127d39c);
    puStack_30 = uStack_28;
    (*(code *)*uStack_28)(uVar1,uStack_2c,control,command,method);
  }
  return;
}
