// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
