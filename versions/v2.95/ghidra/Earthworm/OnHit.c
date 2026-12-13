// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__OnHit (Earthworm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x11713c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnHit(Earthworm *__this,DamageProperty *dp,void *method)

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
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  EnemyBoss *__this_04;
  Earthworm *__this_05;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *pGVar9;
  GameMode *__this_06;
  NetworkManager *__this_07;
  UnityEngine_Camera *__this_08;
  UnityEngine_Camera *__this_09;
  UnityEngine_GUILayer *method_00;
  void *pvVar10;
  int iVar11;
  void *method_01;
  void *method_02;
  UnityEngine_ReferenceData *pUVar12;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined *puVar13;
  UnityEngine_Texture *pUVar14;
  EnemyState *pEVar15;
  undefined4 unaff_r8;
  UnityEngine_Object *unaff_r10;
  undefined4 extraout_s0;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [12];
  undefined1 auVar19 [16];
  undefined8 uVar33;
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar23 [16];
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar27 [16];
  float d;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_08 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3_05;
  undefined1 extraout_var_09 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_10 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_02;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar31 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float z;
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
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 uVar34;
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
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Collider *pUVar35;
  float fVar36;
  float fVar37;
  UnityEngine_RaycastHit *pUVar38;
  undefined4 uVar39;
  int *piVar40;
  UnityEngine_ReferenceData UStack_368;
  int iStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  void *pvStack_354;
  undefined1 auStack_350 [12];
  undefined1 auStack_344 [12];
  undefined1 auStack_338 [12];
  UnityEngine_Transform UStack_32c;
  undefined1 auStack_314 [12];
  undefined1 auStack_308 [12];
  undefined1 auStack_2fc [12];
  undefined1 auStack_2f0 [12];
  undefined1 auStack_2e4 [12];
  undefined1 auStack_2d8 [12];
  undefined1 auStack_2cc [12];
  undefined1 auStack_2c0 [12];
  UnityEngine_Transform UStack_2b4;
  undefined8 uStack_2a4;
  undefined1 auStack_29c [12];
  undefined1 auStack_290 [12];
  undefined1 auStack_284 [12];
  UnityEngine_ReferenceData UStack_278;
  int iStack_270;
  undefined1 auStack_26c [12];
  undefined1 auStack_260 [12];
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [12];
  UnityEngine_Transform UStack_230;
  float fStack_220;
  void *pvStack_21c;
  undefined1 auStack_218 [24];
  void *pvStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f4 [4];
  void *pvStack_1f0;
  undefined1 auStack_1ec [8];
  UnityEngine_ReferenceData UStack_1e4;
  float fStack_1dc;
  UnityEngine_RaycastHit UStack_1d8;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  UnityEngine_Collider *pUStack_1a0;
  float fStack_19c;
  float fStack_198;
  undefined8 uStack_194;
  void *pvStack_18c;
  EnemyBoss *pEStack_188;
  UnityEngine_Object *pUStack_184;
  Earthworm *pEStack_180;
  Earthworm *pEStack_17c;
  UnityEngine_Texture *pUStack_178;
  UnityEngine_Transform *pUStack_174;
  UnityEngine_AudioSource **ppUStack_170;
  float fStack_16c;
  UnityEngine_Texture *pUStack_168;
  UnityEngine_Texture *pUStack_164;
  UnityEngine_Texture *pUStack_160;
  UnityEngine_Texture *pUStack_15c;
  Earthworm *pEStack_158;
  UnityEngine_Texture *pUStack_154;
  UnityEngine_Texture *pUStack_150;
  UnityEngine_Texture *pUStack_14c;
  Earthworm *pEStack_148;
  UnityEngine_Transform UStack_144;
  UnityEngine_Shader *pUStack_134;
  UnityEngine_AudioSource *pUStack_110;
  float fStack_10c;
  float fStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  UnityEngine_Vector3 UStack_c4;
  UnityEngine_Vector3 UStack_b8;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  UnityEngine_Object *pUStack_a0;
  Earthworm *pEStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  EnemyState *pEStack_90;
  UnityEngine_AudioSource UStack_8c;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *pvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined *puStack_38;
  undefined8 uStack_34;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d0e8 == '\0') {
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
    cRam0141d0e8 = '\x01';
  }
  puVar13 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  puStack_2c = (undefined *)0x0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  pEVar15 = __this->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar13;
  }
  if (pEVar15 == *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14)) {
    return;
  }
  uVar4 = 0;
  if (dp != (DamageProperty *)0x0) {
    __this->hp = __this->hp - dp->damage;
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    puStack_2c = puStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,__this);
    iVar5 = (*(code *)*uStack_24)(uStack_28,&uStack_34);
    auVar32 = extraout_var;
    if (iVar5 == 1) {
      pUVar6 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127db00,(void *)0x0);
      puVar13 = puStack_2c;
      pUVar7 = (UnityEngine_Object *)0x0;
      if (pUVar6 != (UnityEngine_Object *)0x0) {
        if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
          pUVar6 = (UnityEngine_Object *)0x0;
        }
        pUVar7 = pUVar6;
      }
      pvVar10 = (void *)uStack_34;
      unaff_r8 = uStack_34._4_4_;
      UVar18 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      UStack_8c.m_UnityRuntimeReferenceData.instanceID = (int)puVar13;
      UStack_8c.m_UnityRuntimeReferenceData.cachedPtr =
           UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_7c = uStack_4c;
      uStack_78 = uStack_48;
      uStack_74 = uStack_44;
      uStack_70 = 0;
      rotation.x = UVar18.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar18._0_12_,rotation,pvVar10);
      auVar32 = UVar18._4_12_;
    }
    puVar2 = PTR_DAT_0127d734;
    pEVar15 = __this->state;
    iVar5 = *(int *)PTR_DAT_0127d734;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
      auVar32 = extraout_var_00;
    }
    iVar11 = *(int *)(iVar5 + 0x50);
    if (pEVar15 == *(EnemyState **)(iVar11 + 0x20)) {
      return;
    }
    pEVar15 = __this->state;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
      iVar11 = *(int *)(iVar5 + 0x50);
      auVar32 = extraout_var_01;
    }
    if (pEVar15 == *(EnemyState **)(iVar11 + 0x28)) {
      return;
    }
    pEVar15 = __this->state;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)(*(int *)puVar2 + 0x50);
      auVar32 = extraout_var_02;
    }
    if (pEVar15 == *(EnemyState **)(iVar11 + 0x24)) {
      return;
    }
    auVar19._0_4_ = __this->hpPercentagePerHit;
    auVar19._4_12_ = auVar32;
    iVar11 = __this->currentHitTime * __this->maxHp;
    iVar5 = __this->maxHp - __this->hp;
    uVar33 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    uVar34 = FloatVectorMult(auVar19._0_8_,uVar34,2,0x20);
    if ((float)uVar33 <= (float)uVar34) {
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
    (*(code *)*uStack_24)(uStack_28,uVar4);
    func_0x00e97d5c(&uStack_28,0x31,__this);
    (*(code *)*uStack_24)(uStack_28,0);
    func_0x00e97d5c(&uStack_28,0x32,__this);
    (*(code *)*uStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127db04,(void *)0x0);
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da9c,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar7;
    }
    if (__this->bipObject != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = 0;
      pUVar8 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_5c,pUVar8);
        UVar18 = UnityEngine.Quaternion::get_identity(&pvStack_6c,(void *)0x0);
        UStack_8c.m_UnityRuntimeReferenceData.instanceID =
             UStack_5c.m_UnityRuntimeReferenceData.instanceID;
        UStack_8c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_6c;
        uStack_7c = uStack_68;
        uStack_78 = uStack_64;
        uStack_74 = uStack_60;
        uStack_70 = 0;
        rotation_00.x = UVar18.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,unaff_r10,UVar18._0_12_,rotation_00,UStack_5c.klass);
        return;
      }
    }
  }
  __this_04 = (EnemyBoss *)func_0x00e899f0();
  UStack_8c.monitor = (void *)0x11b463;
  uStack_a4 = unaff_r8;
  pUStack_a0 = unaff_r10;
  pEStack_9c = __this;
  puStack_98 = puVar13;
  uStack_94 = uVar4;
  pEStack_90 = pEVar15;
  UStack_8c.klass = (void *)((int)register0x00000054 + -8);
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
  puVar13 = PTR_DAT_0127cac4;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  UStack_b8.z = 0.0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  pEVar15 = __this_04->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar13;
  }
  if (pEVar15 == *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14)) {
    return;
  }
  auVar20._0_12_ = UnityEngine.Vector3::get_zero(&UStack_c4,(void *)0x0);
  auVar20._12_4_ = extraout_s3;
  UStack_b8.z = UStack_c4.z;
  UStack_b8.x = UStack_c4.x;
  UStack_b8.y = UStack_c4.y;
  bVar3 = EnemyBoss::GetHitResponsePoint(__this_04,&UStack_b8,(void *)0x0);
  auVar32 = auVar20._4_12_;
  if (bVar3) {
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127db00,(void *)0x0);
    fStack_108 = UStack_b8.z;
    pUVar7 = (UnityEngine_Object *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = pUVar6;
    }
    fVar16 = UStack_b8.x;
    __this = (Earthworm *)UStack_b8.y;
    UVar18 = UnityEngine.Quaternion::get_identity
                       (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pvStack_104 = UStack_e0.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    uStack_f4 = 0;
    rotation_01.x = UVar18.w;
    rotation_01.y = (float)extraout_s4_01;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar18._0_12_,rotation_01,(void *)fVar16);
    auVar32 = UVar18._4_12_;
  }
  puVar13 = PTR_DAT_0127d734;
  pEVar15 = __this_04->state;
  iVar5 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar13;
    auVar32 = extraout_var_03;
  }
  iVar11 = *(int *)(iVar5 + 0x50);
  if (pEVar15 == *(EnemyState **)(iVar11 + 0x20)) {
    return;
  }
  pEVar15 = __this_04->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar13;
    iVar11 = *(int *)(iVar5 + 0x50);
    auVar32 = extraout_var_04;
  }
  if (pEVar15 == *(EnemyState **)(iVar11 + 0x28)) {
    return;
  }
  pEVar15 = __this_04->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)(*(int *)puVar13 + 0x50);
    auVar32 = extraout_var_05;
  }
  if (pEVar15 == *(EnemyState **)(iVar11 + 0x24)) {
    return;
  }
  auVar21._0_4_ = __this_04->hpPercentagePerHit;
  auVar21._4_12_ = auVar32;
  iVar11 = __this_04->currentHitTime * __this_04->maxHp;
  iVar5 = __this_04->maxHp - __this_04->hp;
  uVar33 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar34 = FloatVectorMult(auVar21._0_8_,uVar34,2,0x20);
  if ((float)uVar33 <= (float)uVar34) {
    return;
  }
  __this_04->currentHitTime = __this_04->currentHitTime + 1;
  EnemyBoss::set_CanShot(__this_04,true,(void *)0x0);
  iVar5 = *(int *)puVar13;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar13;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x14);
  func_0x00e97d5c(&uStack_ac,0xd,__this_04);
  (*(code *)*puStack_a8)(uStack_ac,uVar4);
  func_0x00e97d5c(&uStack_ac,0x31,__this_04);
  (*(code *)*puStack_a8)(uStack_ac,0);
  func_0x00e97d5c(&uStack_ac,0x32,__this_04);
  (*(code *)*puStack_a8)(uStack_ac);
  EnemyBoss::PlaySoundSingle(__this_04,*(System_String **)PTR_DAT_0127db04,(void *)0x0);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da9c,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar6;
  }
  ppUVar1 = &__this_04->bipObject;
  if (*ppUVar1 != (UnityEngine_GameObject *)0x0) {
    __this_04 = (EnemyBoss *)0x0;
    pUVar8 = UnityEngine.GameObject::get_transform(*ppUVar1,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_e0,pUVar8);
      UVar18 = UnityEngine.Quaternion::get_identity(&fStack_f0,(void *)0x0);
      fStack_108 = (float)UStack_e0.m_UnityRuntimeReferenceData.instanceID;
      pvStack_104 = (void *)fStack_f0;
      uStack_100 = uStack_ec;
      uStack_fc = uStack_e8;
      uStack_f8 = uStack_e4;
      uStack_f4 = 0;
      rotation_02.x = UVar18.w;
      rotation_02.y = (float)extraout_s4_02;
      rotation_02.w = (float)extraout_s6_02;
      rotation_02.z = (float)extraout_s5_02;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar18._0_12_,rotation_02,UStack_e0.klass);
      return;
    }
  }
  __this_05 = (Earthworm *)func_0x00e899f0();
  fStack_10c = 1.627004e-39;
  pUStack_110 = &UStack_8c;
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
  EnemyBoss::GetCatchingration((EnemyBoss *)__this_05,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this_05,(void *)0x0);
  if (extraout_r0_00 < extraout_r0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    return;
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this_05,method_01);
  puVar13 = PTR_DAT_0127d734;
  auVar22._0_8_ = extraout_var_06._0_8_ << 0x20;
  auVar22._12_4_ = extraout_var_06._8_4_;
  auVar22._8_4_ = __this_05->attackRange;
  uVar34 = FloatVectorMult(auVar22._8_8_,auVar22._8_8_,2,0x20);
  if ((float)uVar34 <= extraout_r0_01) {
    return;
  }
  iVar5 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar13;
  }
  pUVar14 = *(UnityEngine_Texture **)(*(int *)(iVar5 + 0x50) + 0xc);
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_05);
  (*pUStack_134->klass)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,pUVar14);
  LookAtTargetInNormalAttack(__this_05,method_02);
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    __this_06 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (__this_06 != (GameMode *)0x0) {
      bVar3 = GameMode::IsMultiPlayer(__this_06,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar14 = (UnityEngine_Texture *)0x0;
      if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_05-><EnemyID>k__BackingField;
        pUVar7 = (UnityEngine_Object *)(int)enemyID;
        __this_04 = (EnemyBoss *)0x0;
        UnityEngine.Transform::get_position(&UStack_144,__this_05->enemyTransform);
        UnityEngine.Vector3::get_zero(&pUStack_150,(void *)0x0);
        __this = (Earthworm *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        auVar23._4_12_ = extraout_var_07;
        auVar23._0_4_ = extraout_s0;
        pUStack_168 = UStack_144.monitor;
        pUStack_164 = (UnityEngine_Texture *)UStack_144.m_UnityRuntimeReferenceData.instanceID;
        pUStack_160 = pUStack_150;
        pUStack_15c = pUStack_14c;
        pEStack_158 = pEStack_148;
        pUStack_154 = (UnityEngine_Texture *)0x0;
        UVar17.x = extraout_var_07._8_4_;
        UVar17.y = (float)extraout_s4_03;
        UVar17.z = extraout_s5_03;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this,enemyID,0x51,auVar23._0_12_,UVar17,UStack_144.klass);
        iVar5 = *(int *)puVar13;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_05 = pEStack_148;
        pUVar14 = pUStack_14c;
        if ((pGVar9 != (GameApp *)0x0) &&
           (__this_07 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
           __this_07 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_07,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  pUVar12 = (UnityEngine_ReferenceData *)((ulonglong)uVar34 >> 0x20);
  iVar5 = (int)uVar34;
  fStack_16c = 1.627719e-39;
  pUStack_174 = (UnityEngine_Transform *)puVar13;
  pEStack_188 = __this_04;
  pUStack_184 = pUVar7;
  pEStack_180 = __this;
  pEStack_17c = __this_05;
  pUStack_178 = pUVar14;
  ppUStack_170 = &pUStack_110;
  if (cRam0141d0f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    cRam0141d0f4 = '\x01';
  }
  UStack_1d8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1d8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1d8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1ac = 0.0;
  uStack_194._0_4_ = 0.0;
  uStack_194._4_4_ = 0.0;
  fStack_198 = 0.0;
  pvStack_18c = (void *)0x0;
  fStack_19c = 0.0;
  UStack_1d8.m_Normal.y = 0.0;
  UStack_1d8.m_Point.x = 0.0;
  UStack_1d8.m_Normal.z = UStack_1d8.m_Point.y;
  UStack_1d8.m_FaceID = (int)UStack_1d8.m_Point.z;
  UStack_1d8.m_Distance = UStack_1d8.m_Normal.x;
  UStack_1d8.m_UV.x = UStack_1d8.m_Point.y;
  UStack_1d8.m_UV.y = UStack_1d8.m_Point.z;
  UStack_1d8.m_Collider = (UnityEngine_Collider *)UStack_1d8.m_Normal.x;
  fStack_1a8 = UStack_1d8.m_Point.y;
  fStack_1a4 = UStack_1d8.m_Point.z;
  pUStack_1a0 = (UnityEngine_Collider *)UStack_1d8.m_Normal.x;
  UnityEngine.Vector3::get_zero(&UStack_1e4,(void *)0x0);
  pUVar12[1].instanceID = (int)fStack_1dc;
  *pUVar12 = UStack_1e4;
  __this_08 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_08 != (UnityEngine_Camera *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_08,(void *)0x0);
    __this_09 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_09 != (UnityEngine_Camera *)0x0) &&
       (method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_09,*(void **)PTR_DAT_0127ca88),
       method_00 != (UnityEngine_GUILayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_1ec,method_00);
      iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar24._0_8_ =
           ThirdPersonStandardCameraScript::get_ReticlePosition
                     ((ThirdPersonStandardCameraScript *)auStack_1f4,method_00);
      auVar24._8_8_ = extraout_d1;
      auVar25._4_12_ = auVar24._4_12_;
      auVar25._0_4_ = pvStack_1f0;
      uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uStack_1fc = 0;
      pvStack_200 = (void *)0x0;
      auVar26._0_8_ = FloatVectorSub(uVar34,auVar25._0_8_,2,0x20);
      auVar26._8_8_ = extraout_d1;
      uStack_1f8 = 0;
      UnityEngine.Vector3::_ctor
                (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_200);
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_218 + 0xc),auVar26._0_12_,__this_08);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UVar17 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_218,pUVar8);
        b.y = (float)extraout_s4_04;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5_04;
        UVar17 = UnityEngine.Vector3::op_Subtraction
                           (&UStack_230.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b,(void *)0x0);
        pvStack_18c = pvStack_21c;
        uStack_194._0_4_ = (float)UStack_230.m_UnityRuntimeReferenceData.cachedPtr;
        uStack_194._4_4_ = fStack_220;
        UnityEngine.Vector3::Normalize(UVar17,&uStack_194);
        auVar27._0_12_ = UnityEngine.Transform::get_position(&UStack_230,pUVar8);
        __this_00.m_Origin.y = (float)UStack_230.klass;
        __this_00.m_Origin.x = (float)&fStack_1ac;
        __this_00.m_Origin.z = (float)UStack_230.monitor;
        __this_00.m_Direction.x = (float)UStack_230.m_UnityRuntimeReferenceData.instanceID;
        __this_00.m_Direction.y = (float)uStack_194;
        __this_00.m_Direction.z = uStack_194._4_4_;
        direction.y = (float)extraout_s4_05;
        direction.x = (float)extraout_s3_01;
        direction.z = extraout_s5_05;
        auVar27._12_4_ = extraout_s3_01;
        UnityEngine.Ray::_ctor(__this_00,auVar27._0_12_,direction,pvStack_18c);
        fVar16 = auVar27._0_4_;
        piVar40 = (int *)PTR_DAT_0127d378;
        if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
          UStack_1d8.m_Point.x = 0.0;
        }
        else {
          fVar16 = (float)_memset(&UStack_1d8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
        }
        fVar37 = fStack_198;
        fVar36 = fStack_19c;
        pUVar35 = pUStack_1a0;
        puVar13 = PTR_DAT_0127cc1c;
        ray.m_Origin.y = fStack_1a8;
        ray.m_Origin.x = fStack_1ac;
        ray.m_Origin.z = fStack_1a4;
        iVar11 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          fVar16 = (float)func_0x00e97f1c();
          iVar11 = *(int *)puVar13;
        }
        pvVar10 = (void *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0xc) & 0x1f));
        pUVar38 = &UStack_1d8;
        uVar4 = 0x42c80000;
        uVar39 = 0;
        ray.m_Direction.y = fVar36;
        ray.m_Direction.x = (float)pUVar35;
        ray.m_Direction.z = fVar37;
        bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar38,fVar16,0x42c80000,pvVar10);
        if (bVar3) {
          __this_03.m_Normal.z = fVar36;
          __this_03.m_Normal.y = (float)pUVar35;
          __this_03.m_FaceID = (int)fVar37;
          __this_03.m_Distance = (float)pUVar38;
          __this_03.m_UV.x = (float)uVar4;
          __this_03.m_UV.y = (float)pvVar10;
          __this_03.m_Collider = (UnityEngine_Collider *)uVar39;
          __this_03.m_Point.y = (float)&UStack_1d8;
          __this_03.m_Point.x = (float)auStack_23c;
          __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
          __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
          UVar17 = UnityEngine.RaycastHit::get_point(__this_03,piVar40);
          UVar17 = UnityEngine.Vector3::op_Multiply(auStack_248,UVar17,d,(void *)0x0);
          b_00.y = (float)extraout_s4_06;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_06;
          UnityEngine.Vector3::op_Addition(auStack_254,UVar17,b_00,(void *)0x0);
          UVar17 = UnityEngine.Vector3::get_down(auStack_260,(void *)0x0);
          UVar17 = UnityEngine.Vector3::op_Multiply(auStack_26c,UVar17,d_00,(void *)0x0);
          b_01.y = (float)extraout_s4_07;
          b_01.x = (float)extraout_s3_03;
          b_01.z = extraout_s5_07;
          UnityEngine.Vector3::op_Addition(&UStack_278,UVar17,b_01,(void *)0x0);
LAB_0011bee4:
          pUVar12[1].instanceID = iStack_270;
          *pUVar12 = UStack_278;
          return;
        }
        if ((*(Player **)(iVar5 + 0x50) != (Player *)0x0) &&
           (pUVar8 = Player::GetTransform(*(Player **)(iVar5 + 0x50),(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_284,pUVar8);
          UVar17 = UnityEngine.Vector3::get_up(auStack_290,(void *)0x0);
          UVar17 = UnityEngine.Vector3::op_Multiply(auStack_29c,UVar17,d_01,(void *)0x0);
          b_02.y = (float)extraout_s4_08;
          b_02.x = (float)extraout_s3_04;
          b_02.z = extraout_s5_08;
          UnityEngine.Vector3::op_Addition
                    (&UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b_02,(void *)0x0);
          if ((*(UnityEngine_GameObject **)(iVar5 + 0x204) != (UnityEngine_GameObject *)0x0) &&
             (pUVar8 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar5 + 0x204),(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position(&UStack_2b4,pUVar8);
            UVar17 = UnityEngine.Vector3::get_up(auStack_2c0,(void *)0x0);
            auVar28._0_4_ =
                 UnityEngine.Random::Range((void *)0x0,UVar17.x,UVar17.y,(void *)0xbf800000);
            auVar28._4_12_ = extraout_var_08;
            UVar17 = UnityEngine.Vector3::op_Multiply
                               (auStack_2cc,auVar28._0_12_,extraout_var_08._8_4_,(void *)0x0);
            b_03.y = (float)extraout_s4_09;
            b_03.x = (float)extraout_s3_05;
            b_03.z = extraout_s5_09;
            UnityEngine.Vector3::op_Addition(auStack_2d8,UVar17,b_03,(void *)0x0);
            UVar17 = UnityEngine.Vector3::get_right(auStack_2e4,(void *)0x0);
            auVar29._0_4_ =
                 UnityEngine.Random::Range((void *)0x0,UVar17.x,UVar17.y,(void *)0xbf800000);
            auVar29._4_12_ = extraout_var_09;
            UVar17 = UnityEngine.Vector3::op_Multiply
                               (auStack_2f0,auVar29._0_12_,extraout_var_09._8_4_,(void *)0x0);
            b_04.y = (float)extraout_s4_10;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_10;
            UnityEngine.Vector3::op_Addition(auStack_2fc,UVar17,b_04,(void *)0x0);
            UVar17 = UnityEngine.Vector3::get_forward(auStack_308,(void *)0x0);
            auVar30._0_4_ =
                 UnityEngine.Random::Range((void *)0x0,UVar17.x,UVar17.y,(void *)0xbf800000);
            auVar30._4_12_ = extraout_var_10;
            UVar17 = UnityEngine.Vector3::op_Multiply
                               (auStack_314,auVar30._0_12_,extraout_var_10._8_4_,(void *)0x0);
            b_05.y = (float)extraout_s4_11;
            b_05.x = (float)extraout_s3_07;
            b_05.z = extraout_s5_11;
            UnityEngine.Vector3::op_Addition
                      (&UStack_32c.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b_05,(void *)0x0);
            if ((*(Player **)(iVar5 + 0x50) != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(*(Player **)(iVar5 + 0x50),(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar17 = UnityEngine.Transform::get_position(&UStack_32c,pUVar8);
              b_06.y = (float)extraout_s4_12;
              b_06.x = (float)extraout_s3_08;
              b_06.z = extraout_s5_12;
              UnityEngine.Vector3::op_Subtraction(auStack_338,UVar17,b_06,(void *)0x0);
              UVar17 = UnityEngine.Vector3::get_up(auStack_344,(void *)0x0);
              UVar17 = UnityEngine.Vector3::op_Multiply(auStack_350,UVar17,d_02,(void *)0x0);
              b_07.y = (float)extraout_s4_13;
              b_07.x = (float)extraout_s3_09;
              b_07.z = extraout_s5_13;
              auVar31._0_12_ =
                   UnityEngine.Vector3::op_Subtraction(&uStack_35c,UVar17,b_07,(void *)0x0);
              __this_01.m_Direction.z = (float)uStack_358;
              __this_01.m_Direction.y = (float)uStack_35c;
              __this_01.m_Origin.y = (float)UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr;
              __this_01.m_Origin.x = (float)&fStack_1ac;
              __this_01.m_Origin.z = (float)(undefined4)uStack_2a4;
              __this_01.m_Direction.x = (float)uStack_2a4._4_4_;
              direction_00.y = (float)b_07.y;
              direction_00.x = (float)extraout_s3_10;
              direction_00.z = b_07.z;
              auVar31._12_4_ = extraout_s3_10;
              UnityEngine.Ray::_ctor(__this_01,auVar31._0_12_,direction_00,pvStack_354);
              fVar16 = auVar31._0_4_;
              if ((*(byte *)(*piVar40 + 0xac) & 1) == 0) {
                UStack_1d8.m_Point.x = 0.0;
              }
              else {
                fVar16 = (float)_memset(&UStack_1d8,0,*(int *)(*piVar40 + 0x78) + -8);
              }
              fVar37 = fStack_198;
              fVar36 = fStack_19c;
              pUVar35 = pUStack_1a0;
              iVar5 = *(int *)puVar13;
              ray_00.m_Origin.y = fStack_1a8;
              ray_00.m_Origin.x = fStack_1ac;
              ray_00.m_Origin.z = fStack_1a4;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                fVar16 = (float)func_0x00e97f1c();
                iVar5 = *(int *)puVar13;
              }
              pvVar10 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0xc) & 0x1f));
              pUVar38 = &UStack_1d8;
              uVar4 = 0x42c80000;
              uVar39 = 0;
              ray_00.m_Direction.y = fVar36;
              ray_00.m_Direction.x = (float)pUVar35;
              ray_00.m_Direction.z = fVar37;
              bVar3 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray_00,pUVar38,fVar16,0x42c80000,pvVar10);
              if (!bVar3) {
                return;
              }
              __this_02.m_Normal.z = fVar36;
              __this_02.m_Normal.y = (float)pUVar35;
              __this_02.m_FaceID = (int)fVar37;
              __this_02.m_Distance = (float)pUVar38;
              __this_02.m_UV.x = (float)uVar4;
              __this_02.m_UV.y = (float)pvVar10;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar39;
              __this_02.m_Point.y = (float)&UStack_1d8;
              __this_02.m_Point.x = (float)&UStack_368;
              __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_02,piVar40);
              iStack_270 = iStack_360;
              UStack_278 = UStack_368;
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
