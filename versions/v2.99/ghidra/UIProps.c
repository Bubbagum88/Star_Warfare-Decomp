// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIProps___ctor (UIProps_o* __this, const MethodInfo* method);
// RVA 0x41fff4

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::_ctor(UIProps *__this,void *method)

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
  int unaff_r4;
  int unaff_r10;
  int unaff_r11;
  int unaff_pc;
  uint in_fpscr;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr13;
  float fVar9;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uVar10;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  uint in_stack_00000034;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 uStack000000f0;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  UIControl UStack00000100;
  void *in_stack_00000134;
  void *in_stack_00000138;
  float in_stack_0000013c;
  undefined4 uStack00000140;
  float in_stack_00000144;
  float in_stack_00000148;
  float in_stack_0000014c;
  UIControl UStack00000150;
  void *in_stack_00000184;
  void *in_stack_00000188;
  float in_stack_0000018c;
  UIControl UStack00000190;
  
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)(unaff_r10 + (int)method);
  coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
  iVar7 = (int)__this_00 >> 0x20;
  while( true ) {
    UIControl::set_Visible((UIControl *)__this_00,SUB41(iVar7,0),in_r2);
    iVar7 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_0000003c);
    if (iVar7 == 0) break;
    __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000038);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000190,__this_00);
    *(undefined4 *)(unaff_r11 + -0x58) = UStack00000190.klass;
    *(void **)(unaff_r11 + -0x54) = UStack00000190.monitor;
    *(void **)(unaff_r11 + -0x50) = UStack00000190.m_Parent;
    *(int *)(unaff_r11 + -0x4c) = UStack00000190.m_Id;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
    fVar9 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r4 + 0x48),(byte)(in_fpscr >> 0x16) & 3
                                      );
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar9) << 0x1f | (uint)(fVar3 == fVar9) << 0x1e;
    uVar8 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar9)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x180),__this_00);
      *(undefined4 *)(unaff_r11 + -0x68) = UStack00000150.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -100) = in_stack_00000184;
      *(void **)(unaff_r11 + -0x60) = in_stack_00000188;
      *(float *)(unaff_r11 + -0x5c) = in_stack_0000018c;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x170),__this_00);
      *(undefined4 *)(unaff_r11 + -0x78) = UStack00000150._32_4_;
      *(float *)(unaff_r11 + -0x74) = UStack00000150.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x70) = UStack00000150.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x6c) = UStack00000150.m_ClipRect.m_Width;
      fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x160),__this_00);
      *(undefined4 *)(unaff_r11 + -0x88) = UStack00000150.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000150.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0x80) = UStack00000150.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0x7c) = UStack00000150.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000150,__this_00);
      *(undefined4 *)(unaff_r11 + -0x98) = UStack00000150.klass;
      *(void **)(unaff_r11 + -0x94) = UStack00000150.monitor;
      *(void **)(unaff_r11 + -0x90) = UStack00000150.m_Parent;
      *(int *)(unaff_r11 + -0x8c) = UStack00000150.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
      in_stack_0000014c = 0.0;
      in_stack_00000148 = 0.0;
      in_stack_00000144 = 0.0;
      uStack00000140 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&uStack00000140,uVar4,fVar3 + unaff_s16,uVar5,uVar6,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack00000140);
      in_stack_00000034 = 0;
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x130),__this_00);
    *(undefined4 *)(unaff_r11 + -0xa8) = UStack00000100.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -0xa4) = in_stack_00000134;
    *(void **)(unaff_r11 + -0xa0) = in_stack_00000138;
    *(float *)(unaff_r11 + -0x9c) = in_stack_0000013c;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0);
    fVar9 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r4 + 0x48),(byte)(uVar8 >> 0x16) & 3);
    uVar1 = uVar8 & 0xfffffff | (uint)(fVar3 == fVar9) << 0x1e;
    in_fpscr = uVar1 | (uint)(fVar9 <= fVar3) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x120),__this_00);
      *(undefined4 *)(unaff_r11 + -0xb8) = UStack00000100._32_4_;
      *(float *)(unaff_r11 + -0xb4) = UStack00000100.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0xb0) = UStack00000100.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0xac) = UStack00000100.m_ClipRect.m_Width;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
      iVar7 = *(int *)(unaff_r4 + 0x48);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x110),__this_00);
      *(undefined4 *)(unaff_r11 + -200) = UStack00000100.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xc4) = UStack00000100.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xc0) = UStack00000100.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xbc) = UStack00000100.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000100,__this_00);
      *(undefined4 *)(unaff_r11 + -0xd8) = UStack00000100.klass;
      *(void **)(unaff_r11 + -0xd4) = UStack00000100.monitor;
      *(void **)(unaff_r11 + -0xd0) = UStack00000100.m_Parent;
      *(int *)(unaff_r11 + -0xcc) = UStack00000100.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
      uVar10 = VectorSignedToFloat(0x1e - iVar7,(byte)(in_fpscr >> 0x16) & 3);
      in_stack_000000fc = 0;
      in_stack_000000f8 = 0;
      in_stack_000000f4 = 0;
      uStack000000f0 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000f0,uVar4,uVar10,uVar5,uVar6,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000f0);
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = 1;
    in_r2 = (void *)0x0;
  }
  func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
  if ((in_stack_00000034 & 1) != 0) {
    *(undefined1 *)(unaff_r4 + 0x40) = 3;
  }
  return;
}



