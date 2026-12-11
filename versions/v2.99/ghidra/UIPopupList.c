// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIPopupList___ctor (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41cf28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::_ctor(UIPopupList *__this,void *method)

{
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x3c) = 0xeb1ad92e;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIPopupList__get_isOpen (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41d11c

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPopupList::get_isOpen(UIPopupList *__this,void *method)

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
  int unaff_r10;
  int unaff_r11;
  int in_r12;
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
  byte in_stack_00000034;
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
  __this_00 = (UIProps_UIPropsIcon *)(unaff_r10 + in_r12);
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
    fVar9 = (float)VectorSignedToFloat(0x1e - iRame79f0048,(byte)(in_fpscr >> 0x16) & 3);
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
    fVar9 = (float)VectorSignedToFloat(0x1e - iRame79f0048,(byte)(uVar8 >> 0x16) & 3);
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
      iVar7 = iRame79f0048;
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
    in_stack_00000034 = 3;
    uRame79f0040 = 3;
  }
  return (bool)in_stack_00000034;
}



// System_String_o* UIPopupList__get_selection (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41d1ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIPopupList::get_selection(UIPopupList *__this,void *method)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 + (int)method) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// bool UIPopupList__get_handleEvents (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41d7f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPopupList::get_handleEvents(UIPopupList *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0,in_cr13,auStack_10);
  coprocessor_load(0,in_cr0,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList__set_handleEvents (UIPopupList_o* __this, bool value, const MethodInfo* method);
// RVA 0x41d8cc

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::set_handleEvents(UIPopupList *__this,bool value,void *method)

{
  byte bVar1;
  uint uVar2;
  UIProps_UIPropsIcon *__this_00;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  void *method_00;
  uint *unaff_r4;
  int unaff_r10;
  int unaff_r11;
  int unaff_pc;
  uint in_fpscr;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr13;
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
  
  coprocessor_function(0,3,0,in_cr3,in_cr1,in_cr7);
  uVar7 = unaff_r4[1];
  uVar2 = *unaff_r4 >> 8;
  method_00 = (void *)0xe3500000;
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr6);
  *(char *)(uVar2 + 0x12) = (char)unaff_r4[4];
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)(unaff_r10 + uVar7);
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
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
    fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar2 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar10) << 0x1f | (uint)(fVar3 == fVar10) << 0x1e;
    uVar9 = uVar7 | (uint)(NAN(fVar3) || NAN(fVar10)) << 0x1c;
    bVar1 = (byte)(uVar7 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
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
      value_00.m_XMin =
           (float)func_0x00ae90c0(&uStack00000140,uVar4,fVar3 + unaff_s16,uVar5,uVar6,0);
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
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0);
    fVar10 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar2 + 0x48),(byte)(uVar9 >> 0x16) & 3);
    uVar7 = uVar9 & 0xfffffff | (uint)(fVar3 == fVar10) << 0x1e;
    in_fpscr = uVar7 | (uint)(fVar10 <= fVar3) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar7 >> 0x1e,0)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x120),__this_00);
      *(undefined4 *)(unaff_r11 + -0xb8) = UStack00000100._32_4_;
      *(float *)(unaff_r11 + -0xb4) = UStack00000100.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0xb0) = UStack00000100.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0xac) = UStack00000100.m_ClipRect.m_Width;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
      iVar8 = *(int *)(uVar2 + 0x48);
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
      uVar11 = VectorSignedToFloat(0x1e - iVar8,(byte)(in_fpscr >> 0x16) & 3);
      in_stack_000000fc = 0;
      in_stack_000000f8 = 0;
      in_stack_000000f4 = 0;
      uStack000000f0 = (void *)0x0;
      value_01.m_XMin = (float)func_0x00ae90c0(&uStack000000f0,uVar4,uVar11,uVar5,uVar6,0);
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
    *(undefined1 *)(uVar2 + 0x40) = 3;
  }
  return;
}



// void UIPopupList__Start (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41d99c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Start(UIPopupList *__this,void *method)

{
  return;
}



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



// void UIPopupList__Highlight (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x41dbe4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Highlight(UIPopupList *__this,UILabel *lbl,bool instant,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList__OnItemHover (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isOver, const MethodInfo* method);
// RVA 0x41df24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemHover
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isOver,void *method)

{
  return;
}



// void UIPopupList__Select (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x41dfb4

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Select(UIPopupList *__this,UILabel *lbl,bool instant,void *method)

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
  int unaff_r10;
  int unaff_r11;
  char in_r12;
  int unaff_lr;
  int unaff_pc;
  uint in_fpscr;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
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
  
  bRam00000012 = ~((char)unaff_lr + in_r12);
  method_00 = (void *)0xe3500000;
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr6);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)(unaff_r10 + unaff_lr + 0xfffff);
  coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
  iVar7 = (int)__this_00 >> 0x20;
  while( true ) {
    UIControl::set_Visible((UIControl *)__this_00,SUB41(iVar7,0),method_00);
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
    fVar9 = (float)VectorSignedToFloat(0x1e - iRam00000048,(byte)(in_fpscr >> 0x16) & 3);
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
    fVar9 = (float)VectorSignedToFloat(0x1e - iRam00000048,(byte)(uVar8 >> 0x16) & 3);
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
      iVar7 = iRam00000048;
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
    method_00 = (void *)0x0;
  }
  func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
  if ((in_stack_00000034 & 1) != 0) {
    uRam00000040 = 3;
  }
  return;
}



// void UIPopupList__OnItemPress (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x41e190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemPress
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList__OnKey (UIPopupList_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x41e220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnKey(UIPopupList *__this,int key,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void UIPopupList__AnimateColor (UIPopupList_o* __this, UIWidget_o* widget, const MethodInfo* method);
// RVA 0x41e6fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateColor(UIPopupList *__this,UIWidget *widget,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList__AnimatePosition (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x41e7e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimatePosition
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList__AnimateScale (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x41e924

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateScale
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList__Animate (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x41eb44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Animate
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  code *pcVar1;
  UIPopupList *pUStack00000070;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x11,0x42eb88);
  pUStack00000070 = __this;
  (*pcVar1)();
}



// void UIPopupList__OnClick (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41eb78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnClick(UIPopupList *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  coprocessor_function(0,3,0,in_cr0,in_cr13,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



