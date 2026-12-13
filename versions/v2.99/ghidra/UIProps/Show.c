// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__Show (UIProps_o* __this, const MethodInfo* method);
// RVA 0x420630

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Show(UIProps *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  UIProps_UIPropsIcon *__this_00;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  void *in_r2;
  float fVar9;
  float fVar10;
  int unaff_r10;
  int unaff_r11;
  int unaff_pc;
  uint in_fpscr;
  uint uVar11;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr13;
  float fVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uVar13;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  uint in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 uStack000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  float in_stack_000000ec;
  UIControl UStack000000f0;
  void *in_stack_00000124;
  void *in_stack_00000128;
  float in_stack_0000012c;
  undefined4 uStack00000130;
  float in_stack_00000134;
  float in_stack_00000138;
  float in_stack_0000013c;
  UIControl UStack00000140;
  void *in_stack_00000174;
  void *in_stack_00000178;
  float in_stack_0000017c;
  UIControl UStack00000180;
  
  pfVar7 = (float *)((int)__this * 0x10);
  fVar9 = *pfVar7;
  fVar10 = pfVar7[1];
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)((int)pfVar7 + unaff_r10 + 0x10);
  coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
  iVar8 = (int)__this_00 >> 0x20;
  while( true ) {
    UIControl::set_Visible((UIControl *)__this_00,SUB41(iVar8,0),in_r2);
    iVar8 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_0000002c);
    if (iVar8 == 0) break;
    __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000028);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000180,__this_00);
    *(undefined4 *)(unaff_r11 + -0x58) = UStack00000180.klass;
    *(void **)(unaff_r11 + -0x54) = UStack00000180.monitor;
    *(void **)(unaff_r11 + -0x50) = UStack00000180.m_Parent;
    *(int *)(unaff_r11 + -0x4c) = UStack00000180.m_Id;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
    fVar12 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar10 + 0x48),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar12) << 0x1f | (uint)(fVar3 == fVar12) << 0x1e;
    uVar11 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar12)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x170),__this_00);
      *(undefined4 *)(unaff_r11 + -0x68) = UStack00000140.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -100) = in_stack_00000174;
      *(void **)(unaff_r11 + -0x60) = in_stack_00000178;
      *(float *)(unaff_r11 + -0x5c) = in_stack_0000017c;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x160),__this_00);
      *(undefined4 *)(unaff_r11 + -0x78) = UStack00000140._32_4_;
      *(float *)(unaff_r11 + -0x74) = UStack00000140.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x70) = UStack00000140.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x6c) = UStack00000140.m_ClipRect.m_Width;
      fVar9 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x150),__this_00);
      *(undefined4 *)(unaff_r11 + -0x88) = UStack00000140.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000140.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0x80) = UStack00000140.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0x7c) = UStack00000140.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000140,__this_00);
      *(undefined4 *)(unaff_r11 + -0x98) = UStack00000140.klass;
      *(void **)(unaff_r11 + -0x94) = UStack00000140.monitor;
      *(void **)(unaff_r11 + -0x90) = UStack00000140.m_Parent;
      *(int *)(unaff_r11 + -0x8c) = UStack00000140.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
      in_stack_0000013c = 0.0;
      in_stack_00000138 = 0.0;
      in_stack_00000134 = 0.0;
      uStack00000130 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&uStack00000130,uVar4,fVar9 + unaff_s16,uVar5,uVar6,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      fVar9 = in_stack_0000013c;
      UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack00000130);
      in_stack_00000024 = 0;
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x120),__this_00);
    *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000f0.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -0xa4) = in_stack_00000124;
    *(void **)(unaff_r11 + -0xa0) = in_stack_00000128;
    *(float *)(unaff_r11 + -0x9c) = in_stack_0000012c;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                   UStack000000f0.m_ClipRect.m_Height,in_stack_00000124,fVar9);
    fVar12 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar10 + 0x48),
                                        (byte)(uVar11 >> 0x16) & 3);
    uVar1 = uVar11 & 0xfffffff | (uint)(fVar3 == fVar12) << 0x1e;
    in_fpscr = uVar1 | (uint)(fVar12 <= fVar3) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x110),__this_00);
      *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000f0._32_4_;
      *(float *)(unaff_r11 + -0xb4) = UStack000000f0.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0xb0) = UStack000000f0.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0xac) = UStack000000f0.m_ClipRect.m_Width;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
      iVar8 = *(int *)((int)fVar10 + 0x48);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x100),__this_00);
      *(undefined4 *)(unaff_r11 + -200) = UStack000000f0.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xc4) = UStack000000f0.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xc0) = UStack000000f0.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xbc) = UStack000000f0.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack000000f0,__this_00);
      *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000f0.klass;
      *(void **)(unaff_r11 + -0xd4) = UStack000000f0.monitor;
      *(void **)(unaff_r11 + -0xd0) = UStack000000f0.m_Parent;
      *(int *)(unaff_r11 + -0xcc) = UStack000000f0.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
      uVar13 = VectorSignedToFloat(0x1e - iVar8,(byte)(in_fpscr >> 0x16) & 3);
      in_stack_000000ec = 0.0;
      in_stack_000000e8 = 0;
      in_stack_000000e4 = 0;
      uStack000000e0 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000e0,uVar4,uVar13,uVar5,uVar6,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      fVar9 = in_stack_000000ec;
      UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000e0);
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = 1;
    in_r2 = (void *)0x0;
  }
  func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
  if ((in_stack_00000024 & 1) != 0) {
    *(undefined1 *)((int)fVar10 + 0x40) = 3;
  }
  return;
}
