// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
