// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnLocalize (UIPopupList_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x41daf8

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnLocalize(UIPopupList *__this,Localization *loc,void *method)

{
  uint uVar1;
  byte bVar2;
  UIProps_UIPropsIcon *__this_00;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *method_00;
  uint uVar8;
  int unaff_r5;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  int unaff_pc;
  uint in_fpscr;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr13;
  float fVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uVar11;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  int in_stack_00000038;
  uint in_stack_0000003c;
  undefined4 *in_stack_00000040;
  undefined4 *in_stack_00000044;
  undefined4 uStack000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined1 *in_stack_00000104;
  UIControl UStack00000108;
  void *in_stack_0000013c;
  void *in_stack_00000140;
  float in_stack_00000144;
  undefined4 uStack00000148;
  float in_stack_0000014c;
  float in_stack_00000150;
  undefined1 *in_stack_00000154;
  UIControl UStack00000158;
  void *in_stack_0000018c;
  void *in_stack_00000190;
  float in_stack_00000194;
  UIControl UStack00000198;
  undefined1 *puVar12;
  
  uVar8 = unaff_lr + unaff_r5 & in_r12 << 0x16 & 0x1a000000;
  method_00 = (void *)0xe3500000;
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr6);
  *(byte *)(uVar8 + 0x12) = ~(byte)method;
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)(unaff_r10 + unaff_lr + 0xfffff);
  coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
  iVar7 = (int)__this_00 >> 0x20;
  puVar12 = (undefined1 *)register0x00000054;
  while( true ) {
    UIControl::set_Visible((UIControl *)__this_00,SUB41(iVar7,0),method_00);
    iVar7 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000044);
    if (iVar7 == 0) break;
    __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000040);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000198,__this_00);
    *(undefined4 *)(unaff_r11 + -0x58) = UStack00000198.klass;
    *(void **)(unaff_r11 + -0x54) = UStack00000198.monitor;
    *(void **)(unaff_r11 + -0x50) = UStack00000198.m_Parent;
    *(int *)(unaff_r11 + -0x4c) = UStack00000198.m_Id;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
    fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar8 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar10) << 0x1f | (uint)(fVar3 == fVar10) << 0x1e;
    uVar9 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar10)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x188),__this_00);
      *(undefined4 *)(unaff_r11 + -0x68) = UStack00000158.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -100) = in_stack_0000018c;
      *(void **)(unaff_r11 + -0x60) = in_stack_00000190;
      *(float *)(unaff_r11 + -0x5c) = in_stack_00000194;
      in_stack_00000038 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x178),__this_00);
      *(undefined4 *)(unaff_r11 + -0x78) = UStack00000158._32_4_;
      *(float *)(unaff_r11 + -0x74) = UStack00000158.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x70) = UStack00000158.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x6c) = UStack00000158.m_ClipRect.m_Width;
      fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x168),__this_00);
      *(undefined4 *)(unaff_r11 + -0x88) = UStack00000158.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000158.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0x80) = UStack00000158.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0x7c) = UStack00000158.m_Rect.m_Height;
      uVar4 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000158,__this_00);
      *(undefined4 *)(unaff_r11 + -0x98) = UStack00000158.klass;
      *(void **)(unaff_r11 + -0x94) = UStack00000158.monitor;
      *(void **)(unaff_r11 + -0x90) = UStack00000158.m_Parent;
      *(int *)(unaff_r11 + -0x8c) = UStack00000158.m_Id;
      uVar5 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
      in_stack_00000154 = (undefined1 *)0x0;
      in_stack_00000150 = 0.0;
      in_stack_0000014c = 0.0;
      uStack00000148 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&uStack00000148,in_stack_00000038,fVar3 + unaff_s16,
                                            uVar4,uVar5,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      puVar12 = in_stack_00000154;
      UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack00000148);
      in_stack_0000003c = 0;
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x138),__this_00);
    *(undefined4 *)(unaff_r11 + -0xa8) = UStack00000108.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -0xa4) = in_stack_0000013c;
    *(void **)(unaff_r11 + -0xa0) = in_stack_00000140;
    *(float *)(unaff_r11 + -0x9c) = in_stack_00000144;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                   UStack00000108.m_ClipRect.m_Height,in_stack_0000013c,puVar12);
    fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar8 + 0x48),(byte)(uVar9 >> 0x16) & 3);
    uVar1 = uVar9 & 0xfffffff | (uint)(fVar3 == fVar10) << 0x1e;
    in_fpscr = uVar1 | (uint)(fVar10 <= fVar3) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x128),__this_00);
      *(undefined4 *)(unaff_r11 + -0xb8) = UStack00000108._32_4_;
      *(float *)(unaff_r11 + -0xb4) = UStack00000108.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0xb0) = UStack00000108.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0xac) = UStack00000108.m_ClipRect.m_Width;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
      in_stack_00000038 = *(int *)(uVar8 + 0x48);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x118),__this_00);
      *(undefined4 *)(unaff_r11 + -200) = UStack00000108.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xc4) = UStack00000108.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xc0) = UStack00000108.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xbc) = UStack00000108.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000108,__this_00);
      *(undefined4 *)(unaff_r11 + -0xd8) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0xd4) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0xd0) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0xcc) = UStack00000108.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
      uVar11 = VectorSignedToFloat(0x1e - in_stack_00000038,(byte)(in_fpscr >> 0x16) & 3);
      in_stack_00000104 = (undefined1 *)0x0;
      in_stack_00000100 = 0;
      in_stack_000000fc = 0;
      uStack000000f8 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000f8,uVar4,uVar11,uVar5,uVar6,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      puVar12 = in_stack_00000104;
      UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000f8);
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = 1;
    method_00 = (void *)0x0;
  }
  func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
  if ((in_stack_0000003c & 1) != 0) {
    *(undefined1 *)(uVar8 + 0x40) = 3;
  }
  return;
}
