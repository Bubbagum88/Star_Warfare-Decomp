// SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SkillUI__set_Rect (SkillUI_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x203628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::set_Rect(SkillUI *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect value_00;
  UnityEngine_Rect value_01;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  UIControl *__this_01;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->powerUpBtn != (UIClickButton *)0x0) {
    value_00.m_YMin = (float)extraout_s1;
    value_00.m_XMin = (float)extraout_s0;
    value_00.m_Width = (float)(int)extraout_d1;
    value_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UIClickButton::set_Rect(__this->powerUpBtn,value_00,method);
    if (__this->powerUpEnableImg != (UIImage *)0x0) {
      value_01.m_YMin = (float)extraout_s1_00;
      value_01.m_XMin = (float)extraout_s0_00;
      value_01.m_Width = (float)(int)extraout_d1_00;
      value_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      UIImage::set_Rect(__this->powerUpEnableImg,value_01,method);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  __this_01 = (UIControl *)((ulonglong)uVar5 >> 0x20);
  if (cRam0141e5d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141e5d0 = '\x01';
  }
  if (__this_01 != (UIControl *)0x0) {
    iVar4 = *(int *)((int)uVar5 + 8);
    iVar3 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar1 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      (*(code *)*puStack_48)
                ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),uStack_4c,(int)uVar5,0,(int)uVar1,
                 in_stack_00000000,puStack_48);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = (void *)uVar5;
  System.Object::_ctor(__this_00,(void *)0x0);
  *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)((int)__this_00 + 0xc) = 0;
  return;
}
