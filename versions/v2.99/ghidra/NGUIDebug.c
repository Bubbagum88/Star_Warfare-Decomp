// NGUIDebug - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NGUIDebug___ctor (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x2e1644

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::_ctor(NGUIDebug *__this,void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *in_r2;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r5;
  UIWidget *__this_00;
  uint unaff_r6;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 unaff_r7;
  int iVar12;
  undefined4 uVar13;
  uint unaff_r8;
  int unaff_r11;
  int in_r12;
  UnityEngine_Transform *unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  float fVar14;
  undefined4 extraout_s2;
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined8 extraout_var;
  float fVar19;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 position_01;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 UVar18;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float fVar20;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float unaff_s16;
  float unaff_s18;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d28;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  int in_stack_00000004;
  int in_stack_00000010;
  int in_stack_00000014;
  int *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  float in_stack_00000038;
  uint in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  UnityEngine_Transform UStack00000064;
  undefined1 uStack00000070;
  int iStack00000074;
  int iStack00000078;
  undefined4 uStack00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  UnityEngine_Transform UStack0000009c;
  undefined4 uStack000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 uStack000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 uStack000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  UnityEngine_Transform UStack000000d4;
  void *pvVar24;
  
  fVar1 = (float)((int)__this >> 0x20);
  iVar5 = unaff_r6 << 2;
  while( true ) {
    VectorShiftRight(in_d19,8);
    if ((unaff_r6 & 0x3fffffff) != 0) {
      if ((unaff_r6 & 0x40000000) != 0 && fVar1 != 0.0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
      puVar11 = *(undefined4 **)(unaff_r4 * 2 + 8);
      coprocessor_function(0,1,3,in_cr1,in_cr1,in_cr4);
      iVar8 = unaff_r4;
      while( true ) {
        _uStack00000070 = unaff_r4;
        iStack00000074 = unaff_r4;
        iStack00000078 = unaff_r4;
        UVar18.x = (float)func_0x00ae7d38(&uStack00000070,fVar1,in_stack_00000038,0,unaff_r4,iVar5,
                                          iVar8);
        UVar18.y = (float)(int)extraout_var_07;
        UVar18.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        if (unaff_pc == (UnityEngine_Transform *)0x0) {
          UVar18.x = (float)func_0x00bbf674();
          UVar18.y = (float)(int)extraout_var_08;
          UVar18.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        }
        UVar18 = UnityEngine.Transform::TransformPoint(&UStack00000064,UVar18,unaff_pc);
        pvVar24 = UStack00000064.m_CachedPtr;
        rhs_05.y = (float)extraout_s4_03;
        rhs_05.x = (float)extraout_s3_06;
        rhs_05.z = extraout_s5_03;
        UVar18 = UnityEngine.Vector3::Max(&uStack00000058,UVar18,rhs_05,(void *)0x0);
        *(undefined4 *)(unaff_r11 + -0x70) = uStack00000058;
        *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000005c;
        *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000060;
        uVar2 = *(undefined4 *)(unaff_r11 + -0x60);
        uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
        uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
        rhs_06.y = (float)rhs_05.y;
        rhs_06.x = (float)extraout_s3_07;
        rhs_06.z = rhs_05.z;
        iVar5 = unaff_r4;
        UnityEngine.Vector3::Min(&uStack00000048,UVar18,rhs_06,(void *)0x0);
        *puVar11 = uStack00000048;
        puVar11[1] = in_stack_0000004c;
        puVar11[2] = in_stack_00000050;
        in_stack_00000044 = in_stack_00000044 + 1;
        if (in_stack_0000002c == in_stack_00000044) break;
        if (in_stack_00000030 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(in_stack_00000030 + 0xc) <= in_stack_00000044) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        __this_00 = *(UIWidget **)(in_stack_00000028 + in_stack_00000044 * 4);
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        pcVar6 = *(code **)((int)__this_00->klass + 0x114);
        (*pcVar6)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar6,
                  pvVar24,uVar2,uVar3,uVar4,iVar5);
        fVar1 = *(float *)(unaff_r11 + -0xb0);
        fVar9 = *(float *)(unaff_r11 + -0xac);
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        auVar15._0_8_ = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
        auVar15._8_4_ = extraout_s2;
        auVar16._4_8_ = auVar15._4_8_;
        auVar16._0_4_ = *(float *)(unaff_r11 + -0xb8);
        auVar17._0_8_ = auVar16._0_8_;
        auVar17._8_4_ = *(float *)(unaff_r11 + -0xb4);
        fVar21 = auVar17._8_4_ + unaff_s16;
        if (((*(byte *)(*in_stack_00000024 + 0xb2) & 1) != 0) &&
           (*(int *)(*in_stack_00000024 + 0x60) == 0)) {
          auVar17._0_4_ = func_0x00ba83b8();
          auVar17._4_8_ = extraout_var;
        }
        fVar9 = fVar9 * fVar21;
        fVar1 = fVar1 * (auVar16._0_4_ + unaff_s18);
        iVar5 = unaff_r4;
        UnityEngine.Vector2::op_Multiply
                  ((void *)(unaff_r11 + -0xc0),auVar17._0_8_,auVar17._8_4_,(void *)0x0);
        fVar21 = *(float *)(unaff_r11 + -0xc0);
        fVar22 = *(float *)(unaff_r11 + -0xbc);
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        unaff_pc = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
        fVar14 = fVar1 - fVar21;
        fVar19 = fVar9 - fVar22;
        *(int *)(unaff_r11 + -0x90) = unaff_r4;
        *(int *)(unaff_r11 + -0x94) = unaff_r4;
        *(int *)(unaff_r11 + -0x98) = unaff_r4;
        position.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fVar14,fVar19,0,unaff_r4,iVar5);
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        if (unaff_pc == (UnityEngine_Transform *)0x0) {
          position.x = (float)func_0x00bbf674();
          position.y = (float)(int)extraout_var_01;
          position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        }
        lhs = UnityEngine.Transform::TransformPoint
                        ((UnityEngine_Transform *)(unaff_r11 + -0xa4),position,unaff_pc);
        uVar2 = extraout_s3;
        uVar3 = extraout_s4;
        fVar20 = extraout_s5;
        if (((*(byte *)(*in_stack_00000020 + 0xb2) & 1) != 0) &&
           (*(int *)(*in_stack_00000020 + 0x60) == 0)) {
          lhs.x = (float)func_0x00ba83b8();
          lhs.y = (float)(int)extraout_var_02;
          lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          uVar2 = extraout_s3_00;
          uVar3 = extraout_s4_00;
          fVar20 = extraout_s5_00;
        }
        unaff_r4 = 0;
        rhs.y = (float)uVar3;
        rhs.x = (float)uVar2;
        rhs.z = fVar20;
        UVar18 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
        *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
        *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
        *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
        uVar2 = *(undefined4 *)(unaff_r11 + -0x60);
        uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
        uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
        uVar10 = 0;
        rhs_00.y = (float)rhs.y;
        rhs_00.x = (float)extraout_s3_01;
        rhs_00.z = rhs.z;
        UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar18,rhs_00,(void *)0x0);
        in_stack_00000038 = fVar9 + fVar22;
        *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
        *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
        *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
        *(undefined4 *)(unaff_r11 + -0xe8) = 0;
        *(undefined4 *)(unaff_r11 + -0xec) = 0;
        *(undefined4 *)(unaff_r11 + -0xf0) = 0;
        position_00.x =
             (float)func_0x00ae7d38(unaff_r11 + -0xf0,fVar14,in_stack_00000038,0,0,uVar2,uVar3,uVar4
                                    ,uVar10);
        position_00.y = (float)(int)extraout_var_03;
        position_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        if (unaff_pc == (UnityEngine_Transform *)0x0) {
          position_00.x = (float)func_0x00bbf674();
          position_00.y = (float)(int)extraout_var_04;
          position_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        }
        UVar18 = UnityEngine.Transform::TransformPoint(&UStack000000d4,position_00,unaff_pc);
        rhs_01.y = (float)extraout_s4_01;
        rhs_01.x = (float)extraout_s3_02;
        rhs_01.z = extraout_s5_01;
        UVar18 = UnityEngine.Vector3::Max(&uStack000000c8,UVar18,rhs_01,(void *)0x0);
        *(undefined4 *)(unaff_r11 + -0x70) = uStack000000c8;
        *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000cc;
        *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000d0;
        uVar2 = *(undefined4 *)(unaff_r11 + -0x60);
        uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
        uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
        uVar10 = 0;
        rhs_02.y = (float)rhs_01.y;
        rhs_02.x = (float)extraout_s3_03;
        rhs_02.z = rhs_01.z;
        UnityEngine.Vector3::Min(&uStack000000b8,UVar18,rhs_02,(void *)0x0);
        fVar1 = fVar1 + fVar21;
        *(undefined4 *)(unaff_r11 + -0x60) = uStack000000b8;
        *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000bc;
        *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000c0;
        in_stack_000000b0 = 0;
        in_stack_000000ac = 0;
        uStack000000a8 = 0;
        position_01.x =
             (float)func_0x00ae7d38(&uStack000000a8,fVar1,fVar19,0,0,uVar2,uVar3,uVar4,uVar10);
        position_01.y = (float)(int)extraout_var_05;
        position_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        if (unaff_pc == (UnityEngine_Transform *)0x0) {
          position_01.x = (float)func_0x00bbf674();
          position_01.y = (float)(int)extraout_var_06;
          position_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        }
        UVar18 = UnityEngine.Transform::TransformPoint(&UStack0000009c,position_01,unaff_pc);
        rhs_03.y = (float)extraout_s4_02;
        rhs_03.x = (float)extraout_s3_04;
        rhs_03.z = extraout_s5_02;
        UVar18 = UnityEngine.Vector3::Max(&uStack00000090,UVar18,rhs_03,(void *)0x0);
        *(undefined4 *)(unaff_r11 + -0x70) = uStack00000090;
        *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000094;
        *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000098;
        iVar5 = *(int *)(unaff_r11 + -0x60);
        iVar8 = *(int *)(unaff_r11 + -0x5c);
        rhs_04.y = (float)rhs_03.y;
        rhs_04.x = (float)extraout_s3_05;
        rhs_04.z = rhs_03.z;
        UnityEngine.Vector3::Min(&uStack00000080,UVar18,rhs_04,(void *)0x0);
        puVar11 = (undefined4 *)(unaff_r11 + -0x60);
        *puVar11 = uStack00000080;
        *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000084;
        *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000088;
      }
      uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
      uVar2 = *(undefined4 *)(unaff_r11 + -0x5c);
      uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
      puVar11 = (undefined4 *)(unaff_r11 + -0x88);
      func_0x009198e0(puVar11,uVar4,uVar2,uVar3,*(undefined4 *)(unaff_r11 + -0x98),
                      *(undefined4 *)(unaff_r11 + -0x94),*(undefined4 *)(unaff_r11 + -0x90),0);
      func_0x0091a38c(puVar11,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                      *(undefined4 *)(unaff_r11 + -0x68),0);
      uVar2 = *(undefined4 *)(unaff_r11 + -0x84);
      uVar3 = *(undefined4 *)(unaff_r11 + -0x80);
      uVar4 = *(undefined4 *)(unaff_r11 + -0x7c);
      uVar10 = *(undefined4 *)(unaff_r11 + -0x78);
      uVar13 = *(undefined4 *)(unaff_r11 + -0x74);
      *in_stack_0000001c = *puVar11;
      in_stack_0000001c[1] = uVar2;
      in_stack_0000001c[2] = uVar3;
      in_stack_0000001c[3] = uVar4;
      in_stack_0000001c[4] = uVar10;
      in_stack_0000001c[5] = uVar13;
      return;
    }
    VectorShiftRight(in_d19,4);
    VectorShiftRight(in_d19,0x2c);
    uVar23 = VectorAdd(in_d28,in_d19,2,0);
    SatQ(uVar23,2,0);
    uVar23 = VectorAdd(in_d20,in_d19,8,0);
    SatQ(uVar23,8,0);
    in_r2[0x18] = (int)fVar1;
    coprocessor_movefromRt(0,7,5,in_cr8,in_cr3);
    if ((int)(unaff_r6 << 2) < 0) break;
    *(undefined1 *)(unaff_r5 + 0xb) = unaff_r7;
    piVar7 = (int *)(unaff_r8 & (int)method >> 7);
    unaff_r7 = 0;
    method = (void *)0xfff9e7c0;
    *piVar7 = unaff_r6 << 2;
    piVar7[1] = unaff_r5;
    in_r2 = piVar7 + 2;
    unaff_r4 = unaff_r6 << 2;
    fVar1 = -1.3340769e-20;
  }
  piVar7 = (int *)(unaff_r6 * 4);
  iVar5 = in_stack_00000014 * 4;
  *(int *)(in_r12 + -4) = in_stack_00000014;
  *(int *)(in_r12 + -8) = in_stack_00000010;
  *(int **)(in_r12 + -0xc) = piVar7;
  *(int *)(in_r12 + -0x10) = in_stack_00000004;
  *(int *)(in_r12 + -0x14) = iVar5;
  *piVar7 = iVar5;
  piVar7[1] = iVar5;
  iVar8 = in_r2[1];
  iVar12 = in_r2[2];
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 4) = in_stack_00000004;
  *(int *)(iVar5 + 8) = iVar8 << 2;
  *(int *)(iVar5 + 0xc) = in_stack_00000010;
  *(int *)(iVar5 + 0x10) = iVar12;
  *in_stack_00000018 = iVar5 + 0x14;
  in_stack_00000018[1] = in_stack_00000004;
  in_stack_00000018[2] = iVar8 << 2;
  in_stack_00000018[3] = in_stack_00000010;
  in_stack_00000018[4] = iVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUIDebug__Log (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x2e164c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::Log(void *__this,System_String *text,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  coprocessor_store(0,in_cr13,unaff_r5 + 0x20);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUIDebug__DrawBounds (Il2CppObject* __this, UnityEngine_Bounds_o b, const MethodInfo* method);
// RVA 0x2e1970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::DrawBounds(void *__this,UnityEngine_Bounds b,void *method)

{
  int unaff_r6;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined1 auStack_18 [8];
  
  if ((int)(unaff_pc + (unaff_r8 >> 0x18)) < 0) {
    *(uint *)(uint)*(ushort *)(unaff_r6 * 2) = (uint)*(ushort *)(unaff_r6 * 2);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUIDebug__OnGUI (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x2e1d74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::OnGUI(NGUIDebug *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUIDebug___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e1ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002f1936) */
/* WARNING: Removing unreachable block (ram,0x002f1956) */
/* WARNING: Removing unreachable block (ram,0x002f1918) */
/* WARNING: Removing unreachable block (ram,0x002f2c0a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  UIWidget *__this_00;
  undefined4 uVar6;
  float fVar7;
  int unaff_r7;
  float fVar8;
  int unaff_r8;
  int unaff_r11;
  int iVar9;
  UnityEngine_Transform *unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  float fVar10;
  undefined4 extraout_s2;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined8 extraout_var;
  float fVar15;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 position_01;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 UVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float fVar16;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float unaff_s16;
  float unaff_s18;
  float fVar17;
  float fVar18;
  undefined8 in_d19;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  undefined4 *in_stack_0000000c;
  int *in_stack_00000010;
  int *in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  float in_stack_00000028;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  UnityEngine_Transform UStack00000054;
  undefined1 uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 uStack00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 uStack00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  UnityEngine_Transform UStack0000008c;
  undefined4 uStack00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 uStack000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 uStack000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  UnityEngine_Transform UStack000000c4;
  void *pvVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined1 auStack_10 [8];
  
  puVar22 = auStack_10;
  iVar9 = unaff_r8 + -0x14dc932;
  uRam00000000 = 0;
  uVar6 = 0x967c4620;
  VectorShiftRight(in_d19,8);
  if (unaff_r7 + -3 >> 0x20 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
  uVar23 = 0x2f3a76;
  uVar21 = 0x967c4620;
  uVar20 = 0x967c4620;
  coprocessor_function(0,1,3,in_cr1,in_cr1,in_cr4);
  fVar8 = 0.0;
  puVar5 = puRam2cf88c48;
  while( true ) {
    _uStack00000060 = uVar6;
    uStack00000064 = uVar6;
    uStack00000068 = uVar6;
    UVar14.x = (float)func_0x00ae7d38(&uStack00000060,fVar8,in_stack_00000028,0,uVar6,uVar20,uVar21,
                                      iVar9,puVar22,uVar23);
    UVar14.y = (float)(int)extraout_var_07;
    UVar14.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (unaff_pc == (UnityEngine_Transform *)0x0) {
      UVar14.x = (float)func_0x00bbf674();
      UVar14.y = (float)(int)extraout_var_08;
      UVar14.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    UVar14 = UnityEngine.Transform::TransformPoint(&UStack00000054,UVar14,unaff_pc);
    pvVar19 = UStack00000054.m_CachedPtr;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar14 = UnityEngine.Vector3::Max(&uStack00000048,UVar14,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000048;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000004c;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000050;
    uVar21 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar2 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    uVar20 = uVar6;
    UnityEngine.Vector3::Min(&uStack00000038,UVar14,rhs_06,(void *)0x0);
    *puVar5 = uStack00000038;
    puVar5[1] = in_stack_0000003c;
    puVar5[2] = in_stack_00000040;
    in_stack_00000034 = in_stack_00000034 + 1;
    if (in_stack_0000001c == in_stack_00000034) break;
    if (in_stack_00000020 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(in_stack_00000020 + 0xc) <= in_stack_00000034) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UIWidget **)(in_stack_00000018 + in_stack_00000034 * 4);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pcVar4 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar4)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar4,
              pvVar19,uVar21,uVar2,uVar3,uVar20);
    fVar8 = *(float *)(unaff_r11 + -0xb0);
    fVar7 = *(float *)(unaff_r11 + -0xac);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    auVar11._0_8_ = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
    auVar11._8_4_ = extraout_s2;
    auVar12._4_8_ = auVar11._4_8_;
    auVar12._0_4_ = *(float *)(unaff_r11 + -0xb8);
    auVar13._0_8_ = auVar12._0_8_;
    auVar13._8_4_ = *(float *)(unaff_r11 + -0xb4);
    fVar17 = auVar13._8_4_ + unaff_s16;
    if (((*(byte *)(*in_stack_00000014 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000014 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_8_ = extraout_var;
    }
    fVar7 = fVar7 * fVar17;
    fVar8 = fVar8 * (auVar12._0_4_ + unaff_s18);
    uVar20 = uVar6;
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar13._0_8_,auVar13._8_4_,(void *)0x0);
    fVar17 = *(float *)(unaff_r11 + -0xc0);
    fVar18 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    unaff_pc = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    fVar10 = fVar8 - fVar17;
    fVar15 = fVar7 - fVar18;
    *(undefined4 *)(unaff_r11 + -0x90) = uVar6;
    *(undefined4 *)(unaff_r11 + -0x94) = uVar6;
    *(undefined4 *)(unaff_r11 + -0x98) = uVar6;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fVar10,fVar15,0,uVar6,uVar20);
    position.y = (float)(int)extraout_var_00;
    position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (unaff_pc == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_01;
      position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),position,unaff_pc);
    uVar20 = extraout_s3;
    uVar21 = extraout_s4;
    fVar16 = extraout_s5;
    if (((*(byte *)(*in_stack_00000010 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000010 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar20 = extraout_s3_00;
      uVar21 = extraout_s4_00;
      fVar16 = extraout_s5_00;
    }
    uVar6 = 0;
    rhs.y = (float)uVar21;
    rhs.x = (float)uVar20;
    rhs.z = fVar16;
    UVar14 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    uVar20 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar21 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar2 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar3 = 0;
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar14,rhs_00,(void *)0x0);
    in_stack_00000028 = fVar7 + fVar18;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position_00.x =
         (float)func_0x00ae7d38(unaff_r11 + -0xf0,fVar10,in_stack_00000028,0,0,uVar20,uVar21,uVar2,
                                uVar3);
    position_00.y = (float)(int)extraout_var_03;
    position_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (unaff_pc == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_04;
      position_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UVar14 = UnityEngine.Transform::TransformPoint(&UStack000000c4,position_00,unaff_pc);
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar14 = UnityEngine.Vector3::Max(&uStack000000b8,UVar14,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000b8;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000bc;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000c0;
    uVar20 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar21 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar2 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar3 = 0;
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack000000a8,UVar14,rhs_02,(void *)0x0);
    fVar8 = fVar8 + fVar17;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000a8;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000ac;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000b0;
    in_stack_000000a0 = 0;
    in_stack_0000009c = 0;
    uStack00000098 = 0;
    position_01.x =
         (float)func_0x00ae7d38(&uStack00000098,fVar8,fVar15,0,0,uVar20,uVar21,uVar2,uVar3);
    position_01.y = (float)(int)extraout_var_05;
    position_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (unaff_pc == (UnityEngine_Transform *)0x0) {
      position_01.x = (float)func_0x00bbf674();
      position_01.y = (float)(int)extraout_var_06;
      position_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    UVar14 = UnityEngine.Transform::TransformPoint(&UStack0000008c,position_01,unaff_pc);
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar14 = UnityEngine.Vector3::Max(&uStack00000080,UVar14,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000080;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000084;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000088;
    uVar20 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar21 = *(undefined4 *)(unaff_r11 + -0x5c);
    iVar9 = *(int *)(unaff_r11 + -0x58);
    puVar22 = (undefined1 *)0x0;
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000070,UVar14,rhs_04,(void *)0x0);
    puVar5 = (undefined4 *)(unaff_r11 + -0x60);
    *puVar5 = uStack00000070;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000074;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000078;
  }
  uVar21 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar20 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar5 = (undefined4 *)(unaff_r11 + -0x88);
  func_0x009198e0(puVar5,uVar21,uVar6,uVar20,*(undefined4 *)(unaff_r11 + -0x98),
                  *(undefined4 *)(unaff_r11 + -0x94),*(undefined4 *)(unaff_r11 + -0x90),0);
  func_0x0091a38c(puVar5,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                  *(undefined4 *)(unaff_r11 + -0x68),0);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar20 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar21 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar23 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar2 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_0000000c = *puVar5;
  in_stack_0000000c[1] = uVar6;
  in_stack_0000000c[2] = uVar20;
  in_stack_0000000c[3] = uVar21;
  in_stack_0000000c[4] = uVar23;
  in_stack_0000000c[5] = uVar2;
  return;
}



