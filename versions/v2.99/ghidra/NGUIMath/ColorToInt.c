// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUIMath__ColorToInt (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e22f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ColorToInt(void *__this,UnityEngine_Color c,void *method)

{
  UnityEngine_Vector3 lhs;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Transform *method_00;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  undefined4 unaff_r4;
  int *piVar12;
  UIWidget *__this_00;
  float fVar13;
  int iVar14;
  int iVar15;
  int unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float fVar16;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar17;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  float extraout_s1;
  float extraout_s1_00;
  float fVar18;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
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
  float fVar20;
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
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  int in_stack_00000030;
  uint in_stack_00000034;
  int in_stack_00000038;
  float fStack0000003c;
  float fStack00000044;
  uint in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  UnityEngine_Transform UStack0000006c;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 uStack00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  UnityEngine_Transform UStack000000a4;
  undefined4 uStack000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 uStack000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 uStack000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  UnityEngine_Transform UStack000000dc;
  void *pvVar21;
  
  method_00 = (UnityEngine_Transform *)0xe3a02000;
  while( true ) {
    fStack0000003c = unaff_s20 - unaff_s22;
    fStack00000044 = unaff_s24 - unaff_s26;
    *(undefined4 *)(unaff_r11 + -0x90) = unaff_r4;
    *(undefined4 *)(unaff_r11 + -0x94) = unaff_r4;
    *(undefined4 *)(unaff_r11 + -0x98) = unaff_r4;
    func_0x00ae7d38(unaff_r11 + -0x98,fStack0000003c,fStack00000044,0,unaff_r4);
    uVar4 = extraout_s0_02;
    uVar6 = extraout_s1_02;
    fVar13 = extraout_s2_02;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s0_03;
      uVar6 = extraout_s1_03;
      fVar13 = extraout_s2_03;
    }
    UVar2.y = (float)uVar6;
    UVar2.x = (float)uVar4;
    UVar2.z = fVar13;
    UVar2 = UnityEngine.Transform::TransformPoint
                      ((UnityEngine_Transform *)(unaff_r11 + -0xa4),UVar2,method_00);
    fVar13 = UVar2.x;
    fVar16 = UVar2.y;
    fVar17 = UVar2.z;
    uVar4 = extraout_s3;
    uVar6 = extraout_s4;
    fVar18 = extraout_s5;
    if (((*(byte *)(*in_stack_00000028 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000028 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar13 = extraout_s0_04;
      fVar16 = extraout_s1_04;
      fVar17 = extraout_s2_04;
      uVar4 = extraout_s3_00;
      uVar6 = extraout_s4_00;
      fVar18 = extraout_s5_00;
    }
    unaff_r4 = 0;
    rhs.y = (float)uVar6;
    rhs.x = (float)uVar4;
    rhs.z = fVar18;
    lhs.y = fVar16;
    lhs.x = fVar13;
    lhs.z = fVar17;
    UVar2 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UVar2 = UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar2,rhs_00,(void *)0x0);
    fVar16 = unaff_s24 + unaff_s26;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    func_0x00ae7d38(fVar16,UVar2.y,UVar2.z,unaff_r11 + -0xf0,fStack0000003c,fVar16,0,0,uVar4,uVar6,
                    uVar8);
    uVar4 = extraout_s0_05;
    uVar6 = extraout_s1_05;
    fVar13 = extraout_s2_05;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s0_06;
      uVar6 = extraout_s1_06;
      fVar13 = extraout_s2_06;
    }
    position.y = (float)uVar6;
    position.x = (float)uVar4;
    position.z = fVar13;
    UVar2 = UnityEngine.Transform::TransformPoint(&UStack000000dc,position,method_00);
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar2 = UnityEngine.Vector3::Max(&uStack000000d0,UVar2,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000d0;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000d4;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000d8;
    uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UVar2 = UnityEngine.Vector3::Min(&uStack000000c0,UVar2,rhs_02,(void *)0x0);
    fVar17 = unaff_s20 + unaff_s22;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000c0;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000c4;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000c8;
    in_stack_000000b8 = 0;
    in_stack_000000b4 = 0;
    uStack000000b0 = 0;
    func_0x00ae7d38(fVar17,UVar2.y,UVar2.z,&uStack000000b0,fVar17,fStack00000044,0,0,uVar4,uVar6,
                    uVar8);
    uVar4 = extraout_s0_07;
    uVar6 = extraout_s1_07;
    fVar13 = extraout_s2_07;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s0_08;
      uVar6 = extraout_s1_08;
      fVar13 = extraout_s2_08;
    }
    position_00.y = (float)uVar6;
    position_00.x = (float)uVar4;
    position_00.z = fVar13;
    UVar2 = UnityEngine.Transform::TransformPoint(&UStack000000a4,position_00,method_00);
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar2 = UnityEngine.Vector3::Max(&uStack00000098,UVar2,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000098;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000009c;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000a0;
    uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UVar2 = UnityEngine.Vector3::Min(&uStack00000088,UVar2,rhs_04,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack00000088;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_0000008c;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000090;
    in_stack_00000080 = 0;
    in_stack_0000007c = 0;
    uStack00000078 = 0;
    func_0x00ae7d38(UVar2.x,UVar2.y,UVar2.z,&uStack00000078,fVar17,fVar16,0,0,uVar4,uVar6,uVar8);
    uVar4 = extraout_s0_09;
    uVar6 = extraout_s1_09;
    fVar13 = extraout_s2_09;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s0_10;
      uVar6 = extraout_s1_10;
      fVar13 = extraout_s2_10;
    }
    position_01.y = (float)uVar6;
    position_01.x = (float)uVar4;
    position_01.z = fVar13;
    UVar2 = UnityEngine.Transform::TransformPoint(&UStack0000006c,position_01,method_00);
    pvVar21 = UStack0000006c.m_CachedPtr;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar2 = UnityEngine.Vector3::Max(&uStack00000060,UVar2,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000060;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000064;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000068;
    uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    UVar2 = UnityEngine.Vector3::Min(&uStack00000050,UVar2,rhs_06,(void *)0x0);
    fVar13 = UVar2.x;
    fVar16 = UVar2.y;
    fVar17 = UVar2.z;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack00000050;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000054;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000058;
    in_stack_0000004c = in_stack_0000004c + 1;
    if (in_stack_00000034 == in_stack_0000004c) break;
    if (in_stack_00000038 == 0) {
      func_0x00bbf674(fVar13,fVar16,fVar17);
      fVar13 = extraout_s0;
      fVar16 = extraout_s1;
      fVar17 = extraout_s2;
    }
    if (*(uint *)(in_stack_00000038 + 0xc) <= in_stack_0000004c) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      fVar13 = extraout_s0_00;
      fVar16 = extraout_s1_00;
      fVar17 = extraout_s2_00;
    }
    __this_00 = *(UIWidget **)(in_stack_00000030 + in_stack_0000004c * 4);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674(fVar13,fVar16,fVar17);
    }
    pcVar10 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar10)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar10,
               pvVar21,uVar4,uVar6,uVar8);
    fVar16 = *(float *)(unaff_r11 + -0xb0);
    fVar13 = *(float *)(unaff_r11 + -0xac);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
    fVar18 = UVar1.y;
    fVar17 = *(float *)(unaff_r11 + -0xb8);
    d = *(float *)(unaff_r11 + -0xb4);
    fVar20 = fVar17 + unaff_s18;
    fVar19 = d + unaff_s16;
    if (((*(byte *)(*in_stack_0000002c + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_0000002c + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar17 = extraout_s0_01;
      fVar18 = extraout_s1_01;
      d = extraout_s2_01;
    }
    unaff_s24 = fVar13 * fVar19;
    unaff_s20 = fVar16 * fVar20;
    UVar1.y = fVar18;
    UVar1.x = fVar17;
    UVar1 = UnityEngine.Vector2::op_Multiply((void *)(unaff_r11 + -0xc0),UVar1,d,(void *)0x0);
    unaff_s22 = *(float *)(unaff_r11 + -0xc0);
    unaff_s26 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674(UVar1.x,UVar1.y);
    }
    method_00 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
  }
  uVar8 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  piVar12 = (int *)(unaff_r11 + -0x88);
  func_0x009198e0(UVar2.x,UVar2.y,UVar2.z,piVar12,uVar8,uVar4,uVar6,
                  *(undefined4 *)(unaff_r11 + -0x98),*(undefined4 *)(unaff_r11 + -0x94),
                  *(undefined4 *)(unaff_r11 + -0x90),0);
  func_0x0091a38c(piVar12,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                  *(undefined4 *)(unaff_r11 + -0x68),0);
  iVar5 = *piVar12;
  iVar7 = *(int *)(unaff_r11 + -0x84);
  iVar9 = *(int *)(unaff_r11 + -0x80);
  iVar11 = *(int *)(unaff_r11 + -0x7c);
  iVar14 = *(int *)(unaff_r11 + -0x78);
  iVar15 = *(int *)(unaff_r11 + -0x74);
  *in_stack_00000024 = iVar5;
  in_stack_00000024[1] = iVar7;
  in_stack_00000024[2] = iVar9;
  in_stack_00000024[3] = iVar11;
  in_stack_00000024[4] = iVar14;
  in_stack_00000024[5] = iVar15;
  return iVar5;
}
