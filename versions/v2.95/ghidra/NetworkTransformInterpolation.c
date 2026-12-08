// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetworkTransformInterpolation___ctor (NetworkTransformInterpolation_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x70448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::_ctor
               (NetworkTransformInterpolation *__this,RemotePlayer *remotePlayer,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined8 uStack_24;
  float fStack_1c;
  
  if (cRam0141c4e8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127cc04;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x104);
    *(undefined4 *)PTR_DAT_0127cc04 = uVar2;
    cRam0141c4e8 = '\x01';
  }
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e860a0(uVar2,0x32);
  __this->bufferedTransforms = pvVar1;
  UnityEngine.Vector3::get_zero(&uStack_24,(void *)0x0);
  (__this->diff).z = fStack_1c;
  (__this->diff).x = (float)(undefined4)uStack_24;
  (__this->diff).y = (float)uStack_24._4_4_;
  System.Object::_ctor(__this,(void *)0x0);
  __this->remotePlayer = remotePlayer;
  return;
}



// void NetworkTransformInterpolation__SetTransform (NetworkTransformInterpolation_o* __this, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x704cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::SetTransform
               (NetworkTransformInterpolation *__this,UnityEngine_Transform *transform,void *method)

{
  __this->transform = transform;
  return;
}



// void NetworkTransformInterpolation__ReceiveTransform (NetworkTransformInterpolation_o* __this, NetworkTransform_o* nTrans, const MethodInfo* method);
// RVA 0x704d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::ReceiveTransform
               (NetworkTransformInterpolation *__this,NetworkTransform *nTrans,void *method)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  piVar5 = __this->bufferedTransforms;
  if (piVar5 != (int *)0x0) {
    uVar3 = piVar5[3];
    do {
      uVar6 = uVar3 - 1;
      if ((int)uVar6 < 1) goto LAB_00074540;
      if ((uint)piVar5[3] <= uVar3 - 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((uint)piVar5[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((undefined4 *)piVar5[uVar3 + 2] == (undefined4 *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*(undefined4 *)piVar5[uVar3 + 2]);
        if (iVar1 != 1) goto LAB_000745da;
        iVar1 = piVar5[uVar3 + 2];
      }
      piVar5[uVar3 + 3] = iVar1;
      piVar5 = __this->bufferedTransforms;
      uVar3 = uVar6;
    } while (piVar5 != (int *)0x0);
  }
  func_0x00e899f0();
LAB_00074540:
  if (piVar5[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((nTrans != (NetworkTransform *)0x0) &&
     (iVar1 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),nTrans->klass), iVar1 == 0)) {
LAB_000745da:
    func_0x00e89c8c();
    iVar1 = func_0x00047c54();
    if (cRam0141c4ec == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127cc04;
    }
    else {
      uVar4 = func_0x00e8e7f8(0x104);
      *(undefined4 *)PTR_DAT_0127cc04 = uVar4;
      cRam0141c4ec = '\x01';
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    func_0x00e87108(uVar4);
    uVar4 = func_0x00e860a0(uVar4,0x32);
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    return;
  }
  piVar5[4] = (int)nTrans;
  if (__this->bufferedTransforms == (void *)0x0) {
LAB_000745d0:
    func_0x00e899f0();
  }
  else {
    iVar1 = UnityEngine.Mathf::Min
                      ((void *)0x0,__this->transCount + 1,
                       *(int *)((int)__this->bufferedTransforms + 0xc),(void *)0x0);
    __this->transCount = iVar1;
    uVar3 = 0;
    while ((int)uVar3 < iVar1 + -1) {
      pvVar2 = __this->bufferedTransforms;
      if (pvVar2 == (void *)0x0) goto LAB_000745d0;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar7 = *(int *)((int)pvVar2 + uVar3 * 4 + 0x10) == 0;
      if (!bVar7) {
        piVar5 = __this->bufferedTransforms;
      }
      if (bVar7 || piVar5 == (int *)0x0) goto LAB_000745d0;
      if ((uint)piVar5[3] <= uVar3 + 1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar5[uVar3 + 5] == 0) goto LAB_000745d0;
      uVar3 = uVar3 + 1;
      iVar1 = __this->transCount;
    }
  }
  return;
}



// void NetworkTransformInterpolation__Clear (NetworkTransformInterpolation_o* __this, const MethodInfo* method);
// RVA 0x705e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::Clear(NetworkTransformInterpolation *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (cRam0141c4ec == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127cc04;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x104);
    method = (void *)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)uVar3;
    *(undefined4 *)PTR_DAT_0127cc04 = uVar2;
    cRam0141c4ec = '\x01';
  }
  __this->transCount = 0;
  func_0x00e87108(uVar2,method);
  pvVar1 = (void *)func_0x00e860a0(uVar2,0x32);
  __this->bufferedTransforms = pvVar1;
  return;
}



