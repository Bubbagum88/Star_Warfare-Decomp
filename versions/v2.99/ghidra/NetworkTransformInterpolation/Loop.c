// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransformInterpolation__Loop (NetworkTransformInterpolation_o* __this, const MethodInfo* method);
// RVA 0x2e0484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::Loop(NetworkTransformInterpolation *__this,void *method)

{
  bool bVar1;
  TimeManager *pTVar2;
  int iVar3;
  undefined4 uVar4;
  float extraout_r0;
  UnityEngine_Transform **ppUVar5;
  float extraout_r0_00;
  uint uVar6;
  void *method_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *pUVar12;
  int iVar13;
  void *pvVar14;
  uint in_fpscr;
  UnityEngine_Vector3 value;
  float fVar15;
  double dVar16;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_10 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_33 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_36 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_37 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_38 [12];
  undefined1 auVar29 [16];
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar31 [16];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_43 [12];
  undefined1 auVar32 [16];
  UnityEngine_Vector3 UVar17;
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_46 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar37 [16];
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_53 [12];
  undefined1 auVar39 [16];
  undefined1 auVar18 [12];
  undefined1 extraout_var_54 [12];
  undefined1 auVar40 [16];
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined1 extraout_var_55 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 extraout_var_59 [12];
  float d;
  undefined4 extraout_s3_06;
  undefined1 extraout_var_60 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_61 [12];
  undefined1 auVar43 [16];
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2_03;
  float extraout_s2_04;
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_62 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  undefined4 extraout_s4_30;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float fVar44;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float fVar45;
  float t;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  void *apvStack_104 [3];
  UnityEngine_Transform UStack_f8;
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_dc;
  UnityEngine_Transform UStack_d8;
  undefined4 uStack_cc;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Transform UStack_bc;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  
  if (cRam00e72944 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x1d0b);
    in_q0._4_12_ = extraout_var;
    cRam00e72944 = '\x01';
  }
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  uStack_74 = 0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  uStack_84 = 0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  uStack_94 = 0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  uStack_a4 = 0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  if (__this->transCount == 0) {
    return;
  }
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_00;
  }
  iVar3 = TimeManager::get_NetworkTime(pTVar2,(void *)0x0);
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_01;
  }
  pvVar7 = __this->bufferedTransforms;
  iVar13 = pTVar2->InterplolationBackTime;
  if (pvVar7 == (void *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_02;
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    in_q0._0_4_ = func_0x00bbf534(uVar4,0);
    in_q0._4_12_ = extraout_var_03;
  }
  iVar8 = *(int *)((int)pvVar7 + 0x10);
  iVar13 = iVar3 - iVar13;
  if (iVar8 == 0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_04;
  }
  if (iVar13 < *(int *)(iVar8 + 0x18)) {
    if (0 < __this->transCount) {
      iVar3 = 4;
      do {
        pvVar7 = __this->bufferedTransforms;
        uVar9 = iVar3 - 4;
        if (pvVar7 == (void *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_05;
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
          uVar4 = func_0x00bc04b4();
          in_q0._0_4_ = func_0x00bbf534(uVar4,0);
          in_q0._4_12_ = extraout_var_06;
        }
        iVar8 = *(int *)((int)pvVar7 + iVar3 * 4);
        if (iVar8 == 0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_07;
        }
        if ((*(int *)(iVar8 + 0x18) <= iVar13) || (uVar9 == __this->transCount - 1U)) {
          pvVar7 = __this->bufferedTransforms;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            in_q0._0_4_ = func_0x00ba83b8();
            in_q0._4_12_ = extraout_var_12;
          }
          uVar6 = UnityEngine.Mathf::Max((void *)0x0,iVar3 + -5,0,(void *)0x0);
          uVar4 = extraout_s4_03;
          fVar44 = extraout_s5_03;
          fVar45 = extraout_s6;
          if (pvVar7 == (void *)0x0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_13;
            uVar4 = extraout_s4_04;
            fVar44 = extraout_s5_04;
            fVar45 = extraout_s6_00;
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
            uVar4 = func_0x00bc04b4();
            in_q0._0_4_ = func_0x00bbf534(uVar4,0);
            in_q0._4_12_ = extraout_var_14;
            uVar4 = extraout_s4_05;
            fVar44 = extraout_s5_05;
            fVar45 = extraout_s6_01;
          }
          pvVar14 = __this->bufferedTransforms;
          iVar8 = *(int *)((int)pvVar7 + uVar6 * 4 + 0x10);
          if (pvVar14 == (void *)0x0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_15;
            uVar4 = extraout_s4_06;
            fVar44 = extraout_s5_06;
            fVar45 = extraout_s6_02;
          }
          if (*(uint *)((int)pvVar14 + 0xc) <= uVar9) {
            uVar4 = func_0x00bc04b4();
            in_q0._0_4_ = func_0x00bbf534(uVar4,0);
            in_q0._4_12_ = extraout_var_16;
            uVar4 = extraout_s4_07;
            fVar44 = extraout_s5_07;
            fVar45 = extraout_s6_03;
          }
          iVar3 = *(int *)((int)pvVar14 + iVar3 * 4);
          if (iVar8 == 0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_17;
            uVar4 = extraout_s4_08;
            fVar44 = extraout_s5_08;
            fVar45 = extraout_s6_04;
          }
          iVar10 = *(int *)(iVar8 + 0x18);
          if (iVar3 == 0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_18;
            uVar4 = extraout_s4_09;
            fVar44 = extraout_s5_09;
            fVar45 = extraout_s6_05;
          }
          iVar10 = iVar10 - *(int *)(iVar3 + 0x18);
          if (0 < iVar10) {
            dVar16 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
            in_q0._8_8_ = (double)VectorSignedToFloat(iVar13 - *(int *)(iVar3 + 0x18),
                                                      (byte)(in_fpscr >> 0x16) & 3);
            in_q0._0_8_ = in_q0._8_8_ / dVar16;
          }
          if (iVar8 == 0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_44;
            uVar4 = extraout_s4_24;
            fVar44 = extraout_s5_24;
            fVar45 = extraout_s6_06;
          }
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            in_q0._0_4_ = func_0x00ba83b8();
            in_q0._4_12_ = extraout_var_45;
            uVar4 = extraout_s4_25;
            fVar44 = extraout_s5_25;
            fVar45 = extraout_s6_07;
          }
          UVar17.x = in_q0._12_4_;
          UVar17.y = (float)uVar4;
          UVar17.z = fVar44;
          UnityEngine.Vector3::Lerp(&UStack_d8,in_q0._0_12_,UVar17,fVar45,(void *)0x0);
          pvVar7 = UStack_d8.klass;
          pUVar12 = __this->transform;
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar17 = UnityEngine.Transform::get_position(&UStack_e8,pUVar12);
          b_04.y = (float)extraout_s4_26;
          b_04.x = (float)extraout_s3_02;
          b_04.z = extraout_s5_26;
          UnityEngine.Vector3::op_Subtraction(&UStack_f8,UVar17,b_04,(void *)0x0);
          (__this->diff).x = (float)UStack_f8.klass;
          (__this->diff).y = (float)UStack_f8.monitor;
          (__this->diff).z = (float)UStack_f8.m_CachedPtr;
          pUVar12 = __this->transform;
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar17 = UnityEngine.Transform::get_position(&UStack_bc,pUVar12);
          b_05.y = (float)extraout_s4_27;
          b_05.x = (float)extraout_s3_03;
          b_05.z = extraout_s5_27;
          UnityEngine.Vector3::Distance((void *)0x0,UVar17,b_05,UStack_bc.klass);
          auVar33._4_12_ = extraout_var_46;
          auVar33._0_4_ = extraout_r0_02;
          auVar34._12_4_ = extraout_var_46._8_4_;
          auVar34._0_8_ = auVar33._0_8_;
          auVar34._8_4_ = 0x3f000000;
          if (((extraout_r0_02 <= 0.5) || (auVar34._8_4_ = 0x41000000, 8.0 <= extraout_r0_02)) ||
             (__this->transCount < 0x29)) {
            pUVar12 = __this->transform;
            if (pUVar12 == (UnityEngine_Transform *)0x0) {
              auVar34._0_4_ = func_0x00bbf674();
              auVar34._4_12_ = extraout_var_47;
            }
            UnityEngine.Transform::set_position(pUVar12,auVar34._0_12_,pvVar7);
            auVar18 = auVar34._0_12_;
          }
          else {
            pUVar12 = __this->transform;
            if (pUVar12 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_d8,pUVar12);
            auVar35._0_4_ = func_0x00ae8d14(&UStack_e8,&__this->diff,0);
            auVar35._4_12_ = extraout_var_48;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              auVar35._0_4_ = func_0x00ba83b8();
              auVar35._4_12_ = extraout_var_49;
            }
            UnityEngine.Vector3::op_Multiply(&UStack_f8,auVar35._0_12_,auVar35._12_4_,(void *)0x0);
            auVar36._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            auVar36._4_12_ = extraout_var_50;
            UVar17 = UnityEngine.Vector3::op_Multiply
                               (&UStack_bc,auVar36._0_12_,extraout_var_50._8_4_,(void *)0x0);
            b_06.y = (float)extraout_s4_28;
            b_06.x = (float)extraout_s3_04;
            b_06.z = extraout_s5_28;
            auVar37._0_12_ = UnityEngine.Vector3::op_Subtraction(&UStack_c8,UVar17,b_06,(void *)0x0)
            ;
            auVar37._12_4_ = extraout_s3_05;
            if (pUVar12 == (UnityEngine_Transform *)0x0) {
              auVar37._0_4_ = func_0x00bbf674();
              auVar37._4_12_ = extraout_var_51;
            }
            UnityEngine.Transform::set_position(pUVar12,auVar37._0_12_,UStack_c8.klass);
            auVar18 = auVar37._0_12_;
          }
          if (iVar3 == 0) {
            auVar38._0_4_ = func_0x00bbf674();
            auVar38._4_12_ = extraout_var_52;
            auVar18 = auVar38._0_12_;
          }
          pvVar7 = *(void **)(iVar3 + 0x14);
          if (iVar8 == 0) {
            auVar39._0_4_ = func_0x00bbf674();
            auVar39._4_12_ = extraout_var_53;
            auVar18 = auVar39._0_12_;
          }
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            auVar40._0_4_ = func_0x00ba83b8();
            auVar40._4_12_ = extraout_var_54;
            auVar18 = auVar40._0_12_;
          }
          uVar4 = 0;
          UnityEngine.Mathf::LerpAngle((void *)0x0,auVar18._0_4_,auVar18._4_4_,auVar18._8_4_,pvVar7)
          ;
          pUVar12 = __this->transform;
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_rotation(&UStack_d8,pUVar12);
          pvStack_50 = UStack_d8.klass;
          pvStack_4c = UStack_d8.monitor;
          pvStack_48 = UStack_d8.m_CachedPtr;
          uStack_44 = uStack_cc;
          func_0x00ae7948(&UStack_bc,&pvStack_50,0,UStack_d8.monitor,uVar4);
          pUVar11 = __this->transform;
          if (pUVar11 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_rotation(&UStack_e8,pUVar11);
          pvStack_60 = UStack_e8.klass;
          pvStack_5c = UStack_e8.monitor;
          pvStack_58 = UStack_e8.m_CachedPtr;
          uStack_54 = uStack_dc;
          fVar15 = (float)func_0x00ae7948(&UStack_c8,&pvStack_60,0);
          fVar44 = extraout_s1_01;
          fVar45 = extraout_s2_01;
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            fVar15 = (float)func_0x00ba83b8();
            fVar44 = extraout_s1_02;
            fVar45 = extraout_s2_02;
          }
          goto LAB_002f15c8;
        }
        iVar8 = iVar3 + -3;
        iVar3 = iVar3 + 1;
      } while (iVar8 < __this->transCount);
    }
    __this->lastExpolation = false;
    return;
  }
  __this->enterInterpolation = 0;
  __this->lastInterpolation = false;
  pvVar7 = __this->bufferedTransforms;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar13 = *(int *)((int)pvVar7 + 0x10);
  if (iVar13 == 0) {
    func_0x00bbf674();
  }
  iVar13 = *(int *)(iVar13 + 0x18);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.Convert::ToSingle((void *)0x0,iVar3 - iVar13,(void *)0x0);
  auVar19._0_4_ = __this->extrapolationForwardTime;
  auVar19._4_12_ = extraout_var_08;
  if ((auVar19._0_4_ <= extraout_r0 / 1000.0) || (__this->transCount < 2)) {
    pvVar7 = __this->bufferedTransforms;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar3 = *(int *)((int)pvVar7 + 0x10);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    pvVar7 = *(void **)(iVar3 + 8);
    ppUVar5 = &__this->transform;
    pUVar12 = *ppUVar5;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar20._0_12_ = UnityEngine.Transform::get_position(&UStack_d8,pUVar12);
    auVar20._12_4_ = extraout_s3;
    uVar4 = extraout_s4_00;
    fVar44 = extraout_s5_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar20._0_4_ = func_0x00ba83b8();
      auVar20._4_12_ = extraout_var_09;
      uVar4 = extraout_s4_01;
      fVar44 = extraout_s5_01;
    }
    b.x = auVar20._12_4_;
    b.y = (float)uVar4;
    b.z = fVar44;
    UnityEngine.Vector3::op_Subtraction(&UStack_e8,auVar20._0_12_,b,(void *)0x0);
    (__this->diff).x = (float)UStack_e8.klass;
    (__this->diff).y = (float)UStack_e8.monitor;
    (__this->diff).z = (float)UStack_e8.m_CachedPtr;
    pUVar12 = __this->transform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar17 = UnityEngine.Transform::get_position(&UStack_f8,pUVar12);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::Distance((void *)0x0,UVar17,b_00,UStack_f8.klass);
    auVar21._4_12_ = extraout_var_10;
    auVar21._0_4_ = extraout_r0_00;
    value._0_8_ = auVar21._0_8_;
    value.z = 0.5;
    if (((extraout_r0_00 <= 0.5) ||
        (value.z = 8.0, value.x = extraout_r0_00, value.y = (float)extraout_var_10._0_4_,
        8.0 <= extraout_r0_00)) || (__this->transCount < 0x29)) {
      pUVar12 = *ppUVar5;
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        auVar22._0_4_ = func_0x00bbf674();
        auVar22._4_12_ = extraout_var_11;
        value = auVar22._0_12_;
      }
      uVar4 = 0;
      UnityEngine.Transform::set_position(pUVar12,value,pvVar7);
    }
    else {
      pUVar12 = *ppUVar5;
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_d8,pUVar12);
      auVar30._0_4_ = func_0x00ae8d14(&UStack_e8,&__this->diff,0);
      auVar30._4_12_ = extraout_var_40;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00ba83b8();
        auVar30._4_12_ = extraout_var_41;
      }
      UnityEngine.Vector3::op_Multiply(&UStack_f8,auVar30._0_12_,auVar30._12_4_,(void *)0x0);
      auVar31._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar31._4_12_ = extraout_var_42;
      UVar17 = UnityEngine.Vector3::op_Multiply
                         (&UStack_bc,auVar31._0_12_,extraout_var_42._8_4_,(void *)0x0);
      b_03.y = (float)extraout_s4_23;
      b_03.x = (float)extraout_s3_01;
      b_03.z = extraout_s5_23;
      UVar17 = UnityEngine.Vector3::op_Subtraction(&UStack_c8,UVar17,b_03,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        auVar32._0_4_ = func_0x00bbf674();
        auVar32._4_12_ = extraout_var_43;
        UVar17 = auVar32._0_12_;
      }
      uVar4 = 0;
      UnityEngine.Transform::set_position(pUVar12,UVar17,UStack_c8.klass);
    }
