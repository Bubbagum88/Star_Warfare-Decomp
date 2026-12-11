// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// float NGUIMath__Lerp (Il2CppObject* __this, float from, float to, float factor, const MethodInfo* method);
// RVA 0x2e1f98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Lerp(void *__this,float from,float to,float factor,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr14;
  undefined8 uVar1;
  undefined8 in_d23;
  undefined8 in_d30;
  
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr5);
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr2,in_cr4,in_cr4);
  uVar1 = VectorAdd(in_d30,in_d23,2,1);
  SatQ(uVar1,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NGUIMath__ClampIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x2e1fc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ClampIndex(void *__this,int val,int max,void *method)

{
  undefined1 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  *unaff_r5 = (char)max;
  *(undefined1 **)val = unaff_r5;
  coprocessor_store(0,in_cr13,unaff_r5 + 0x20);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NGUIMath__RepeatIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x2e1fe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::RepeatIndex(void *__this,int val,int max,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// float NGUIMath__Wrap01 (Il2CppObject* __this, float val, const MethodInfo* method);
// RVA 0x2e2078

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Wrap01(void *__this,float val,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NGUIMath__HexToDecimal (Il2CppObject* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x2e211c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::HexToDecimal(void *__this,ushort ch,void *method)

{
  int unaff_r4;
  
  *(int *)((unaff_r4 >> 1) * 2) = unaff_r4 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint16_t NGUIMath__DecimalToHexChar (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x2e2254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort NGUIMath::DecimalToHexChar(void *__this,int num,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_moveto(10,1,0,num,in_cr9,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr5);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// UnityEngine_Color_o NGUIMath__IntToColor (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x2e23fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUIMath::IntToColor(void *__this,int val,void *method)

{
  int unaff_r6;
  uint unaff_r8;
  undefined4 uVar1;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  
  uVar1 = coprocessor_movefromRt(10,0,3,in_cr0,in_cr7);
  if ((int)(unaff_pc + (unaff_r8 >> 0x18)) < 0) {
    *(uint *)(uint)*(ushort *)(unaff_r6 * 2) = (uint)*(ushort *)(unaff_r6 * 2);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* NGUIMath__IntToBinary (Il2CppObject* __this, int32_t val, int32_t bits, const MethodInfo* method);
// RVA 0x2e2480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::IntToBinary(void *__this,int val,int bits,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 *puVar6;
  UIWidget *__this_00;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 *unaff_r9;
  UnityEngine_Transform *unaff_r10;
  int unaff_r11;
  float fVar11;
  UnityEngine_Vector3 in_q0;
  undefined4 extraout_s2;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined8 extraout_var;
  float fVar16;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 position_00;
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
  undefined4 *in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  UnityEngine_Transform UStack0000004c;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 uStack00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  UnityEngine_Transform UStack00000084;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 uStack000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 uStack000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  UnityEngine_Transform UStack000000bc;
  void *pvVar20;
  
  while( true ) {
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack0000004c,in_q0,unaff_r10);
    pvVar20 = UStack0000004c.m_CachedPtr;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar15 = UnityEngine.Vector3::Max(&uStack00000040,UVar15,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000040;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000044;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000048;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    uVar7 = unaff_r4;
    UnityEngine.Vector3::Min(&uStack00000030,UVar15,rhs_06,(void *)0x0);
    *unaff_r9 = uStack00000030;
    unaff_r9[1] = in_stack_00000034;
    unaff_r9[2] = in_stack_00000038;
    in_stack_0000002c = in_stack_0000002c + 1;
    if (in_stack_00000014 == in_stack_0000002c) break;
    if (in_stack_00000018 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(in_stack_00000018 + 0xc) <= in_stack_0000002c) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    __this_00 = *(UIWidget **)(in_stack_00000010 + in_stack_0000002c * 4);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pcVar5 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar5)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar5,
              pvVar20,uVar1,uVar3,uVar4,uVar7);
    fVar9 = *(float *)(unaff_r11 + -0xb0);
    fVar8 = *(float *)(unaff_r11 + -0xac);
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
    if (((*(byte *)(*in_stack_0000000c + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_0000000c + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00ba83b8();
      auVar14._4_8_ = extraout_var;
    }
    fVar8 = fVar8 * fVar18;
    fVar9 = fVar9 * (auVar13._0_4_ + unaff_s18);
    uVar7 = unaff_r4;
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar14._0_8_,auVar14._8_4_,(void *)0x0);
    fVar18 = *(float *)(unaff_r11 + -0xc0);
    fVar19 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    unaff_r10 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    fVar11 = fVar9 - fVar18;
    fVar16 = fVar8 - fVar19;
    *(undefined4 *)(unaff_r11 + -0x90) = unaff_r4;
    *(undefined4 *)(unaff_r11 + -0x94) = unaff_r4;
    *(undefined4 *)(unaff_r11 + -0x98) = unaff_r4;
    UVar15.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fVar11,fVar16,0,unaff_r4,uVar7);
    UVar15.y = (float)(int)extraout_var_00;
    UVar15.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_01;
      UVar15.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),UVar15,unaff_r10);
    uVar7 = extraout_s3;
    uVar1 = extraout_s4;
    fVar17 = extraout_s5;
    if (((*(byte *)(*in_stack_00000008 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000008 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar7 = extraout_s3_00;
      uVar1 = extraout_s4_00;
      fVar17 = extraout_s5_00;
    }
    unaff_r4 = 0;
    rhs.y = (float)uVar1;
    rhs.x = (float)uVar7;
    rhs.z = fVar17;
    UVar15 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    uVar7 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar4 = 0;
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar15,rhs_00,(void *)0x0);
    fVar8 = fVar8 + fVar19;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0xf0,fVar11,fVar8,0,0,uVar7,uVar1,uVar3,uVar4);
    position.y = (float)(int)extraout_var_03;
    position.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_04;
      position.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack000000bc,position,unaff_r10);
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar15 = UnityEngine.Vector3::Max(&uStack000000b0,UVar15,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000b0;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000b4;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000b8;
    uVar7 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar4 = 0;
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack000000a0,UVar15,rhs_02,(void *)0x0);
    fVar9 = fVar9 + fVar18;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000a0;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000a4;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000a8;
    in_stack_00000098 = 0;
    in_stack_00000094 = 0;
    uStack00000090 = 0;
    position_00.x = (float)func_0x00ae7d38(&uStack00000090,fVar9,fVar16,0,0,uVar7,uVar1,uVar3,uVar4)
    ;
    position_00.y = (float)(int)extraout_var_05;
    position_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_06;
      position_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack00000084,position_00,unaff_r10);
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar15 = UnityEngine.Vector3::Max(&uStack00000078,UVar15,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000078;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000007c;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000080;
    uVar7 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar4 = 0;
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000068,UVar15,rhs_04,(void *)0x0);
    unaff_r9 = (undefined4 *)(unaff_r11 + -0x60);
    *unaff_r9 = uStack00000068;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_0000006c;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000070;
    in_stack_00000060 = 0;
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_q0.x = (float)func_0x00ae7d38(&uStack00000058,fVar9,fVar8,0,0,uVar7,uVar1,uVar3,uVar4);
    in_q0.y = (float)(int)extraout_var_07;
    in_q0.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_08;
      in_q0.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
  }
  uVar3 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar6 = (undefined4 *)(unaff_r11 + -0x88);
  func_0x009198e0(puVar6,uVar3,uVar7,uVar1,*(undefined4 *)(unaff_r11 + -0x98),
                  *(undefined4 *)(unaff_r11 + -0x94),*(undefined4 *)(unaff_r11 + -0x90),0);
  func_0x0091a38c(puVar6,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                  *(undefined4 *)(unaff_r11 + -0x68),0);
  pSVar2 = (System_String *)*puVar6;
  uVar7 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_00000004 = pSVar2;
  in_stack_00000004[1] = uVar7;
  in_stack_00000004[2] = uVar1;
  in_stack_00000004[3] = uVar3;
  in_stack_00000004[4] = uVar4;
  in_stack_00000004[5] = uVar10;
  return pSVar2;
}



// UnityEngine_Color_o NGUIMath__HexToColor (Il2CppObject* __this, uint32_t val, const MethodInfo* method);
// RVA 0x2e2624

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUIMath::HexToColor(void *__this,uint val,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_function(0,3,0,in_cr2,in_cr8,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o NGUIMath__ConvertToTexCoords (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x2e2634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::ConvertToTexCoords(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr7,in_cr9,in_cr0);
  coprocessor_function(0,3,0,in_cr2,in_cr12,in_cr9);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o NGUIMath__ConvertToPixels (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, bool round, const MethodInfo* method);
// RVA 0x2e2754

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::ConvertToPixels
          (void *__this,UnityEngine_Rect rect,int width,int height,bool round,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x2e29dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,void *method)

{
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr5;
  
  *(undefined4 *)__this = in_r3;
  *(void **)__this = __this;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x2e2b4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x2e2d7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset
          (void *__this,UnityEngine_Vector3 pos,UnityEngine_Vector3 scale,void *method)

{
  undefined4 in_cr0;
  undefined1 auStack_14 [4];
  
  coprocessor_load(0,in_cr0,auStack_14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o NGUIMath__ConstrainRect (Il2CppObject* __this, UnityEngine_Vector2_o minRect, UnityEngine_Vector2_o maxRect, UnityEngine_Vector2_o minArea, UnityEngine_Vector2_o maxArea, const MethodInfo* method);
// RVA 0x2e2ef0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::ConstrainRect
          (void *__this,UnityEngine_Vector2 minRect,UnityEngine_Vector2 maxRect,
          UnityEngine_Vector2 minArea,UnityEngine_Vector2 maxArea,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_array* NGUIMath__CalculateWidgetCorners (Il2CppObject* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x2e308c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUIMath::CalculateWidgetCorners(void *__this,UIWidget *w,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  UnityEngine_Transform *unaff_r5;
  UIWidget *__this_00;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  int unaff_r11;
  undefined4 extraout_s2;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar13;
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
  float fVar14;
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
  undefined4 *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  UIWidget *in_stack_00000034;
  void *pvStack0000003c;
  uint in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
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
  undefined4 uVar15;
  
  while( true ) {
    pvStack0000003c = method;
    UVar13.x = (float)func_0x00ae7d38(__this,w);
    UVar13.y = (float)(int)extraout_var_00;
    UVar13.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (unaff_r5 == (UnityEngine_Transform *)0x0) {
      UVar13.x = (float)func_0x00bbf674();
      UVar13.y = (float)(int)extraout_var_01;
      UVar13.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),UVar13,unaff_r5);
    uVar1 = extraout_s3;
    uVar3 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(*in_stack_00000020 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000020 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar1 = extraout_s3_00;
      uVar3 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    rhs.y = (float)uVar3;
    rhs.x = (float)uVar1;
    rhs.z = fVar7;
    UVar13 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar15 = 0;
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar13,rhs_00,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0xf0,in_stack_00000034,unaff_s24 + unaff_s26,0,
                                        0,uVar1,uVar3,uVar4,uVar15);
    position.y = (float)(int)extraout_var_03;
    position.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (unaff_r5 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_04;
      position.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UVar13 = UnityEngine.Transform::TransformPoint(&UStack000000d4,position,unaff_r5);
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar13 = UnityEngine.Vector3::Max(&uStack000000c8,UVar13,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000c8;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000cc;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000d0;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar15 = 0;
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack000000b8,UVar13,rhs_02,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000b8;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000bc;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000c0;
    in_stack_000000b0 = 0;
    in_stack_000000ac = 0;
    uStack000000a8 = 0;
    position_00.x =
         (float)func_0x00ae7d38(&uStack000000a8,unaff_s20 + unaff_s22,pvStack0000003c,0,0,uVar1,
                                uVar3,uVar4,uVar15);
    position_00.y = (float)(int)extraout_var_05;
    position_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (unaff_r5 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_06;
      position_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    UVar13 = UnityEngine.Transform::TransformPoint(&UStack0000009c,position_00,unaff_r5);
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar13 = UnityEngine.Vector3::Max(&uStack00000090,UVar13,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000090;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000094;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000098;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar15 = 0;
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000080,UVar13,rhs_04,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack00000080;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000084;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000088;
    in_stack_00000078 = 0;
    in_stack_00000074 = 0;
    uStack00000070 = 0;
    position_01.x =
         (float)func_0x00ae7d38(&uStack00000070,unaff_s20 + unaff_s22,unaff_s24 + unaff_s26,0,0,
                                uVar1,uVar3,uVar4,uVar15);
    position_01.y = (float)(int)extraout_var_07;
    position_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (unaff_r5 == (UnityEngine_Transform *)0x0) {
      position_01.x = (float)func_0x00bbf674();
      position_01.y = (float)(int)extraout_var_08;
      position_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    UVar13 = UnityEngine.Transform::TransformPoint(&UStack00000064,position_01,unaff_r5);
    pvVar2 = UStack00000064.m_CachedPtr;
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar13 = UnityEngine.Vector3::Max(&uStack00000058,UVar13,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000058;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000005c;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000060;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar15 = 0;
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    UnityEngine.Vector3::Min(&uStack00000048,UVar13,rhs_06,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack00000048;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_0000004c;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000050;
    in_stack_00000044 = in_stack_00000044 + 1;
    if (in_stack_0000002c == in_stack_00000044) break;
    if (in_stack_00000030 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(in_stack_00000030 + 0xc) <= in_stack_00000044) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    __this_00 = *(UIWidget **)(in_stack_00000028 + in_stack_00000044 * 4);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pcVar5 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar5)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar5,
              pvVar2,uVar1,uVar3,uVar4,uVar15);
    fVar8 = *(float *)(unaff_r11 + -0xb0);
    fVar7 = *(float *)(unaff_r11 + -0xac);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    auVar10._0_8_ = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
    auVar10._8_4_ = extraout_s2;
    auVar11._4_8_ = auVar10._4_8_;
    auVar11._0_4_ = *(float *)(unaff_r11 + -0xb8);
    auVar12._0_8_ = auVar11._0_8_;
    auVar12._8_4_ = *(float *)(unaff_r11 + -0xb4);
    fVar14 = auVar12._8_4_ + unaff_s16;
    if (((*(byte *)(*in_stack_00000024 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000024 + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00ba83b8();
      auVar12._4_8_ = extraout_var;
    }
    unaff_s24 = fVar7 * fVar14;
    unaff_s20 = fVar8 * (auVar11._0_4_ + unaff_s18);
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar12._0_8_,auVar12._8_4_,(void *)0x0);
    unaff_s22 = *(float *)(unaff_r11 + -0xc0);
    unaff_s26 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    unaff_r5 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    w = (UIWidget *)(unaff_s20 - unaff_s22);
    method = (void *)(unaff_s24 - unaff_s26);
    __this = (void *)(unaff_r11 + -0x98);
    *(undefined4 *)(unaff_r11 + -0x90) = 0;
    *(undefined4 *)(unaff_r11 + -0x94) = 0;
    *(undefined4 *)(unaff_r11 + -0x98) = 0;
    in_stack_00000034 = w;
  }
  uVar4 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar6 = (undefined4 *)(unaff_r11 + -0x88);
  func_0x009198e0(puVar6,uVar4,uVar1,uVar3,*(undefined4 *)(unaff_r11 + -0x98),
                  *(undefined4 *)(unaff_r11 + -0x94),*(undefined4 *)(unaff_r11 + -0x90),0);
  func_0x0091a38c(puVar6,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                  *(undefined4 *)(unaff_r11 + -0x68),0);
  pvVar2 = (void *)*puVar6;
  uVar1 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar15 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar9 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_0000001c = pvVar2;
  in_stack_0000001c[1] = uVar1;
  in_stack_0000001c[2] = uVar3;
  in_stack_0000001c[3] = uVar4;
  in_stack_0000001c[4] = uVar15;
  in_stack_0000001c[5] = uVar9;
  return pvVar2;
}



// UnityEngine_Bounds_o NGUIMath__CalculateAbsoluteWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x2e3350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateAbsoluteWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *trans,
          void *method)

{
  undefined4 uVar1;
  UnityEngine_Bounds *pUVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 *puVar6;
  UIWidget *__this_00;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 *unaff_r9;
  UnityEngine_Transform *unaff_r10;
  int unaff_r11;
  float fVar11;
  UnityEngine_Vector3 in_q0;
  undefined4 extraout_s2;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined8 extraout_var;
  float fVar16;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 position_00;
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
  uint in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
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
  
  while( true ) {
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack00000064,in_q0,unaff_r10);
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
    uVar7 = unaff_r4;
    UnityEngine.Vector3::Min(&uStack00000048,UVar15,rhs_06,(void *)0x0);
    *unaff_r9 = uStack00000048;
    unaff_r9[1] = in_stack_0000004c;
    unaff_r9[2] = in_stack_00000050;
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
    pcVar5 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar5)(unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar5,
              pvVar20,uVar1,uVar3,uVar4,uVar7);
    fVar9 = *(float *)(unaff_r11 + -0xb0);
    fVar8 = *(float *)(unaff_r11 + -0xac);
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
    fVar8 = fVar8 * fVar18;
    fVar9 = fVar9 * (auVar13._0_4_ + unaff_s18);
    uVar7 = unaff_r4;
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar14._0_8_,auVar14._8_4_,(void *)0x0);
    fVar18 = *(float *)(unaff_r11 + -0xc0);
    fVar19 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    unaff_r10 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    fVar11 = fVar9 - fVar18;
    fVar16 = fVar8 - fVar19;
    *(undefined4 *)(unaff_r11 + -0x90) = unaff_r4;
    *(undefined4 *)(unaff_r11 + -0x94) = unaff_r4;
    *(undefined4 *)(unaff_r11 + -0x98) = unaff_r4;
    UVar15.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fVar11,fVar16,0,unaff_r4,uVar7);
    UVar15.y = (float)(int)extraout_var_00;
    UVar15.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_01;
      UVar15.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),UVar15,unaff_r10);
    uVar7 = extraout_s3;
    uVar1 = extraout_s4;
    fVar17 = extraout_s5;
    if (((*(byte *)(*in_stack_00000020 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000020 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar7 = extraout_s3_00;
      uVar1 = extraout_s4_00;
      fVar17 = extraout_s5_00;
    }
    unaff_r4 = 0;
    rhs.y = (float)uVar1;
    rhs.x = (float)uVar7;
    rhs.z = fVar17;
    UVar15 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    uVar7 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar4 = 0;
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar15,rhs_00,(void *)0x0);
    fVar8 = fVar8 + fVar19;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0xf0,fVar11,fVar8,0,0,uVar7,uVar1,uVar3,uVar4);
    position.y = (float)(int)extraout_var_03;
    position.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_04;
      position.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack000000d4,position,unaff_r10);
    rhs_01.y = (float)extraout_s4_01;
    rhs_01.x = (float)extraout_s3_02;
    rhs_01.z = extraout_s5_01;
    UVar15 = UnityEngine.Vector3::Max(&uStack000000c8,UVar15,rhs_01,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack000000c8;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000cc;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_000000d0;
    uVar7 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar4 = 0;
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack000000b8,UVar15,rhs_02,(void *)0x0);
    fVar9 = fVar9 + fVar18;
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000b8;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000bc;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000c0;
    in_stack_000000b0 = 0;
    in_stack_000000ac = 0;
    uStack000000a8 = 0;
    position_00.x = (float)func_0x00ae7d38(&uStack000000a8,fVar9,fVar16,0,0,uVar7,uVar1,uVar3,uVar4)
    ;
    position_00.y = (float)(int)extraout_var_05;
    position_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_06;
      position_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack0000009c,position_00,unaff_r10);
    rhs_03.y = (float)extraout_s4_02;
    rhs_03.x = (float)extraout_s3_04;
    rhs_03.z = extraout_s5_02;
    UVar15 = UnityEngine.Vector3::Max(&uStack00000090,UVar15,rhs_03,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000090;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000094;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000098;
    uVar7 = *(undefined4 *)(unaff_r11 + -0x60);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x5c);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar4 = 0;
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000080,UVar15,rhs_04,(void *)0x0);
    unaff_r9 = (undefined4 *)(unaff_r11 + -0x60);
    *unaff_r9 = uStack00000080;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000084;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000088;
    in_stack_00000078 = 0;
    in_stack_00000074 = 0;
    uStack00000070 = 0;
    in_q0.x = (float)func_0x00ae7d38(&uStack00000070,fVar9,fVar8,0,0,uVar7,uVar1,uVar3,uVar4);
    in_q0.y = (float)(int)extraout_var_07;
    in_q0.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_08;
      in_q0.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
  }
  uVar3 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar6 = (undefined4 *)(unaff_r11 + -0x88);
  func_0x009198e0(puVar6,uVar3,uVar7,uVar1,*(undefined4 *)(unaff_r11 + -0x98),
                  *(undefined4 *)(unaff_r11 + -0x94),*(undefined4 *)(unaff_r11 + -0x90),0);
  func_0x0091a38c(puVar6,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                  *(undefined4 *)(unaff_r11 + -0x68),0);
  pUVar2 = (UnityEngine_Bounds *)*puVar6;
  uVar7 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_0000001c = pUVar2;
  in_stack_0000001c[1] = uVar7;
  in_stack_0000001c[2] = uVar1;
  in_stack_0000001c[3] = uVar3;
  in_stack_0000001c[4] = uVar4;
  in_stack_0000001c[5] = uVar10;
  return pUVar2;
}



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



// UnityEngine_Bounds_o NGUIMath__CalculateRelativeInnerBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UISprite_o* sprite, const MethodInfo* method);
// RVA 0x2e4334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeInnerBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *root,
          UISprite *sprite,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar1 = coprocessor_movefromRt(0xf,7,7,in_cr1,in_cr11);
  iVar2 = (unaff_r5 - (uint)*(ushort *)((unaff_r5 * 0x100000 + 7) * 2)) * 4;
  if (iVar2 == 0 || iVar2 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Bounds_o NGUIMath__CalculateRelativeWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x2e48bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *trans,
          void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector3_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e48d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector3 *velocity,float strength,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 in_cr8;
  float in_s2;
  undefined1 auStack_2c [4];
  
  coprocessor_load(0xc,in_cr8,auStack_2c);
  UVar1.y = deltaTime;
  UVar1.x = strength;
  UVar1.z = in_s2;
  return UVar1;
}



// UnityEngine_Vector2_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector2_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002f4226) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector2 *velocity,float strength,float deltaTime,void *method)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint unaff_r4;
  UIWidget *__this_00;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r6;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  UnityEngine_Transform *unaff_r10;
  int unaff_r11;
  float fVar11;
  undefined4 extraout_s2;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined8 extraout_var;
  float fVar17;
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
  undefined8 extraout_var_09;
  undefined1 auVar16 [12];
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
  float fVar18;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float unaff_s16;
  float unaff_s18;
  float fVar19;
  float fVar20;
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
  uint uStack00000074;
  uint uStack00000078;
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
  
  if (((uint)unaff_r6 & 0x40000000) != 0 && (int)unaff_r6 * 4 != 0) {
    software_bkpt(0xfc);
    software_bkpt(200);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)&velocity->x = (char)__this;
  uVar3 = unaff_r4 ^ (uint)unaff_r6;
  *(void **)((int)unaff_r6 * 4 + -0x45ffffe9) = __this;
  puVar1 = (undefined1 *)0x6c;
  while( true ) {
    _uStack00000070 = uVar3;
    uStack00000074 = uVar3;
    uStack00000078 = uVar3;
    UVar15.x = (float)func_0x00ae7d38(puVar1,velocity,in_stack_00000038,0);
    UVar15.y = (float)(int)extraout_var_07;
    UVar15.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_08;
      UVar15.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    UVar15 = UnityEngine.Transform::TransformPoint(&UStack00000064,UVar15,unaff_r10);
    rhs_05.y = (float)extraout_s4_03;
    rhs_05.x = (float)extraout_s3_06;
    rhs_05.z = extraout_s5_03;
    UVar15 = UnityEngine.Vector3::Max(&uStack00000058,UVar15,rhs_05,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = uStack00000058;
    *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000005c;
    *(undefined4 *)(unaff_r11 + -0x68) = in_stack_00000060;
    rhs_06.y = (float)rhs_05.y;
    rhs_06.x = (float)extraout_s3_07;
    rhs_06.z = rhs_05.z;
    UnityEngine.Vector3::Min(&uStack00000048,UVar15,rhs_06,(void *)0x0);
    *unaff_r6 = uStack00000048;
    unaff_r6[1] = in_stack_0000004c;
    unaff_r6[2] = in_stack_00000050;
    in_stack_00000044 = in_stack_00000044 + 1;
    if (in_stack_0000002c == in_stack_00000044) break;
    if (in_stack_00000030 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(in_stack_00000030 + 0xc) <= in_stack_00000044) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    __this_00 = *(UIWidget **)(in_stack_00000028 + in_stack_00000044 * 4);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x114))
              (unaff_r11 + -0xb0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118));
    fVar8 = *(float *)(unaff_r11 + -0xb0);
    fVar5 = *(float *)(unaff_r11 + -0xac);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    auVar12._0_8_ = UIWidget::get_pivotOffset((UIWidget *)(unaff_r11 + -0xb8),__this_00);
    auVar12._8_4_ = extraout_s2;
    auVar13._4_8_ = auVar12._4_8_;
    auVar13._0_4_ = *(float *)(unaff_r11 + -0xb8);
    auVar14._0_8_ = auVar13._0_8_;
    auVar14._8_4_ = *(float *)(unaff_r11 + -0xb4);
    fVar19 = auVar14._8_4_ + unaff_s16;
    if (((*(byte *)(*in_stack_00000024 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000024 + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00ba83b8();
      auVar14._4_8_ = extraout_var;
    }
    fVar5 = fVar5 * fVar19;
    fVar8 = fVar8 * (auVar13._0_4_ + unaff_s18);
    UnityEngine.Vector2::op_Multiply
              ((void *)(unaff_r11 + -0xc0),auVar14._0_8_,auVar14._8_4_,(void *)0x0);
    fVar19 = *(float *)(unaff_r11 + -0xc0);
    fVar20 = *(float *)(unaff_r11 + -0xbc);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    unaff_r10 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
    fVar11 = fVar8 - fVar19;
    fVar17 = fVar5 - fVar20;
    *(uint *)(unaff_r11 + -0x90) = uVar3;
    *(uint *)(unaff_r11 + -0x94) = uVar3;
    *(uint *)(unaff_r11 + -0x98) = uVar3;
    position.x = (float)func_0x00ae7d38(unaff_r11 + -0x98,fVar11,fVar17,0);
    position.y = (float)(int)extraout_var_00;
    position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (unaff_r10 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_01;
      position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    lhs = UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(unaff_r11 + -0xa4),position,unaff_r10);
    uVar4 = extraout_s3;
    uVar6 = extraout_s4;
    fVar18 = extraout_s5;
    if (((*(byte *)(*in_stack_00000020 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000020 + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      lhs.y = (float)(int)extraout_var_02;
      lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar4 = extraout_s3_00;
      uVar6 = extraout_s4_00;
      fVar18 = extraout_s5_00;
    }
    uVar3 = 0;
    rhs.y = (float)uVar6;
    rhs.x = (float)uVar4;
    rhs.z = fVar18;
    UVar15 = UnityEngine.Vector3::Max((undefined4 *)(unaff_r11 + -0xd0),lhs,rhs,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(unaff_r11 + -0xd0);
    *(undefined4 *)(unaff_r11 + -0x6c) = *(undefined4 *)(unaff_r11 + -0xcc);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -200);
    rhs_00.y = (float)rhs.y;
    rhs_00.x = (float)extraout_s3_01;
    rhs_00.z = rhs.z;
    UnityEngine.Vector3::Min((undefined4 *)(unaff_r11 + -0xe0),UVar15,rhs_00,(void *)0x0);
    in_stack_00000038 = fVar5 + fVar20;
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0xe0);
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0xdc);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0xd8);
    *(undefined4 *)(unaff_r11 + -0xe8) = 0;
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    position_00.x = (float)func_0x00ae7d38(unaff_r11 + -0xf0,fVar11,in_stack_00000038,0);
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
    rhs_02.y = (float)rhs_01.y;
    rhs_02.x = (float)extraout_s3_03;
    rhs_02.z = rhs_01.z;
    UnityEngine.Vector3::Min(&uStack000000b8,UVar15,rhs_02,(void *)0x0);
    velocity = (UnityEngine_Vector2 *)(fVar8 + fVar19);
    *(undefined4 *)(unaff_r11 + -0x60) = uStack000000b8;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_000000bc;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_000000c0;
    in_stack_000000b0 = 0;
    in_stack_000000ac = 0;
    uStack000000a8 = 0;
    position_01.x = (float)func_0x00ae7d38(&uStack000000a8,velocity,fVar17,0);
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
    rhs_04.y = (float)rhs_03.y;
    rhs_04.x = (float)extraout_s3_05;
    rhs_04.z = rhs_03.z;
    UnityEngine.Vector3::Min(&uStack00000080,UVar15,rhs_04,(void *)0x0);
    unaff_r6 = (undefined4 *)(unaff_r11 - 0x60);
    *unaff_r6 = uStack00000080;
    *(undefined4 *)(unaff_r11 + -0x5c) = in_stack_00000084;
    *(undefined4 *)(unaff_r11 + -0x58) = in_stack_00000088;
    puVar1 = &uStack00000070;
  }
  uVar9 = *(undefined4 *)(unaff_r11 + -0x60);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x58);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x98),(void *)0x0);
  puVar2 = (undefined4 *)(unaff_r11 + -0x88);
  func_0x009198e0(puVar2,uVar9,uVar4,uVar6);
  auVar16._0_4_ =
       func_0x0091a38c(puVar2,*(undefined4 *)(unaff_r11 + -0x70),*(undefined4 *)(unaff_r11 + -0x6c),
                       *(undefined4 *)(unaff_r11 + -0x68));
  auVar16._4_8_ = extraout_var_09;
  uVar4 = *(undefined4 *)(unaff_r11 + -0x84);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x80);
  uVar9 = *(undefined4 *)(unaff_r11 + -0x7c);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x78);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x74);
  *in_stack_0000001c = *puVar2;
  in_stack_0000001c[1] = uVar4;
  in_stack_0000001c[2] = uVar6;
  in_stack_0000001c[3] = uVar9;
  in_stack_0000001c[4] = uVar7;
  in_stack_0000001c[5] = uVar10;
  return auVar16._0_8_;
}



// float NGUIMath__SpringLerp (Il2CppObject* __this, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4cc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp(void *__this,float strength,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float NGUIMath__SpringLerp (Il2CppObject* __this, float from, float to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4dfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp
                (void *__this,float from,float to,float strength,float deltaTime,void *method)

{
  undefined4 in_cr8;
  undefined1 auStack_14 [4];
  
  coprocessor_load(0xc,in_cr8,auStack_14);
  return from;
}



// UnityEngine_Vector2_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector2_o from, UnityEngine_Vector2_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector2 from,UnityEngine_Vector2 to,float strength,
          float deltaTime,void *method)

{
  return from;
}



// UnityEngine_Vector3_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e5014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float strength,
          float deltaTime,void *method)

{
  software_bkpt(0xfc);
  software_bkpt(200);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Quaternion_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e5104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float strength,
          float deltaTime,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float NGUIMath__RotateTowards (Il2CppObject* __this, float from, float to, float maxAngle, const MethodInfo* method);
// RVA 0x2e5208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::RotateTowards(void *__this,float from,float to,float maxAngle,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_s4;
  
  *(void **)__this = __this;
  VectorSignedToFloat(maxAngle,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr4,in_cr8,in_cr0);
  *(char *)__this = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



