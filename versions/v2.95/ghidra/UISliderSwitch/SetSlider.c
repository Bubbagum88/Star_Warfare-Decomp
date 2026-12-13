// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__SetSlider (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x9888c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetSlider(UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIControl *__this_00;
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;
  void *extraout_r3;
  UIImage *__this_01;
  undefined4 extraout_s0;
  undefined4 uVar3;
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  undefined8 in_d16;
  undefined8 uVar6;
  void *in_stack_ffffffd8;
  void *apvStack_20 [4];
  
  if (__this->sliderImg != (UIImage *)0x0) {
    in_stack_ffffffd8 = (void *)0x0;
    UIImage::AddObject(__this->sliderImg,ui,frame,module,(void *)0x0);
    __this_01 = __this->sliderImg;
    if (__this_01 != (UIImage *)0x0) {
      UVar4 = UIImage::GetObjectRect((UIImage *)apvStack_20,__this_01);
      UIImage::set_Rect(__this_01,UVar4,apvStack_20[0]);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar1 = (int)uVar6;
  __this_00 = *(UIControl **)(iVar1 + 0x3c);
  if (__this_00 != (UIControl *)0x0) {
    UVar4.m_YMin = (float)extraout_r3;
    UVar4.m_XMin = (float)extraout_r3;
    UVar4.m_Height = (float)extraout_r2;
    UVar4.m_Width = (float)extraout_r2;
    *(undefined1 *)&__this_00[2].m_Id = 0;
    *(undefined1 *)&__this_00[2].m_Rect.m_YMin = 1;
    __this_00[1].m_Rect.m_Width = 0.0;
    __this_00[1].m_ClipRect.m_XMin = 0.0;
    __this_00[1].m_Rect.m_Height = (float)((ulonglong)uVar6 >> 0x20);
    __this_00[1].m_Visible = (bool)(char)extraout_r2;
    __this_00[1].m_Enable = (bool)(char)((uint)extraout_r2 >> 8);
    __this_00[1].m_Clip = (bool)(char)((uint)extraout_r2 >> 0x10);
    __this_00[1].field_0x23 = (char)((uint)extraout_r2 >> 0x18);
    __this_00[2].m_Parent = extraout_r3;
    UIControl::set_Rect(__this_00,UVar4,in_stack_ffffffd8);
    if (*(int *)(iVar1 + 0x3c) != 0) {
      *(int *)(*(int *)(iVar1 + 0x3c) + 8) = iVar1;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar3 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  auVar5._4_12_ = extraout_var;
  auVar5._0_4_ = uVar3;
  uVar6 = FixedToFP(in_d16,0,0,0,0x20);
  uVar6 = FloatVectorMult(uVar6,auVar5._0_8_,2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar6;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  func_0x00e899f0();
  return;
}
