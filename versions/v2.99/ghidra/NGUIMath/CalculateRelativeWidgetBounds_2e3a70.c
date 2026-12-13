// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Bounds_o NGUIMath__CalculateRelativeWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x2e3a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *root,
          UnityEngine_Transform *child,void *method)

{
  undefined4 uVar1;
  UnityEngine_Bounds *pUVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int unaff_r4;
  UIWidget *__this_00;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined4 uVar10;
  UnityEngine_Transform *unaff_r10;
  int unaff_r11;
  undefined4 in_cr1;
  undefined4 in_cr4;
  float fVar11;
  undefined4 extraout_s2;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined8 extraout_var;
  float fVar16;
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
  UnityEngine_Vector3 UVar15;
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
  float fVar17;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float unaff_s16;
  float unaff_s18;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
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
  void *pvVar20;
  int iVar21;
  
  puVar8 = *(undefined4 **)(unaff_r4 * 2 + 8);
  coprocessor_function(0,1,3,in_cr1,in_cr1,in_cr4);
  while( true ) {
    _uStack00000070 = unaff_r4;
    iStack00000074 = unaff_r4;
    iStack00000078 = unaff_r4;
    UVar15.x = (float)func_0x00ae7d38(&uStack00000070,__this,in_stack_00000038,0,unaff_r4,child);
    UVar15.y = (float)(int)extraout_var_07;
    UVar15.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_08;
      UVar15.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack00000064,UVar15,unaff_r10);
    pvVar20 = UStack00000064.m_CachedPtr;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar15 = UnityEngine.Vector3::Max(&uStack00000058,UVar15,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000058;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000005c;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000060;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    iVar21 = unaff_r4;
    UnityEngine.Vector3::Min(&uStack00000048,UVar15,rhs_06,(void *)0x0);
    *puVar8 = uStack00000048;
    puVar8[1] = in_stack_0000004c;
    puVar8[2] = in_stack_00000050;
    in_stack_00000044 = in_stack_00000044 + 1;
    if (in_stack_0000002c == in_stack_00000044) break;
    if (in_stack_00000030 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(in_stack_00000030 + 0xc) <= in_stack_00000044) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    __this_00 = *(UIWidget **)(in_stack_00000028 + in_stack_00000044 * 4);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pcVar5 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar5)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar5,
              pvVar20,uVar1,uVar3,uVar4,iVar21);
    fVar9 = *(float *)(unaff_r11 + -0xb0);
    fVar6 = *(float *)(unaff_r11 + -0xac);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    auVar12._0_8_ = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
    auVar12._8_4_ = extraout_s2;
    auVar13._4_8_ = auVar12._4_8_;
    auVar13._0_4_ = *(float *)(unaff_r11 + -0xb8);
    auVar14._0_8_ = auVar13._0_8_;
    auVar14._8_4_ = *(float *)(unaff_r11 + -0xb4);
    fVar18 = auVar14._8_4_ + unaff_s16;
    if (((*(byte *)(*in_stack_00000024 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000024 + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00ba83b8();
      auVar14._4_8_ = extraout_var;
    }
    fVar6 = fVar6 * fVar18;
    fVar9 = fVar9 * (auVar13._0_4_ + unaff_s18);
    iVar21 = unaff_r4;
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar14._0_8_,auVar14._8_4_,(void *)0x0);
    fVar18 = *(float *)(unaff_r11 + -0xc0);
    fVar19 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    unaff_r10 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    fVar11 = fVar9 - fVar18;
    fVar16 = fVar6 - fVar19;
    *(int *)(unaff_r11 + -0x90) = unaff_r4;
    *(int *)(unaff_r11 + -0x94) = unaff_r4;
    *(int *)(unaff_r11 + -0x98) = unaff_r4;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fVar11,fVar16,0,unaff_r4,iVar21);
    position.y = (float)(int)extraout_var_00;
    position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_01;
      position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),position,unaff_r10);
    uVar1 = extraout_s3;
    uVar3 = extraout_s4;
    fVar17 = extraout_s5;
    if (((*(byte *)(*in_stack_00000020 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000020 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar1 = extraout_s3_00;
      uVar3 = extraout_s4_00;
      fVar17 = extraout_s5_00;
    }
    unaff_r4 = 0;
    rhs.y = (float)uVar3;
    rhs.x = (float)uVar1;
    rhs.z = fVar17;
    UVar15 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar7 = 0;
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar15,rhs_00,(void *)0x0);
    in_stack_00000038 = fVar6 + fVar19;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position_00.x =
         (float)func_0x00ae7d38(unaff_r11 + -0xf0,fVar11,in_stack_00000038,0,0,uVar1,uVar3,uVar4,
                                uVar7);
    position_00.y = (float)(int)extraout_var_03;
    position_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_04;
      position_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack000000d4,position_00,unaff_r10);
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar15 = UnityEngine.Vector3::Max(&uStack000000c8,UVar15,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000c8;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000cc;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000d0;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar7 = 0;
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack000000b8,UVar15,rhs_02,(void *)0x0);
    __this = (void *)(fVar9 + fVar18);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000b8;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000bc;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000c0;
    in_stack_000000b0 = 0;
    in_stack_000000ac = 0;
    uStack000000a8 = 0;
    position_01.x =
         (float)func_0x00ae7d38(&uStack000000a8,__this,fVar16,0,0,uVar1,uVar3,uVar4,uVar7);
    position_01.y = (float)(int)extraout_var_05;
    position_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position_01.x = (float)func_0x00bbf674();
      position_01.y = (float)(int)extraout_var_06;
      position_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack0000009c,position_01,unaff_r10);
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar15 = UnityEngine.Vector3::Max(&uStack00000090,UVar15,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000090;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000094;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000098;
    child = *(UnityEngine_Transform **)(unaff_r11 + -0x60);
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000080,UVar15,rhs_04,(void *)0x0);
    puVar8 = (undefined4 *)(unaff_r11 + -0x60);
    *puVar8 = uStack00000080;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000084;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000088;
  }
  uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar8 = (undefined4 *)(unaff_r11 + -0x88);
  func_0x009198e0(puVar8,uVar4,uVar1,uVar3,*(undefined4 *)(unaff_r11 + -0x98),
                  *(undefined4 *)(unaff_r11 + -0x94),*(undefined4 *)(unaff_r11 + -0x90),0);
  func_0x0091a38c(puVar8,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                  *(undefined4 *)(unaff_r11 + -0x68),0);
  pUVar2 = (UnityEngine_Bounds *)*puVar8;
  uVar1 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_0000001c = pUVar2;
  in_stack_0000001c[1] = uVar1;
  in_stack_0000001c[2] = uVar3;
  in_stack_0000001c[3] = uVar4;
  in_stack_0000001c[4] = uVar7;
  in_stack_0000001c[5] = uVar10;
  return pUVar2;
}