// void UIProps__CreateBG (UIProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x420088

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::CreateBG(UIProps *__this,UnitUI *ui,void *method)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  float fVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UIProps_UIPropsIcon *__this_00;
  int unaff_r11;
  int in_r12;
  uint in_fpscr;
  uint uVar13;
  float fVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  int iStack00000000;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack0000000c;
  int in_stack_0000003c;
  uint in_stack_00000040;
  undefined4 *in_stack_00000044;
  undefined4 *in_stack_00000048;
  undefined4 uStack000000fc;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;
  float in_stack_00000108;
  UIControl UStack0000010c;
  void *in_stack_00000140;
  void *in_stack_00000144;
  float in_stack_00000148;
  undefined4 uStack0000014c;
  float in_stack_00000150;
  float in_stack_00000154;
  float in_stack_00000158;
  UIControl UStack0000015c;
  void *in_stack_00000190;
  void *in_stack_00000194;
  float in_stack_00000198;
  UIControl UStack0000019c;
  undefined4 *in_stack_000002fc;
  
  __this_00 = (UIProps_UIPropsIcon *)(CreateBG + 6);
  puStack00000004 = &uStack0000000c;
  fVar9 = (float)(int)*(short *)(unaff_r4 + in_r12 * 0x10);
  puVar3 = (undefined4 *)0xec410b11;
  uStack00000008 = 0x4307de;
  puVar10 = (undefined4 *)0xe3447040;
  iStack00000000 = in_r12;
  fVar5 = fVar9;
  do {
    uVar7 = *in_stack_000002fc;
    uVar8 = in_stack_000002fc[1];
    uVar11 = in_stack_000002fc[2];
    uVar12 = in_stack_000002fc[3];
    *puVar10 = uVar7;
    puVar10[1] = uVar8;
    puVar10[2] = uVar11;
    puVar10[3] = uVar12;
    fVar5 = (float)func_0x00ae9138(puVar3,0,uVar7,uVar8,fVar5);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x16c),__this_00);
    *(undefined4 *)(unaff_r11 + -0x88) = UStack0000015c.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0x84) = UStack0000015c.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0x80) = UStack0000015c.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0x7c) = UStack0000015c.m_Rect.m_Height;
    uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack0000015c,__this_00);
    *(undefined4 *)(unaff_r11 + -0x98) = UStack0000015c.klass;
    *(void **)(unaff_r11 + -0x94) = UStack0000015c.monitor;
    *(void **)(unaff_r11 + -0x90) = UStack0000015c.m_Parent;
    *(int *)(unaff_r11 + -0x8c) = UStack0000015c.m_Id;
    uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
    in_stack_00000158 = 0.0;
    in_stack_00000154 = 0.0;
    in_stack_00000150 = 0.0;
    uStack0000014c = (void *)0x0;
    iStack00000000 = 0;
    value.m_XMin = (float)func_0x00ae90c0(&uStack0000014c,in_stack_0000003c,fVar5 + unaff_s16,uVar7,
                                          uVar8);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    fVar5 = in_stack_00000158;
    UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack0000014c);
    in_stack_00000040 = 0;
    do {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x13c),__this_00);
      *(undefined4 *)(unaff_r11 + -0xa8) = UStack0000010c.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xa4) = in_stack_00000140;
      *(void **)(unaff_r11 + -0xa0) = in_stack_00000144;
      *(float *)(unaff_r11 + -0x9c) = in_stack_00000148;
      fVar6 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                     UStack0000010c.m_ClipRect.m_Height,in_stack_00000140,fVar5);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 == fVar14) << 0x1e;
      uVar13 = uVar1 | (uint)(fVar14 <= fVar6) << 0x1d;
      if (!(bool)((byte)(uVar13 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 300),__this_00);
        *(undefined4 *)(unaff_r11 + -0xb8) = UStack0000010c._32_4_;
        *(float *)(unaff_r11 + -0xb4) = UStack0000010c.m_ClipRect.m_XMin;
        *(float *)(unaff_r11 + -0xb0) = UStack0000010c.m_ClipRect.m_YMin;
        *(float *)(unaff_r11 + -0xac) = UStack0000010c.m_ClipRect.m_Width;
        uVar7 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
        in_stack_0000003c = *(int *)((int)fVar9 + 0x48);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x11c),__this_00);
        *(undefined4 *)(unaff_r11 + -200) = UStack0000010c.m_Rect.m_XMin;
        *(float *)(unaff_r11 + -0xc4) = UStack0000010c.m_Rect.m_YMin;
        *(float *)(unaff_r11 + -0xc0) = UStack0000010c.m_Rect.m_Width;
        *(float *)(unaff_r11 + -0xbc) = UStack0000010c.m_Rect.m_Height;
        uVar8 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect(&UStack0000010c,__this_00);
        *(undefined4 *)(unaff_r11 + -0xd8) = UStack0000010c.klass;
        *(void **)(unaff_r11 + -0xd4) = UStack0000010c.monitor;
        *(void **)(unaff_r11 + -0xd0) = UStack0000010c.m_Parent;
        *(int *)(unaff_r11 + -0xcc) = UStack0000010c.m_Id;
        uVar11 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
        uVar12 = VectorSignedToFloat(0x1e - in_stack_0000003c,(byte)(uVar13 >> 0x16) & 3);
        in_stack_00000108 = 0.0;
        in_stack_00000104 = 0;
        in_stack_00000100 = 0;
        uStack000000fc = (void *)0x0;
        iStack00000000 = 0;
        value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000fc,uVar7,uVar12,uVar8,uVar11);
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_02._0_4_;
          value_00.m_Width = (float)extraout_var_02._4_4_;
          value_00.m_Height = (float)extraout_var_02._8_4_;
        }
        fVar5 = in_stack_00000108;
        UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000fc);
      }
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      iVar4 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000048);
      if (iVar4 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        if ((in_stack_00000040 & 1) != 0) {
          *(undefined1 *)((int)fVar9 + 0x40) = 3;
        }
        return;
      }
      __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000044);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack0000019c,__this_00);
      *(undefined4 *)(unaff_r11 + -0x58) = UStack0000019c.klass;
      *(void **)(unaff_r11 + -0x54) = UStack0000019c.monitor;
      *(void **)(unaff_r11 + -0x50) = UStack0000019c.m_Parent;
      *(int *)(unaff_r11 + -0x4c) = UStack0000019c.m_Id;
      fVar6 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(uVar13 >> 0x16) & 3);
      uVar1 = uVar13 & 0xfffffff | (uint)(fVar6 < fVar14) << 0x1f | (uint)(fVar6 == fVar14) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar6) || NAN(fVar14)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
    } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x18c),__this_00);
    *(undefined4 *)(unaff_r11 + -0x68) = UStack0000015c.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -100) = in_stack_00000190;
    *(void **)(unaff_r11 + -0x60) = in_stack_00000194;
    *(float *)(unaff_r11 + -0x5c) = in_stack_00000198;
    in_stack_0000003c = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x17c),__this_00);
    puVar3 = (undefined4 *)(unaff_r11 + -0x78);
    in_stack_000002fc = (undefined4 *)((int)register0x00000054 + 0x17c);
    puVar10 = puVar3;
  } while( true );
}



