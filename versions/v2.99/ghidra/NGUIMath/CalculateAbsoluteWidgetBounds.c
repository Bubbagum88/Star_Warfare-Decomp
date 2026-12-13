// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Bounds_o NGUIMath__CalculateAbsoluteWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x2e3350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateAbsoluteWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *trans,
          void *method)

{
  void *pvVar1;
  UnityEngine_Material *pUVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  UnityEngine_Transform *method_00;
  UIWidget *__this_00;
  uint uVar6;
  float fVar7;
  undefined4 extraout_s2;
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined8 extraout_var;
  float fVar12;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar11;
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
  undefined4 uVar13;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float fVar14;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  UnityEngine_Transform UStack_174;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  UnityEngine_Transform UStack_13c;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  UnityEngine_Transform UStack_104;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  UnityEngine_Material *pUStack_b4;
  UnityEngine_Transform UStack_ac;
  UnityEngine_Transform UStack_a0;
  UIPanel *pUStack_90;
  float fStack_8c;
  UnityEngine_GameObject *pUStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  
  if (cRam00e72953 == '\0') {
    func_0x00b9583c(0x1d13);
    cRam00e72953 = '\x01';
  }
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  fStack_70 = 0.0;
  fStack_74 = 0.0;
  fStack_68 = 0.0;
  fStack_78 = 0.0;
  func_0x00112de0(&pUStack_90,0x18);
  if (trans == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)trans,_DAT_00e690f8);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    if (trans == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_a0,trans);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_ac,(void *)0x0);
    func_0x0011270c(__return_storage_ptr__,0x18);
    pUStack_90 = (UIPanel *)
                 func_0x009198e0(__return_storage_ptr__,UStack_a0.klass,UStack_a0.monitor,
                                 UStack_a0.m_CachedPtr,UStack_ac.klass,UStack_ac.monitor,
                                 UStack_ac.m_CachedPtr,0);
  }
  else {
    func_0x00ae7d38(&fStack_68,0x7f7fffff,0x7f7fffff,0x7f7fffff,0);
    func_0x00ae7d38(&fStack_78,0xff7fffff,0xff7fffff,0xff7fffff,0);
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
                  (&pvStack_b8,__this_00,*(undefined4 *)((int)__this_00->klass + 0x118));
        pUVar2 = pUStack_b4;
        pvVar1 = pvStack_b8;
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        auVar8._0_8_ = UIWidget::get_pivotOffset((UIWidget *)&pvStack_c0,__this_00);
        auVar8._8_4_ = extraout_s2;
        auVar9._4_8_ = auVar8._4_8_;
        auVar9._0_4_ = pvStack_c0;
        auVar10._0_8_ = auVar9._0_8_;
        auVar10._8_4_ = pvStack_bc;
        fVar16 = (float)pvStack_c0 + 0.5;
        fVar15 = (float)pvStack_bc + -0.5;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar10._0_4_ = func_0x00ba83b8();
          auVar10._4_8_ = extraout_var;
        }
        uVar5 = 0;
        fVar15 = (float)pUVar2 * fVar15;
        fVar16 = (float)pvVar1 * fVar16;
        UnityEngine.Vector2::op_Multiply(&fStack_c8,auVar10._0_8_,auVar10._8_4_,(void *)0x0);
        fVar17 = fStack_c4;
        fVar18 = fStack_c8;
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        method_00 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
        fVar7 = fVar16 - fVar18;
        fVar12 = fVar15 - fVar17;
        UStack_a0.m_CachedPtr = (void *)0x0;
        UStack_a0.monitor = (void *)0x0;
        UStack_a0.klass = (void *)0x0;
        UVar11.x = (float)func_0x00ae7d38(&UStack_a0,fVar7,fVar12,0,0,uVar5);
        UVar11.y = (float)(int)extraout_var_00;
        UVar11.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          UVar11.x = (float)func_0x00bbf674();
          UVar11.y = (float)(int)extraout_var_01;
          UVar11.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        }
        lhs = UnityEngine.Transform::TransformPoint(&UStack_ac,UVar11,method_00);
        uVar5 = extraout_s3;
        uVar13 = extraout_s4;
        fVar14 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          lhs.x = (float)func_0x00ba83b8();
          lhs.y = (float)(int)extraout_var_02;
          lhs.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          uVar5 = extraout_s3_00;
          uVar13 = extraout_s4_00;
          fVar14 = extraout_s5_00;
        }
        rhs.y = (float)uVar13;
        rhs.x = (float)uVar5;
        rhs.z = fVar14;
        UVar11 = UnityEngine.Vector3::Max(&fStack_d8,lhs,rhs,(void *)0x0);
        fStack_78 = fStack_d8;
        fStack_74 = fStack_d4;
        fStack_70 = fStack_d0;
        uVar5 = 0;
        rhs_00.y = (float)rhs.y;
        rhs_00.x = (float)extraout_s3_01;
        rhs_00.z = rhs.z;
        fVar14 = fStack_68;
        fVar19 = fStack_64;
        fVar20 = fStack_60;
        UnityEngine.Vector3::Min(&fStack_e8,UVar11,rhs_00,(void *)0x0);
        fVar15 = fVar15 + fVar17;
        fStack_68 = fStack_e8;
        fStack_64 = fStack_e4;
        fStack_60 = fStack_e0;
        uStack_f0 = 0;
        uStack_f4 = 0;
        uStack_f8 = 0;
        position.x = (float)func_0x00ae7d38(&uStack_f8,fVar7,fVar15,0,0,fVar14,fVar19,fVar20,uVar5);
        position.y = (float)(int)extraout_var_03;
        position.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          position.x = (float)func_0x00bbf674();
          position.y = (float)(int)extraout_var_04;
          position.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        }
        UVar11 = UnityEngine.Transform::TransformPoint(&UStack_104,position,method_00);
        rhs_01.y = (float)extraout_s4_01;
        rhs_01.x = (float)extraout_s3_02;
        rhs_01.z = extraout_s5_01;
        UVar11 = UnityEngine.Vector3::Max(&fStack_110,UVar11,rhs_01,(void *)0x0);
        fStack_78 = fStack_110;
        fStack_74 = fStack_10c;
        fStack_70 = fStack_108;
        uVar5 = 0;
        rhs_02.y = (float)rhs_01.y;
        rhs_02.x = (float)extraout_s3_03;
        rhs_02.z = rhs_01.z;
        fVar17 = fStack_68;
        fVar7 = fStack_64;
        fVar14 = fStack_60;
        UnityEngine.Vector3::Min(&fStack_120,UVar11,rhs_02,(void *)0x0);
        fVar16 = fVar16 + fVar18;
        fStack_68 = fStack_120;
        fStack_64 = fStack_11c;
        fStack_60 = fStack_118;
        uStack_128 = 0;
        uStack_12c = 0;
        uStack_130 = 0;
        position_00.x =
             (float)func_0x00ae7d38(&uStack_130,fVar16,fVar12,0,0,fVar17,fVar7,fVar14,uVar5);
        position_00.y = (float)(int)extraout_var_05;
        position_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          position_00.x = (float)func_0x00bbf674();
          position_00.y = (float)(int)extraout_var_06;
          position_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        }
        UVar11 = UnityEngine.Transform::TransformPoint(&UStack_13c,position_00,method_00);
        rhs_03.y = (float)extraout_s4_02;
        rhs_03.x = (float)extraout_s3_04;
        rhs_03.z = extraout_s5_02;
        UVar11 = UnityEngine.Vector3::Max(&fStack_148,UVar11,rhs_03,(void *)0x0);
        fStack_78 = fStack_148;
        fStack_74 = fStack_144;
        fStack_70 = fStack_140;
        uVar5 = 0;
        rhs_04.y = (float)rhs_03.y;
        rhs_04.x = (float)extraout_s3_05;
        rhs_04.z = rhs_03.z;
        fVar18 = fStack_68;
        fVar17 = fStack_64;
        fVar7 = fStack_60;
        UnityEngine.Vector3::Min(&fStack_158,UVar11,rhs_04,(void *)0x0);
        fStack_68 = fStack_158;
        fStack_64 = fStack_154;
        fStack_60 = fStack_150;
        uStack_160 = 0;
        uStack_164 = 0;
        uStack_168 = 0;
        position_01.x =
             (float)func_0x00ae7d38(&uStack_168,fVar16,fVar15,0,0,fVar18,fVar17,fVar7,uVar5);
        position_01.y = (float)(int)extraout_var_07;
        position_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          position_01.x = (float)func_0x00bbf674();
          position_01.y = (float)(int)extraout_var_08;
          position_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        }
        UVar11 = UnityEngine.Transform::TransformPoint(&UStack_174,position_01,method_00);
        rhs_05.y = (float)extraout_s4_03;
        rhs_05.x = (float)extraout_s3_06;
        rhs_05.z = extraout_s5_03;
        UVar11 = UnityEngine.Vector3::Max(&fStack_180,UVar11,rhs_05,(void *)0x0);
        fStack_78 = fStack_180;
        fStack_74 = fStack_17c;
        fStack_70 = fStack_178;
        rhs_06.y = (float)rhs_05.y;
        rhs_06.x = (float)extraout_s3_07;
        rhs_06.z = rhs_05.z;
        UnityEngine.Vector3::Min(&fStack_190,UVar11,rhs_06,(void *)0x0);
        fStack_68 = fStack_190;
        fStack_64 = fStack_18c;
        fStack_60 = fStack_188;
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
    }
    fVar18 = fStack_60;
    fVar16 = fStack_64;
    fVar15 = fStack_68;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_a0,(void *)0x0);
    func_0x009198e0(&pUStack_90,fVar15,fVar16,fVar18,UStack_a0.klass,UStack_a0.monitor,
                    UStack_a0.m_CachedPtr,0);
    func_0x0091a38c(&pUStack_90,fStack_78,fStack_74,fStack_70,0);
    (__return_storage_ptr__->m_Center).x = (float)pUStack_90;
    (__return_storage_ptr__->m_Center).y = fStack_8c;
    (__return_storage_ptr__->m_Center).z = (float)pUStack_88;
    (__return_storage_ptr__->m_Extents).x = fStack_84;
    (__return_storage_ptr__->m_Extents).y = fStack_80;
    (__return_storage_ptr__->m_Extents).z = fStack_7c;
  }
  return (UnityEngine_Bounds *)pUStack_90;
}
