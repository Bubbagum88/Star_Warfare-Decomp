// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__SetBackground (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetBackground
               (UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIControl *__this_00;
  int iVar1;
  undefined4 extraout_r1;
  int frame_00;
  undefined4 extraout_r2;
  int iVar2;
  int module_00;
  void *extraout_r3;
  UIImage *pUVar3;
  float unaff_r5;
  undefined4 extraout_s0;
  undefined4 uVar4;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined8 in_d16;
  undefined8 uVar7;
  void *in_stack_ffffffb0;
  void *apvStack_48 [4];
  UISliderSwitch *pUStack_38;
  float fStack_34;
  void **ppvStack_30;
  float fStack_2c;
  void *apvStack_20 [4];
  
  if (__this->backgroundImg != (UIImage *)0x0) {
    unaff_r5 = 0.0;
    UIImage::AddObject(__this->backgroundImg,ui,frame,module,(void *)0x0);
    pUVar3 = __this->backgroundImg;
    __this = (UISliderSwitch *)0x0;
    if (pUVar3 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar3);
      UIImage::set_Rect(pUVar3,UVar5,apvStack_20[0]);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  fStack_2c = 8.98461e-40;
  pUVar3 = *(UIImage **)((int)uVar7 + 0x58);
  pUStack_38 = __this;
  fStack_34 = unaff_r5;
  ppvStack_30 = apvStack_20 + 6;
  if (pUVar3 != (UIImage *)0x0) {
    in_stack_ffffffb0 = (void *)0x0;
    UIImage::AddObject(pUVar3,(UnitUI *)((ulonglong)uVar7 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar3 = *(UIImage **)((int)uVar7 + 0x58);
    if (pUVar3 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar3);
      UIImage::set_Rect(pUVar3,UVar5,apvStack_48[0]);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar1 = (int)uVar7;
  __this_00 = *(UIControl **)(iVar1 + 0x3c);
  if (__this_00 != (UIControl *)0x0) {
    UVar5.m_YMin = (float)extraout_r3;
    UVar5.m_XMin = (float)extraout_r3;
    UVar5.m_Height = (float)extraout_r2;
    UVar5.m_Width = (float)extraout_r2;
    *(undefined1 *)&__this_00[2].m_Id = 0;
    *(undefined1 *)&__this_00[2].m_Rect.m_YMin = 1;
    __this_00[1].m_Rect.m_Width = 0.0;
    __this_00[1].m_ClipRect.m_XMin = 0.0;
    __this_00[1].m_Rect.m_Height = (float)((ulonglong)uVar7 >> 0x20);
    __this_00[1].m_Visible = (bool)(char)extraout_r2;
    __this_00[1].m_Enable = (bool)(char)((uint)extraout_r2 >> 8);
    __this_00[1].m_Clip = (bool)(char)((uint)extraout_r2 >> 0x10);
    __this_00[1].field_0x23 = (char)((uint)extraout_r2 >> 0x18);
    __this_00[2].m_Parent = extraout_r3;
    UIControl::set_Rect(__this_00,UVar5,in_stack_ffffffb0);
    if (*(int *)(iVar1 + 0x3c) != 0) {
      *(int *)(*(int *)(iVar1 + 0x3c) + 8) = iVar1;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar4 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar4 = *(undefined4 *)(iVar2 + 0x70);
  }
  auVar6._4_12_ = extraout_var;
  auVar6._0_4_ = uVar4;
  uVar7 = FixedToFP(in_d16,0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,auVar6._0_8_,2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar7;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  func_0x00e899f0();
  return;
}
