// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderItem__Add (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* control, const MethodInfo* method);
// RVA 0x8e03c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Add(UISliderItem *__this,UISliderItem_UIGunIcon *control,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect value;
  UISliderItem *__this_01;
  void *parent;
  UIControl *__this_02;
  undefined4 extraout_r1;
  float x;
  int iVar1;
  undefined4 extraout_r2;
  float extraout_r3;
  undefined4 extraout_r3_00;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 in_d16;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  void *pvStack_18;
  undefined4 *puStack_14;
  
  __this_01 = __this;
  if (control != (UISliderItem_UIGunIcon *)0x0) {
    __this_01 = (UISliderItem *)control->m_background;
  }
  if (control != (UISliderItem_UIGunIcon *)0x0 && __this_01 != (UISliderItem *)0x0) {
    UIControl::SetParent((UIControl *)__this_01,__this,(void *)0x0);
    if (control->m_gunIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)control->m_gunIcon,__this,(void *)0x0);
      if ((control->m_gunDisableIcon != (UIImage *)0x0) &&
         (UIControl::SetParent((UIControl *)control->m_gunDisableIcon,__this,(void *)0x0),
         __this->m_gunLst != (void *)0x0)) {
        func_0x00e97d5c(&pvStack_18,0x16);
        (*(code *)*puStack_14)(pvStack_18,control);
        return;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  parent = (void *)uVar4;
  uStack_1c = 0x9208f;
  iVar2 = *(int *)((int)parent + 0x3c);
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(int *)(iVar2 + 0x50) = (int)((ulonglong)uVar4 >> 0x20);
    *(float *)(iVar2 + 0x54) = x;
    *(float *)(iVar2 + 0x70) = extraout_r3;
    uStack_34 = 0;
    uStack_38 = 0;
    __this_00.y = extraout_r3;
    __this_00.x = extraout_r3;
    UnityEngine.Vector2::_ctor(__this_00,x,x,&uStack_38);
    in_d16 = CONCAT44(uStack_34,uStack_38);
    *(undefined8 *)(iVar2 + 0x8c) = in_d16;
    __this_02 = *(UIControl **)((int)parent + 0x3c);
    if (__this_02 != (UIControl *)0x0) {
      __this_02[2].m_Rect.m_Height = 0.016;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIControl::set_Rect(__this_02,value,pvStack_18);
      if (*(UIControl **)((int)parent + 0x3c) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)((int)parent + 0x3c),parent,(void *)0x0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar1 = *(int *)(iVar2 + 0x3c);
  uVar3 = extraout_s0_00;
  if (iVar1 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar1 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1_00,uVar3),2,0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x58) = (int)uVar4;
    *(char *)(iVar2 + 0x50) = (char)extraout_r1;
    return;
  }
  uVar4 = func_0x00e899f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  iVar2 = (int)uVar4;
  *(int *)(iVar2 + 0x40) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x48) = extraout_r3_00;
  *(int ***)(iVar2 + 0x4c) = &piStack_20;
  return;
}
