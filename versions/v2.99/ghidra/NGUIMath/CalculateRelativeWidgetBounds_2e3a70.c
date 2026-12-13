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
  undefined1 auVar1 [12];
  float fVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  UnityEngine_Transform *method_00;
  uint uVar6;
  UIWidget *__this_00;
  float fVar7;
  float fVar8;
  undefined4 extraout_s2;
  undefined1 auVar9 [12];
  ulonglong extraout_var;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined8 extraout_var_00;
  float fVar13;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 lhs_00;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  UnityEngine_Vector3 lhs_01;
  undefined8 extraout_var_11;
  UnityEngine_Vector3 position_01;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  UnityEngine_Vector3 lhs_02;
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
  undefined4 uVar14;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float fVar15;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar16;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  UnityEngine_Texture *pUStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  UnityEngine_Transform UStack_1f8;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  UnityEngine_Texture *pUStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  UnityEngine_Transform UStack_1b8;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  UnityEngine_Texture *pUStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  UnityEngine_Transform UStack_178;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  float fStack_148;
  float fStack_144;
  undefined1 auStack_140 [16];
  UnityEngine_Matrix4x4 UStack_130;
  UnityEngine_Texture *pUStack_f0;
  float fStack_ec;
  float fStack_e8;
  UnityEngine_Bounds *pUStack_e0;
  float fStack_dc;
  UIGeometry *pUStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  UnityEngine_Texture *pUStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  UnityEngine_Texture *pUStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int iStack_a4;
  int iStack_a0;
  UnityEngine_Transform *pUStack_9c;
  UIPanel *pUStack_98;
  undefined4 uStack_94;
  UnityEngine_GameObject *pUStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  if (cRam00e72954 == '\0') {
    func_0x00b9583c(0x1d15);
    cRam00e72954 = '\x01';
  }
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  func_0x00112de0(&pUStack_b8,0x40);
  pvStack_c0 = (void *)0x0;
  pvStack_c4 = (void *)0x0;
  pUStack_c8 = (UnityEngine_Texture *)0x0;
  func_0x00112de0(&pUStack_e0,0x18);
  if (child == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)child,_DAT_00e690f8);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(auStack_140 + 0x10,(void *)0x0);
    UnityEngine.Vector3::get_zero(&pUStack_f0,(void *)0x0);
    func_0x0011270c(__return_storage_ptr__,0x18);
    pUStack_e0 = (UnityEngine_Bounds *)
                 func_0x009198e0(__return_storage_ptr__,UStack_130.m00,UStack_130.m10,UStack_130.m20
                                 ,pUStack_f0,fStack_ec,fStack_e8,0);
  }
  else {
    func_0x00ae7d38(&uStack_68,0x7f7fffff,0x7f7fffff,0x7f7fffff,0);
    func_0x00ae7d38(&uStack_78,0xff7fffff,0xff7fffff,0xff7fffff,0);
    if (root == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_worldToLocalMatrix
              ((UnityEngine_Matrix4x4 *)(auStack_140 + 0x10),root,(void *)0x0);
    pUStack_b8 = (UnityEngine_Texture *)UStack_130.m00;
    fStack_b4 = UStack_130.m10;
    fStack_b0 = UStack_130.m20;
    fStack_ac = UStack_130.m30;
    fStack_a8 = UStack_130.m01;
    iStack_a4 = (int)UStack_130.m11;
    iStack_a0 = (int)UStack_130.m21;
    pUStack_9c = (UnityEngine_Transform *)UStack_130.m31;
    pUStack_98 = (UIPanel *)UStack_130.m02;
    uStack_94 = UStack_130.m12;
    pUStack_90 = (UnityEngine_GameObject *)UStack_130.m22;
    fStack_8c = UStack_130.m32;
    fStack_88 = UStack_130.m03;
    fStack_84 = UStack_130.m13;
    fStack_80 = UStack_130.m23;
    fStack_7c = UStack_130.m33;
    uVar4 = *(uint *)((int)pvVar3 + 0xc);
    if (0 < (int)uVar4) {
      uVar6 = 0;
      do {
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        __this_00 = *(UIWidget **)((int)pvVar3 + uVar6 * 4 + 0x10);
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0x114))
                  (auStack_140 + 8,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118));
        uVar17 = auStack_140._12_4_;
        uVar5 = auStack_140._8_4_;
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        auVar9._0_8_ = UIWidget::get_pivotOffset((UIWidget *)auStack_140,__this_00);
        uVar19 = auStack_140._4_4_;
        uVar14 = auStack_140._0_4_;
        auVar9._8_4_ = extraout_s2;
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
          auVar1._8_4_ = 0;
          auVar1._0_8_ = extraout_var;
          auVar9 = auVar1 << 0x20;
        }
        method_00 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
        auVar10._4_8_ = auVar9._4_8_;
        auVar10._0_4_ = (float)uVar19 + -0.5;
        auVar11._0_8_ = auVar10._0_8_;
        auVar11._8_4_ = (float)uVar14 + 0.5;
        fVar16 = (float)uVar5 * auVar11._8_4_;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar11._0_4_ = func_0x00ba83b8();
          auVar11._4_8_ = extraout_var_00;
        }
        uVar5 = 0;
        UnityEngine.Vector2::op_Multiply(&fStack_148,auVar11._0_8_,auVar11._8_4_,(void *)0x0);
        fVar8 = fStack_144;
        fVar2 = fStack_148;
        fVar7 = fVar16 - fStack_148;
        fVar13 = (float)uVar17 * auVar10._0_4_ - fStack_144;
        UVar12.x = (float)func_0x00ae7d38(&pUStack_c8,fVar7,fVar13,0,0,uVar5);
        UVar12.y = (float)(int)extraout_var_01;
        UVar12.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          UVar12.x = (float)func_0x00bbf674();
          UVar12.y = (float)(int)extraout_var_02;
          UVar12.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)(auStack_140 + 0x10),UVar12,method_00);
        pUStack_c8 = (UnityEngine_Texture *)UStack_130.m00;
        pvStack_c4 = (void *)UStack_130.m10;
        pvStack_c0 = (void *)UStack_130.m20;
        lhs.x = (float)func_0x00929a94(&pUStack_f0,&pUStack_b8,UStack_130.m00,UStack_130.m10,
                                       UStack_130.m20,0);
        lhs.y = (float)(int)extraout_var_03;
        lhs.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        pUStack_c8 = pUStack_f0;
        pvStack_c4 = (void *)fStack_ec;
        pvStack_c0 = (void *)fStack_e8;
        uVar5 = extraout_s3;
        uVar14 = extraout_s4;
        fVar15 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          lhs.x = (float)func_0x00ba83b8();
          lhs.y = (float)(int)extraout_var_04;
          lhs.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
          uVar5 = extraout_s3_00;
          uVar14 = extraout_s4_00;
          fVar15 = extraout_s5_00;
        }
        rhs.y = (float)uVar14;
        rhs.x = (float)uVar5;
        rhs.z = fVar15;
        UVar12 = UnityEngine.Vector3::Max(&uStack_158,lhs,rhs,(void *)0x0);
        uStack_78 = uStack_158;
        uStack_74 = uStack_154;
        uStack_70 = uStack_150;
        uVar18 = 0;
        rhs_00.y = (float)rhs.y;
        rhs_00.x = (float)extraout_s3_01;
        rhs_00.z = rhs.z;
        uVar5 = uStack_68;
        uVar14 = uStack_64;
        uVar19 = uStack_60;
        UnityEngine.Vector3::Min(&uStack_168,UVar12,rhs_00,(void *)0x0);
        fVar8 = (float)uVar17 * auVar10._0_4_ + fVar8;
        uStack_68 = uStack_168;
        uStack_64 = uStack_164;
        uStack_60 = uStack_160;
        position.x = (float)func_0x00ae7d38(&pUStack_c8,fVar7,fVar8,0,0,uVar5,uVar14,uVar19,uVar18);
        position.y = (float)(int)extraout_var_05;
        position.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          position.x = (float)func_0x00bbf674();
          position.y = (float)(int)extraout_var_06;
          position.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        }
        UnityEngine.Transform::TransformPoint(&UStack_178,position,method_00);
        pUStack_c8 = UStack_178.klass;
        pvStack_c4 = UStack_178.monitor;
        pvStack_c0 = UStack_178.m_CachedPtr;
        lhs_00.x = (float)func_0x00929a94(&pUStack_188,&pUStack_b8,UStack_178.klass,
                                          UStack_178.monitor,UStack_178.m_CachedPtr,0);
        lhs_00.y = (float)(int)extraout_var_07;
        lhs_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        pUStack_c8 = pUStack_188;
        pvStack_c4 = (void *)uStack_184;
        pvStack_c0 = (void *)uStack_180;
        rhs_01.y = (float)extraout_s4_01;
        rhs_01.x = (float)extraout_s3_02;
        rhs_01.z = extraout_s5_01;
        UVar12 = UnityEngine.Vector3::Max(&uStack_198,lhs_00,rhs_01,(void *)0x0);
        uStack_78 = uStack_198;
        uStack_74 = uStack_194;
        uStack_70 = uStack_190;
        uVar19 = 0;
        rhs_02.y = (float)rhs_01.y;
        rhs_02.x = (float)extraout_s3_03;
        rhs_02.z = rhs_01.z;
        uVar5 = uStack_68;
        uVar17 = uStack_64;
        uVar14 = uStack_60;
        UnityEngine.Vector3::Min(&uStack_1a8,UVar12,rhs_02,(void *)0x0);
        fVar16 = fVar16 + fVar2;
        uStack_68 = uStack_1a8;
        uStack_64 = uStack_1a4;
        uStack_60 = uStack_1a0;
        position_00.x =
             (float)func_0x00ae7d38(&pUStack_c8,fVar16,fVar13,0,0,uVar5,uVar17,uVar14,uVar19);
        position_00.y = (float)(int)extraout_var_08;
        position_00.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          position_00.x = (float)func_0x00bbf674();
          position_00.y = (float)(int)extraout_var_09;
          position_00.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
        }
        UnityEngine.Transform::TransformPoint(&UStack_1b8,position_00,method_00);
        pUStack_c8 = UStack_1b8.klass;
        pvStack_c4 = UStack_1b8.monitor;
        pvStack_c0 = UStack_1b8.m_CachedPtr;
        lhs_01.x = (float)func_0x00929a94(&pUStack_1c8,&pUStack_b8,UStack_1b8.klass,
                                          UStack_1b8.monitor,UStack_1b8.m_CachedPtr,0);
        lhs_01.y = (float)(int)extraout_var_10;
        lhs_01.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
        pUStack_c8 = pUStack_1c8;
        pvStack_c4 = (void *)uStack_1c4;
        pvStack_c0 = (void *)uStack_1c0;
        rhs_03.y = (float)extraout_s4_02;
        rhs_03.x = (float)extraout_s3_04;
        rhs_03.z = extraout_s5_02;
        UVar12 = UnityEngine.Vector3::Max(&uStack_1d8,lhs_01,rhs_03,(void *)0x0);
        uStack_78 = uStack_1d8;
        uStack_74 = uStack_1d4;
        uStack_70 = uStack_1d0;
        uVar19 = 0;
        rhs_04.y = (float)rhs_03.y;
        rhs_04.x = (float)extraout_s3_05;
        rhs_04.z = rhs_03.z;
        uVar5 = uStack_68;
        uVar17 = uStack_64;
        uVar14 = uStack_60;
        UnityEngine.Vector3::Min(&uStack_1e8,UVar12,rhs_04,(void *)0x0);
        uStack_68 = uStack_1e8;
        uStack_64 = uStack_1e4;
        uStack_60 = uStack_1e0;
        position_01.x =
             (float)func_0x00ae7d38(&pUStack_c8,fVar16,fVar8,0,0,uVar5,uVar17,uVar14,uVar19);
        position_01.y = (float)(int)extraout_var_11;
        position_01.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          position_01.x = (float)func_0x00bbf674();
          position_01.y = (float)(int)extraout_var_12;
          position_01.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
        }
        UnityEngine.Transform::TransformPoint(&UStack_1f8,position_01,method_00);
        pUStack_c8 = UStack_1f8.klass;
        pvStack_c4 = UStack_1f8.monitor;
        pvStack_c0 = UStack_1f8.m_CachedPtr;
        lhs_02.x = (float)func_0x00929a94(&pUStack_208,&pUStack_b8,UStack_1f8.klass,
                                          UStack_1f8.monitor,UStack_1f8.m_CachedPtr,0);
        lhs_02.y = (float)(int)extraout_var_13;
        lhs_02.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
        pUStack_c8 = pUStack_208;
        pvStack_c4 = (void *)uStack_204;
        pvStack_c0 = (void *)uStack_200;
        rhs_05.y = (float)extraout_s4_03;
        rhs_05.x = (float)extraout_s3_06;
        rhs_05.z = extraout_s5_03;
        UVar12 = UnityEngine.Vector3::Max(&uStack_218,lhs_02,rhs_05,(void *)0x0);
        uStack_78 = uStack_218;
        uStack_74 = uStack_214;
        uStack_70 = uStack_210;
        rhs_06.y = (float)rhs_05.y;
        rhs_06.x = (float)extraout_s3_07;
        rhs_06.z = rhs_05.z;
        UnityEngine.Vector3::Min(&uStack_228,UVar12,rhs_06,(void *)0x0);
        uStack_68 = uStack_228;
        uStack_64 = uStack_224;
        uStack_60 = uStack_220;
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
    }
    uVar14 = uStack_60;
    uVar17 = uStack_64;
    uVar5 = uStack_68;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(auStack_140 + 0x10,(void *)0x0);
    func_0x009198e0(&pUStack_e0,uVar5,uVar17,uVar14,UStack_130.m00,UStack_130.m10,UStack_130.m20,0);
    func_0x0091a38c(&pUStack_e0,uStack_78,uStack_74,uStack_70,0);
    (__return_storage_ptr__->m_Center).x = (float)pUStack_e0;
    (__return_storage_ptr__->m_Center).y = fStack_dc;
    (__return_storage_ptr__->m_Center).z = (float)pUStack_d8;
    (__return_storage_ptr__->m_Extents).x = fStack_d4;
    (__return_storage_ptr__->m_Extents).y = fStack_d0;
    (__return_storage_ptr__->m_Extents).z = fStack_cc;
  }
  return pUStack_e0;
}
