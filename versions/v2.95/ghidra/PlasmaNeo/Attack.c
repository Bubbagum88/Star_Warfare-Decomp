// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlasmaNeo__Attack (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc1efc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Attack(PlasmaNeo *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  UserState *__this_15;
  void *pvVar9;
  UnityEngine_Camera *__this_16;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Camera *__this_17;
  UnityEngine_GUILayer *method_00;
  int iVar11;
  int iVar12;
  void *pvVar13;
  void *pvVar14;
  GameMode *pGVar15;
  UnityEngine_Collider *pUVar16;
  UnityEngine_GameObject *pUVar17;
  int iVar18;
  System_String *pSVar19;
  RemotePlayer *__this_18;
  UnityEngine_Transform *method_01;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_19;
  GameWorld *__this_20;
  Enemy *__this_21;
  EnemyState *pEVar20;
  DamageProperty *__this_22;
  NetworkManager *__this_23;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_SpriteRenderer *__this_24;
  float extraout_r0_02;
  Timer *__this_25;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  uint extraout_r3;
  uint uVar21;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 uVar22;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint uVar23;
  ObjectPool *__this_26;
  float *pfVar24;
  float extraout_s0;
  UnityEngine_Vector3 UVar26;
  undefined8 extraout_d1;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float distance;
  void *pvVar25;
  undefined1 auVar29 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar30 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float d_01;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar36;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  float fVar37;
  undefined8 uVar38;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Quaternion rotation;
  void *pvVar39;
  UnityEngine_Transform *pUVar40;
  undefined4 uVar41;
  undefined4 in_stack_fffffd64;
  undefined4 in_stack_fffffd68;
  void *in_stack_fffffd6c;
  undefined8 uStack_274;
  void *pvStack_26c;
  UnityEngine_Transform UStack_268;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  void *apvStack_24c [3];
  undefined1 auStack_240 [12];
  UnityEngine_Transform UStack_234;
  int iStack_224;
  void *pvStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined8 uStack_210;
  float fStack_208;
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  UnityEngine_ReferenceData UStack_1f8;
  float fStack_1f0;
  undefined1 auStack_1ec [12];
  undefined8 uStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  UnityEngine_Transform UStack_1c8;
  UnityEngine_Transform *pUStack_1b4;
  UnityEngine_Transform UStack_1b0;
  UnityEngine_Transform *pUStack_19c;
  undefined1 auStack_198 [20];
  UnityEngine_Transform *pUStack_184;
  undefined1 auStack_180 [12];
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined1 auStack_144 [24];
  void *pvStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [24];
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  void *pvStack_c8;
  undefined1 auStack_c4 [8];
  UnityEngine_ReferenceData UStack_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Transform *pUStack_80;
  longlong lStack_7c;
  float fStack_74;
  UnityEngine_Transform *pUStack_70;
  float fStack_6c;
  float fStack_68;
  UnityEngine_Transform *pUStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Transform *pUStack_54;
  void *pvStack_50;
  UnityEngine_Transform *pUStack_4c;
  void *pvStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
    deltaTime = extraout_s0;
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_84 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_80 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_64 = pUStack_80;
  fStack_68 = fStack_84;
  lStack_7c = (ulonglong)(uint)fStack_88 << 0x20;
  fStack_60 = 0.0;
  pUStack_4c = (UnityEngine_Transform *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  UStack_bc.instanceID = 0;
  UStack_bc.cachedPtr = (void *)0x0;
  pvStack_50 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_9c = 0.0;
  fStack_a8 = 0.0;
  fStack_b4 = 0.0;
  fStack_74 = fStack_84;
  pUStack_70 = pUStack_80;
  fStack_6c = fStack_88;
  fStack_5c = fStack_88;
  fStack_58 = fStack_84;
  pUStack_54 = pUStack_80;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(deltaTime);
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (__this_15 = GameApp::GetUserState(pGVar8,(void *)0x0), __this_15 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_15,__this->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if (__this->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
  }
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar9,*(void **)PTR_DAT_0127d274);
  __this_16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_16 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_16,(void *)0x0);
  __this_17 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_17 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_17,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_60 = 0.0;
  }
  else {
    _memset(&fStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_c4,method_00);
  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar27._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_cc,method_00);
  auVar27._8_8_ = extraout_d1;
  auVar28._4_12_ = auVar27._4_12_;
  auVar28._0_4_ = pvStack_c8;
  uVar38 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uStack_d4 = 0;
  pvStack_d8 = (void *)0x0;
  auVar29._0_8_ = FloatVectorSub(uVar38,auVar28._0_8_,2,0x20);
  auVar29._8_8_ = extraout_d1;
  uStack_d0 = 0;
  UnityEngine.Vector3::_ctor(auVar29._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d8)
  ;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_f0 + 0xc),auVar29._0_12_,__this_16);
  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar26 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f0,pUVar10);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_fc,UVar26,b,(void *)0x0);
  fStack_90 = fStack_f4;
  fStack_98 = fStack_fc;
  fStack_94 = fStack_f8;
  UnityEngine.Vector3::get_normalized(UVar26,&UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
  UVar26 = UnityEngine.Transform::get_position(&UStack_114,pUVar10);
  UVar26 = UnityEngine.Vector3::op_Multiply(auStack_120,UVar26,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar26 = UnityEngine.Vector3::op_Addition(&pvStack_12c,UVar26,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_104;
  __this_00.m_Direction.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_12c;
  __this_00.m_Origin.x = (float)&fStack_60;
  __this_00.m_Origin.z = (float)(undefined4)uStack_128;
  __this_00.m_Direction.x = (float)uStack_128._4_4_;
  direction.y = (float)b_00.y;
  direction.x = (float)extraout_s3_01;
  direction.z = b_00.z;
  UnityEngine.Ray::_ctor(__this_00,UVar26,direction,pvStack_100);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_8c = 0.0;
  }
  else {
    _memset(&fStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_144 + 0xc),pUVar10);
  UVar26 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_144,pUVar10);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_150,UVar26,b_01,(void *)0x0);
  fStack_9c = fStack_148;
  fStack_a4 = fStack_150;
  fStack_a0 = fStack_14c;
  UVar26 = UnityEngine.Vector3::get_normalized(UVar26,auStack_15c);
  UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_168,UVar26,d_00,(void *)0x0);
  uVar7 = 0;
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_02;
  auVar30._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_174,UVar26,b_02,(void *)0x0);
  auVar30._12_4_ = extraout_s3_04;
  auVar1._4_4_ = uStack_164;
  auVar1._0_4_ = uStack_168;
  auVar1._8_4_ = uStack_160;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffd64;
  auVar1._20_4_ = in_stack_fffffd68;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_174;
  __this_01.m_Point.x = (float)&fStack_8c;
  __this_01.m_Point.z = (float)(undefined4)uStack_170;
  __this_01.m_Normal.x = (float)uStack_170._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar30._0_12_,in_stack_fffffd6c);
  pUVar40 = pUStack_4c;
  pvVar39 = pvStack_50;
  pUVar10 = pUStack_54;
  fVar37 = fStack_58;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar30._0_4_;
  iVar11 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_5c;
  ray.m_Origin.x = fStack_60;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  iVar12 = *(int *)(iVar11 + 0x50);
  iVar11 = 0x447a0000;
  uVar7 = 0;
  pvVar13 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar12 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)pvVar39;
  ray.m_Direction.x = (float)pUVar10;
  ray.m_Direction.z = (float)pUVar40;
  ray.m_Origin.z = fVar37;
  pvVar14 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar13);
  if (pvVar14 == (void *)0x0) goto LAB_000c6d92;
  fVar37 = 1e+06;
  pfVar24 = (float *)((int)pvVar14 + 0x10);
  uVar38 = 0;
  uVar21 = extraout_r3;
  for (uVar23 = 0; (int)uVar23 < *(int *)((int)pvVar14 + 0xc); uVar23 = uVar23 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar41 = extraout_r2;
      uVar22 = extraout_r3_00;
      if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar41 = extraout_r2_00;
        uVar22 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar39;
      __this_09.m_Normal.y = (float)pUVar10;
      __this_09.m_FaceID = (int)pUVar40;
      __this_09.m_Distance = (float)iVar11;
      __this_09.m_UV.x = (float)pvVar13;
      __this_09.m_UV.y = (float)uVar7;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pfVar24;
      __this_09.m_Normal.x = (float)uVar22;
      __this_09.m_Point.z = (float)uVar41;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffd6c);
      if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
         (pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar16,(void *)0x0),
         pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
      iVar18 = *(int *)puVar4;
      uVar41 = extraout_r2_01;
      uVar22 = extraout_r3_02;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar4;
        uVar41 = extraout_r2_02;
        uVar22 = extraout_r3_03;
      }
      if (iVar12 != *(int *)(*(int *)(iVar18 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar41 = extraout_r2_03;
        uVar22 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar39;
      __this_10.m_Normal.y = (float)pUVar10;
      __this_10.m_FaceID = (int)pUVar40;
      __this_10.m_Distance = (float)iVar11;
      __this_10.m_UV.x = (float)pvVar13;
      __this_10.m_UV.y = (float)uVar7;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pfVar24;
      __this_10.m_Normal.x = (float)uVar22;
      __this_10.m_Point.z = (float)uVar41;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffd6c);
      if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
         (pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar16,(void *)0x0),
         pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar17,(void *)0x0);
      iVar12 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
      if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_18 = GameWorld::GetRemotePlayerByUserID(__this->gameWorld,iVar12,(void *)0x0);
      uVar21 = extraout_r3_05;
      if (__this_18 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_18,__this->player,(void *)0x0);
        uVar21 = extraout_r3_06;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_180,(void *)0x0);
      uVar41 = extraout_r2_04;
      uVar22 = extraout_r3_07;
      if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar41 = extraout_r2_05;
        uVar22 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar39;
      __this_11.m_Normal.y = (float)pUVar10;
      __this_11.m_FaceID = (int)pUVar40;
      __this_11.m_Distance = (float)iVar11;
      __this_11.m_UV.x = (float)pvVar13;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar24;
      __this_11.m_Normal.x = (float)uVar22;
      __this_11.m_Point.z = (float)uVar41;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffd6c);
      if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
         (pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar16,(void *)0x0),
         pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
      iVar18 = *(int *)puVar4;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (iVar12 == iVar18) {
        uVar41 = extraout_r2_06;
        uVar21 = extraout_r3_09;
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar41 = extraout_r2_07;
          uVar21 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar39;
        __this_13.m_Normal.y = (float)pUVar10;
        __this_13.m_FaceID = (int)pUVar40;
        __this_13.m_Distance = (float)iVar11;
        __this_13.m_UV.x = (float)pvVar13;
        __this_13.m_UV.y = (float)uVar7;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pfVar24;
        __this_13.m_Normal.x = (float)uVar21;
        __this_13.m_Point.z = (float)uVar41;
        pUVar16 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffd6c);
        if (((pUVar16 == (UnityEngine_Collider *)0x0) ||
            (pUVar10 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar16,(void *)0x0),
            pUVar10 == (UnityEngine_Transform *)0x0)) ||
           (UVar26 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_198 + 0xc),pUVar10),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar39 = (void *)0x0;
        pUVar10 = pUStack_184;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_198,UVar26,method_01);
        uVar21 = extraout_r3_11;
        pvVar25 = (void *)auStack_198._0_4_;
      }
      else {
        uVar21 = extraout_r3_09;
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar21 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar39;
        __this_12.m_Normal.y = (float)pUVar10;
        __this_12.m_FaceID = (int)pUVar40;
        __this_12.m_Distance = (float)iVar11;
        __this_12.m_UV.x = (float)pvVar13;
        __this_12.m_UV.y = (float)uVar7;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
        __this_12.m_Point.y = (float)pfVar24;
        __this_12.m_Point.x = (float)&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar21 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
        UVar26 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffd6c);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar39 = (void *)0x0;
        pUVar10 = pUStack_19c;
        UnityEngine.Transform::InverseTransformPoint(&UStack_1b0,UVar26,method_01);
        uVar21 = extraout_r3_13;
        pvVar25 = UStack_1b0.klass;
      }
      if ((float)pvVar25 < 0.0) {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar21 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar39;
        __this_14.m_Normal.y = (float)pUVar10;
        __this_14.m_FaceID = (int)pUVar40;
        __this_14.m_Distance = (float)iVar11;
        __this_14.m_UV.x = (float)pvVar13;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
        __this_14.m_Point.y = (float)pfVar24;
        __this_14.m_Point.x = (float)&UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar21 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffd6c);
        if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar10 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
           pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar26 = UnityEngine.Transform::get_position(&UStack_1c8,pUVar10);
        pvVar13 = (void *)0x0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_03;
        pUVar10 = pUStack_1b4;
        pvVar39 = UStack_1c8.klass;
        pUVar40 = UStack_1c8.monitor;
        iVar11 = UStack_1c8.m_UnityRuntimeReferenceData.instanceID;
        UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_1d4,UVar26,b_03,(void *)0x0);
        fStack_a8 = fStack_1cc;
        fStack_b0 = fStack_1d4;
        fStack_ac = fStack_1d0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar26,&fStack_b0);
        uVar21 = extraout_r3_15;
        if (extraout_r0 < fVar37) {
          if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar21 = extraout_r3_16;
          }
          lStack_7c = *(longlong *)(pfVar24 + 4);
          fStack_68 = pfVar24[9];
          pUStack_64 = (UnityEngine_Transform *)pfVar24[10];
          fStack_8c = *pfVar24;
          fStack_88 = pfVar24[1];
          fStack_84 = pfVar24[2];
          pUStack_80 = (UnityEngine_Transform *)pfVar24[3];
          fStack_6c = (float)((ulonglong)*(undefined8 *)(pfVar24 + 7) >> 0x20);
          fStack_74 = (float)*(undefined8 *)(pfVar24 + 6);
          pUStack_70 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar24 + 6) >> 0x20);
          fVar37 = extraout_r0;
        }
      }
    }
    pfVar24 = pfVar24 + 0xb;
  }
  __this_02.m_Normal.z = (float)pvVar39;
  __this_02.m_Normal.y = (float)pUVar10;
  __this_02.m_FaceID = (int)pUVar40;
  __this_02.m_Distance = (float)iVar11;
  __this_02.m_UV.x = (float)pvVar13;
  __this_02.m_UV.y = (float)uVar7;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
  __this_02.m_Point.y = (float)&fStack_8c;
  __this_02.m_Point.x = (float)&uStack_1e0;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar21 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd6c);
  (__this->aimTarget).z = fStack_1d8;
  (__this->aimTarget).x = (float)(undefined4)uStack_1e0;
  (__this->aimTarget).y = (float)uStack_1e0._4_4_;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar37 = (__this->aimTarget).z;
  UVar26 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ec,__this->gunfire)
  ;
  uVar41 = 0;
  b_04.y = (float)extraout_s4_04;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_04;
  UVar26 = UnityEngine.Vector3::op_Subtraction(&UStack_1f8,UVar26,b_04,(void *)0x0);
  fStack_b4 = fStack_1f0;
  UStack_bc = UStack_1f8;
  UnityEngine.Vector3::get_normalized(UVar26,auStack_204);
  __this_03.m_Normal.z = (float)auStack_1ec._0_4_;
  __this_03.m_Normal.y = fVar37;
  __this_03.m_FaceID = auStack_1ec._4_4_;
  __this_03.m_Distance = (float)auStack_1ec._8_4_;
  __this_03.m_UV.x = (float)uVar41;
  __this_03.m_UV.y = (float)uVar7;
  __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
  __this_03.m_Point.y = 0.0;
  __this_03.m_Point.x = (float)&fStack_8c;
  __this_03.m_Normal.x = (float)extraout_r3_17;
  __this_03.m_Point.z = (float)extraout_r2_08;
  pUVar16 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd6c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_04.m_Normal.z = (float)auStack_1ec._0_4_;
    __this_04.m_Normal.y = fVar37;
    __this_04.m_FaceID = auStack_1ec._4_4_;
    __this_04.m_Distance = (float)auStack_1ec._8_4_;
    __this_04.m_UV.x = (float)uVar41;
    __this_04.m_UV.y = (float)uVar7;
    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
    __this_04.m_Point.y = 0.0;
    __this_04.m_Point.x = (float)&fStack_8c;
    __this_04.m_Normal.x = (float)extraout_r3_18;
    __this_04.m_Point.z = (float)extraout_r2_09;
    pUVar16 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffd6c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar39 = (void *)auStack_1ec._0_4_;
    pvVar13 = (void *)auStack_1ec._4_4_;
    iVar11 = auStack_1ec._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar39 = (void *)auStack_1ec._0_4_;
      pvVar13 = (void *)auStack_1ec._4_4_;
      iVar11 = auStack_1ec._8_4_;
    }
    __this_19 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar16,(void *)0x0)
    ;
    if ((__this_19 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0),
       pSVar19 == (System_String *)0x0)) goto LAB_000c6d92;
    bVar5 = System.String::StartsWith(pSVar19,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_20 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
      if ((__this_20 == (GameWorld *)0x0) ||
         (__this_21 = GameWorld::GetEnemyByID(__this_20,pSVar19,(void *)0x0),
         __this_21 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar20 = Enemy::GetState(__this_21,(void *)0x0);
      iVar12 = *(int *)puVar2;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar2;
      }
      if (pEVar20 != *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
        if (pvVar9 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_48,8,pvVar9);
        iVar12 = (*(code *)*puStack_44)(pvStack_48,__this_21);
        if (iVar12 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar9,(PenerateHitInfo *)__this_21,*(void **)PTR_DAT_0127d268);
          __this_22 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar31._12_4_ = 0;
          auVar31._0_12_ = extraout_var;
          auVar31 = auVar31 << 0x20;
          DamageProperty::_ctor(__this_22,(void *)0x0);
          if (__this_22 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar32._4_12_ = auVar31._4_12_;
          auVar32._0_4_ = __this->damage;
          uVar38 = FPToFixed(auVar32._0_8_,0,0,3,0x20);
          __this_22->damage = (int)uVar38;
          iVar12 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_22->criticalAttack = iVar12 < 0x50;
          __this_05.m_Normal.z = (float)pvVar39;
          __this_05.m_Normal.y = fVar37;
          __this_05.m_FaceID = (int)pvVar13;
          __this_05.m_Distance = (float)iVar11;
          __this_05.m_UV.x = (float)uVar41;
          __this_05.m_UV.y = (float)uVar7;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
          __this_05.m_Point.y = (float)&fStack_8c;
          __this_05.m_Point.x = (float)&uStack_210;
          __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
          __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffffd6c);
          (__this_22->hitpoint).z = fStack_208;
          (__this_22->hitpoint).x = (float)(undefined4)uStack_210;
          (__this_22->hitpoint).y = (float)uStack_210._4_4_;
          __this_22->isLocal = true;
          __this_22->wType = 7;
          Enemy::HitEnemy(__this_21,__this_22,(void *)0x0);
        }
      }
    }
    else {
      iVar12 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
      iVar18 = *(int *)puVar4;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar4;
      }
      if (iVar12 == *(int *)(*(int *)(iVar18 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
        if (bVar5) {
          fVar37 = __this->damage;
          pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
          iVar12 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
          func_0x00e97d5c(&pvStack_48,6,__this);
          bVar6 = (*(code *)*puStack_44)(pvStack_48);
          uVar38 = FPToFixed((ulonglong)(uint)fVar37,0,0,3,0x20);
          __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar37 = (float)(uint)bVar6;
          pvVar39 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_19,(short)uVar38,iVar12,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) goto LAB_000c6d92;
          __this_23 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
          if (__this_23 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(__this_23,__this_19,(void *)0x0);
        }
      }
      else {
LAB_000c6a96:
        iVar12 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
        iVar18 = *(int *)puVar4;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)puVar4;
        }
        if (iVar12 == *(int *)(*(int *)(iVar18 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 == (GameApp *)0x0) ||
             (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar12 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
          if (iVar12 == 9) {
            pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
            iVar12 = CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
            fVar37 = __this->damage;
            func_0x00e97d5c(&pvStack_48,6);
            bVar6 = (*(code *)*puStack_44)(pvStack_48);
            uVar38 = FPToFixed(CONCAT44((int)((ulonglong)uVar38 >> 0x20),fVar37),0,0,3,0x20);
            __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar37 = (float)(uint)bVar6;
            pvVar39 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_19,(short)uVar38,iVar12,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (__this_23 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
               __this_23 == (NetworkManager *)0x0)) goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar9,(void *)0x0);
    __this_06.m_Normal.z = (float)pvVar39;
    __this_06.m_Normal.y = fVar37;
    __this_06.m_FaceID = (int)pvVar13;
    __this_06.m_Distance = (float)iVar11;
    __this_06.m_UV.x = (float)uVar41;
    __this_06.m_UV.y = (float)uVar7;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
    __this_06.m_Point.y = (float)&fStack_8c;
    __this_06.m_Point.x = (float)&uStack_21c;
    __this_06.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
    __this_06.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_06,in_stack_fffffd6c);
    if (pvVar9 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar9 + 0x10) = uStack_214;
    *(undefined8 *)((int)pvVar9 + 8) = uStack_21c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar9 + 0x14) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar9 + 0x18) = extraout_r0_01;
    *(undefined4 *)((int)pvVar9 + 0x1c) = 0;
    if (__this->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_48,0x16);
    (*(code *)*puStack_44)(pvStack_48,pvVar9);
    __this_07.m_Normal.z = (float)pvVar39;
    __this_07.m_Normal.y = fVar37;
    __this_07.m_FaceID = (int)pvVar13;
    __this_07.m_Distance = (float)iVar11;
    __this_07.m_UV.x = (float)uVar41;
    __this_07.m_UV.y = (float)uVar7;
    __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
    __this_07.m_Point.y = (float)&fStack_8c;
    __this_07.m_Point.x = (float)&UStack_234.m_UnityRuntimeReferenceData.cachedPtr;
    __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    auVar33._0_12_ = UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffd6c);
    auVar33._12_4_ = extraout_s3_07;
    auVar34._4_12_ = auVar33._4_12_;
    auVar34._0_4_ = __this->splashDamage;
    auVar35._8_8_ = auVar33._8_8_;
    auVar35._0_8_ = FPToFixed(auVar34._0_8_,0,0,3,0x20);
    ExplodeAtPoint(__this,auVar35._0_12_,(int)UStack_234.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_224,pvStack_220);
  }
  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
    __this_26 = __this->firelineObjectPool;
    pUVar10 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      UVar26 = UnityEngine.Transform::get_position(&UStack_234,pUVar10);
      UVar26 = UnityEngine.Vector3::op_Multiply(auStack_240,UVar26,d_01,(void *)0x0);
      b_05.y = (float)extraout_s4_05;
      b_05.x = (float)extraout_s3_08;
      b_05.z = extraout_s5_05;
      UnityEngine.Vector3::op_Addition(apvStack_24c,UVar26,b_05,(void *)0x0);
      UVar36 = UnityEngine.Quaternion::get_identity
                         (&UStack_268.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (__this_26 != (ObjectPool *)0x0) {
        pvVar9 = (void *)0x0;
        UVar26.x = UVar36.w;
        UVar26.y = (float)extraout_s4_06;
        UVar26.z = extraout_s5_06;
        rotation.y = (float)extraout_s7;
        rotation.x = (float)extraout_s6;
        rotation.w = (float)extraout_s9;
        rotation.z = (float)extraout_s8;
        pUVar17 = ObjectPool::CreateObject(__this_26,UVar36._0_12_,UVar26,rotation,apvStack_24c[0]);
        if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
           (pUVar10 = UnityEngine.GameObject::get_transform(pUVar17,(void *)0x0),
           pUVar10 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar10,UVar36.x,UVar36.y,UVar36.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            __this->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastAttackTime = extraout_r0_02;
            Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
            return;
          }
          __this_24 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar17,*(void **)PTR_DAT_0127d24c);
          if ((__this_24 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this_24,(void *)0x0),
             pUVar10 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar10,UVar36.x,UVar36.y,UVar36.z,(void *)0x42b40000);
            if (__this->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_268,__this->gunfire);
              __this_24[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_268.m_UnityRuntimeReferenceData.instanceID;
              __this_24[1].klass = UStack_268.klass;
              __this_24[1].monitor = UStack_268.monitor;
              __this_08.m_Normal.z = (float)uStack_200;
              __this_08.m_Normal.y = (float)uVar7;
              __this_08.m_FaceID = uStack_1fc;
              __this_08.m_Distance = (float)UStack_268.m_UnityRuntimeReferenceData.cachedPtr;
              __this_08.m_UV.x = (float)uStack_258;
              __this_08.m_UV.y = (float)uStack_254;
              __this_08.m_Collider = (UnityEngine_Collider *)uStack_250;
              __this_08.m_Point.y = (float)&fStack_8c;
              __this_08.m_Point.x = (float)&uStack_274;
              __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
              __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_08,pvVar9);
              __this_24[2].monitor = pvStack_26c;
              *(undefined8 *)&__this_24[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_274;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar11 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar11 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar11 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar11 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar11 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar11 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar11 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar11 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar11 + 0xa4) = 0x3f000000;
  __this_25 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_25,(void *)0x0);
  *(Timer **)(iVar11 + 0xa8) = __this_25;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar9,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar11 + 0xbc) = pvVar9;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar9,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar11 + 0xc0) = pvVar9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar11);
  return;
}
