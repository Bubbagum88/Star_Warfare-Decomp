// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__Create (UISliderSwitch_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x987b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Create(UISliderSwitch *__this,UnitUI *ui,void *method)

{
  undefined4 uVar1;
  UIImage *pUVar2;
  UIControl *__this_00;
  int iVar3;
  undefined4 extraout_r1;
  int frame;
  int frame_00;
  undefined4 extraout_r2;
  int iVar4;
  int module;
  int module_00;
  void *extraout_r3;
  float fVar5;
  undefined4 extraout_s0;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined8 in_d16;
  undefined8 uVar8;
  void *in_stack_ffffffa0;
  void *apvStack_58 [4];
  float fStack_48;
  float fStack_44;
  void ***pppvStack_40;
  float fStack_3c;
  void *apvStack_30 [4];
  UISliderSwitch *pUStack_20;
  float fStack_1c;
  void **ppvStack_18;
  void *pvStack_14;
  
  if (cRam0141c7d0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    ui = (UnitUI *)0x1;
    cRam0141c7d0 = '\x01';
  }
  pUVar2 = (UIImage *)func_0x00e919f4(uVar1,ui);
  UIImage::_ctor(pUVar2,(void *)0x0);
  __this->backgroundImg = pUVar2;
  if (pUVar2 != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
    pUVar2 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar2,(void *)0x0);
    __this->sliderImg = pUVar2;
    if (pUVar2 != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
      __this->m_UIHandler = __this;
      UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
      __this->m_Enable = true;
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  fVar5 = (float)uVar8;
  pvStack_14 = (void *)0x9c851;
  pUStack_20 = __this;
  fStack_1c = 0.0;
  ppvStack_18 = apvStack_30 + 10;
  if (*(UIImage **)((int)fVar5 + 0x54) != (UIImage *)0x0) {
    UIImage::AddObject(*(UIImage **)((int)fVar5 + 0x54),(UnitUI *)((ulonglong)uVar8 >> 0x20),frame,
                       module,(void *)0x0);
    pUVar2 = *(UIImage **)((int)fVar5 + 0x54);
    fVar5 = 0.0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_30[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  fStack_3c = 8.98461e-40;
  pUVar2 = *(UIImage **)((int)uVar8 + 0x58);
  fStack_48 = fVar5;
  fStack_44 = 0.0;
  pppvStack_40 = &ppvStack_18;
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffffa0 = (void *)0x0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar8 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar8 + 0x58);
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_58,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_58[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar3 = (int)uVar8;
  __this_00 = *(UIControl **)(iVar3 + 0x3c);
  if (__this_00 != (UIControl *)0x0) {
    UVar6.m_YMin = (float)extraout_r3;
    UVar6.m_XMin = (float)extraout_r3;
    UVar6.m_Height = (float)extraout_r2;
    UVar6.m_Width = (float)extraout_r2;
    *(undefined1 *)&__this_00[2].m_Id = 0;
    *(undefined1 *)&__this_00[2].m_Rect.m_YMin = 1;
    __this_00[1].m_Rect.m_Width = 0.0;
    __this_00[1].m_ClipRect.m_XMin = 0.0;
    __this_00[1].m_Rect.m_Height = (float)((ulonglong)uVar8 >> 0x20);
    __this_00[1].m_Visible = (bool)(char)extraout_r2;
    __this_00[1].m_Enable = (bool)(char)((uint)extraout_r2 >> 8);
    __this_00[1].m_Clip = (bool)(char)((uint)extraout_r2 >> 0x10);
    __this_00[1].field_0x23 = (char)((uint)extraout_r2 >> 0x18);
    __this_00[2].m_Parent = extraout_r3;
    UIControl::set_Rect(__this_00,UVar6,in_stack_ffffffa0);
    if (*(int *)(iVar3 + 0x3c) != 0) {
      *(int *)(*(int *)(iVar3 + 0x3c) + 8) = iVar3;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  iVar4 = *(int *)(iVar3 + 0x3c);
  uVar1 = extraout_s0;
  if (iVar4 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar1 = *(undefined4 *)(iVar4 + 0x70);
  }
  auVar7._4_12_ = extraout_var;
  auVar7._0_4_ = uVar1;
  uVar8 = FixedToFP(in_d16,0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar8,auVar7._0_8_,2,0x20);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x58) = (int)uVar8;
    *(char *)(iVar3 + 0x50) = (char)extraout_r1;
    return;
  }
  func_0x00e899f0();
  return;
}
