// UIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGift__HandleEvent (UIGift_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27a474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::HandleEvent(UIGift *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  byte bVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  UIControl *__this_01;
  int iVar3;
  float extraout_s0;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee6c = '\x01';
    wparam = extraout_s0;
  }
  if ((UIClickButton *)control == __this->m_confirm) {
    if (__this->m_Parent == (void *)0x0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141ee70 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar3 = func_0x00e8e7f8(1);
        cRam0141ee70 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar3;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      __this_01[1].m_Rect.m_XMin = **(float **)(iVar3 + 0x50);
      __this_01[1].m_ClipRect.m_YMin = -NAN;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    bVar1 = __this->m_currentDay;
    func_0x00e97d9c(wparam,&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar4 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
    (*(code *)*puStack_20)((int)uVar4,uStack_24,__this,0,(int)uVar4,in_stack_00000000,puStack_20);
  }
  return;
}
