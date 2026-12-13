// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2e2d0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset(void *__this,UnityEngine_Vector3 pos,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  UIWidget *__this_00;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  UnityEngine_Transform *unaff_r10;
  int unaff_r11;
  undefined4 extraout_s2;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 UVar13;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 position_01;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  UnityEngine_Vector3 UVar14;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float fVar15;
  float unaff_s22;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  undefined4 *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  int in_stack_00000030;
  uint in_stack_00000034;
  int in_stack_00000038;
  float in_stack_00000040;
  float in_stack_00000044;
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
  undefined4 uStack000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  UnityEngine_Transform UStack000000dc;
  void *pvVar16;
  
  uVar4 = 0xe8bd8bf0;
  *(char *)unaff_r5 = (char)__this;
  while( true ) {
    rhs_02.y = (float)in_s4;
    rhs_02.x = (float)in_s3;
    rhs_02.z = in_s5;
    UnityEngine.Vector3::Min(unaff_r5,pos,rhs_02,method);
    uVar3 = unaff_r5[1];
    uVar7 = unaff_r5[2];
    *(undefined4 *)(unaff_r11 + -0x60) = *unaff_r5;
    *(undefined4 *)(unaff_r11 + -0x5c) = uVar3;
    *(undefined4 *)(unaff_r11 + -0x58) = uVar7;
    uStack000000b0 = uVar4;
    in_stack_000000b4 = uVar4;
    in_stack_000000b8 = uVar4;
    UVar13.x = (float)func_0x00ae7d38(&uStack000000b0,unaff_s20 + unaff_s22,in_stack_00000044,0,
                                      uVar4);
    UVar13.y = (float)(int)extraout_var_05;
    UVar13.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      UVar13.x = (float)func_0x00bbf674();
      UVar13.y = (float)(int)extraout_var_06;
      UVar13.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    UVar13 = UnityEngine.Transform::TransformPoint(&UStack000000a4,UVar13,unaff_r10);
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar13 = UnityEngine.Vector3::Max(&uStack00000098,UVar13,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000098;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000009c;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000a0;
    uVar3 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar7 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000088,UVar13,rhs_04,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack00000088;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_0000008c;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000090;
    uStack00000078 = uVar4;
    in_stack_0000007c = uVar4;
    in_stack_00000080 = uVar4;
    position_01.x =
         (float)func_0x00ae7d38(&uStack00000078,unaff_s20 + unaff_s22,in_stack_00000040,0,uVar4,
                                uVar3,uVar7,uVar1);
    position_01.y = (float)(int)extraout_var_07;
    position_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position_01.x = (float)func_0x00bbf674();
      position_01.y = (float)(int)extraout_var_08;
      position_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    UVar13 = UnityEngine.Transform::TransformPoint(&UStack0000006c,position_01,unaff_r10);
    pvVar16 = UStack0000006c.m_CachedPtr;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar13 = UnityEngine.Vector3::Max(&uStack00000060,UVar13,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000060;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000064;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000068;
    uVar3 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar7 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    UnityEngine.Vector3::Min(&uStack00000050,UVar13,rhs_06,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack00000050;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000054;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000058;
    in_stack_0000004c = in_stack_0000004c + 1;
    if (in_stack_00000034 == in_stack_0000004c) break;
    if (in_stack_00000038 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(in_stack_00000038 + 0xc) <= in_stack_0000004c) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    __this_00 = *(UIWidget **)(in_stack_00000030 + in_stack_0000004c * 4);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pcVar2 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar2)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar2,
              pvVar16,uVar3,uVar7,uVar1);
    fVar8 = *(float *)(unaff_r11 + -0xb0);
    fVar6 = *(float *)(unaff_r11 + -0xac);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    auVar10._0_8_ = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
    auVar10._8_4_ = extraout_s2;
    auVar11._4_8_ = auVar10._4_8_;
    auVar11._0_4_ = *(float *)(unaff_r11 + -0xb8);
    auVar12._0_8_ = auVar11._0_8_;
    auVar12._8_4_ = *(float *)(unaff_r11 + -0xb4);
    fVar15 = auVar12._8_4_ + unaff_s16;
    if (((*(byte *)(*in_stack_0000002c + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_0000002c + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00ba83b8();
      auVar12._4_8_ = extraout_var;
    }
    fVar6 = fVar6 * fVar15;
    unaff_s20 = fVar8 * (auVar11._0_4_ + unaff_s18);
    uVar3 = uVar4;
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar12._0_8_,auVar12._8_4_,(void *)0x0);
    unaff_s22 = *(float *)(unaff_r11 + -0xc0);
    fVar8 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    unaff_r10 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    in_stack_00000044 = fVar6 - fVar8;
    *(undefined4 *)(unaff_r11 + -0x90) = uVar4;
    *(undefined4 *)(unaff_r11 + -0x94) = uVar4;
    *(undefined4 *)(unaff_r11 + -0x98) = uVar4;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,unaff_s20 - unaff_s22,in_stack_00000044,0,
                                        uVar4,uVar3);
    position.y = (float)(int)extraout_var_00;
    position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_01;
      position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),position,unaff_r10);
    uVar3 = extraout_s3;
    uVar7 = extraout_s4;
    fVar15 = extraout_s5;
    if (((*(byte *)(*in_stack_00000028 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000028 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar3 = extraout_s3_00;
      uVar7 = extraout_s4_00;
      fVar15 = extraout_s5_00;
    }
    uVar4 = 0;
    rhs.y = (float)uVar7;
    rhs.x = (float)uVar3;
    rhs.z = fVar15;
    UVar13 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar7 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar13,rhs_00,(void *)0x0);
    in_stack_00000040 = fVar6 + fVar8;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position_00.x =
         (float)func_0x00ae7d38(unaff_r11 + -0xf0,unaff_s20 - unaff_s22,in_stack_00000040,0,0,uVar3,
                                uVar7,uVar1);
    position_00.y = (float)(int)extraout_var_03;
    position_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_04;
      position_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UVar13 = UnityEngine.Transform::TransformPoint(&UStack000000dc,position_00,unaff_r10);
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    pos = UnityEngine.Vector3::Max(&uStack000000d0,UVar13,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000d0;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000d4;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000d8;
    unaff_r5 = &uStack000000c0;
    method = (void *)0x0;
    in_s3 = extraout_s3_03;
    in_s4 = rhs_01.y;
    in_s5 = rhs_01.z;
  }
  uVar7 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar5 = (undefined4 *)(unaff_r11 + -0x88);
  func_0x009198e0(puVar5,uVar7,uVar4,uVar3,*(undefined4 *)(unaff_r11 + -0x98),
                  *(undefined4 *)(unaff_r11 + -0x94),*(undefined4 *)(unaff_r11 + -0x90),0);
  UVar14.x = (float)func_0x0091a38c(puVar5,*(undefined4 *)(unaff_r11 + -0x70),
                                    *(undefined4 *)(unaff_r11 + -0x6c),
                                    *(undefined4 *)(unaff_r11 + -0x68),0);
  UVar14.y = (float)(int)extraout_var_09;
  UVar14.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar9 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_00000024 = *puVar5;
  in_stack_00000024[1] = uVar4;
  in_stack_00000024[2] = uVar3;
  in_stack_00000024[3] = uVar7;
  in_stack_00000024[4] = uVar1;
  in_stack_00000024[5] = uVar9;
  return UVar14;
}
