// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIProps_UIPropsIcon__SetParentEx (UIProps_UIPropsIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x4205cc

/* WARNING: Instruction at (ram,0x00430d80) overlaps instruction at (ram,0x00430d7e)
    */
/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::SetParentEx(UIProps_UIPropsIcon *__this,void *parent,void *method)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  UIProps_UIPropsIcon *pUVar5;
  char value;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined4 uVar9;
  int unaff_r7;
  undefined4 uVar10;
  UIProps_UIPropsIcon *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  int *piVar11;
  int unaff_lr;
  int unaff_pc;
  uint in_fpscr;
  uint uVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  float fVar13;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  undefined4 auStack_20 [2];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  iStack_10 = -0x1cac0000;
  piVar11 = &iStack_10;
  uVar7 = (uint)parent >> 6;
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = method;
  unaff_r6[3] = unaff_lr;
  iVar4 = coprocessor_movefromRt(0,7,2,in_cr1,in_cr4);
  if (!SBORROW4((int)__this,(int)__this)) {
    uVar7 = (uint)(*(ushort *)(iVar4 * 2) >> 1);
    iStack_10 = unaff_r7 << 2;
    *(uint *)(uVar7 * 2) = uVar7 | (uint)*(ushort *)(iVar4 * 2) << 0x1f;
    coprocessor_function(1,0xb,0,in_cr0,in_cr8,in_cr1);
    uStack_14 = 0x42fffa;
    auStack_20[0] = uRam00000000;
    piVar11 = auStack_20;
    coprocessor_load(0,in_cr0,unaff_pc + 0x14);
    unaff_r8 = (UIProps_UIPropsIcon *)(unaff_r10 + 0x10);
    coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
    value = (char)((int)unaff_r8 >> 0x1f);
    uVar7 = uRam00000004;
    puStack_18 = (undefined1 *)&iStack_10;
    goto LAB_00430c14;
  }
  pUVar5 = (UIProps_UIPropsIcon *)(unaff_lr + (in_r12 >> 2 | in_r12 << 0x1e));
  do {
    if (pUVar5 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)(piVar11 + 0x48),unaff_r8);
    uVar6 = piVar11[0x49];
    uVar9 = piVar11[0x4a];
    uVar10 = piVar11[0x4b];
    *(undefined4 *)(unaff_r11 + -200) = piVar11[0x48];
    *(undefined4 *)(unaff_r11 + -0xc4) = uVar6;
    *(undefined4 *)(unaff_r11 + -0xc0) = uVar9;
    *(undefined4 *)(unaff_r11 + -0xbc) = uVar10;
    uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)(piVar11 + 0x44),unaff_r8);
    uVar9 = piVar11[0x45];
    uVar10 = piVar11[0x46];
    uVar8 = piVar11[0x47];
    *(undefined4 *)(unaff_r11 + -0xd8) = piVar11[0x44];
    *(undefined4 *)(unaff_r11 + -0xd4) = uVar9;
    *(undefined4 *)(unaff_r11 + -0xd0) = uVar10;
    *(undefined4 *)(unaff_r11 + -0xcc) = uVar8;
    uVar9 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
    uVar10 = VectorSignedToFloat(0x1e - piVar11[0x10],(byte)(in_fpscr >> 0x16) & 3);
    piVar11[0x43] = 0;
    piVar11[0x42] = 0;
    piVar11[0x41] = 0;
    piVar11[0x40] = 0;
    piVar11[1] = 0;
    *piVar11 = uVar9;
    value_01.m_XMin = (float)func_0x00ae90c0(piVar11 + 0x40,unaff_r10,uVar10,uVar6);
    value_01.m_YMin = (float)extraout_var_01._0_4_;
    value_01.m_Width = (float)extraout_var_01._4_4_;
    value_01.m_Height = (float)extraout_var_01._8_4_;
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_02._0_4_;
      value_01.m_Width = (float)extraout_var_02._4_4_;
      value_01.m_Height = (float)extraout_var_02._8_4_;
    }
    *piVar11 = piVar11[0x43];
    set_Rect(unaff_r8,value_01,(void *)piVar11[0x40]);
    do {
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      value = true;
      method = (void *)0x0;
LAB_00430c14:
      UIControl::set_Visible((UIControl *)unaff_r8,(bool)value,method);
      iVar4 = func_0x0097fc68(unaff_r11 + -0x48,*(undefined4 *)piVar11[0x13]);
      if (iVar4 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        if ((piVar11[0x11] & 1U) != 0) {
          *(undefined1 *)(uVar7 + 0x40) = 3;
        }
        return;
      }
      unaff_r8 = (UIProps_UIPropsIcon *)
                 func_0x0097fd2c(unaff_r11 + -0x48,*(undefined4 *)piVar11[0x12]);
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)(piVar11 + 0x68),unaff_r8);
      uVar6 = piVar11[0x69];
      uVar9 = piVar11[0x6a];
      uVar10 = piVar11[0x6b];
      *(undefined4 *)(unaff_r11 + -0x58) = piVar11[0x68];
      *(undefined4 *)(unaff_r11 + -0x54) = uVar6;
      *(undefined4 *)(unaff_r11 + -0x50) = uVar9;
      *(undefined4 *)(unaff_r11 + -0x4c) = uVar10;
      fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar13 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar7 + 0x48),(byte)(in_fpscr >> 0x16) & 3
                                         );
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar13) << 0x1f |
              (uint)(fVar3 == fVar13) << 0x1e;
      uVar12 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar13)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)(piVar11 + 100),unaff_r8);
        uVar6 = piVar11[0x65];
        uVar9 = piVar11[0x66];
        uVar10 = piVar11[0x67];
        *(undefined4 *)(unaff_r11 + -0x68) = piVar11[100];
        *(undefined4 *)(unaff_r11 + -100) = uVar6;
        *(undefined4 *)(unaff_r11 + -0x60) = uVar9;
        *(undefined4 *)(unaff_r11 + -0x5c) = uVar10;
        uVar6 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
        piVar11[0x10] = uVar6;
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)(piVar11 + 0x60),unaff_r8);
        uVar6 = piVar11[0x61];
        uVar9 = piVar11[0x62];
        uVar10 = piVar11[99];
        *(undefined4 *)(unaff_r11 + -0x78) = piVar11[0x60];
        *(undefined4 *)(unaff_r11 + -0x74) = uVar6;
        *(undefined4 *)(unaff_r11 + -0x70) = uVar9;
        *(undefined4 *)(unaff_r11 + -0x6c) = uVar10;
        fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)(piVar11 + 0x5c),unaff_r8);
        uVar6 = piVar11[0x5d];
        uVar9 = piVar11[0x5e];
        uVar10 = piVar11[0x5f];
        *(undefined4 *)(unaff_r11 + -0x88) = piVar11[0x5c];
        *(undefined4 *)(unaff_r11 + -0x84) = uVar6;
        *(undefined4 *)(unaff_r11 + -0x80) = uVar9;
        *(undefined4 *)(unaff_r11 + -0x7c) = uVar10;
        uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)(piVar11 + 0x58),unaff_r8);
        uVar9 = piVar11[0x59];
        uVar10 = piVar11[0x5a];
        uVar8 = piVar11[0x5b];
        *(undefined4 *)(unaff_r11 + -0x98) = piVar11[0x58];
        *(undefined4 *)(unaff_r11 + -0x94) = uVar9;
        *(undefined4 *)(unaff_r11 + -0x90) = uVar10;
        *(undefined4 *)(unaff_r11 + -0x8c) = uVar8;
        uVar9 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
        piVar11[0x57] = 0;
        piVar11[0x56] = 0;
        piVar11[0x55] = 0;
        piVar11[0x54] = 0;
        piVar11[1] = 0;
        *piVar11 = uVar9;
        value_00.m_XMin =
             (float)func_0x00ae90c0(piVar11 + 0x54,piVar11[0x10],fVar3 + unaff_s16,uVar6);
        value_00.m_YMin = (float)extraout_var._0_4_;
        value_00.m_Width = (float)extraout_var._4_4_;
        value_00.m_Height = (float)extraout_var._8_4_;
        if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_00._0_4_;
          value_00.m_Width = (float)extraout_var_00._4_4_;
          value_00.m_Height = (float)extraout_var_00._8_4_;
        }
        *piVar11 = piVar11[0x57];
        set_Rect(unaff_r8,value_00,(void *)piVar11[0x54]);
        piVar11[0x11] = 0;
      }
      if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)(piVar11 + 0x50),unaff_r8);
      uVar6 = piVar11[0x51];
      uVar9 = piVar11[0x52];
      uVar10 = piVar11[0x53];
      *(undefined4 *)(unaff_r11 + -0xa8) = piVar11[0x50];
      *(undefined4 *)(unaff_r11 + -0xa4) = uVar6;
      *(undefined4 *)(unaff_r11 + -0xa0) = uVar9;
      *(undefined4 *)(unaff_r11 + -0x9c) = uVar10;
      fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0);
      fVar13 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar7 + 0x48),(byte)(uVar12 >> 0x16) & 3);
      uVar1 = uVar12 & 0xfffffff | (uint)(fVar3 == fVar13) << 0x1e;
      in_fpscr = uVar1 | (uint)(fVar13 <= fVar3) << 0x1d;
    } while ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0));
    if (unaff_r8 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)(piVar11 + 0x4c),unaff_r8);
    uVar6 = piVar11[0x4d];
    uVar9 = piVar11[0x4e];
    uVar10 = piVar11[0x4f];
    *(undefined4 *)(unaff_r11 + -0xb8) = piVar11[0x4c];
    *(undefined4 *)(unaff_r11 + -0xb4) = uVar6;
    *(undefined4 *)(unaff_r11 + -0xb0) = uVar9;
    *(undefined4 *)(unaff_r11 + -0xac) = uVar10;
    unaff_r10 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
    piVar11[0x10] = *(undefined4 *)(uVar7 + 0x48);
    pUVar5 = unaff_r8;
  } while( true );
}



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



