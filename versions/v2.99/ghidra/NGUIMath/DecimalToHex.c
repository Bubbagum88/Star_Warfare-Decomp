// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUIMath__DecimalToHex (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x2e2274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::DecimalToHex(void *__this,int num,void *method)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  System_String *pSVar3;
  int in_r3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  UIWidget *__this_00;
  undefined4 uVar8;
  float fVar9;
  uint uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 extraout_s2;
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar18;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 position_01;
  undefined8 extraout_var_08;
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
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float fVar19;
  float unaff_s22;
  float unaff_s24;
  float unaff_s26;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  int iStack00000000;
  undefined4 *puStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  int *in_stack_00000038;
  int in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  float fStack00000048;
  float in_stack_0000004c;
  float fStack00000050;
  UnityEngine_Transform *in_stack_00000054;
  uint in_stack_00000058;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 uStack0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  UnityEngine_Transform UStack00000078;
  undefined4 uStack00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 uStack00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 uStack000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  UnityEngine_Transform UStack000000b0;
  undefined4 uStack000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 uStack000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 uStack000000dc;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  UnityEngine_Transform UStack000000e8;
  void *pvVar20;
  
  puStack00000004 = &uStack0000000c;
  iVar5 = (in_r3 * 0x4000000 + -0xa8) * 4;
  uStack00000008 = 0x2f22f6;
  pUVar2 = (UnityEngine_Transform *)0xe3a02000;
  iStack00000000 = in_r12;
  while( true ) {
    fStack00000048 = unaff_s20 - unaff_s22;
    fStack00000050 = unaff_s24 - unaff_s26;
    *(int *)(unaff_r11 + -0x90) = iVar5;
    *(int *)(unaff_r11 + -0x94) = iVar5;
    *(int *)(unaff_r11 + -0x98) = iVar5;
    UVar18.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fStack00000048,fStack00000050,0,iVar5);
    UVar18.y = (float)(int)extraout_var_00;
    UVar18.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar18.x = (float)func_0x00bbf674();
      UVar18.y = (float)(int)extraout_var_01;
      UVar18.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    iStack00000000 = iVar5;
    in_stack_00000054 = pUVar2;
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),UVar18,pUVar2);
    uVar13 = *(undefined4 *)(unaff_r11 + -0x70);
    uVar14 = *(undefined4 *)(unaff_r11 + -0x6c);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x68);
    uVar8 = extraout_s3;
    uVar11 = extraout_s4;
    fVar9 = extraout_s5;
    if (((*(byte *)(*in_stack_00000034 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000034 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar8 = extraout_s3_00;
      uVar11 = extraout_s4_00;
      fVar9 = extraout_s5_00;
    }
    iVar5 = 0;
    uStack0000000c = 0;
    rhs.y = (float)uVar11;
    rhs.x = (float)uVar8;
    rhs.z = fVar9;
    iStack00000000 = uVar13;
    puStack00000004 = (undefined4 *)uVar14;
    uStack00000008 = uVar6;
    UVar18 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    iStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
    puStack00000004 = *(undefined4 **)(unaff_r11 + -0x5c);
    uStack00000008 = *(undefined4 *)(unaff_r11 + -0x58);
    uStack0000000c = 0;
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar18,rhs_00,(void *)0x0);
    in_stack_0000004c = unaff_s24 + unaff_s26;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0xf0,fStack00000048,in_stack_0000004c,0,0);
    pUVar2 = in_stack_00000054;
    position.y = (float)(int)extraout_var_03;
    position.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (in_stack_00000054 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_04;
      position.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    iStack00000000 = 0;
    UVar18 = UnityEngine.Transform::TransformPoint(&UStack000000e8,position,pUVar2);
    iStack00000000 = *(undefined4 *)(unaff_r11 + -0x70);
    puStack00000004 = *(undefined4 **)(unaff_r11 + -0x6c);
    uStack00000008 = *(undefined4 *)(unaff_r11 + -0x68);
    uStack0000000c = 0;
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar18 = UnityEngine.Vector3::Max(&uStack000000dc,UVar18,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000dc;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000e0;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000e4;
    iStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
    puStack00000004 = *(undefined4 **)(unaff_r11 + -0x5c);
    uStack00000008 = *(undefined4 *)(unaff_r11 + -0x58);
    uStack0000000c = 0;
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack000000cc,UVar18,rhs_02,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000cc;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000d0;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000d4;
    in_stack_000000c4 = 0;
    in_stack_000000c0 = 0;
    uStack000000bc = 0;
    position_00.x = (float)func_0x00ae7d38(&uStack000000bc,unaff_s20 + unaff_s22,fStack00000050,0,0)
    ;
    position_00.y = (float)(int)extraout_var_05;
    position_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_06;
      position_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    iStack00000000 = 0;
    UVar18 = UnityEngine.Transform::TransformPoint(&UStack000000b0,position_00,pUVar2);
    iStack00000000 = *(undefined4 *)(unaff_r11 + -0x70);
    puStack00000004 = *(undefined4 **)(unaff_r11 + -0x6c);
    uStack00000008 = *(undefined4 *)(unaff_r11 + -0x68);
    uStack0000000c = 0;
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar18 = UnityEngine.Vector3::Max(&uStack000000a4,UVar18,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000a4;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000a8;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000ac;
    iStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
    puStack00000004 = *(undefined4 **)(unaff_r11 + -0x5c);
    uStack00000008 = *(undefined4 *)(unaff_r11 + -0x58);
    uStack0000000c = 0;
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000094,UVar18,rhs_04,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack00000094;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000098;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_0000009c;
    in_stack_0000008c = 0;
    in_stack_00000088 = 0;
    uStack00000084 = 0;
    position_01.x =
         (float)func_0x00ae7d38(&uStack00000084,unaff_s20 + unaff_s22,in_stack_0000004c,0,0);
    position_01.y = (float)(int)extraout_var_07;
    position_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      position_01.x = (float)func_0x00bbf674();
      position_01.y = (float)(int)extraout_var_08;
      position_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    iStack00000000 = 0;
    UVar18 = UnityEngine.Transform::TransformPoint(&UStack00000078,position_01,pUVar2);
    pvVar20 = UStack00000078.m_CachedPtr;
    iStack00000000 = *(undefined4 *)(unaff_r11 + -0x70);
    puStack00000004 = *(undefined4 **)(unaff_r11 + -0x6c);
    uStack00000008 = *(undefined4 *)(unaff_r11 + -0x68);
    uStack0000000c = 0;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar18 = UnityEngine.Vector3::Max(&uStack0000006c,UVar18,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack0000006c;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000070;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000074;
    iStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
    puStack00000004 = *(undefined4 **)(unaff_r11 + -0x5c);
    uStack00000008 = *(undefined4 *)(unaff_r11 + -0x58);
    uStack0000000c = 0;
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    UnityEngine.Vector3::Min(&uStack0000005c,UVar18,rhs_06,(void *)0x0);
    iVar1 = in_stack_00000044;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack0000005c;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000060;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000064;
    uVar10 = in_stack_00000058 + 1;
    if (in_stack_00000040 == uVar10) break;
    if (in_stack_00000044 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar1 + 0xc) <= uVar10) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    __this_00 = *(UIWidget **)(in_stack_0000003c + uVar10 * 4);
    in_stack_00000058 = uVar10;
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pcVar4 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar4)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar4,
              pvVar20);
    fVar12 = *(float *)(unaff_r11 + -0xb0);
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
    fVar19 = auVar17._8_4_ + unaff_s16;
    if (((*(byte *)(*in_stack_00000038 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000038 + 0x60) == 0)) {
      auVar17._0_4_ = func_0x00ba83b8();
      auVar17._4_8_ = extraout_var;
    }
    iStack00000000 = 0;
    unaff_s24 = fVar9 * fVar19;
    unaff_s20 = fVar12 * (auVar16._0_4_ + unaff_s18);
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar17._0_8_,auVar17._8_4_,(void *)0x0);
    unaff_s22 = *(float *)(unaff_r11 + -0xc0);
    unaff_s26 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
  }
  uVar6 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar8 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar11 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar7 = (undefined4 *)(unaff_r11 + -0x88);
  iStack00000000 = *(undefined4 *)(unaff_r11 + -0x94);
  puStack00000004 = *(undefined4 **)(unaff_r11 + -0x90);
  uStack00000008 = 0;
  func_0x009198e0(puVar7,uVar6,uVar8,uVar11,*(undefined4 *)(unaff_r11 + -0x98));
  func_0x0091a38c(puVar7,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                  *(undefined4 *)(unaff_r11 + -0x68),0);
  pSVar3 = (System_String *)*puVar7;
  uVar8 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar11 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar13 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar14 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_00000030 = pSVar3;
  in_stack_00000030[1] = uVar8;
  in_stack_00000030[2] = uVar11;
  in_stack_00000030[3] = uVar6;
  in_stack_00000030[4] = uVar13;
  in_stack_00000030[5] = uVar14;
  return pSVar3;
}