// void UIProps__SetState (UIProps_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x420290

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetState(UIProps *__this,byte state,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps__CreateBGForIPad (UIProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x420298

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Removing unreachable block (ram,0x00430fe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::CreateBGForIPad(UIProps *__this,UnitUI *ui,void *method)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  float fVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UIProps_UIPropsIcon *unaff_r8;
  int unaff_r11;
  uint in_fpscr;
  uint uVar13;
  float fVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  undefined4 in_stack_0000001c;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 uStack000000dc;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  float in_stack_000000e8;
  UIControl UStack000000ec;
  void *in_stack_00000120;
  void *in_stack_00000124;
  float in_stack_00000128;
  undefined4 uStack0000012c;
  float in_stack_00000130;
  float in_stack_00000134;
  float in_stack_00000138;
  UIControl UStack0000013c;
  void *in_stack_00000170;
  void *in_stack_00000174;
  float in_stack_00000178;
  UIControl UStack0000017c;
  undefined4 *in_stack_000002dc;
  
  fVar9 = (float)(int)*(short *)((int)method + unaff_r4 * 0x10);
  puVar3 = (undefined4 *)0xec410b11;
  puVar10 = _Hide;
  fVar4 = fVar9;
  do {
    uVar7 = *in_stack_000002dc;
    uVar8 = in_stack_000002dc[1];
    uVar11 = in_stack_000002dc[2];
    uVar12 = in_stack_000002dc[3];
    *puVar10 = uVar7;
    puVar10[1] = uVar8;
    puVar10[2] = uVar11;
    puVar10[3] = uVar12;
    fVar4 = (float)func_0x00ae9138(puVar3,0,uVar7,uVar8,fVar4);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x14c),unaff_r8);
    *(undefined4 *)(unaff_r11 + -0x88) = UStack0000013c.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0x84) = UStack0000013c.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0x80) = UStack0000013c.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0x7c) = UStack0000013c.m_Rect.m_Height;
    uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack0000013c,unaff_r8);
    *(undefined4 *)(unaff_r11 + -0x98) = UStack0000013c.klass;
    *(void **)(unaff_r11 + -0x94) = UStack0000013c.monitor;
    *(void **)(unaff_r11 + -0x90) = UStack0000013c.m_Parent;
    *(int *)(unaff_r11 + -0x8c) = UStack0000013c.m_Id;
    uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
    in_stack_00000138 = 0.0;
    in_stack_00000134 = 0.0;
    in_stack_00000130 = 0.0;
    uStack0000012c = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&uStack0000012c,in_stack_0000001c,fVar4 + unaff_s16,uVar7,
                                          uVar8,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    fVar4 = in_stack_00000138;
    UIProps.UIPropsIcon::set_Rect(unaff_r8,value,uStack0000012c);
    do {
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x11c),unaff_r8);
      *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000ec.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xa4) = in_stack_00000120;
      *(void **)(unaff_r11 + -0xa0) = in_stack_00000124;
      *(float *)(unaff_r11 + -0x9c) = in_stack_00000128;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                     UStack000000ec.m_ClipRect.m_Height,in_stack_00000120,fVar4);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 == fVar14) << 0x1e;
      uVar13 = uVar1 | (uint)(fVar14 <= fVar5) << 0x1d;
      if (!(bool)((byte)(uVar13 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x10c),unaff_r8);
        *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000ec._32_4_;
        *(float *)(unaff_r11 + -0xb4) = UStack000000ec.m_ClipRect.m_XMin;
        *(float *)(unaff_r11 + -0xb0) = UStack000000ec.m_ClipRect.m_YMin;
        *(float *)(unaff_r11 + -0xac) = UStack000000ec.m_ClipRect.m_Width;
        uVar7 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
        iVar6 = *(int *)((int)fVar9 + 0x48);
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0xfc),unaff_r8);
        *(undefined4 *)(unaff_r11 + -200) = UStack000000ec.m_Rect.m_XMin;
        *(float *)(unaff_r11 + -0xc4) = UStack000000ec.m_Rect.m_YMin;
        *(float *)(unaff_r11 + -0xc0) = UStack000000ec.m_Rect.m_Width;
        *(float *)(unaff_r11 + -0xbc) = UStack000000ec.m_Rect.m_Height;
        uVar8 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect(&UStack000000ec,unaff_r8);
        *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000ec.klass;
        *(void **)(unaff_r11 + -0xd4) = UStack000000ec.monitor;
        *(void **)(unaff_r11 + -0xd0) = UStack000000ec.m_Parent;
        *(int *)(unaff_r11 + -0xcc) = UStack000000ec.m_Id;
        uVar11 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
        uVar12 = VectorSignedToFloat(0x1e - iVar6,(byte)(uVar13 >> 0x16) & 3);
        in_stack_000000e8 = 0.0;
        in_stack_000000e4 = 0;
        in_stack_000000e0 = 0;
        uStack000000dc = (void *)0x0;
        value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000dc,uVar7,uVar12,uVar8,uVar11,0);
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_02._0_4_;
          value_00.m_Width = (float)extraout_var_02._4_4_;
          value_00.m_Height = (float)extraout_var_02._8_4_;
        }
        fVar4 = in_stack_000000e8;
        UIProps.UIPropsIcon::set_Rect(unaff_r8,value_00,uStack000000dc);
      }
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)unaff_r8,true,(void *)0x0);
      iVar6 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000028);
      if (iVar6 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        return;
      }
      unaff_r8 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000024);
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack0000017c,unaff_r8);
      *(undefined4 *)(unaff_r11 + -0x58) = UStack0000017c.klass;
      *(void **)(unaff_r11 + -0x54) = UStack0000017c.monitor;
      *(void **)(unaff_r11 + -0x50) = UStack0000017c.m_Parent;
      *(int *)(unaff_r11 + -0x4c) = UStack0000017c.m_Id;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(uVar13 >> 0x16) & 3);
      uVar1 = uVar13 & 0xfffffff | (uint)(fVar5 < fVar14) << 0x1f | (uint)(fVar5 == fVar14) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar5) || NAN(fVar14)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
    } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x16c),unaff_r8);
    *(undefined4 *)(unaff_r11 + -0x68) = UStack0000013c.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -100) = in_stack_00000170;
    *(void **)(unaff_r11 + -0x60) = in_stack_00000174;
    *(float *)(unaff_r11 + -0x5c) = in_stack_00000178;
    in_stack_0000001c = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x15c),unaff_r8);
    puVar3 = (undefined4 *)(unaff_r11 + -0x78);
    in_stack_000002dc = (undefined4 *)((int)register0x00000054 + 0x15c);
    puVar10 = puVar3;
  } while( true );
}