// void UIProps_UIPropsIcon__set_Rect (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4214b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::set_Rect(UIProps_UIPropsIcon *__this,UnityEngine_Rect value,void *method)

{
  UIImage *pUVar1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  UIControl::set_Rect((UIControl *)__this,value,method);
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar1,value,method);
  pUVar1 = __this->m_propsIcon;
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar1,value,method);
  return;
}



// bool UIProps_UIPropsIcon__TouchActive (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, UnityEngine_Rect_o active, const MethodInfo* method);
// RVA 0x421c68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::TouchActive
               (UIProps_UIPropsIcon *__this,UITouchInner touch,UnityEngine_Rect active,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps_UIPropsIcon___ctor (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x421f2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::_ctor(UIProps_UIPropsIcon *__this,void *method)

{
  undefined4 *unaff_r7;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  int in_stack_00000004;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  int in_stack_00000018;
  undefined1 uStack00000024;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  puVar1 = &uStack00000024;
  *(short *)(in_stack_00000004 + 0x14) = (short)(in_stack_00000018 << 2);
  if (in_stack_00000018 << 4 != 0) {
    *unaff_r7 = 0;
    unaff_r7[1] = in_stack_00000018 << 4;
    unaff_r7[2] = unaff_r7;
    puVar1 = &uStack00000010;
  }
  *(undefined4 *)(puVar1 + -4) = 0x43295e;
  *(undefined1 **)(puVar1 + -8) = puVar1;
  *(undefined4 *)(puVar1 + -0xc) = in_stack_0000000c;
  *(undefined4 *)(puVar1 + -0x10) = 0;
  *(undefined4 *)(puVar1 + -0x14) = 0x432e86;
  *(undefined1 **)(puVar1 + -0x18) = puVar1 + -0x10;
  *(undefined4 *)(puVar1 + -0x1c) = in_stack_0000000c;
  *(undefined4 *)(puVar1 + -0x20) = 0;
  uRamcb3e0318 = 0xe59f018c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIProps_UIPropsIcon__Draw (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x421f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::Draw(UIProps_UIPropsIcon *__this,void *method)

{
  int in_r3;
  int iVar1;
  uint unaff_r4;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar2;
  int unaff_lr;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined4 in_s2;
  undefined1 auStack_24 [4];
  undefined1 auStack_10 [8];
  
  puVar2 = (undefined4 *)auStack_10;
  *(void **)((int)method * 0x400000) = method;
  iVar1 = in_r3 + 0xb0;
  if ((int)(unaff_lr + (unaff_r4 >> 0x10)) < 0 != SCARRY4(unaff_lr,unaff_r4 >> 0x10)) {
    puVar2 = (undefined4 *)auStack_24;
    VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
    coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
    goto LAB_00432c82;
  }
  method = (void *)(iVar1 * 0x4000000 >> 0x20);
  do {
    puVar2[2] = 0x432ca2;
    puVar2[1] = puVar2 + 3;
    *puVar2 = in_r12;
    puVar2[-1] = iVar1;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)((int)method + 0x10),in_cr9,in_cr2);
    method = (void *)(unaff_r11 + (unaff_r8 >> 0x20));
    iVar1 = -0x18610000;
    puVar2[-2] = 0x432322;
    puVar2[-3] = puVar2 + -1;
    puVar2[-4] = in_r12;
    puVar2[-5] = 0xe5900000;
    puVar2[-6] = 0xe79f0000;
    puVar2 = puVar2 + -6;
    *(undefined4 *)in_r12 = in_r12;
LAB_00432c82:
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
  } while( true );
}



// void UIProps_UIPropsIcon__Destory (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x421f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::Destory(UIProps_UIPropsIcon *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 auStack_10 [8];
  
  puVar2 = (undefined4 *)auStack_10;
  (&__this->klass)[in_r3 * 0x10] = (void *)0xe8bd4c10;
  iVar1 = (in_r3 << 0x1a) >> 0x20;
  do {
    puVar2[2] = 0x432ca2;
    puVar2[1] = puVar2 + 3;
    *puVar2 = in_r12;
    puVar2[-1] = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (unaff_r8 >> 0x20);
    in_r3 = -0x18610000;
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



// void UIProps_UIPropsIcon__SetClip (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x421fdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0043256c) */
/* WARNING: Removing unreachable block (ram,0x004334be) */
/* WARNING: Removing unreachable block (ram,0x00432b80) */
/* WARNING: Removing unreachable block (ram,0x004348be) */
/* WARNING: Removing unreachable block (ram,0x00434904) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::SetClip
               (UIProps_UIPropsIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// bool UIProps_UIPropsIcon__HandleInput (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x422058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::HandleInput(UIProps_UIPropsIcon *__this,UITouchInner touch,void *method)

{
  code *pcVar1;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  uint unaff_r10;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [96];
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xe6ff6077;
  puStack_1c = (undefined1 *)&uStack_14;
  *unaff_r4 = touch.fingerId;
  unaff_r4[1] = -0x19009f89;
  uStack_40 = unaff_r10 & (uint)__this >> 0x10;
  uStack_18 = 0x432586;
  uStack_24 = 0xe6ff6077;
  puStack_2c = (undefined1 *)&uStack_24;
  uStack_28 = 0x432ab2;
  uStack_34 = 0xe6ff6077;
  puStack_3c = (undefined1 *)&uStack_34;
  if (unaff_r5 >> 5 == 0) {
    coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
    uRam00000000 = 0;
    coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
    coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_38 = 0x432b86;
  uStack_44 = 0xe6ff6077;
  puVar3 = (undefined4 *)auStack_a4;
  coprocessor_store(0,in_cr13,auStack_a4);
  uVar2 = uStack_40;
  if ((unaff_r6 & 0x3fffffff) != 0) {
    uVar2 = unaff_r10 & (unaff_r6 & 0x3fffffff) >> 0xe;
    uStack_a8 = 0x4348c6;
    uStack_b4 = 0xe6ff6077;
    puVar3 = &uStack_b4;
    uStack_b0 = uVar2;
    puStack_ac = auStack_a4;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  uRame6ff607b = *(undefined4 *)((int)puVar3 + 0x2f0);
  uRame6ff607f = 0x9bfd81dc;
  *(undefined4 *)((int)puVar3 + -4) = 0x434fbe;
  *(undefined4 **)((int)puVar3 + -8) = puVar3;
  *(uint *)((int)puVar3 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  fRame6ff6077 = touch.position.x;
  uStack_30 = uStack_40;
  uStack_20 = uStack_40;
  (*pcVar1)();
}



