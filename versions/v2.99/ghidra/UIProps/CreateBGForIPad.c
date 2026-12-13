// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