// void UIProps__Clear (UIProps_o* __this, const MethodInfo* method);
// RVA 0x4204a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Clear(UIProps *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps__Add (UIProps_o* __this, UIProps_UIPropsIcon_o* control, const MethodInfo* method);
// RVA 0x420538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Add(UIProps *__this,UIProps_UIPropsIcon *control,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void UIProps__Hide (UIProps_o* __this, const MethodInfo* method);
// RVA 0x42065c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Hide(UIProps *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps__Draw (UIProps_o* __this, const MethodInfo* method);
// RVA 0x420688

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Draw(UIProps *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 *in_r3;
  uint unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr14;
  
  *in_r3 = 0xe50b013c;
  in_r3[1] = unaff_r7;
  puVar1 = (undefined1 *)(unaff_lr + (unaff_r4 >> 3));
  pURame50b013c = __this;
  uRame50b0140 = unaff_r6;
  uRame50b0144 = unaff_r7;
  *puVar1 = (char)puVar1;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
  coprocessor_store(4,in_cr14,unaff_r4 + 0x160);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps__Destory (UIProps_o* __this, const MethodInfo* method);
// RVA 0x4207d8

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Removing unreachable block (ram,0x00430fe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Destory(UIProps *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar8;
  undefined4 uVar9;
  UIProps_UIPropsIcon *unaff_r8;
  int unaff_r11;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uVar12;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  undefined4 in_stack_00000030;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 uStack000000f0;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  float in_stack_000000fc;
  UIControl UStack00000100;
  void *in_stack_00000134;
  void *in_stack_00000138;
  float in_stack_0000013c;
  undefined4 uStack00000140;
  float in_stack_00000144;
  float in_stack_00000148;
  float in_stack_0000014c;
  UIControl UStack00000150;
  void *in_stack_00000184;
  void *in_stack_00000188;
  float in_stack_0000018c;
  UIControl UStack00000190;
  
  puVar3 = (undefined4 *)0xec410b11;
  do {
    uVar7 = *(undefined4 *)((int)method + 4);
    uVar8 = *(undefined4 *)((int)method + 8);
    uVar9 = *(undefined4 *)((int)method + 0xc);
    *unaff_r5 = *(undefined4 *)method;
    unaff_r5[1] = uVar7;
    unaff_r5[2] = uVar8;
    unaff_r5[3] = uVar9;
    fVar4 = (float)func_0x00ae9138(puVar3,0);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x160),unaff_r8);
    *(undefined4 *)(unaff_r11 + -0x88) = UStack00000150.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0x84) = UStack00000150.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0x80) = UStack00000150.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0x7c) = UStack00000150.m_Rect.m_Height;
    uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000150,unaff_r8);
    *(undefined4 *)(unaff_r11 + -0x98) = UStack00000150.klass;
    *(void **)(unaff_r11 + -0x94) = UStack00000150.monitor;
    *(void **)(unaff_r11 + -0x90) = UStack00000150.m_Parent;
    *(int *)(unaff_r11 + -0x8c) = UStack00000150.m_Id;
    uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
    in_stack_0000014c = 0.0;
    in_stack_00000148 = 0.0;
    in_stack_00000144 = 0.0;
    uStack00000140 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&uStack00000140,in_stack_00000030,fVar4 + unaff_s16,uVar7,
                                          uVar8,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    fVar4 = in_stack_0000014c;
    UIProps.UIPropsIcon::set_Rect(unaff_r8,value,uStack00000140);
    do {
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x130),unaff_r8);
      *(undefined4 *)(unaff_r11 + -0xa8) = UStack00000100.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xa4) = in_stack_00000134;
      *(void **)(unaff_r11 + -0xa0) = in_stack_00000138;
      *(float *)(unaff_r11 + -0x9c) = in_stack_0000013c;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                     UStack00000100.m_ClipRect.m_Height,in_stack_00000134,fVar4);
      fVar11 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r4 + 0x48),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 == fVar11) << 0x1e;
      uVar10 = uVar1 | (uint)(fVar11 <= fVar5) << 0x1d;
      if (!(bool)((byte)(uVar10 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x120),unaff_r8);
        *(undefined4 *)(unaff_r11 + -0xb8) = UStack00000100._32_4_;
        *(float *)(unaff_r11 + -0xb4) = UStack00000100.m_ClipRect.m_XMin;
        *(float *)(unaff_r11 + -0xb0) = UStack00000100.m_ClipRect.m_YMin;
        *(float *)(unaff_r11 + -0xac) = UStack00000100.m_ClipRect.m_Width;
        uVar7 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
        iVar6 = *(int *)(unaff_r4 + 0x48);
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x110),unaff_r8);
        *(undefined4 *)(unaff_r11 + -200) = UStack00000100.m_Rect.m_XMin;
        *(float *)(unaff_r11 + -0xc4) = UStack00000100.m_Rect.m_YMin;
        *(float *)(unaff_r11 + -0xc0) = UStack00000100.m_Rect.m_Width;
        *(float *)(unaff_r11 + -0xbc) = UStack00000100.m_Rect.m_Height;
        uVar8 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect(&UStack00000100,unaff_r8);
        *(undefined4 *)(unaff_r11 + -0xd8) = UStack00000100.klass;
        *(void **)(unaff_r11 + -0xd4) = UStack00000100.monitor;
        *(void **)(unaff_r11 + -0xd0) = UStack00000100.m_Parent;
        *(int *)(unaff_r11 + -0xcc) = UStack00000100.m_Id;
        uVar9 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
        uVar12 = VectorSignedToFloat(0x1e - iVar6,(byte)(uVar10 >> 0x16) & 3);
        in_stack_000000fc = 0.0;
        in_stack_000000f8 = 0;
        in_stack_000000f4 = 0;
        uStack000000f0 = (void *)0x0;
        value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000f0,uVar7,uVar12,uVar8,uVar9,0);
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_02._0_4_;
          value_00.m_Width = (float)extraout_var_02._4_4_;
          value_00.m_Height = (float)extraout_var_02._8_4_;
        }
        fVar4 = in_stack_000000fc;
        UIProps.UIPropsIcon::set_Rect(unaff_r8,value_00,uStack000000f0);
      }
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)unaff_r8,true,(void *)0x0);
      iVar6 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_0000003c);
      if (iVar6 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        return;
      }
      unaff_r8 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000038);
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000190,unaff_r8);
      *(undefined4 *)(unaff_r11 + -0x58) = UStack00000190.klass;
      *(void **)(unaff_r11 + -0x54) = UStack00000190.monitor;
      *(void **)(unaff_r11 + -0x50) = UStack00000190.m_Parent;
      *(int *)(unaff_r11 + -0x4c) = UStack00000190.m_Id;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar11 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r4 + 0x48),
                                          (byte)(uVar10 >> 0x16) & 3);
      uVar1 = uVar10 & 0xfffffff | (uint)(fVar5 < fVar11) << 0x1f | (uint)(fVar5 == fVar11) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar5) || NAN(fVar11)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
    } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x180),unaff_r8);
    *(undefined4 *)(unaff_r11 + -0x68) = UStack00000150.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -100) = in_stack_00000184;
    *(void **)(unaff_r11 + -0x60) = in_stack_00000188;
    *(float *)(unaff_r11 + -0x5c) = in_stack_0000018c;
    in_stack_00000030 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x170),unaff_r8);
    puVar3 = (undefined4 *)(unaff_r11 + -0x78);
    method = (void *)((int)register0x00000054 + 0x170);
    unaff_r5 = puVar3;
  } while( true );
}



