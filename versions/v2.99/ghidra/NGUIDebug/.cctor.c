// NGUIDebug - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
