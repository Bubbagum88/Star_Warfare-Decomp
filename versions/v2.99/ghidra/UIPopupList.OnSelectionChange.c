// UIPopupList.OnSelectionChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIPopupList_OnSelectionChange__Invoke (UIPopupList_OnSelectionChange_o* __this, System_String_o* item, const MethodInfo* method);
// RVA 0x41d458

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList.OnSelectionChange::Invoke
               (UIPopupList_OnSelectionChange *__this,System_String *item,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList_OnSelectionChange___ctor (UIPopupList_OnSelectionChange_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x41ffa8

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList.OnSelectionChange::_ctor
               (UIPopupList_OnSelectionChange *__this,void *object,void *method,void *method_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UIProps_UIPropsIcon *__this_00;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  uint in_fpscr;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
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
  
  *(int *)((unaff_lr + unaff_r9) * 2) = unaff_lr + unaff_r9;
  coprocessor_function(0,1,0,in_cr0,in_cr13,in_cr0);
  __this_00 = (UIProps_UIPropsIcon *)(UIProps::CreateBG + 6);
  puStack00000004 = &uStack0000000c;
  fVar9 = (float)(int)*(short *)(((uint)method_3 >> 0xe) + in_r12 * 0x10);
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



// System_IAsyncResult_o* UIPopupList_OnSelectionChange__BeginInvoke (UIPopupList_OnSelectionChange_o* __this, System_String_o* item, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x41ffbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIPopupList.OnSelectionChange::BeginInvoke
                 (UIPopupList_OnSelectionChange *__this,System_String *item,
                 System_AsyncCallback *callback,void *object,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPopupList_OnSelectionChange__EndInvoke (UIPopupList_OnSelectionChange_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x41ffe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList.OnSelectionChange::EndInvoke
               (UIPopupList_OnSelectionChange *__this,void *result,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



