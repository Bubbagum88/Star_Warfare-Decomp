// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__OnHitResponse (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x117464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnHitResponse(Earthworm *__this,void *method)

{
  UnityEngine_GameObject **ppUVar1;
  short enemyID;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *pUVar7;
  Earthworm *__this_04;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *pGVar8;
  GameMode *__this_05;
  NetworkManager *__this_06;
  UnityEngine_Camera *__this_07;
  UnityEngine_Camera *__this_08;
  UnityEngine_GUILayer *method_00;
  void *pvVar9;
  int iVar10;
  void *method_01;
  void *method_02;
  UnityEngine_ReferenceData *pUVar11;
  uint extraout_r3;
  uint extraout_r3_00;
  EnemyState *pEVar12;
  UnityEngine_Texture *pUVar13;
  UnityEngine_Object *pUVar14;
  EnemyStateRequest *unaff_r11;
  undefined4 extraout_s0;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [12];
  undefined1 auVar19 [16];
  undefined8 uVar31;
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  undefined8 extraout_d1;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  float d;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_04 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_06 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_02;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar29 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float z;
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
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Collider *pUVar33;
  float fVar34;
  float fVar35;
  UnityEngine_RaycastHit *pUVar36;
  undefined4 uVar37;
  int *piVar38;
  UnityEngine_ReferenceData UStack_2e4;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  void *pvStack_2d0;
  undefined1 auStack_2cc [12];
  undefined1 auStack_2c0 [12];
  undefined1 auStack_2b4 [12];
  UnityEngine_Transform UStack_2a8;
  undefined1 auStack_290 [12];
  undefined1 auStack_284 [12];
  undefined1 auStack_278 [12];
  undefined1 auStack_26c [12];
  undefined1 auStack_260 [12];
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [12];
  UnityEngine_Transform UStack_230;
  undefined8 uStack_220;
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [12];
  undefined1 auStack_200 [12];
  UnityEngine_ReferenceData UStack_1f4;
  int iStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined1 auStack_1dc [12];
  undefined1 auStack_1d0 [12];
  undefined1 auStack_1c4 [12];
  undefined1 auStack_1b8 [12];
  UnityEngine_Transform UStack_1ac;
  float fStack_19c;
  void *pvStack_198;
  undefined1 auStack_194 [24];
  void *pvStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [4];
  void *pvStack_16c;
  undefined1 auStack_168 [8];
  UnityEngine_ReferenceData UStack_160;
  float fStack_158;
  UnityEngine_RaycastHit UStack_154;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  UnityEngine_Collider *pUStack_11c;
  float fStack_118;
  float fStack_114;
  undefined8 uStack_110;
  void *pvStack_108;
  Earthworm *pEStack_104;
  UnityEngine_Object *pUStack_100;
  EnemyStateRequest *pEStack_fc;
  Earthworm *pEStack_f8;
  UnityEngine_Texture *pUStack_f4;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_AudioSource **ppUStack_ec;
  float fStack_e8;
  UnityEngine_Texture *pUStack_e4;
  UnityEngine_Texture *pUStack_e0;
  UnityEngine_Texture *pUStack_dc;
  UnityEngine_Texture *pUStack_d8;
  Earthworm *pEStack_d4;
  UnityEngine_Texture *pUStack_d0;
  UnityEngine_Texture *pUStack_cc;
  UnityEngine_Texture *pUStack_c8;
  Earthworm *pEStack_c4;
  UnityEngine_Transform UStack_c0;
  UnityEngine_Shader *pUStack_b0;
  UnityEngine_AudioSource *pUStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  UnityEngine_Vector3 UStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d0ec == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    uVar4 = func_0x00e8f1d0(0x219);
    *(undefined4 *)PTR_DAT_0127db00 = uVar4;
    uVar4 = func_0x00e8f1d0(0x21a);
    *(undefined4 *)PTR_DAT_0127db04 = uVar4;
    uVar4 = func_0x00e8f1d0(0x200);
    *(undefined4 *)PTR_DAT_0127da9c = uVar4;
    cRam0141d0ec = '\x01';
  }
  puVar2 = PTR_DAT_0127cac4;
  UStack_34.x = 0.0;
  UStack_34.y = 0.0;
  UStack_34.z = 0.0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  pEVar12 = __this->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  if (pEVar12 == *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14)) {
    return;
  }
  auVar17._0_12_ = UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
  auVar17._12_4_ = extraout_s3;
  UStack_34.z = (float)auStack_40._8_4_;
  UStack_34.x = (float)auStack_40._0_4_;
  UStack_34.y = (float)auStack_40._4_4_;
  bVar3 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)__this,&UStack_34,(void *)0x0);
  auVar30 = auVar17._4_12_;
  if (bVar3) {
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127db00,(void *)0x0);
    fStack_84 = UStack_34.z;
    pUVar14 = (UnityEngine_Object *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar14 = pUVar6;
    }
    fVar15 = UStack_34.x;
    unaff_r11 = (EnemyStateRequest *)UStack_34.y;
    UVar18 = UnityEngine.Quaternion::get_identity
                       (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pvStack_80 = UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_7c = uStack_4c;
    uStack_78 = uStack_48;
    uStack_74 = uStack_44;
    uStack_70 = 0;
    rotation.x = UVar18.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar14,UVar18._0_12_,rotation,(void *)fVar15);
    auVar30 = UVar18._4_12_;
  }
  puVar2 = PTR_DAT_0127d734;
  pEVar12 = __this->state;
  iVar5 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
    auVar30 = extraout_var;
  }
  iVar10 = *(int *)(iVar5 + 0x50);
  if (pEVar12 == *(EnemyState **)(iVar10 + 0x20)) {
    return;
  }
  pEVar12 = __this->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
    iVar10 = *(int *)(iVar5 + 0x50);
    auVar30 = extraout_var_00;
  }
  if (pEVar12 == *(EnemyState **)(iVar10 + 0x28)) {
    return;
  }
  pEVar12 = __this->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)(*(int *)puVar2 + 0x50);
    auVar30 = extraout_var_01;
  }
  if (pEVar12 == *(EnemyState **)(iVar10 + 0x24)) {
    return;
  }
  auVar19._0_4_ = __this->hpPercentagePerHit;
  auVar19._4_12_ = auVar30;
  iVar10 = __this->currentHitTime * __this->maxHp;
  iVar5 = __this->maxHp - __this->hp;
  uVar31 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  uVar32 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uVar32 = FloatVectorMult(auVar19._0_8_,uVar32,2,0x20);
  if ((float)uVar31 <= (float)uVar32) {
    return;
  }
  __this->currentHitTime = __this->currentHitTime + 1;
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x14);
  func_0x00e97d5c(&uStack_28,0xd,__this);
  (*(code *)*puStack_24)(uStack_28,uVar4);
  func_0x00e97d5c(&uStack_28,0x31,__this);
  (*(code *)*puStack_24)(uStack_28,0);
  func_0x00e97d5c(&uStack_28,0x32,__this);
  (*(code *)*puStack_24)(uStack_28);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127db04,(void *)0x0);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da9c,(void *)0x0);
  pUVar14 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar14 = pUVar6;
  }
  ppUVar1 = &__this->bipObject;
  if (*ppUVar1 != (UnityEngine_GameObject *)0x0) {
    __this = (Earthworm *)0x0;
    pUVar7 = UnityEngine.GameObject::get_transform(*ppUVar1,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_5c,pUVar7);
      UVar18 = UnityEngine.Quaternion::get_identity(&fStack_6c,(void *)0x0);
      fStack_84 = (float)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_80 = (void *)fStack_6c;
      uStack_7c = uStack_68;
      uStack_78 = uStack_64;
      uStack_74 = uStack_60;
      uStack_70 = 0;
      rotation_00.x = UVar18.w;
      rotation_00.y = (float)extraout_s4_00;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_00;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar14,UVar18._0_12_,rotation_00,UStack_5c.klass)
      ;
      return;
    }
  }
  __this_04 = (Earthworm *)func_0x00e899f0();
  fStack_88 = 1.627004e-39;
  pUStack_8c = (UnityEngine_AudioSource *)(auStack_40 + 0x38);
  if (cRam0141d0f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d0f0 = '\x01';
  }
  EnemyBoss::GetCatchingration((EnemyBoss *)__this_04,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this_04,(void *)0x0);
  if (extraout_r0_00 < extraout_r0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    return;
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this_04,method_01);
  puVar2 = PTR_DAT_0127d734;
  auVar20._0_8_ = extraout_var_02._0_8_ << 0x20;
  auVar20._12_4_ = extraout_var_02._8_4_;
  auVar20._8_4_ = __this_04->attackRange;
  uVar32 = FloatVectorMult(auVar20._8_8_,auVar20._8_8_,2,0x20);
  if ((float)uVar32 <= extraout_r0_01) {
    return;
  }
  iVar5 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  pUVar13 = *(UnityEngine_Texture **)(*(int *)(iVar5 + 0x50) + 0xc);
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_04);
  (*pUStack_b0->klass)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,pUVar13);
  LookAtTargetInNormalAttack(__this_04,method_02);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    __this_05 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (__this_05 != (GameMode *)0x0) {
      bVar3 = GameMode::IsMultiPlayer(__this_05,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar13 = (UnityEngine_Texture *)0x0;
      if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_04-><EnemyID>k__BackingField;
        pUVar14 = (UnityEngine_Object *)(int)enemyID;
        __this = (Earthworm *)0x0;
        UnityEngine.Transform::get_position(&UStack_c0,__this_04->enemyTransform);
        UnityEngine.Vector3::get_zero(&pUStack_cc,(void *)0x0);
        unaff_r11 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        auVar21._4_12_ = extraout_var_03;
        auVar21._0_4_ = extraout_s0;
        pUStack_e4 = UStack_c0.monitor;
        pUStack_e0 = (UnityEngine_Texture *)UStack_c0.m_UnityRuntimeReferenceData.instanceID;
        pUStack_dc = pUStack_cc;
        pUStack_d8 = pUStack_c8;
        pEStack_d4 = pEStack_c4;
        pUStack_d0 = (UnityEngine_Texture *)0x0;
        UVar16.x = extraout_var_03._8_4_;
        UVar16.y = (float)extraout_s4_01;
        UVar16.z = extraout_s5_01;
        EnemyStateRequest::_ctor(unaff_r11,enemyID,0x51,auVar21._0_12_,UVar16,UStack_c0.klass);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_04 = pEStack_c4;
        pUVar13 = pUStack_c8;
        if ((pGVar8 != (GameApp *)0x0) &&
           (__this_06 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
           __this_06 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_06,unaff_r11,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  pUVar11 = (UnityEngine_ReferenceData *)((ulonglong)uVar32 >> 0x20);
  iVar5 = (int)uVar32;
  fStack_e8 = 1.627719e-39;
  pUStack_f0 = (UnityEngine_Transform *)puVar2;
  pEStack_104 = __this;
  pUStack_100 = pUVar14;
  pEStack_fc = unaff_r11;
  pEStack_f8 = __this_04;
  pUStack_f4 = pUVar13;
  ppUStack_ec = &pUStack_8c;
  if (cRam0141d0f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    cRam0141d0f4 = '\x01';
  }
  UStack_154.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_154.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_154.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_128 = 0.0;
  uStack_110._0_4_ = 0.0;
  uStack_110._4_4_ = 0.0;
  fStack_114 = 0.0;
  pvStack_108 = (void *)0x0;
  fStack_118 = 0.0;
  UStack_154.m_Normal.y = 0.0;
  UStack_154.m_Point.x = 0.0;
  UStack_154.m_Normal.z = UStack_154.m_Point.y;
  UStack_154.m_FaceID = (int)UStack_154.m_Point.z;
  UStack_154.m_Distance = UStack_154.m_Normal.x;
  UStack_154.m_UV.x = UStack_154.m_Point.y;
  UStack_154.m_UV.y = UStack_154.m_Point.z;
  UStack_154.m_Collider = (UnityEngine_Collider *)UStack_154.m_Normal.x;
  fStack_124 = UStack_154.m_Point.y;
  fStack_120 = UStack_154.m_Point.z;
  pUStack_11c = (UnityEngine_Collider *)UStack_154.m_Normal.x;
  UnityEngine.Vector3::get_zero(&UStack_160,(void *)0x0);
  pUVar11[1].instanceID = (int)fStack_158;
  *pUVar11 = UStack_160;
  __this_07 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_07 != (UnityEngine_Camera *)0x0) {
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_07,(void *)0x0);
    __this_08 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_08 != (UnityEngine_Camera *)0x0) &&
       (method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_08,*(void **)PTR_DAT_0127ca88),
       method_00 != (UnityEngine_GUILayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_168,method_00);
      iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar22._0_8_ =
           ThirdPersonStandardCameraScript::get_ReticlePosition
                     ((ThirdPersonStandardCameraScript *)auStack_170,method_00);
      auVar22._8_8_ = extraout_d1;
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = pvStack_16c;
      uVar32 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uStack_178 = 0;
      pvStack_17c = (void *)0x0;
      auVar24._0_8_ = FloatVectorSub(uVar32,auVar23._0_8_,2,0x20);
      auVar24._8_8_ = extraout_d1;
      uStack_174 = 0;
      UnityEngine.Vector3::_ctor
                (auVar24._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_17c);
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_194 + 0xc),auVar24._0_12_,__this_07);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_194,pUVar7);
        b.y = (float)extraout_s4_02;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5_02;
        UVar16 = UnityEngine.Vector3::op_Subtraction
                           (&UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr,UVar16,b,(void *)0x0);
        pvStack_108 = pvStack_198;
        uStack_110._0_4_ = (float)UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr;
        uStack_110._4_4_ = fStack_19c;
        UnityEngine.Vector3::Normalize(UVar16,&uStack_110);
        auVar25._0_12_ = UnityEngine.Transform::get_position(&UStack_1ac,pUVar7);
        __this_00.m_Origin.y = (float)UStack_1ac.klass;
        __this_00.m_Origin.x = (float)&fStack_128;
        __this_00.m_Origin.z = (float)UStack_1ac.monitor;
        __this_00.m_Direction.x = (float)UStack_1ac.m_UnityRuntimeReferenceData.instanceID;
        __this_00.m_Direction.y = (float)uStack_110;
        __this_00.m_Direction.z = uStack_110._4_4_;
        direction.y = (float)extraout_s4_03;
        direction.x = (float)extraout_s3_01;
        direction.z = extraout_s5_03;
        auVar25._12_4_ = extraout_s3_01;
        UnityEngine.Ray::_ctor(__this_00,auVar25._0_12_,direction,pvStack_108);
        fVar15 = auVar25._0_4_;
        piVar38 = (int *)PTR_DAT_0127d378;
        if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
          UStack_154.m_Point.x = 0.0;
        }
        else {
          fVar15 = (float)_memset(&UStack_154,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
        }
        fVar35 = fStack_114;
        fVar34 = fStack_118;
        pUVar33 = pUStack_11c;
        puVar2 = PTR_DAT_0127cc1c;
        ray.m_Origin.y = fStack_124;
        ray.m_Origin.x = fStack_128;
        ray.m_Origin.z = fStack_120;
        iVar10 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          fVar15 = (float)func_0x00e97f1c();
          iVar10 = *(int *)puVar2;
        }
        pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
        pUVar36 = &UStack_154;
        uVar4 = 0x42c80000;
        uVar37 = 0;
        ray.m_Direction.y = fVar34;
        ray.m_Direction.x = (float)pUVar33;
        ray.m_Direction.z = fVar35;
        bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar36,fVar15,0x42c80000,pvVar9);
        if (bVar3) {
          __this_03.m_Normal.z = fVar34;
          __this_03.m_Normal.y = (float)pUVar33;
          __this_03.m_FaceID = (int)fVar35;
          __this_03.m_Distance = (float)pUVar36;
          __this_03.m_UV.x = (float)uVar4;
          __this_03.m_UV.y = (float)pvVar9;
          __this_03.m_Collider = (UnityEngine_Collider *)uVar37;
          __this_03.m_Point.y = (float)&UStack_154;
          __this_03.m_Point.x = (float)auStack_1b8;
          __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
          __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
          UVar16 = UnityEngine.RaycastHit::get_point(__this_03,piVar38);
          UVar16 = UnityEngine.Vector3::op_Multiply(auStack_1c4,UVar16,d,(void *)0x0);
          b_00.y = (float)extraout_s4_04;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition(auStack_1d0,UVar16,b_00,(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_down(auStack_1dc,(void *)0x0);
          UVar16 = UnityEngine.Vector3::op_Multiply(auStack_1e8,UVar16,d_00,(void *)0x0);
          b_01.y = (float)extraout_s4_05;
          b_01.x = (float)extraout_s3_03;
          b_01.z = extraout_s5_05;
          UnityEngine.Vector3::op_Addition(&UStack_1f4,UVar16,b_01,(void *)0x0);
LAB_0011bee4:
          pUVar11[1].instanceID = iStack_1ec;
          *pUVar11 = UStack_1f4;
          return;
        }
        if ((*(Player **)(iVar5 + 0x50) != (Player *)0x0) &&
           (pUVar7 = Player::GetTransform(*(Player **)(iVar5 + 0x50),(void *)0x0),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_200,pUVar7);
          UVar16 = UnityEngine.Vector3::get_up(auStack_20c,(void *)0x0);
          UVar16 = UnityEngine.Vector3::op_Multiply(auStack_218,UVar16,d_01,(void *)0x0);
          b_02.y = (float)extraout_s4_06;
          b_02.x = (float)extraout_s3_04;
          b_02.z = extraout_s5_06;
          UnityEngine.Vector3::op_Addition
                    (&UStack_230.m_UnityRuntimeReferenceData.cachedPtr,UVar16,b_02,(void *)0x0);
          if ((*(UnityEngine_GameObject **)(iVar5 + 0x204) != (UnityEngine_GameObject *)0x0) &&
             (pUVar7 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar5 + 0x204),(void *)0x0),
             pUVar7 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position(&UStack_230,pUVar7);
            UVar16 = UnityEngine.Vector3::get_up(auStack_23c,(void *)0x0);
            auVar26._0_4_ =
                 UnityEngine.Random::Range((void *)0x0,UVar16.x,UVar16.y,(void *)0xbf800000);
            auVar26._4_12_ = extraout_var_04;
            UVar16 = UnityEngine.Vector3::op_Multiply
                               (auStack_248,auVar26._0_12_,extraout_var_04._8_4_,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_05;
            b_03.z = extraout_s5_07;
            UnityEngine.Vector3::op_Addition(auStack_254,UVar16,b_03,(void *)0x0);
            UVar16 = UnityEngine.Vector3::get_right(auStack_260,(void *)0x0);
            auVar27._0_4_ =
                 UnityEngine.Random::Range((void *)0x0,UVar16.x,UVar16.y,(void *)0xbf800000);
            auVar27._4_12_ = extraout_var_05;
            UVar16 = UnityEngine.Vector3::op_Multiply
                               (auStack_26c,auVar27._0_12_,extraout_var_05._8_4_,(void *)0x0);
            b_04.y = (float)extraout_s4_08;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_08;
            UnityEngine.Vector3::op_Addition(auStack_278,UVar16,b_04,(void *)0x0);
            UVar16 = UnityEngine.Vector3::get_forward(auStack_284,(void *)0x0);
            auVar28._0_4_ =
                 UnityEngine.Random::Range((void *)0x0,UVar16.x,UVar16.y,(void *)0xbf800000);
            auVar28._4_12_ = extraout_var_06;
            UVar16 = UnityEngine.Vector3::op_Multiply
                               (auStack_290,auVar28._0_12_,extraout_var_06._8_4_,(void *)0x0);
            b_05.y = (float)extraout_s4_09;
            b_05.x = (float)extraout_s3_07;
            b_05.z = extraout_s5_09;
            UnityEngine.Vector3::op_Addition
                      (&UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr,UVar16,b_05,(void *)0x0);
            if ((*(Player **)(iVar5 + 0x50) != (Player *)0x0) &&
               (pUVar7 = Player::GetTransform(*(Player **)(iVar5 + 0x50),(void *)0x0),
               pUVar7 != (UnityEngine_Transform *)0x0)) {
              UVar16 = UnityEngine.Transform::get_position(&UStack_2a8,pUVar7);
              b_06.y = (float)extraout_s4_10;
              b_06.x = (float)extraout_s3_08;
              b_06.z = extraout_s5_10;
              UnityEngine.Vector3::op_Subtraction(auStack_2b4,UVar16,b_06,(void *)0x0);
              UVar16 = UnityEngine.Vector3::get_up(auStack_2c0,(void *)0x0);
              UVar16 = UnityEngine.Vector3::op_Multiply(auStack_2cc,UVar16,d_02,(void *)0x0);
              b_07.y = (float)extraout_s4_11;
              b_07.x = (float)extraout_s3_09;
              b_07.z = extraout_s5_11;
              auVar29._0_12_ =
                   UnityEngine.Vector3::op_Subtraction(&uStack_2d8,UVar16,b_07,(void *)0x0);
              __this_01.m_Direction.z = (float)uStack_2d4;
              __this_01.m_Direction.y = (float)uStack_2d8;
              __this_01.m_Origin.y = (float)UStack_230.m_UnityRuntimeReferenceData.cachedPtr;
              __this_01.m_Origin.x = (float)&fStack_128;
              __this_01.m_Origin.z = (float)(undefined4)uStack_220;
              __this_01.m_Direction.x = (float)uStack_220._4_4_;
              direction_00.y = (float)b_07.y;
              direction_00.x = (float)extraout_s3_10;
              direction_00.z = b_07.z;
              auVar29._12_4_ = extraout_s3_10;
              UnityEngine.Ray::_ctor(__this_01,auVar29._0_12_,direction_00,pvStack_2d0);
              fVar15 = auVar29._0_4_;
              if ((*(byte *)(*piVar38 + 0xac) & 1) == 0) {
                UStack_154.m_Point.x = 0.0;
              }
              else {
                fVar15 = (float)_memset(&UStack_154,0,*(int *)(*piVar38 + 0x78) + -8);
              }
              fVar35 = fStack_114;
              fVar34 = fStack_118;
              pUVar33 = pUStack_11c;
              iVar5 = *(int *)puVar2;
              ray_00.m_Origin.y = fStack_124;
              ray_00.m_Origin.x = fStack_128;
              ray_00.m_Origin.z = fStack_120;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                fVar15 = (float)func_0x00e97f1c();
                iVar5 = *(int *)puVar2;
              }
              pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0xc) & 0x1f));
              pUVar36 = &UStack_154;
              uVar4 = 0x42c80000;
              uVar37 = 0;
              ray_00.m_Direction.y = fVar34;
              ray_00.m_Direction.x = (float)pUVar33;
              ray_00.m_Direction.z = fVar35;
              bVar3 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray_00,pUVar36,fVar15,0x42c80000,pvVar9);
              if (!bVar3) {
                return;
              }
              __this_02.m_Normal.z = fVar34;
              __this_02.m_Normal.y = (float)pUVar33;
              __this_02.m_FaceID = (int)fVar35;
              __this_02.m_Distance = (float)pUVar36;
              __this_02.m_UV.x = (float)uVar4;
              __this_02.m_UV.y = (float)pvVar9;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar37;
              __this_02.m_Point.y = (float)&UStack_154;
              __this_02.m_Point.x = (float)&UStack_2e4;
              __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_02,piVar38);
              iStack_1ec = iStack_2dc;
              UStack_1f4 = UStack_2e4;
              goto LAB_0011bee4;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar5 + 0x20) = 0x40a00000;
  *(undefined4 *)(iVar5 + 0x24) = 0x3f800000;
  *(undefined1 *)(iVar5 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}
