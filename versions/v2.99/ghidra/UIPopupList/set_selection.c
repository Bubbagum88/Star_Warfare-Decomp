// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__set_selection (UIPopupList_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x41d1b4

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::set_selection(UIPopupList *__this,System_String *value,void *method)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  UIProps_UIPropsIcon *__this_00;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  void *method_00;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  int unaff_pc;
  uint in_fpscr;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float fVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined4 uVar11;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_01;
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
  
  *(undefined1 *)((uint)__this >> 8) = (char)value;
  if ((undefined1 *)((uint)__this >> 8) != (undefined1 *)0x0) {
    coprocessor_moveto2(0xb,0xf,unaff_lr,unaff_r7,in_cr15);
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xe8,0x42dbd8);
    (*pcVar2)();
  }
  method_00 = (void *)((uint)value >> 8);
  coprocessor_load(0,in_cr6,unaff_lr + in_r12 >> 0x20);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)((int)&value->klass + unaff_r10);
  coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
  iVar8 = (int)__this_00 >> 0x20;
  while( true ) {
    UIControl::set_Visible((UIControl *)__this_00,SUB41(iVar8,0),method_00);
    iVar8 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_0000003c);
    if (iVar8 == 0) break;
    __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000038);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000190,__this_00);
    *(undefined4 *)(unaff_r11 + -0x58) = UStack00000190.klass;
    *(void **)(unaff_r11 + -0x54) = UStack00000190.monitor;
    *(void **)(unaff_r11 + -0x50) = UStack00000190.m_Parent;
    *(int *)(unaff_r11 + -0x4c) = UStack00000190.m_Id;
    fVar4 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
    fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r7 + 0x48),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < fVar10) << 0x1f | (uint)(fVar4 == fVar10) << 0x1e;
    uVar9 = uVar1 | (uint)(NAN(fVar4) || NAN(fVar10)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x180),__this_00);
      *(undefined4 *)(unaff_r11 + -0x68) = UStack00000150.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -100) = in_stack_00000184;
      *(void **)(unaff_r11 + -0x60) = in_stack_00000188;
      *(float *)(unaff_r11 + -0x5c) = in_stack_0000018c;
      uVar5 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x170),__this_00);
      *(undefined4 *)(unaff_r11 + -0x78) = UStack00000150._32_4_;
      *(float *)(unaff_r11 + -0x74) = UStack00000150.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x70) = UStack00000150.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x6c) = UStack00000150.m_ClipRect.m_Width;
      fVar4 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x160),__this_00);
      *(undefined4 *)(unaff_r11 + -0x88) = UStack00000150.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000150.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0x80) = UStack00000150.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0x7c) = UStack00000150.m_Rect.m_Height;
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000150,__this_00);
      *(undefined4 *)(unaff_r11 + -0x98) = UStack00000150.klass;
      *(void **)(unaff_r11 + -0x94) = UStack00000150.monitor;
      *(void **)(unaff_r11 + -0x90) = UStack00000150.m_Parent;
      *(int *)(unaff_r11 + -0x8c) = UStack00000150.m_Id;
      uVar7 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
      in_stack_0000014c = 0.0;
      in_stack_00000148 = 0.0;
      in_stack_00000144 = 0.0;
      uStack00000140 = (void *)0x0;
      value_00.m_XMin =
           (float)func_0x00ae90c0(&uStack00000140,uVar5,fVar4 + unaff_s16,uVar6,uVar7,0);
      value_00.m_YMin = (float)extraout_var._0_4_;
      value_00.m_Width = (float)extraout_var._4_4_;
      value_00.m_Height = (float)extraout_var._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_00._0_4_;
        value_00.m_Width = (float)extraout_var_00._4_4_;
        value_00.m_Height = (float)extraout_var_00._8_4_;
      }
      UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack00000140);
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
    fVar4 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0);
    fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(unaff_r7 + 0x48),(byte)(uVar9 >> 0x16) & 3);
    uVar1 = uVar9 & 0xfffffff | (uint)(fVar4 == fVar10) << 0x1e;
    in_fpscr = uVar1 | (uint)(fVar10 <= fVar4) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x120),__this_00);
      *(undefined4 *)(unaff_r11 + -0xb8) = UStack00000100._32_4_;
      *(float *)(unaff_r11 + -0xb4) = UStack00000100.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0xb0) = UStack00000100.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0xac) = UStack00000100.m_ClipRect.m_Width;
      uVar5 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
      iVar8 = *(int *)(unaff_r7 + 0x48);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x110),__this_00);
      *(undefined4 *)(unaff_r11 + -200) = UStack00000100.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xc4) = UStack00000100.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xc0) = UStack00000100.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xbc) = UStack00000100.m_Rect.m_Height;
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000100,__this_00);
      *(undefined4 *)(unaff_r11 + -0xd8) = UStack00000100.klass;
      *(void **)(unaff_r11 + -0xd4) = UStack00000100.monitor;
      *(void **)(unaff_r11 + -0xd0) = UStack00000100.m_Parent;
      *(int *)(unaff_r11 + -0xcc) = UStack00000100.m_Id;
      uVar7 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
      uVar11 = VectorSignedToFloat(0x1e - iVar8,(byte)(in_fpscr >> 0x16) & 3);
      in_stack_000000fc = 0;
      in_stack_000000f8 = 0;
      in_stack_000000f4 = 0;
      uStack000000f0 = (void *)0x0;
      value_01.m_XMin = (float)func_0x00ae90c0(&uStack000000f0,uVar5,uVar11,uVar6,uVar7,0);
      value_01.m_YMin = (float)extraout_var_01._0_4_;
      value_01.m_Width = (float)extraout_var_01._4_4_;
      value_01.m_Height = (float)extraout_var_01._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_02._0_4_;
        value_01.m_Width = (float)extraout_var_02._4_4_;
        value_01.m_Height = (float)extraout_var_02._8_4_;
      }
      UIProps.UIPropsIcon::set_Rect(__this_00,value_01,uStack000000f0);
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = 1;
    method_00 = (void *)0x0;
  }
  func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
  if ((in_stack_00000034 & 1) != 0) {
    *(undefined1 *)(unaff_r7 + 0x40) = 3;
  }
  return;
}
