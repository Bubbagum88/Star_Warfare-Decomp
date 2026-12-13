// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIProps_UIPropsIcon__get_Rect (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x4214a0

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIProps.UIPropsIcon::get_Rect(UIProps_UIPropsIcon *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  UIProps_UIPropsIcon *__this_00;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *in_r2;
  float fVar8;
  int iVar9;
  int unaff_r10;
  int unaff_r11;
  int unaff_pc;
  uint uVar10;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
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
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar11;
  float unaff_s16;
  uint in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000024;
  undefined4 uStack000000d8;
  undefined4 in_stack_000000dc;
  undefined4 in_stack_000000e0;
  float in_stack_000000e4;
  UIControl UStack000000e8;
  void *in_stack_0000011c;
  void *in_stack_00000120;
  float in_stack_00000124;
  undefined4 uStack00000128;
  float in_stack_0000012c;
  float in_stack_00000130;
  float in_stack_00000134;
  UIControl UStack00000138;
  void *in_stack_0000016c;
  void *in_stack_00000170;
  float in_stack_00000174;
  UIControl UStack00000178;
  
  *(int *)(get_Rect * 2) = get_Rect;
  coprocessor_function(1,0xb,0,in_cr0,in_cr8,in_cr1);
  fVar8 = *(float *)method;
  iVar9 = *(int *)((int)method + 4);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)((int)method + unaff_r10 + 0x10);
  coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
  iVar7 = (int)__this_00 >> 0x20;
  while( true ) {
    UIControl::set_Visible((UIControl *)__this_00,SUB41(iVar7,0),in_r2);
    iVar7 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000024);
    if (iVar7 == 0) break;
    __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000020);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000178,__this_00);
    *(undefined4 *)(unaff_r11 + -0x58) = UStack00000178.klass;
    *(void **)(unaff_r11 + -0x54) = UStack00000178.monitor;
    *(void **)(unaff_r11 + -0x50) = UStack00000178.m_Parent;
    *(int *)(unaff_r11 + -0x4c) = UStack00000178.m_Id;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
    fVar12 = (float)VectorSignedToFloat(0x1e - *(int *)(iVar9 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar12) << 0x1f | (uint)(fVar3 == fVar12) << 0x1e;
    uVar10 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar12)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x168),__this_00);
      *(undefined4 *)(unaff_r11 + -0x68) = UStack00000138.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -100) = in_stack_0000016c;
      *(void **)(unaff_r11 + -0x60) = in_stack_00000170;
      *(float *)(unaff_r11 + -0x5c) = in_stack_00000174;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x158),__this_00);
      *(undefined4 *)(unaff_r11 + -0x78) = UStack00000138._32_4_;
      *(float *)(unaff_r11 + -0x74) = UStack00000138.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x70) = UStack00000138.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x6c) = UStack00000138.m_ClipRect.m_Width;
      fVar8 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x148),__this_00);
      *(undefined4 *)(unaff_r11 + -0x88) = UStack00000138.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000138.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0x80) = UStack00000138.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0x7c) = UStack00000138.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000138,__this_00);
      *(undefined4 *)(unaff_r11 + -0x98) = UStack00000138.klass;
      *(void **)(unaff_r11 + -0x94) = UStack00000138.monitor;
      *(void **)(unaff_r11 + -0x90) = UStack00000138.m_Parent;
      *(int *)(unaff_r11 + -0x8c) = UStack00000138.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
      in_stack_00000134 = 0.0;
      in_stack_00000130 = 0.0;
      in_stack_0000012c = 0.0;
      uStack00000128 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&uStack00000128,uVar4,fVar8 + unaff_s16,uVar5,uVar6,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      fVar8 = in_stack_00000134;
      set_Rect(__this_00,value,uStack00000128);
      in_stack_0000001c = 0;
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x118),__this_00);
    *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000e8.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -0xa4) = in_stack_0000011c;
    *(void **)(unaff_r11 + -0xa0) = in_stack_00000120;
    *(float *)(unaff_r11 + -0x9c) = in_stack_00000124;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                   UStack000000e8.m_ClipRect.m_Height,in_stack_0000011c,fVar8);
    fVar12 = (float)VectorSignedToFloat(0x1e - *(int *)(iVar9 + 0x48),(byte)(uVar10 >> 0x16) & 3);
    uVar1 = uVar10 & 0xfffffff | (uint)(fVar3 == fVar12) << 0x1e;
    in_fpscr = uVar1 | (uint)(fVar12 <= fVar3) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x108),__this_00);
      *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000e8._32_4_;
      *(float *)(unaff_r11 + -0xb4) = UStack000000e8.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0xb0) = UStack000000e8.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0xac) = UStack000000e8.m_ClipRect.m_Width;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
      iVar7 = *(int *)(iVar9 + 0x48);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0xf8),__this_00);
      *(undefined4 *)(unaff_r11 + -200) = UStack000000e8.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xc4) = UStack000000e8.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xc0) = UStack000000e8.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xbc) = UStack000000e8.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack000000e8,__this_00);
      *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000e8.klass;
      *(void **)(unaff_r11 + -0xd4) = UStack000000e8.monitor;
      *(void **)(unaff_r11 + -0xd0) = UStack000000e8.m_Parent;
      *(int *)(unaff_r11 + -0xcc) = UStack000000e8.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
      uVar13 = VectorSignedToFloat(0x1e - iVar7,(byte)(in_fpscr >> 0x16) & 3);
      in_stack_000000e4 = 0.0;
      in_stack_000000e0 = 0;
      in_stack_000000dc = 0;
      uStack000000d8 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000d8,uVar4,uVar13,uVar5,uVar6,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      fVar8 = in_stack_000000e4;
      set_Rect(__this_00,value_00,uStack000000d8);
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = 1;
    in_r2 = (void *)0x0;
  }
  UVar11.m_XMin = (float)func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
  UVar11.m_YMin = (float)extraout_var_03._0_4_;
  UVar11.m_Width = (float)extraout_var_03._4_4_;
  UVar11.m_Height = (float)extraout_var_03._8_4_;
  if ((in_stack_0000001c & 1) != 0) {
    *(undefined1 *)(iVar9 + 0x40) = 3;
  }
  return UVar11;
}