LAB_002f14c0:
    pUVar12 = __this->transform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_d8,pUVar12);
    pvStack_a0 = UStack_d8.klass;
    pvStack_9c = UStack_d8.monitor;
    pvStack_98 = UStack_d8.m_CachedPtr;
    uStack_94 = uStack_cc;
    func_0x00ae7948(&UStack_bc,&pvStack_a0,0,UStack_d8.monitor,uVar4);
    pvVar7 = __this->bufferedTransforms;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    if (*(int *)((int)pvVar7 + 0x10) == 0) {
      func_0x00bbf674();
    }
    pUVar11 = __this->transform;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_e8,pUVar11);
    pvStack_b0 = UStack_e8.klass;
    pvStack_ac = UStack_e8.monitor;
    pvStack_a8 = UStack_e8.m_CachedPtr;
    uStack_a4 = uStack_dc;
    fVar15 = (float)func_0x00ae7948(&UStack_c8,&pvStack_b0,0);
    fVar44 = extraout_s1_03;
    fVar45 = extraout_s2_03;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      fVar15 = (float)func_0x00ba83b8();
      fVar44 = extraout_s1_04;
      fVar45 = extraout_s2_04;
    }
LAB_002f15c8:
    value_00 = UnityEngine.Quaternion::Euler(&UStack_f8,fVar15,fVar44,fVar45,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_62._0_4_;
      value_00.z = (float)extraout_var_62._4_4_;
      value_00.w = (float)extraout_var_62._8_4_;
    }
  }
  else {
    pvVar7 = __this->bufferedTransforms;
    uVar4 = extraout_s4;
    fVar44 = extraout_s5;
    if (pvVar7 == (void *)0x0) {
      auVar19._0_4_ = (float)func_0x00bbf674();
      auVar19._4_12_ = extraout_var_19;
      uVar4 = extraout_s4_10;
      fVar44 = extraout_s5_10;
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      auVar19._0_4_ = (float)func_0x00bbf534(uVar4,0);
      auVar19._4_12_ = extraout_var_20;
      uVar4 = extraout_s4_11;
      fVar44 = extraout_s5_11;
    }
    if (*(int *)((int)pvVar7 + 0x10) == 0) {
      auVar19._0_4_ = (float)func_0x00bbf674();
      auVar19._4_12_ = extraout_var_21;
      uVar4 = extraout_s4_12;
      fVar44 = extraout_s5_12;
    }
    pvVar7 = __this->bufferedTransforms;
    if (pvVar7 == (void *)0x0) {
      auVar19._0_4_ = (float)func_0x00bbf674();
      auVar19._4_12_ = extraout_var_22;
      uVar4 = extraout_s4_13;
      fVar44 = extraout_s5_13;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar4 = func_0x00bc04b4();
      auVar19._0_4_ = (float)func_0x00bbf534(uVar4,0);
      auVar19._4_12_ = extraout_var_23;
      uVar4 = extraout_s4_14;
      fVar44 = extraout_s5_14;
    }
    if (*(int *)((int)pvVar7 + 0x14) == 0) {
      auVar19._0_4_ = (float)func_0x00bbf674();
      auVar19._4_12_ = extraout_var_24;
      uVar4 = extraout_s4_15;
      fVar44 = extraout_s5_15;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar19._0_4_ = (float)func_0x00ba83b8();
      auVar19._4_12_ = extraout_var_25;
      uVar4 = extraout_s4_16;
      fVar44 = extraout_s5_16;
    }
    b_01.x = auVar19._12_4_;
    b_01.y = (float)uVar4;
    b_01.z = fVar44;
    auVar23._0_12_ = UnityEngine.Vector3::op_Subtraction(&UStack_d8,auVar19._0_12_,b_01,(void *)0x0)
    ;
    auVar23._12_4_ = b_01.x;
    pvStack_70 = UStack_d8.klass;
    pvStack_6c = UStack_d8.monitor;
    pvStack_68 = UStack_d8.m_CachedPtr;
    pvVar7 = __this->bufferedTransforms;
    uVar4 = b_01.y;
    fVar44 = b_01.z;
    if (pvVar7 == (void *)0x0) {
      auVar23._0_4_ = func_0x00bbf674();
      auVar23._4_12_ = extraout_var_26;
      uVar4 = extraout_s4_17;
      fVar44 = extraout_s5_17;
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      auVar23._0_4_ = func_0x00bbf534(uVar4,0);
      auVar23._4_12_ = extraout_var_27;
      uVar4 = extraout_s4_18;
      fVar44 = extraout_s5_18;
    }
    iVar3 = *(int *)((int)pvVar7 + 0x10);
    if (iVar3 == 0) {
      auVar23._0_4_ = func_0x00bbf674();
      auVar23._4_12_ = extraout_var_28;
      uVar4 = extraout_s4_19;
      fVar44 = extraout_s5_19;
    }
    pvVar14 = *(void **)(iVar3 + 8);
    pvVar7 = __this->bufferedTransforms;
    if (pvVar7 == (void *)0x0) {
      auVar23._0_4_ = func_0x00bbf674();
      auVar23._4_12_ = extraout_var_29;
      uVar4 = extraout_s4_20;
      fVar44 = extraout_s5_20;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar4 = func_0x00bc04b4();
      auVar23._0_4_ = func_0x00bbf534(uVar4,0);
      auVar23._4_12_ = extraout_var_30;
      uVar4 = extraout_s4_21;
      fVar44 = extraout_s5_21;
    }
    if (*(int *)((int)pvVar7 + 0x14) == 0) {
      auVar23._0_4_ = func_0x00bbf674();
      auVar23._4_12_ = extraout_var_31;
      uVar4 = extraout_s4_22;
      fVar44 = extraout_s5_22;
    }
    b_02.x = auVar23._12_4_;
    b_02.y = (float)uVar4;
    b_02.z = fVar44;
    UnityEngine.Vector3::Distance((void *)0x0,auVar23._0_12_,b_02,pvVar14);
    pvVar7 = __this->bufferedTransforms;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar3 = *(int *)((int)pvVar7 + 0x10);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    pvVar7 = __this->bufferedTransforms;
    iVar3 = *(int *)(iVar3 + 0x18);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar13 = *(int *)((int)pvVar7 + 0x14);
    if (iVar13 == 0) {
      func_0x00bbf674();
    }
    iVar13 = *(int *)(iVar13 + 0x18);
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    auVar24._0_4_ = System.Convert::ToSingle((void *)0x0,iVar3 - iVar13,(void *)0x0);
    auVar24._4_12_ = extraout_var_32;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      auVar24._0_4_ = (float)func_0x00ba83b8();
      auVar24._4_12_ = extraout_var_33;
    }
    bVar1 = UnityEngine.Mathf::Approximately((void *)0x0,auVar24._0_4_,auVar24._4_4_,method_00);
    UVar17 = auVar24._0_12_;
    if (!bVar1) {
      auVar25._4_12_ = auVar24._4_12_;
      auVar25._0_4_ = extraout_r0_01;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar25._0_4_ = func_0x00ba83b8();
        auVar25._4_12_ = extraout_var_34;
      }
      bVar1 = UnityEngine.Mathf::Approximately
                        ((void *)0x0,auVar25._0_4_,auVar25._4_4_,(void *)(extraout_r0_01 / 1000.0));
      UVar17 = auVar25._0_12_;
      if (!bVar1) {
        auVar41._0_4_ = func_0x00ae8d14(&UStack_d8,&pvStack_70,0);
        auVar41._4_12_ = extraout_var_55;
        pvStack_70 = UStack_d8.klass;
        pvStack_6c = UStack_d8.monitor;
        pvStack_68 = UStack_d8.m_CachedPtr;
        pvVar7 = __this->bufferedTransforms;
        if (pvVar7 == (void *)0x0) {
          auVar41._0_4_ = func_0x00bbf674();
          auVar41._4_12_ = extraout_var_56;
        }
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          uVar4 = func_0x00bc04b4();
          auVar41._0_4_ = func_0x00bbf534(uVar4,0);
          auVar41._4_12_ = extraout_var_57;
        }
        if (*(int *)((int)pvVar7 + 0x10) == 0) {
          auVar41._0_4_ = func_0x00bbf674();
          auVar41._4_12_ = extraout_var_58;
        }
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar41._0_4_ = func_0x00ba83b8();
          auVar41._4_12_ = extraout_var_59;
        }
        UVar17 = UnityEngine.Vector3::op_Multiply
                           (&UStack_e8,auVar41._0_12_,auVar41._12_4_,(void *)0x0);
        UVar17 = UnityEngine.Vector3::op_Multiply(&UStack_f8,UVar17,d,(void *)0x0);
        b_07.y = (float)extraout_s4_29;
        b_07.x = (float)extraout_s3_06;
        b_07.z = extraout_s5_29;
        UnityEngine.Vector3::op_Addition(&UStack_bc,UVar17,b_07,(void *)0x0);
        pUVar12 = __this->transform;
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_c8,pUVar12);
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        auVar42._0_4_ = ((float)method_00 / (extraout_r0_01 / 1000.0)) * extraout_r0_03;
        auVar42._4_12_ = extraout_var_60;
        b_08.x = extraout_var_60._8_4_;
        b_08.y = (float)extraout_s4_30;
        b_08.z = extraout_s5_30;
        UVar17 = UnityEngine.Vector3::Lerp(apvStack_104,auVar42._0_12_,b_08,t,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          auVar43._0_4_ = func_0x00bbf674();
          auVar43._4_12_ = extraout_var_61;
          UVar17 = auVar43._0_12_;
        }
        uVar4 = 0;
        UnityEngine.Transform::set_position(pUVar12,UVar17,apvStack_104[0]);
        goto LAB_002f14c0;
      }
    }
    pvVar7 = __this->bufferedTransforms;
    pUVar12 = __this->transform;
    if (pvVar7 == (void *)0x0) {
      auVar26._0_4_ = func_0x00bbf674();
      auVar26._4_12_ = extraout_var_35;
      UVar17 = auVar26._0_12_;
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      auVar27._0_4_ = func_0x00bbf534(uVar4,0);
      auVar27._4_12_ = extraout_var_36;
      UVar17 = auVar27._0_12_;
    }
    iVar3 = *(int *)((int)pvVar7 + 0x10);
    if (iVar3 == 0) {
      auVar28._0_4_ = func_0x00bbf674();
      auVar28._4_12_ = extraout_var_37;
      UVar17 = auVar28._0_12_;
    }
    pvVar7 = *(void **)(iVar3 + 8);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_38;
      UVar17 = auVar29._0_12_;
    }
    uVar4 = 0;
    UnityEngine.Transform::set_position(pUVar12,UVar17,pvVar7);
    pUVar12 = __this->transform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_d8,pUVar12);
    pvStack_80 = UStack_d8.klass;
    pvStack_7c = UStack_d8.monitor;
    pvStack_78 = UStack_d8.m_CachedPtr;
    uStack_74 = uStack_cc;
    func_0x00ae7948(&UStack_bc,&pvStack_80,0,UStack_d8.monitor,uVar4);
    pvVar7 = __this->bufferedTransforms;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    if (*(int *)((int)pvVar7 + 0x10) == 0) {
      func_0x00bbf674();
    }
    pUVar11 = __this->transform;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_e8,pUVar11);
    pvStack_90 = UStack_e8.klass;
    pvStack_8c = UStack_e8.monitor;
    pvStack_88 = UStack_e8.m_CachedPtr;
    uStack_84 = uStack_dc;
    fVar15 = (float)func_0x00ae7948(&UStack_c8,&pvStack_90,0);
    fVar44 = extraout_s1;
    fVar45 = extraout_s2;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      fVar15 = (float)func_0x00ba83b8();
      fVar44 = extraout_s1_00;
      fVar45 = extraout_s2_00;
    }
    value_00 = UnityEngine.Quaternion::Euler(&UStack_f8,fVar15,fVar44,fVar45,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_39._0_4_;
      value_00.z = (float)extraout_var_39._4_4_;
      value_00.w = (float)extraout_var_39._8_4_;
    }
  }
  UnityEngine.Transform::set_rotation(pUVar12,value_00,UStack_f8.klass);
  return;
}
