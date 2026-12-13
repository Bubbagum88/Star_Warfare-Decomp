// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnSelect (UIPopupList_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x41e3f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Removing unreachable block (ram,0x00430fe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnSelect(UIPopupList *__this,bool isSelected,void *method)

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
  uint unaff_r6;
  undefined4 uVar11;
  undefined4 uVar12;
  UIProps_UIPropsIcon *__this_00;
  int unaff_r11;
  int in_r12;
  char in_ZR;
  uint in_fpscr;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  float fVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  undefined4 in_stack_00000024;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  undefined4 uStack000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  float in_stack_000000f0;
  UIControl UStack000000f4;
  void *in_stack_00000128;
  void *in_stack_0000012c;
  float in_stack_00000130;
  undefined4 uStack00000134;
  float in_stack_00000138;
  float in_stack_0000013c;
  float in_stack_00000140;
  UIControl UStack00000144;
  void *in_stack_00000178;
  void *in_stack_0000017c;
  float in_stack_00000180;
  UIControl UStack00000184;
  undefined4 *in_stack_000002e4;
  
  if (in_ZR != '\0') {
    iVar6 = (int)unaff_r6 >> (unaff_r6 >> 0xf & 0xff);
    *(int *)((uint)isSelected << 0x14) = iVar6;
    coprocessor_moveto(0,0,0,iVar6,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,1,0,in_cr0,in_cr13,in_cr0);
  __this_00 = (UIProps_UIPropsIcon *)(UIProps::CreateBG + 6);
  fVar9 = (float)(int)*(short *)(unaff_r4 + in_r12 * 0x10);
  puVar3 = (undefined4 *)0xec410b11;
  puVar10 = (undefined4 *)0xe3447040;
  fVar4 = fVar9;
  do {
    uVar7 = *in_stack_000002e4;
    uVar8 = in_stack_000002e4[1];
    uVar11 = in_stack_000002e4[2];
    uVar12 = in_stack_000002e4[3];
    *puVar10 = uVar7;
    puVar10[1] = uVar8;
    puVar10[2] = uVar11;
    puVar10[3] = uVar12;
    fVar4 = (float)func_0x00ae9138(puVar3,0,uVar7,uVar8,fVar4);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x154),__this_00);
    *(undefined4 *)(unaff_r11 + -0x88) = UStack00000144.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0x84) = UStack00000144.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0x80) = UStack00000144.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0x7c) = UStack00000144.m_Rect.m_Height;
    uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000144,__this_00);
    *(undefined4 *)(unaff_r11 + -0x98) = UStack00000144.klass;
    *(void **)(unaff_r11 + -0x94) = UStack00000144.monitor;
    *(void **)(unaff_r11 + -0x90) = UStack00000144.m_Parent;
    *(int *)(unaff_r11 + -0x8c) = UStack00000144.m_Id;
    uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
    in_stack_00000140 = 0.0;
    in_stack_0000013c = 0.0;
    in_stack_00000138 = 0.0;
    uStack00000134 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&uStack00000134,in_stack_00000024,fVar4 + unaff_s16,uVar7,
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
    fVar4 = in_stack_00000140;
    UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack00000134);
    do {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x124),__this_00);
      *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000f4.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xa4) = in_stack_00000128;
      *(void **)(unaff_r11 + -0xa0) = in_stack_0000012c;
      *(float *)(unaff_r11 + -0x9c) = in_stack_00000130;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                     UStack000000f4.m_ClipRect.m_Height,in_stack_00000128,fVar4);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 == fVar14) << 0x1e;
      uVar13 = uVar1 | (uint)(fVar14 <= fVar5) << 0x1d;
      if (!(bool)((byte)(uVar13 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x114),__this_00);
        *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000f4._32_4_;
        *(float *)(unaff_r11 + -0xb4) = UStack000000f4.m_ClipRect.m_XMin;
        *(float *)(unaff_r11 + -0xb0) = UStack000000f4.m_ClipRect.m_YMin;
        *(float *)(unaff_r11 + -0xac) = UStack000000f4.m_ClipRect.m_Width;
        uVar7 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
        iVar6 = *(int *)((int)fVar9 + 0x48);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x104),__this_00);
        *(undefined4 *)(unaff_r11 + -200) = UStack000000f4.m_Rect.m_XMin;
        *(float *)(unaff_r11 + -0xc4) = UStack000000f4.m_Rect.m_YMin;
        *(float *)(unaff_r11 + -0xc0) = UStack000000f4.m_Rect.m_Width;
        *(float *)(unaff_r11 + -0xbc) = UStack000000f4.m_Rect.m_Height;
        uVar8 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect(&UStack000000f4,__this_00);
        *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000f4.klass;
        *(void **)(unaff_r11 + -0xd4) = UStack000000f4.monitor;
        *(void **)(unaff_r11 + -0xd0) = UStack000000f4.m_Parent;
        *(int *)(unaff_r11 + -0xcc) = UStack000000f4.m_Id;
        uVar11 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
        uVar12 = VectorSignedToFloat(0x1e - iVar6,(byte)(uVar13 >> 0x16) & 3);
        in_stack_000000f0 = 0.0;
        in_stack_000000ec = 0;
        in_stack_000000e8 = 0;
        uStack000000e4 = (void *)0x0;
        value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000e4,uVar7,uVar12,uVar8,uVar11);
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_02._0_4_;
          value_00.m_Width = (float)extraout_var_02._4_4_;
          value_00.m_Height = (float)extraout_var_02._8_4_;
        }
        fVar4 = in_stack_000000f0;
        UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000e4);
      }
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      iVar6 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000030);
      if (iVar6 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        return;
      }
      __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_0000002c);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000184,__this_00);
      *(undefined4 *)(unaff_r11 + -0x58) = UStack00000184.klass;
      *(void **)(unaff_r11 + -0x54) = UStack00000184.monitor;
      *(void **)(unaff_r11 + -0x50) = UStack00000184.m_Parent;
      *(int *)(unaff_r11 + -0x4c) = UStack00000184.m_Id;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(uVar13 >> 0x16) & 3);
      uVar1 = uVar13 & 0xfffffff | (uint)(fVar5 < fVar14) << 0x1f | (uint)(fVar5 == fVar14) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar5) || NAN(fVar14)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
    } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x174),__this_00);
    *(undefined4 *)(unaff_r11 + -0x68) = UStack00000144.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -100) = in_stack_00000178;
    *(void **)(unaff_r11 + -0x60) = in_stack_0000017c;
    *(float *)(unaff_r11 + -0x5c) = in_stack_00000180;
    in_stack_00000024 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x164),__this_00);
    puVar3 = (undefined4 *)(unaff_r11 + -0x78);
    in_stack_000002e4 = (undefined4 *)((int)register0x00000054 + 0x164);
    puVar10 = puVar3;
  } while( true );
}