// void UIProps__Update (UIProps_o* __this, const MethodInfo* method);
// RVA 0x42093c

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Update(UIProps *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  UIProps_UIPropsIcon *unaff_r8;
  int unaff_r11;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uVar11;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  uint in_stack_0000002c;
  undefined4 *in_stack_00000030;
  undefined4 *in_stack_00000034;
  undefined4 uStack000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  float in_stack_000000f4;
  UIControl UStack000000f8;
  void *in_stack_0000012c;
  void *in_stack_00000130;
  float in_stack_00000134;
  undefined4 uStack00000138;
  float in_stack_0000013c;
  float in_stack_00000140;
  float in_stack_00000144;
  UIControl UStack00000148;
  void *in_stack_0000017c;
  void *in_stack_00000180;
  float in_stack_00000184;
  UIControl UStack00000188;
  
  do {
    UIControl::get_Rect((UIControl *)__this,method);
    *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000f8._32_4_;
    *(float *)(unaff_r11 + -0xb4) = UStack000000f8.m_ClipRect.m_XMin;
    *(float *)(unaff_r11 + -0xb0) = UStack000000f8.m_ClipRect.m_YMin;
    *(float *)(unaff_r11 + -0xac) = UStack000000f8.m_ClipRect.m_Width;
    uVar5 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
    iVar6 = *(int *)(unaff_r4 + 0x48);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x108),unaff_r8);
    *(undefined4 *)(unaff_r11 + -200) = UStack000000f8.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0xc4) = UStack000000f8.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0xc0) = UStack000000f8.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0xbc) = UStack000000f8.m_Rect.m_Height;
    uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack000000f8,unaff_r8);
    *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000f8.klass;
    *(void **)(unaff_r11 + -0xd4) = UStack000000f8.monitor;
    *(void **)(unaff_r11 + -0xd0) = UStack000000f8.m_Parent;
    *(int *)(unaff_r11 + -0xcc) = UStack000000f8.m_Id;
    uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
    uVar11 = VectorSignedToFloat(0x1e - iVar6,(byte)(in_fpscr >> 0x16) & 3);
    in_stack_000000f4 = 0.0;
    in_stack_000000f0 = 0;
    in_stack_000000ec = 0;
    uStack000000e8 = (void *)0x0;
    value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000e8,uVar5,uVar11,uVar7,uVar8,0);
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    fVar4 = in_stack_000000f4;
    UIProps.UIPropsIcon::set_Rect(unaff_r8,value_00,uStack000000e8);
    method = unaff_r8;
    do {
      if (method == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(method,true,(void *)0x0);
      iVar6 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000034);
      if (iVar6 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        if ((in_stack_0000002c & 1) != 0) {
          *(undefined1 *)(unaff_r4 + 0x40) = 3;
        }
        return;
      }
      method = (void *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000030);
      if (method == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000188,method);
      *(undefined4 *)(unaff_r11 + -0x58) = UStack00000188.klass;
      *(void **)(unaff_r11 + -0x54) = UStack00000188.monitor;
      *(void **)(unaff_r11 + -0x50) = UStack00000188.m_Parent;
      *(int *)(unaff_r11 + -0x4c) = UStack00000188.m_Id;
      fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r4 + 0x48),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar10) << 0x1f |
              (uint)(fVar3 == fVar10) << 0x1e;
      uVar9 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar10)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
        if (method == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x178),method);
        *(undefined4 *)(unaff_r11 + -0x68) = UStack00000148.m_ClipRect.m_Height;
        *(void **)(unaff_r11 + -100) = in_stack_0000017c;
        *(void **)(unaff_r11 + -0x60) = in_stack_00000180;
        *(float *)(unaff_r11 + -0x5c) = in_stack_00000184;
        uVar5 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
        if (method == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x168),method);
        *(undefined4 *)(unaff_r11 + -0x78) = UStack00000148._32_4_;
        *(float *)(unaff_r11 + -0x74) = UStack00000148.m_ClipRect.m_XMin;
        *(float *)(unaff_r11 + -0x70) = UStack00000148.m_ClipRect.m_YMin;
        *(float *)(unaff_r11 + -0x6c) = UStack00000148.m_ClipRect.m_Width;
        fVar4 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
        if (method == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x158),method);
        *(undefined4 *)(unaff_r11 + -0x88) = UStack00000148.m_Rect.m_XMin;
        *(float *)(unaff_r11 + -0x84) = UStack00000148.m_Rect.m_YMin;
        *(float *)(unaff_r11 + -0x80) = UStack00000148.m_Rect.m_Width;
        *(float *)(unaff_r11 + -0x7c) = UStack00000148.m_Rect.m_Height;
        uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
        if (method == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect(&UStack00000148,method);
        *(undefined4 *)(unaff_r11 + -0x98) = UStack00000148.klass;
        *(void **)(unaff_r11 + -0x94) = UStack00000148.monitor;
        *(void **)(unaff_r11 + -0x90) = UStack00000148.m_Parent;
        *(int *)(unaff_r11 + -0x8c) = UStack00000148.m_Id;
        uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
        in_stack_00000144 = 0.0;
        in_stack_00000140 = 0.0;
        in_stack_0000013c = 0.0;
        uStack00000138 = (void *)0x0;
        value.m_XMin = (float)func_0x00ae90c0(&uStack00000138,uVar5,fVar4 + unaff_s16,uVar7,uVar8,0)
        ;
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
        if (method == (UIProps_UIPropsIcon *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var_00._0_4_;
          value.m_Width = (float)extraout_var_00._4_4_;
          value.m_Height = (float)extraout_var_00._8_4_;
        }
        fVar4 = in_stack_00000144;
        UIProps.UIPropsIcon::set_Rect(method,value,uStack00000138);
        in_stack_0000002c = 0;
      }
      if (method == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x128),method);
      *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000f8.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xa4) = in_stack_0000012c;
      *(void **)(unaff_r11 + -0xa0) = in_stack_00000130;
      *(float *)(unaff_r11 + -0x9c) = in_stack_00000134;
      fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                     UStack000000f8.m_ClipRect.m_Height,in_stack_0000012c,fVar4);
      fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r4 + 0x48),(byte)(uVar9 >> 0x16) & 3
                                         );
      uVar1 = uVar9 & 0xfffffff | (uint)(fVar3 == fVar10) << 0x1e;
      in_fpscr = uVar1 | (uint)(fVar10 <= fVar3) << 0x1d;
    } while ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0));
    if (method == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    __this = (UIProps *)((int)register0x00000054 + 0x118);
    unaff_r8 = method;
  } while( true );
}



