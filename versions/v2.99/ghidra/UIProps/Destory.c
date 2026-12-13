// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
