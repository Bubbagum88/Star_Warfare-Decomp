// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__WrapAngle (Il2CppObject* __this, float angle, const MethodInfo* method);
// RVA 0x2e2014

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::WrapAngle(void *__this,float angle,void *method)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  int in_r2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  UIWidget *__this_00;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr14;
  longlong in_register_00000304;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined4 extraout_s2;
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar16;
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
  float fVar17;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  float fVar18;
  float unaff_s24;
  float unaff_s26;
  float fVar19;
  undefined8 unaff_d14;
  undefined8 in_d31;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  void *pvStack_1a0;
  void *pvStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_16c;
  int *piStack_168;
  int *piStack_164;
  int iStack_160;
  uint uStack_15c;
  int iStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  UnityEngine_Transform *pUStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  UnityEngine_Transform UStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform aUStack_b4 [15];
  
  auVar12._0_8_ = in_register_00000304 << 0x20;
  auVar12._8_4_ = 0xeef1fa10;
  auVar13._4_8_ = auVar12._4_8_;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,7,7,in_cr1,in_cr11);
  pvVar3 = *(void **)(in_r2 + 0x10);
  __this_00 = *(UIWidget **)(in_r2 + 0x14);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  auVar13._0_4_ = (float)in_register_00000304 - -3.7444097e+28;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,7,7,in_cr1,in_cr11);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_store(0,in_cr13,&pvStack_1a0);
  while( true ) {
    pvStack_1a0 = (void *)0x3f000000;
    pvStack_19c = pvVar3;
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar13._0_8_,auVar13._8_4_,(void *)0x0);
    fVar18 = *(float *)(unaff_r11 + -0xc0);
    fVar19 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    fStack_154 = unaff_s26 * unaff_s22 - fVar18;
    fStack_14c = unaff_s24 * unaff_s20 - fVar19;
    *(void **)(unaff_r11 + -0x90) = pvVar3;
    *(void **)(unaff_r11 + -0x94) = pvVar3;
    *(void **)(unaff_r11 + -0x98) = pvVar3;
    pvStack_1a0 = pvVar3;
    UVar16.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fStack_154,fStack_14c,0);
    UVar16.y = (float)(int)extraout_var_00;
    UVar16.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar16.x = (float)func_0x00bbf674();
      UVar16.y = (float)(int)extraout_var_01;
      UVar16.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    pvStack_1a0 = *(void **)(unaff_r11 + -0x90);
    pvStack_19c = pvVar3;
    pUStack_148 = pUVar2;
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),UVar16,pUVar2);
    uVar10 = *(undefined4 *)(unaff_r11 + -0x70);
    uVar11 = *(undefined4 *)(unaff_r11 + -0x6c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x68);
    pvVar7 = *(void **)(unaff_r11 + -0x9c);
    uVar6 = extraout_s3;
    uVar9 = extraout_s4;
    fVar17 = extraout_s5;
    if (((*(byte *)(*piStack_168 + 0xb2) & 1) != 0) && (*(int *)(*piStack_168 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar6 = extraout_s3_00;
      uVar9 = extraout_s4_00;
      fVar17 = extraout_s5_00;
    }
    pvVar3 = (void *)0x0;
    uStack_190 = 0;
    rhs.y = (float)uVar9;
    rhs.x = (float)uVar6;
    rhs.z = fVar17;
    pvStack_1a0 = pvVar7;
    pvStack_19c = (void *)uVar10;
    uStack_198 = uVar11;
    uStack_194 = uVar4;
    UVar16 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    pvStack_19c = *(void **)(unaff_r11 + -0x60);
    uStack_198 = *(undefined4 *)(unaff_r11 + -0x5c);
    uStack_194 = *(undefined4 *)(unaff_r11 + -0x58);
    uStack_190 = 0;
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    pvStack_1a0 = pvVar7;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar16,rhs_00,(void *)0x0);
    fStack_150 = unaff_s24 * unaff_s20 + fVar19;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    pvStack_1a0 = (void *)0x0;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0xf0,fStack_154,fStack_150,0);
    pUVar2 = pUStack_148;
    position.y = (float)(int)extraout_var_03;
    position.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (pUStack_148 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_04;
      position.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    pvStack_1a0 = *(void **)(unaff_r11 + -0xe8);
    pvStack_19c = (void *)0x0;
    UVar16 = UnityEngine.Transform::TransformPoint(aUStack_b4,position,pUVar2);
    pvVar7 = aUStack_b4[0].m_CachedPtr;
    pvStack_19c = *(void **)(unaff_r11 + -0x70);
    uStack_198 = *(undefined4 *)(unaff_r11 + -0x6c);
    uStack_194 = *(undefined4 *)(unaff_r11 + -0x68);
    pvStack_1a0 = aUStack_b4[0].m_CachedPtr;
    uStack_190 = 0;
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar16 = UnityEngine.Vector3::Max(&uStack_c0,UVar16,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack_c0;
    *(undefined4 *)(unaff_r11 + -0x6c) = uStack_bc;
    *(undefined4 *)(unaff_r11 + -0x68) = uStack_b8;
    pvStack_19c = *(void **)(unaff_r11 + -0x60);
    uStack_198 = *(undefined4 *)(unaff_r11 + -0x5c);
    uStack_194 = *(undefined4 *)(unaff_r11 + -0x58);
    pvStack_1a0 = pvVar7;
    uStack_190 = 0;
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack_d0,UVar16,rhs_02,(void *)0x0);
    fVar18 = unaff_s26 * unaff_s22 + fVar18;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack_d0;
    *(undefined4 *)(unaff_r11 + -0x5c) = uStack_cc;
    *(undefined4 *)(unaff_r11 + -0x58) = uStack_c8;
    pvStack_d8 = (void *)0x0;
    uStack_dc = 0;
    uStack_e0 = 0;
    pvStack_1a0 = (void *)0x0;
    position_00.x = (float)func_0x00ae7d38(&uStack_e0,fVar18,fStack_14c,0);
    position_00.y = (float)(int)extraout_var_05;
    position_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_06;
      position_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    pvStack_1a0 = pvStack_d8;
    pvStack_19c = (void *)0x0;
    UVar16 = UnityEngine.Transform::TransformPoint(&UStack_ec,position_00,pUVar2);
    pvVar7 = UStack_ec.m_CachedPtr;
    pvStack_19c = *(void **)(unaff_r11 + -0x70);
    uStack_198 = *(undefined4 *)(unaff_r11 + -0x6c);
    uStack_194 = *(undefined4 *)(unaff_r11 + -0x68);
    pvStack_1a0 = UStack_ec.m_CachedPtr;
    uStack_190 = 0;
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar16 = UnityEngine.Vector3::Max(&uStack_f8,UVar16,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack_f8;
    *(undefined4 *)(unaff_r11 + -0x6c) = uStack_f4;
    *(undefined4 *)(unaff_r11 + -0x68) = uStack_f0;
    pvStack_19c = *(void **)(unaff_r11 + -0x60);
    uStack_198 = *(undefined4 *)(unaff_r11 + -0x5c);
    uStack_194 = *(undefined4 *)(unaff_r11 + -0x58);
    pvStack_1a0 = pvVar7;
    uStack_190 = 0;
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack_108,UVar16,rhs_04,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack_108;
    *(undefined4 *)(unaff_r11 + -0x5c) = uStack_104;
    *(undefined4 *)(unaff_r11 + -0x58) = uStack_100;
    pvStack_110 = (void *)0x0;
    uStack_114 = 0;
    uStack_118 = 0;
    pvStack_1a0 = (void *)0x0;
    position_01.x = (float)func_0x00ae7d38(&uStack_118,fVar18,fStack_150,0);
    position_01.y = (float)(int)extraout_var_07;
    position_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      position_01.x = (float)func_0x00bbf674();
      position_01.y = (float)(int)extraout_var_08;
      position_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    pvStack_1a0 = pvStack_110;
    pvStack_19c = (void *)0x0;
    UVar16 = UnityEngine.Transform::TransformPoint(&UStack_124,position_01,pUVar2);
    pvVar7 = UStack_124.m_CachedPtr;
    pvStack_19c = *(void **)(unaff_r11 + -0x70);
    uStack_198 = *(undefined4 *)(unaff_r11 + -0x6c);
    uStack_194 = *(undefined4 *)(unaff_r11 + -0x68);
    pvStack_1a0 = UStack_124.m_CachedPtr;
    uStack_190 = 0;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar16 = UnityEngine.Vector3::Max(&uStack_130,UVar16,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack_130;
    *(undefined4 *)(unaff_r11 + -0x6c) = uStack_12c;
    *(undefined4 *)(unaff_r11 + -0x68) = uStack_128;
    pvStack_19c = *(void **)(unaff_r11 + -0x60);
    uStack_198 = *(undefined4 *)(unaff_r11 + -0x5c);
    uStack_194 = *(undefined4 *)(unaff_r11 + -0x58);
    pvStack_1a0 = pvVar7;
    uStack_190 = 0;
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    UnityEngine.Vector3::Min(&uStack_140,UVar16,rhs_06,(void *)0x0);
    iVar1 = iStack_158;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack_140;
    *(undefined4 *)(unaff_r11 + -0x5c) = uStack_13c;
    *(undefined4 *)(unaff_r11 + -0x58) = uStack_138;
    uVar8 = uStack_144 + 1;
    if (uStack_15c == uVar8) break;
    if (iStack_158 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar1 + 0xc) <= uVar8) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    __this_00 = *(UIWidget **)(iStack_160 + uVar8 * 4);
    uStack_144 = uVar8;
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x114))
              (unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118));
    unaff_s26 = *(float *)(unaff_r11 + -0xb0);
    unaff_s24 = *(float *)(unaff_r11 + -0xac);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    auVar14._0_8_ = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
    auVar14._8_4_ = extraout_s2;
    auVar15._4_8_ = auVar14._4_8_;
    auVar15._0_4_ = *(float *)(unaff_r11 + -0xb8);
    auVar13._0_8_ = auVar15._0_8_;
    auVar13._8_4_ = *(float *)(unaff_r11 + -0xb4);
    unaff_s22 = auVar15._0_4_ + unaff_s18;
    unaff_s20 = auVar13._8_4_ + unaff_s16;
    if (((*(byte *)(*piStack_164 + 0xb2) & 1) != 0) && (*(int *)(*piStack_164 + 0x60) == 0)) {
      auVar13._0_4_ = (float)func_0x00ba83b8();
      auVar13._4_8_ = extraout_var;
    }
  }
  uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar9 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar5 = (undefined4 *)(unaff_r11 + -0x88);
  pvStack_1a0 = *(void **)(unaff_r11 + -0x98);
  pvStack_19c = *(void **)(unaff_r11 + -0x94);
  uStack_198 = *(undefined4 *)(unaff_r11 + -0x90);
  uStack_194 = 0;
  func_0x009198e0(puVar5,uVar4,uVar6,uVar9);
  pvStack_1a0 = (void *)0x0;
  fVar18 = (float)func_0x0091a38c(puVar5,*(undefined4 *)(unaff_r11 + -0x70),
                                  *(undefined4 *)(unaff_r11 + -0x6c),
                                  *(undefined4 *)(unaff_r11 + -0x68));
  uVar6 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar9 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar11 = *(undefined4 *)(unaff_r11 + -0x74);
  *puStack_16c = *puVar5;
  puStack_16c[1] = uVar6;
  puStack_16c[2] = uVar9;
  puStack_16c[3] = uVar4;
  puStack_16c[4] = uVar10;
  puStack_16c[5] = uVar11;
  return fVar18;
}