// void UIProps__SetGridTexture (UIProps_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x421540

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetGridTexture
               (UIProps *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps__ClearGridTexture (UIProps_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x42172c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::ClearGridTexture(UIProps *__this,int gridID,void *method)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x28) = (short)(unaff_r4 << 2);
  *(short *)((int)method + 0x2c) = (short)(unaff_r4 << 2);
  *(short *)((int)method + 0x36) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps__SetIdleTimer (UIProps_o* __this, float timer, const MethodInfo* method);
// RVA 0x4218fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetIdleTimer(UIProps *__this,float timer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIProps__HandleInput (UIProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x421904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps::HandleInput(UIProps *__this,UITouchInner touch,void *method)

{
  int iVar1;
  int unaff_r6;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 auStack_18 [8];
  
  puVar2 = (undefined4 *)auStack_18;
  *(UIProps **)((int)&__this->klass + unaff_r6) = __this;
  iVar1 = ((int)touch.position.y << 0x1a) >> 0x20;
  do {
    puVar2[2] = 0x432ca2;
    puVar2[1] = puVar2 + 3;
    *puVar2 = in_r12;
    puVar2[-1] = touch.position.y;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (unaff_r8 >> 0x20);
    touch.position.y = -1.5017125e+24;
    puVar2[-2] = 0x432322;
    puVar2[-3] = puVar2 + -1;
    puVar2[-4] = in_r12;
    puVar2[-5] = 0xe5900000;
    puVar2[-6] = 0xe79f0000;
    puVar2 = puVar2 + -6;
    *(undefined4 *)in_r12 = in_r12;
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
  } while( true );
}



// void UIProps__HandleEvent (UIProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x421d58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::HandleEvent
               (UIProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r12;
  undefined4 *puVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined4 in_s2;
  int in_stack_00000004;
  undefined1 auStack_c [4];
  
  uVar1 = 0xe590304c;
  puVar3 = (undefined4 *)(auStack_c + 4);
  VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
  do {
    iVar2 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    puVar3[2] = 0x432ca2;
    puVar3[1] = puVar3 + 3;
    *puVar3 = in_r12;
    puVar3[-1] = uVar1;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)&(control->m_Rect).m_XMin,in_cr9,in_cr2);
    control = (UIControl *)(in_stack_00000004 + (iVar2 >> 0x20));
    uVar1 = 0xe79f0000;
    puVar3[-2] = 0x432322;
    puVar3[-3] = puVar3 + -1;
    puVar3[-4] = in_r12;
    puVar3[-5] = 0xe5900000;
    puVar3[-6] = 0xe79f0000;
    puVar3 = puVar3 + -6;
    *(undefined4 *)in_r12 = in_r12;
  } while( true );
}