// void NetworkTransformInterpolation__Loop (NetworkTransformInterpolation_o* __this, const MethodInfo* method);
// RVA 0x7063c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::Loop(NetworkTransformInterpolation *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  TimeManager *pTVar3;
  int iVar4;
  int iVar5;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar6;
  void *method_00;
  float a;
  float extraout_r0_01;
  UnityEngine_Transform *pUVar7;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Transform *pUVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar9;
  void *pvVar10;
  undefined4 *puVar11;
  void *unaff_r5;
  uint uVar12;
  void *pvVar13;
  bool bVar14;
  uint in_fpscr;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar15;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_13 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar29;
  undefined4 extraout_s3_06;
  undefined1 auVar30 [16];
  undefined1 extraout_var_15 [12];
  float d;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_07;
  undefined1 extraout_var_16 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float t;
  float t_00;
  undefined8 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 to;
  void *apvStack_2a4 [4];
  undefined1 auStack_294 [8];
  float fStack_28c;
  UnityEngine_Transform UStack_288;
  undefined1 auStack_278 [12];
  UnityEngine_Transform UStack_26c;
  void *apvStack_25c [3];
  undefined1 auStack_250 [12];
  undefined1 auStack_244 [12];
  undefined1 auStack_238 [12];
  undefined1 auStack_22c [24];
  undefined8 uStack_214;
  float fStack_20c;
  UnityEngine_Transform UStack_208;
  UnityEngine_Transform UStack_1f0;
  undefined1 auStack_1d8 [12];
  undefined1 auStack_1cc [12];
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  void *apvStack_1b4 [4];
  undefined1 auStack_1a4 [8];
  float fStack_19c;
  UnityEngine_Transform UStack_198;
  undefined1 auStack_188 [12];
  UnityEngine_Transform UStack_17c;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  void *apvStack_160 [4];
  undefined1 auStack_150 [8];
  float fStack_148;
  UnityEngine_Transform UStack_144;
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  void *apvStack_118 [3];
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [24];
  undefined8 uStack_d0;
  float fStack_c8;
  UnityEngine_Transform UStack_c4;
  undefined4 uStack_ac;
  void *pvStack_a8;
  int iStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  int iStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  int iStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  int iStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  int iStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  int iStack_54;
  void *pvStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  if (cRam0141c4f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x105);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141c4f0 = '\x01';
  }
  pvStack_a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_a4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_a0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_44 = 0;
  uStack_ac = 0;
  pvStack_5c = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_8c = (void *)0x0;
  pvStack_9c = (void *)0x0;
  if (__this->transCount == 0) {
    return;
  }
  pvStack_98 = pvStack_a8;
  iStack_94 = iStack_a4;
  pvStack_90 = pvStack_a0;
  pvStack_88 = pvStack_a8;
  iStack_84 = iStack_a4;
  pvStack_80 = pvStack_a0;
  pvStack_78 = pvStack_a8;
  iStack_74 = iStack_a4;
  pvStack_70 = pvStack_a0;
  pvStack_68 = pvStack_a8;
  iStack_64 = iStack_a4;
  pvStack_60 = pvStack_a0;
  pvStack_58 = pvStack_a8;
  iStack_54 = iStack_a4;
  pvStack_50 = pvStack_a0;
  pTVar3 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar3 == (TimeManager *)0x0) goto LAB_00074fb0;
  iVar4 = TimeManager::get_NetworkTime(pTVar3,(void *)0x0);
  pTVar3 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar3 != (TimeManager *)0x0) {
    unaff_r5 = __this->bufferedTransforms;
  }
  if (pTVar3 == (TimeManager *)0x0 || unaff_r5 == (void *)0x0) goto LAB_00074fb0;
  iVar9 = pTVar3->InterplolationBackTime;
  if (*(int *)((int)unaff_r5 + 0xc) == 0) {
    func_0x00e89b48();
    in_q0._0_4_ = func_0x00e89944();
    in_q0._4_12_ = extraout_var_00;
  }
  if (*(int *)((int)unaff_r5 + 0x10) == 0) goto LAB_00074fb0;
  iVar9 = iVar4 - iVar9;
  if (iVar9 < *(int *)(*(int *)((int)unaff_r5 + 0x10) + 0x18)) {
    if (0 < __this->transCount) {
      iVar4 = 4;
      do {
        pvVar10 = __this->bufferedTransforms;
        if (pvVar10 == (void *)0x0) goto LAB_00074fb0;
        uVar12 = iVar4 - 4;
        if (*(uint *)((int)pvVar10 + 0xc) <= uVar12) {
          func_0x00e89b48();
          in_q0._0_4_ = func_0x00e89944();
          in_q0._4_12_ = extraout_var_01;
        }
        iVar5 = *(int *)((int)pvVar10 + iVar4 * 4);
        if (iVar5 == 0) goto LAB_00074fb0;
        if ((*(int *)(iVar5 + 0x18) <= iVar9) || (uVar12 == __this->transCount - 1U)) {
          pvVar10 = __this->bufferedTransforms;
          uVar6 = UnityEngine.Mathf::Max((void *)0x0,iVar4 + -5,0,(void *)0x0);
          if (pvVar10 == (void *)0x0) goto LAB_00074fb0;
          uVar34 = extraout_d2_02;
          t = extraout_s6;
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar6) {
            func_0x00e89b48();
            in_q0._0_4_ = func_0x00e89944();
            uVar34 = CONCAT44(extraout_s5,extraout_s4);
            in_q0._4_12_ = extraout_var_04;
            t = extraout_s6_00;
          }
          pvVar13 = __this->bufferedTransforms;
          if (pvVar13 == (void *)0x0) goto LAB_00074fb0;
          iVar5 = *(int *)((int)pvVar10 + uVar6 * 4 + 0x10);
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar12) {
            func_0x00e89b48();
            in_q0._0_4_ = func_0x00e89944();
            uVar34 = CONCAT44(extraout_s5_00,extraout_s4_00);
            in_q0._4_12_ = extraout_var_05;
            t = extraout_s6_01;
          }
          if (iVar5 != 0) {
            pvVar13 = *(void **)((int)pvVar13 + iVar4 * 4);
          }
          if (iVar5 == 0 || pvVar13 == (void *)0x0) goto LAB_00074fb0;
          iVar4 = *(int *)(iVar5 + 0x18) - *(int *)((int)pvVar13 + 0x18);
          if (0 < iVar4) {
            iVar9 = iVar9 - *(int *)((int)pvVar13 + 0x18);
            in_q0._4_4_ = iVar4;
            in_q0._0_4_ = iVar4;
            in_q0._12_4_ = iVar9;
            in_q0._8_4_ = iVar9;
            VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
          }
          UVar15.x = in_q0._12_4_;
          UVar15.y = (undefined4)uVar34;
          UVar15.z = (float)((ulonglong)uVar34 >> 0x20);
          UnityEngine.Vector3::Lerp
                    (&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,in_q0._0_12_,UVar15,t,
                     (void *)0x0);
          if (__this->transform == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
          UVar15 = UnityEngine.Transform::get_position(&UStack_c4,__this->transform);
          b_04.y = (undefined4)extraout_d2_04;
          b_04.x = (float)extraout_s3_02;
          b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
          UnityEngine.Vector3::op_Subtraction(&uStack_d0,UVar15,b_04,(void *)0x0);
          (__this->diff).z = fStack_c8;
          (__this->diff).x = (float)(undefined4)uStack_d0;
          (__this->diff).y = (float)uStack_d0._4_4_;
          if (__this->transform == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
          UVar15 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_e8 + 0xc),__this->transform);
          b_05.y = (undefined4)extraout_d2_05;
          b_05.x = (float)extraout_s3_03;
          b_05.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
          UnityEngine.Vector3::Distance((void *)0x0,UVar15,b_05,(void *)auStack_e8._12_4_);
          auVar26._8_8_ = extraout_var_13._4_8_;
          auVar26._0_8_ = 0x3f0000003f000000;
          if (((extraout_r0_01 <= 0.5) ||
              (auVar26._0_8_ = 0x4100000041000000, 8.0 <= extraout_r0_01)) ||
             (__this->transCount < 0x29)) {
            pUVar7 = __this->transform;
            if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
          }
          else {
            pUVar7 = __this->transform;
            if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
            UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e8,pUVar7)
            ;
            UnityEngine.Vector3::get_normalized(UVar15,auStack_f4);
            auVar27._8_8_ = 0x41a0000041a00000;
            auVar27._0_8_ = 0x4080000040800000;
            UnityEngine.Vector3::op_Multiply(auStack_100,auVar27._0_12_,20.0,(void *)0x0);
            auVar28._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            auVar28._4_12_ = extraout_var_14;
            UVar15 = UnityEngine.Vector3::op_Multiply
                               (auStack_10c,auVar28._0_12_,extraout_var_14._8_4_,(void *)0x0);
            b_06.y = (undefined4)extraout_d2_06;
            b_06.x = (float)extraout_s3_04;
            b_06.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
            auVar26._0_12_ =
                 UnityEngine.Vector3::op_Subtraction(apvStack_118,UVar15,b_06,(void *)0x0);
            auVar26._12_4_ = extraout_s3_05;
            UStack_c4.m_UnityRuntimeReferenceData.cachedPtr = apvStack_118[0];
          }
          UnityEngine.Transform::set_position
                    (pUVar7,auVar26._0_12_,UStack_c4.m_UnityRuntimeReferenceData.cachedPtr);
          UnityEngine.Mathf::LerpAngle
                    ((void *)0x0,auVar26._0_4_,auVar26._4_4_,auVar26._8_4_,
                     *(void **)((int)pvVar13 + 0x14));
          pUVar7 = __this->transform;
          if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
          UVar29 = UnityEngine.Transform::get_rotation(&UStack_128,pUVar7);
          pvStack_5c = UStack_128.klass;
          pvStack_58 = UStack_128.monitor;
          iStack_54 = UStack_128.m_UnityRuntimeReferenceData.instanceID;
          pvStack_50 = UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Quaternion::get_eulerAngles(UVar29,auStack_134);
          if (__this->transform == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
          UVar29 = UnityEngine.Transform::get_rotation(&UStack_144,__this->transform);
          pvStack_6c = UStack_144.klass;
          pvStack_68 = UStack_144.monitor;
          iStack_64 = UStack_144.m_UnityRuntimeReferenceData.instanceID;
          pvStack_60 = UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
          UVar15 = UnityEngine.Quaternion::get_eulerAngles(UVar29,auStack_150);
          UVar29 = UnityEngine.Quaternion::Euler
                             (apvStack_160,fStack_148,UVar15.y,UVar15.z,(void *)0x0);
          apvStack_1b4[0] = apvStack_160[0];
          goto LAB_00074eac;
        }
        iVar5 = iVar4 + -3;
        iVar4 = iVar4 + 1;
      } while (iVar5 < __this->transCount);
    }
    __this->lastExpolation = false;
    return;
  }
  __this->enterInterpolation = 0;
  __this->lastInterpolation = false;
  pvVar10 = __this->bufferedTransforms;
  if (pvVar10 == (void *)0x0) goto LAB_00074fb0;
  if (*(int *)((int)pvVar10 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127ca98;
  if (*(int *)((int)pvVar10 + 0x10) == 0) goto LAB_00074fb0;
  iVar9 = *(int *)(*(int *)((int)pvVar10 + 0x10) + 0x18);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Convert::ToSingle((void *)0x0,iVar4 - iVar9,(void *)0x0);
  auVar16._8_8_ = extraout_var_02._4_8_;
  auVar16._4_4_ = extraout_r0;
  auVar16._0_4_ = extraout_r0;
  auVar17._4_12_ = auVar16._4_12_;
  auVar17._0_4_ = __this->extrapolationForwardTime;
  if ((auVar17._0_4_ <= extraout_r0 / 1000.0) || (__this->transCount < 2)) {
    puVar11 = __this->bufferedTransforms;
    if (puVar11 == (undefined4 *)0x0) goto LAB_00074fb0;
    pUVar7 = extraout_r1;
    if (puVar11[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar7 = extraout_r1_00;
    }
    iVar4 = puVar11[4];
    if (iVar4 != 0) {
      pUVar7 = __this->transform;
      puVar11 = &uStack_ac;
    }
    if (iVar4 == 0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
    pvVar10 = *(void **)(iVar4 + 8);
    UVar15 = UnityEngine.Transform::get_position(&UStack_208,pUVar7);
    b.y = (undefined4)extraout_d2_00;
    b.x = (float)extraout_s3;
    b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
    UnityEngine.Vector3::op_Subtraction(&uStack_214,UVar15,b,(void *)0x0);
    (__this->diff).z = fStack_20c;
    (__this->diff).x = (float)(undefined4)uStack_214;
    (__this->diff).y = (float)uStack_214._4_4_;
    if (__this->transform == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
    UVar15 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_22c + 0xc),__this->transform);
    b_00.y = (undefined4)extraout_d2_01;
    b_00.x = (float)extraout_s3_00;
    b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
    UnityEngine.Vector3::Distance((void *)0x0,UVar15,b_00,(void *)auStack_22c._12_4_);
    auVar18._8_8_ = extraout_var_03._4_8_;
    auVar18._0_8_ = 0x3f0000003f000000;
    UVar15 = auVar18._0_12_;
    if (((extraout_r0_00 <= 0.5) ||
        (auVar19._8_8_ = auVar18._8_8_, auVar19._0_8_ = 0x4100000041000000, UVar15 = auVar19._0_12_,
        8.0 <= extraout_r0_00)) || (__this->transCount < 0x29)) {
      pUVar7 = __this->transform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
      apvStack_25c[0] = pvVar10;
    }
    else {
      pUVar7 = __this->transform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
      UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_22c,pUVar7);
      UnityEngine.Vector3::get_normalized(UVar15,auStack_238);
      auVar24._8_8_ = 0x41a0000041a00000;
      auVar24._0_8_ = 0x4080000040800000;
      UnityEngine.Vector3::op_Multiply(auStack_244,auVar24._0_12_,20.0,(void *)0x0);
      auVar25._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar25._4_12_ = extraout_var_12;
      UVar15 = UnityEngine.Vector3::op_Multiply
                         (auStack_250,auVar25._0_12_,extraout_var_12._8_4_,(void *)0x0);
      b_03.y = (undefined4)extraout_d2_03;
      b_03.x = (float)extraout_s3_01;
      b_03.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
      UVar15 = UnityEngine.Vector3::op_Subtraction(apvStack_25c,UVar15,b_03,(void *)0x0);
    }
    UnityEngine.Transform::set_position(pUVar7,UVar15,apvStack_25c[0]);
LAB_00074c08:
    pUVar7 = __this->transform;
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_rotation(&UStack_26c,pUVar7);
      pvStack_9c = UStack_26c.klass;
      pvStack_98 = UStack_26c.monitor;
      iStack_94 = UStack_26c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_90 = UStack_26c.m_UnityRuntimeReferenceData.cachedPtr;
      UnityEngine.Quaternion::get_eulerAngles(UVar29,auStack_278);
      pvVar10 = __this->bufferedTransforms;
      if (pvVar10 != (void *)0x0) {
        pUVar8 = extraout_r1_03;
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar8 = extraout_r1_04;
        }
        bVar14 = *(int *)((int)pvVar10 + 0x10) != 0;
        if (bVar14) {
          pUVar8 = __this->transform;
        }
        if (bVar14 && pUVar8 != (UnityEngine_Transform *)0x0) {
          UVar29 = UnityEngine.Transform::get_rotation(&UStack_288,pUVar8);
          *puVar11 = UStack_288.klass;
          puVar11[1] = UStack_288.monitor;
          puVar11[2] = UStack_288.m_UnityRuntimeReferenceData.instanceID;
          puVar11[3] = UStack_288.m_UnityRuntimeReferenceData.cachedPtr;
          UVar15 = UnityEngine.Quaternion::get_eulerAngles(UVar29,auStack_294);
          UVar29 = UnityEngine.Quaternion::Euler
                             (apvStack_2a4,fStack_28c,UVar15.y,UVar15.z,(void *)0x0);
          apvStack_1b4[0] = apvStack_2a4[0];
LAB_00074eac:
          UnityEngine.Transform::set_rotation(pUVar7,UVar29,apvStack_1b4[0]);
          return;
        }
      }
    }
  }
  else {
    pvVar10 = __this->bufferedTransforms;
    if (pvVar10 == (void *)0x0) goto LAB_00074fb0;
    uVar34 = extraout_d2;
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      func_0x00e89b48();
      auVar17._0_4_ = (float)func_0x00e89944();
      uVar34 = CONCAT44(extraout_s5_01,extraout_s4_01);
      auVar17._4_12_ = extraout_var_06;
    }
    bVar14 = *(int *)((int)pvVar10 + 0x10) == 0;
    if (!bVar14) {
      unaff_r5 = __this->bufferedTransforms;
    }
    if (bVar14 || unaff_r5 == (void *)0x0) goto LAB_00074fb0;
    if (*(uint *)((int)unaff_r5 + 0xc) < 2) {
      func_0x00e89b48();
      auVar17._0_4_ = (float)func_0x00e89944();
      uVar34 = CONCAT44(extraout_s5_02,extraout_s4_02);
      auVar17._4_12_ = extraout_var_07;
    }
    if (*(int *)((int)unaff_r5 + 0x14) == 0) goto LAB_00074fb0;
    b_01.x = auVar17._12_4_;
    b_01.y = (undefined4)uVar34;
    b_01.z = (float)((ulonglong)uVar34 >> 0x20);
    auVar20._0_12_ =
         UnityEngine.Vector3::op_Subtraction(&uStack_16c,auVar17._0_12_,b_01,(void *)0x0);
    auVar20._12_4_ = b_01.x;
    uStack_44 = uStack_164;
    uStack_4c = uStack_16c;
    pvVar10 = __this->bufferedTransforms;
    if (pvVar10 == (void *)0x0) goto LAB_00074fb0;
    uVar34 = b_01._4_8_;
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      func_0x00e89b48();
      auVar20._0_4_ = func_0x00e89944();
      uVar34 = CONCAT44(extraout_s5_03,extraout_s4_03);
      auVar20._4_12_ = extraout_var_08;
    }
    iVar4 = *(int *)((int)pvVar10 + 0x10);
    if (iVar4 != 0) {
      unaff_r5 = __this->bufferedTransforms;
    }
    if (iVar4 == 0 || unaff_r5 == (void *)0x0) goto LAB_00074fb0;
    pvVar10 = *(void **)(iVar4 + 8);
    if (*(uint *)((int)unaff_r5 + 0xc) < 2) {
      func_0x00e89b48();
      auVar20._0_4_ = func_0x00e89944();
      uVar34 = CONCAT44(extraout_s5_04,extraout_s4_04);
      auVar20._4_12_ = extraout_var_09;
    }
    if (*(int *)((int)unaff_r5 + 0x14) == 0) goto LAB_00074fb0;
    b_02.x = auVar20._12_4_;
    b_02.y = (undefined4)uVar34;
    b_02.z = (float)((ulonglong)uVar34 >> 0x20);
    UnityEngine.Vector3::Distance((void *)0x0,auVar20._0_12_,b_02,pvVar10);
    pvVar10 = __this->bufferedTransforms;
    if (pvVar10 == (void *)0x0) goto LAB_00074fb0;
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)pvVar10 + 0x10);
    if (iVar4 != 0) {
      pvVar10 = __this->bufferedTransforms;
    }
    if (iVar4 == 0 || pvVar10 == (void *)0x0) goto LAB_00074fb0;
    iVar4 = *(int *)(iVar4 + 0x18);
    if (*(uint *)((int)pvVar10 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar10 + 0x14) == 0) goto LAB_00074fb0;
    iVar9 = *(int *)(*(int *)((int)pvVar10 + 0x14) + 0x18);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    auVar21._0_4_ = System.Convert::ToSingle((void *)0x0,iVar4 - iVar9,(void *)0x0);
    auVar21._4_12_ = extraout_var_10;
    bVar14 = UnityEngine.Mathf::Approximately
                       ((void *)0x0,auVar21._0_4_,extraout_var_10._0_4_,method_00);
    UVar15 = auVar21._0_12_;
    if (!bVar14) {
      auVar22._8_8_ = auVar21._8_8_;
      auVar22._4_4_ = a;
      auVar22._0_4_ = a;
      bVar14 = UnityEngine.Mathf::Approximately((void *)0x0,a,a,(void *)(a / 1000.0));
      UVar15 = auVar22._0_12_;
      if (!bVar14) {
        auVar30._0_12_ = UnityEngine.Vector3::get_normalized(UVar15,&uStack_1c0);
        auVar30._12_4_ = extraout_s3_06;
        uStack_44 = uStack_1b8;
        uStack_4c = uStack_1c0;
        pvVar10 = __this->bufferedTransforms;
        if (pvVar10 == (void *)0x0) goto LAB_00074fb0;
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          func_0x00e89b48();
          auVar30._0_4_ = func_0x00e89944();
          auVar30._4_12_ = extraout_var_15;
        }
        if (*(int *)((int)pvVar10 + 0x10) == 0) goto LAB_00074fb0;
        auVar31._0_12_ =
             UnityEngine.Vector3::op_Multiply(auStack_1cc,auVar30._0_12_,auVar30._12_4_,(void *)0x0)
        ;
        auVar31._12_4_ = d;
        auVar32._0_8_ = auVar31._0_8_;
        auVar32._8_8_ = auVar31._8_8_;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_1d8,auVar32._0_12_,d,(void *)0x0);
        b_07.y = (undefined4)extraout_d2_07;
        b_07.x = (float)extraout_s3_07;
        b_07.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
        UnityEngine.Vector3::op_Addition
                  (&UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_07,(void *)0x0);
        pUVar7 = __this->transform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00074fb0;
        UnityEngine.Transform::get_position(&UStack_1f0,pUVar7);
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        auVar33._8_8_ = extraout_var_16._4_8_;
        auVar33._0_8_ =
             FloatVectorMult(CONCAT44(method_00,(float)method_00 / (a / 1000.0)),
                             CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        to.x = extraout_var_16._8_4_;
        to.y = (undefined4)extraout_d2_08;
        to.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar15 = UnityEngine.Vector3::Lerp
                           (&UStack_208.m_UnityRuntimeReferenceData.cachedPtr,auVar33._0_12_,to,t_00
                            ,(void *)0x0);
        UnityEngine.Transform::set_position
                  (pUVar7,UVar15,UStack_208.m_UnityRuntimeReferenceData.cachedPtr);
        puVar11 = &uStack_ac;
        goto LAB_00074c08;
      }
    }
    pvVar10 = __this->bufferedTransforms;
    if (pvVar10 != (void *)0x0) {
      pUVar7 = __this->transform;
      if (*(int *)((int)pvVar10 + 0xc) == 0) {
        func_0x00e89b48();
        auVar23._0_4_ = func_0x00e89944();
        auVar23._4_12_ = extraout_var_11;
        UVar15 = auVar23._0_12_;
      }
      if ((*(int *)((int)pvVar10 + 0x10) != 0) && (pUVar7 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_position
                  (pUVar7,UVar15,*(void **)(*(int *)((int)pvVar10 + 0x10) + 8));
        pUVar7 = __this->transform;
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UVar29 = UnityEngine.Transform::get_rotation(&UStack_17c,pUVar7);
          pvStack_7c = UStack_17c.klass;
          pvStack_78 = UStack_17c.monitor;
          iStack_74 = UStack_17c.m_UnityRuntimeReferenceData.instanceID;
          pvStack_70 = UStack_17c.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Quaternion::get_eulerAngles(UVar29,auStack_188);
          pvVar10 = __this->bufferedTransforms;
          if (pvVar10 != (void *)0x0) {
            pUVar8 = extraout_r1_01;
            if (*(int *)((int)pvVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              pUVar8 = extraout_r1_02;
            }
            bVar14 = *(int *)((int)pvVar10 + 0x10) != 0;
            if (bVar14) {
              pUVar8 = __this->transform;
            }
            if (bVar14 && pUVar8 != (UnityEngine_Transform *)0x0) {
              UVar29 = UnityEngine.Transform::get_rotation(&UStack_198,pUVar8);
              pvStack_8c = UStack_198.klass;
              pvStack_88 = UStack_198.monitor;
              iStack_84 = UStack_198.m_UnityRuntimeReferenceData.instanceID;
              pvStack_80 = UStack_198.m_UnityRuntimeReferenceData.cachedPtr;
              UVar15 = UnityEngine.Quaternion::get_eulerAngles(UVar29,auStack_1a4);
              UVar29 = UnityEngine.Quaternion::Euler
                                 (apvStack_1b4,fStack_19c,UVar15.y,UVar15.z,(void *)0x0);
              goto LAB_00074eac;
            }
          }
        }
      }
    }
  }
LAB_00074fb0:
  uVar34 = func_0x00e899f0();
  pvVar10 = (void *)uVar34;
  System.Object::_ctor(pvVar10,(void *)0x0);
  *(int *)((int)pvVar10 + 8) = (int)((ulonglong)uVar34 >> 0x20);
  *(undefined4 *)((int)pvVar10 + 0xc) = extraout_r2;
  *(undefined4 *)((int)pvVar10 + 0x10) = extraout_r3;
  return;
}



