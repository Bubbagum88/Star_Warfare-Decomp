// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__set_Rect (UINumericButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x864b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::set_Rect(UINumericButton *__this,UnityEngine_Rect value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIButtonBase *__this_00;
  UIButtonBase *__this_01;
  int iVar3;
  void *method_00;
  void *method_01;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r3;
  UIControlVisible *__this_02;
  UINumeric *__this_03;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 auVar6 [16];
  UnityEngine_Rect UVar7;
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_160 [4];
  int iStack_15c;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  int ***pppiStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined8 uStack_120;
  void ****ppppvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UIButtonBase *pUStack_ac;
  void *pvStack_a8;
  void ***pppvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  UINumericButton *pUStack_74;
  UINumeric *pUStack_70;
  void **ppvStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  void *apvStack_58 [3];
  int iStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *apvStack_40 [4];
  
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  uStack_5c = 0;
  apvStack_40[0] = method;
  UIClickButton::set_Rect((UIClickButton *)__this,value,method);
  UVar7.m_XMin = UnityEngine.Rect::get_x(value,apvStack_40);
  UVar7.m_YMin = (float)extraout_var._0_4_;
  UVar7.m_Width = (float)extraout_var._4_4_;
  UVar7.m_Height = (float)extraout_var._8_4_;
  __this_04.m_XMin = UnityEngine.Rect::get_width(UVar7,apvStack_40);
  __this_04.m_YMin = (float)extraout_var_00._0_4_;
  __this_04.m_Width = (float)extraout_var_00._4_4_;
  __this_04.m_Height = (float)extraout_var_00._8_4_;
  uVar12 = 0x3f0000003f000000;
  __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,apvStack_40);
  __this_05.m_YMin = (float)extraout_var_01._0_4_;
  __this_05.m_Width = (float)extraout_var_01._4_4_;
  __this_05.m_Height = (float)extraout_var_01._8_4_;
  UnityEngine.Rect::get_height(__this_05,apvStack_40);
  uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar13 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  auVar6._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar14,2);
  auVar6._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar13,2);
  UnityEngine.Vector2::_ctor
            (auVar6._0_8_,(float)auVar6._8_8_,(float)((ulonglong)auVar6._8_8_ >> 0x20),&pvStack_48);
  iStack_60 = 0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,auVar6._0_8_,pvStack_48);
  iStack_60 = 0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,auVar6._0_8_,pvStack_48);
  iStack_60 = 0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,auVar6._0_8_,pvStack_48);
  __this_03 = __this->m_num;
  UVar7 = UIClickButton::get_Rect((UIClickButton *)apvStack_58,__this);
  if (__this_03 != (UINumeric *)0x0) {
    iStack_60 = iStack_4c;
    UINumeric::set_Rect(__this_03,UVar7,apvStack_58[0]);
    return;
  }
  __this_00 = (UIButtonBase *)func_0x00e899f0();
  auVar8._4_12_ = extraout_var_02;
  auVar8._0_4_ = extraout_s0;
  uStack_64 = 0x8a5a1;
  uStack_84 = 0x3f0000003f000000;
  uStack_98 = 0;
  pUStack_74 = __this;
  pUStack_70 = __this_03;
  ppvStack_68 = apvStack_40 + 0xe;
  UIButtonBase::SetSize(__this_00,0,auVar8._0_8_,method_00);
  uStack_98 = 0;
  UIButtonBase::SetSize(__this_00,1,auVar8._0_8_,method_00);
  if (__this_00[1].monitor != (void *)0x0) {
    uStack_88 = 0;
    uVar12 = CONCAT44(extraout_r3,extraout_r3);
    uStack_8c = 0;
    UnityEngine.Vector2::_ctor(auVar8._0_8_,auVar8._8_4_,auVar8._12_4_,&uStack_8c);
    auVar9._4_12_ = auVar8._4_12_;
    auVar9._0_4_ = uStack_8c;
    auVar10._12_4_ = auVar8._12_4_;
    auVar10._0_8_ = auVar9._0_8_;
    auVar10._8_4_ = uStack_88;
    uVar13 = FloatVectorMult(auVar10._0_8_,uVar12,2,0x20);
    __this_02 = __this_00[1].monitor;
    uVar14 = FloatVectorMult(auVar10._8_8_,uVar12,2,0x20);
    uStack_90 = 0;
    pvStack_94 = (void *)0x0;
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    auVar11._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar13,0,0,0,0x20);
    auVar11._8_8_ = FixedToFP(uVar14,0,0,0,0x20);
    UnityEngine.Vector2::_ctor
              (auVar11._0_8_,(float)auVar11._8_8_,(float)((ulonglong)auVar11._8_8_ >> 0x20),
               &pvStack_94);
    __this_00 = (UIButtonBase *)0x0;
    if (__this_02 != (UIControlVisible *)0x0) {
      uStack_98 = 0;
      UIControlVisible::SetSpriteSize(__this_02,0,auVar11._0_8_,pvStack_94);
      return;
    }
  }
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uVar2 = uStack_98;
  clip_rect.m_YMin = (float)extraout_var_03._0_4_;
  clip_rect.m_Width = (float)extraout_var_03._4_4_;
  clip_rect.m_Height = (float)extraout_var_03._8_4_;
  clip_rect.m_XMin = extraout_s0_00;
  uStack_9c = 0x8a651;
  uStack_b0 = 0;
  uStack_b4 = 0;
  uStack_c0 = uStack_98;
  uStack_bc = 0;
  pUStack_ac = __this_00;
  pvStack_a8 = method_00;
  pppvStack_a0 = &ppvStack_68;
  UIButtonBase::SetClip(__this_01,clip_rect,method_01);
  if (__this_01[1].monitor != (UIControlVisible *)0x0) {
    uStack_c0 = uVar2;
    uStack_bc = 0;
    UIControlVisible::SetClip(__this_01[1].monitor,clip_rect,method_01);
    return;
  }
  uVar13 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  uStack_c4 = 0x8a691;
  pppiStack_134 = (int ***)&ppppvStack_c8;
  puStack_12c = auStack_160;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  puStack_138 = &UNK_01258168;
  puStack_130 = &UNK_0008a777;
  uStack_120 = uVar12;
  ppppvStack_c8 = &pppvStack_a0;
  func_0x00e0bfbc(auStack_154);
  if ((int *)uVar13 != (int *)0x0) {
    iVar3 = *(int *)uVar13;
    if (((uint)*(byte *)(iVar3 + 0xa8) < (uint)*(byte *)(iVar5 + 0xa8)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) != iVar5)) {
      uStack_150 = 0xffffffff;
      func_0x00e89e94(&iStack_15c,*(undefined4 *)(iVar3 + 0x18),iVar5);
      uStack_150 = 1;
      func_0x00e89b0c(iStack_15c);
      uStack_150 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_15c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar4 = (int *)(iStack_15c + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          func_0x00e0c148((undefined *)(iStack_15c + -0xc),auStack_158);
        }
      }
    }
  }
  func_0x00e0bfa4(auStack_154);
  return;
}
