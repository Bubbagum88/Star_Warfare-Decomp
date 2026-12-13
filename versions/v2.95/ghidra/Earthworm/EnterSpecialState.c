// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// EnemyState_o* Earthworm__EnterSpecialState (Earthworm_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11776c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Earthworm::EnterSpecialState(Earthworm *__this,float deltaTime,void *method)

{
  short enemyID;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  float extraout_r0;
  float extraout_r0_00;
  int iVar6;
  float extraout_r0_01;
  GameApp *pGVar7;
  GameMode *__this_05;
  NetworkManager *__this_06;
  UnityEngine_Camera *__this_07;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Camera *__this_08;
  UnityEngine_GUILayer *method_00;
  int iVar9;
  void *pvVar10;
  EnemyState *pEVar11;
  void *method_01;
  void *method_02;
  UnityEngine_ReferenceData *pUVar12;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Texture *pUVar13;
  float unaff_r8;
  float unaff_r10;
  EnemyStateRequest *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar14;
  float extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  float d_01;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  float d_03;
  undefined4 extraout_s3_07;
  float d_04;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_05;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  float y;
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
  float extraout_s5;
  float z;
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
  undefined8 uVar15;
  UnityEngine_Vector3 speed;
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
  UnityEngine_Collider *pUVar16;
  float fVar17;
  float fVar18;
  UnityEngine_RaycastHit *pUVar19;
  undefined4 uVar20;
  int *piVar21;
  UnityEngine_ReferenceData UStack_260;
  int iStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  void *pvStack_24c;
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [12];
  undefined1 auStack_230 [12];
  UnityEngine_Transform UStack_224;
  undefined1 auStack_20c [12];
  undefined1 auStack_200 [12];
  undefined1 auStack_1f4 [12];
  undefined1 auStack_1e8 [12];
  undefined1 auStack_1dc [12];
  undefined1 auStack_1d0 [12];
  undefined1 auStack_1c4 [12];
  undefined1 auStack_1b8 [12];
  UnityEngine_Transform UStack_1ac;
  undefined8 uStack_19c;
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [12];
  undefined1 auStack_17c [12];
  UnityEngine_ReferenceData UStack_170;
  int iStack_168;
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [12];
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  float fStack_118;
  void *pvStack_114;
  undefined1 auStack_110 [24];
  void *pvStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [4];
  void *pvStack_e8;
  undefined1 auStack_e4 [8];
  UnityEngine_ReferenceData UStack_dc;
  float fStack_d4;
  UnityEngine_RaycastHit UStack_d0;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  UnityEngine_Collider *pUStack_98;
  float fStack_94;
  float fStack_90;
  undefined8 uStack_8c;
  void *pvStack_84;
  float fStack_80;
  float fStack_7c;
  EnemyStateRequest *pEStack_78;
  Earthworm *pEStack_74;
  UnityEngine_Texture *pUStack_70;
  UnityEngine_Transform *pUStack_6c;
  void *pvStack_68;
  float fStack_64;
  UnityEngine_Texture *pUStack_60;
  UnityEngine_Texture *pUStack_5c;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Texture *pUStack_54;
  Earthworm *pEStack_50;
  UnityEngine_Texture *pUStack_4c;
  UnityEngine_Texture *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  Earthworm *pEStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  if (cRam0141d0f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141d0f0 = '\x01';
  }
  EnemyBoss::GetCatchingration((EnemyBoss *)__this,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,(void *)0x0);
  puVar3 = PTR_DAT_0127cac4;
  if (extraout_r0_00 < extraout_r0) {
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar6 = *(int *)puVar3;
    }
    return *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4);
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this,method_01);
  puVar3 = PTR_DAT_0127d734;
  uVar15 = FloatVectorMult(CONCAT44(extraout_s3,__this->attackRange),
                           CONCAT44(extraout_s3,__this->attackRange),2,0x20);
  if ((float)uVar15 <= extraout_r0_01) {
    return (EnemyState *)0x0;
  }
  iVar6 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c(extraout_r0_01,extraout_r0_01,(float)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    iVar6 = *(int *)puVar3;
  }
  pUVar13 = *(UnityEngine_Texture **)(*(int *)(iVar6 + 0x50) + 0xc);
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
  (*uStack_2c->klass)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,pUVar13);
  LookAtTargetInNormalAttack(__this,method_02);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (__this_05 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_05 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(__this_05,(void *)0x0);
    if (!bVar4) {
      return (EnemyState *)0x0;
    }
    pUVar13 = (UnityEngine_Texture *)0x0;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      enemyID = __this-><EnemyID>k__BackingField;
      unaff_r10 = (float)(int)enemyID;
      unaff_r8 = 0.0;
      UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      UVar2 = UnityEngine.Vector3::get_zero(&pUStack_48,(void *)0x0);
      unaff_r11 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pUStack_60 = UStack_3c.monitor;
      pUStack_5c = (UnityEngine_Texture *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
      pUStack_58 = pUStack_48;
      pUStack_54 = pUStack_44;
      pEStack_50 = pEStack_40;
      pUStack_4c = (UnityEngine_Texture *)0x0;
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3_00;
      speed.z = extraout_s5;
      UVar2.y = (float)extraout_s1;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      EnemyStateRequest::_ctor(unaff_r11,enemyID,0x51,UVar2,speed,UStack_3c.klass);
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this = pEStack_40;
      pUVar13 = pUStack_44;
      if ((pGVar7 != (GameApp *)0x0) &&
         (__this_06 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
         __this_06 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_06,unaff_r11,(void *)0x0);
        return (EnemyState *)0x0;
      }
    }
  }
  uVar15 = func_0x00e899f0();
  pUVar12 = (UnityEngine_ReferenceData *)((ulonglong)uVar15 >> 0x20);
  iVar6 = (int)uVar15;
  fStack_64 = 1.627719e-39;
  pUStack_6c = (UnityEngine_Transform *)puVar3;
  fStack_80 = unaff_r8;
  fStack_7c = unaff_r10;
  pEStack_78 = unaff_r11;
  pEStack_74 = __this;
  pUStack_70 = pUVar13;
  pvStack_68 = (void *)((int)register0x00000054 + -8);
  if (cRam0141d0f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
    cRam0141d0f4 = '\x01';
  }
  UStack_d0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_d0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_d0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_a4 = 0.0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  fStack_90 = 0.0;
  pvStack_84 = (void *)0x0;
  fStack_94 = 0.0;
  UStack_d0.m_Normal.y = 0.0;
  UStack_d0.m_Point.x = 0.0;
  UStack_d0.m_Normal.z = UStack_d0.m_Point.y;
  UStack_d0.m_FaceID = (int)UStack_d0.m_Point.z;
  UStack_d0.m_Distance = UStack_d0.m_Normal.x;
  UStack_d0.m_UV.x = UStack_d0.m_Point.y;
  UStack_d0.m_UV.y = UStack_d0.m_Point.z;
  UStack_d0.m_Collider = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  fStack_a0 = UStack_d0.m_Point.y;
  fStack_9c = UStack_d0.m_Point.z;
  pUStack_98 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  UnityEngine.Vector3::get_zero(&UStack_dc,(void *)0x0);
  pUVar12[1].instanceID = (int)fStack_d4;
  *pUVar12 = UStack_dc;
  __this_07 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_07 != (UnityEngine_Camera *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_07,(void *)0x0);
    __this_08 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_08 != (UnityEngine_Camera *)0x0) &&
       (method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_08,*(void **)PTR_DAT_0127ca88),
       method_00 != (UnityEngine_GUILayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_e4,method_00);
      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar1 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_ec,method_00);
      uVar15 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uStack_f4 = 0;
      pvStack_f8 = (void *)0x0;
      uVar15 = FloatVectorSub(uVar15,CONCAT44(UVar1.y,pvStack_e8),2,0x20);
      uStack_f0 = 0;
      __this_04.z = extraout_s2_00;
      __this_04.x = (float)(int)uVar15;
      __this_04.y = (float)(int)((ulonglong)uVar15 >> 0x20);
      UnityEngine.Vector3::_ctor(__this_04,x,y,z,&pvStack_f8);
      position.y = (float)extraout_s1_00;
      position.x = (float)extraout_s0_00;
      position.z = extraout_s2_01;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_110 + 0xc),position,__this_07);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_110,pUVar8);
        b.y = (float)extraout_s4_00;
        b.x = (float)extraout_s3_01;
        b.z = extraout_s5_00;
        UVar2 = UnityEngine.Vector3::op_Subtraction
                          (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
        pvStack_84 = pvStack_114;
        uStack_8c._0_4_ = (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
        uStack_8c._4_4_ = fStack_118;
        UnityEngine.Vector3::Normalize(UVar2,&uStack_8c);
        UVar2 = UnityEngine.Transform::get_position(&UStack_128,pUVar8);
        __this_00.m_Origin.y = (float)UStack_128.klass;
        __this_00.m_Origin.x = (float)&fStack_a4;
        __this_00.m_Origin.z = (float)UStack_128.monitor;
        __this_00.m_Direction.x = (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
        __this_00.m_Direction.y = (float)uStack_8c;
        __this_00.m_Direction.z = uStack_8c._4_4_;
        direction.y = (float)extraout_s4_01;
        direction.x = (float)extraout_s3_02;
        direction.z = extraout_s5_01;
        UnityEngine.Ray::_ctor(__this_00,UVar2,direction,pvStack_84);
        piVar21 = (int *)PTR_DAT_0127d378;
        if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
          UStack_d0.m_Point.x = 0.0;
          fVar14 = extraout_s0_01;
        }
        else {
          fVar14 = (float)_memset(&UStack_d0,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
        }
        fVar18 = fStack_90;
        fVar17 = fStack_94;
        pUVar16 = pUStack_98;
        puVar3 = PTR_DAT_0127cc1c;
        ray.m_Origin.y = fStack_a0;
        ray.m_Origin.x = fStack_a4;
        ray.m_Origin.z = fStack_9c;
        iVar9 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          fVar14 = (float)func_0x00e97f1c();
          iVar9 = *(int *)puVar3;
        }
        pvVar10 = (void *)(1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 0xc) & 0x1f));
        pUVar19 = &UStack_d0;
        uVar5 = 0x42c80000;
        uVar20 = 0;
        ray.m_Direction.y = fVar17;
        ray.m_Direction.x = (float)pUVar16;
        ray.m_Direction.z = fVar18;
        bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar19,fVar14,0x42c80000,pvVar10);
        if (bVar4) {
          __this_03.m_Normal.z = fVar17;
          __this_03.m_Normal.y = (float)pUVar16;
          __this_03.m_FaceID = (int)fVar18;
          __this_03.m_Distance = (float)pUVar19;
          __this_03.m_UV.x = (float)uVar5;
          __this_03.m_UV.y = (float)pvVar10;
          __this_03.m_Collider = (UnityEngine_Collider *)uVar20;
          __this_03.m_Point.y = (float)&UStack_d0;
          __this_03.m_Point.x = (float)auStack_134;
          __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
          __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
          UVar2 = UnityEngine.RaycastHit::get_point(__this_03,piVar21);
          UVar2 = UnityEngine.Vector3::op_Multiply(auStack_140,UVar2,d,(void *)0x0);
          b_00.y = (float)extraout_s4_02;
          b_00.x = (float)extraout_s3_03;
          b_00.z = extraout_s5_02;
          UnityEngine.Vector3::op_Addition(auStack_14c,UVar2,b_00,(void *)0x0);
          UVar2 = UnityEngine.Vector3::get_down(auStack_158,(void *)0x0);
          UVar2 = UnityEngine.Vector3::op_Multiply(auStack_164,UVar2,d_00,(void *)0x0);
          b_01.y = (float)extraout_s4_03;
          b_01.x = (float)extraout_s3_04;
          b_01.z = extraout_s5_03;
          UnityEngine.Vector3::op_Addition(&UStack_170,UVar2,b_01,(void *)0x0);
LAB_0011bee4:
          pUVar12[1].instanceID = iStack_168;
          *pUVar12 = UStack_170;
          return (EnemyState *)0x1;
        }
        if ((*(Player **)(iVar6 + 0x50) != (Player *)0x0) &&
           (pUVar8 = Player::GetTransform(*(Player **)(iVar6 + 0x50),(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_17c,pUVar8);
          UVar2 = UnityEngine.Vector3::get_up(auStack_188,(void *)0x0);
          UVar2 = UnityEngine.Vector3::op_Multiply(auStack_194,UVar2,d_01,(void *)0x0);
          b_02.y = (float)extraout_s4_04;
          b_02.x = (float)extraout_s3_05;
          b_02.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition
                    (&UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_02,(void *)0x0);
          if ((*(UnityEngine_GameObject **)(iVar6 + 0x204) != (UnityEngine_GameObject *)0x0) &&
             (pUVar8 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar6 + 0x204),(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position(&UStack_1ac,pUVar8);
            UVar2 = UnityEngine.Vector3::get_up(auStack_1b8,(void *)0x0);
            fVar14 = UnityEngine.Random::Range((void *)0x0,UVar2.x,UVar2.y,(void *)0xbf800000);
            a.y = (float)extraout_s1_01;
            a.x = fVar14;
            a.z = extraout_s2_02;
            UVar2 = UnityEngine.Vector3::op_Multiply(auStack_1c4,a,d_02,(void *)0x0);
            b_03.y = (float)extraout_s4_05;
            b_03.x = (float)extraout_s3_06;
            b_03.z = extraout_s5_05;
            UnityEngine.Vector3::op_Addition(auStack_1d0,UVar2,b_03,(void *)0x0);
            UVar2 = UnityEngine.Vector3::get_right(auStack_1dc,(void *)0x0);
            fVar14 = UnityEngine.Random::Range((void *)0x0,UVar2.x,UVar2.y,(void *)0xbf800000);
            a_00.y = (float)extraout_s1_02;
            a_00.x = fVar14;
            a_00.z = extraout_s2_03;
            UVar2 = UnityEngine.Vector3::op_Multiply(auStack_1e8,a_00,d_03,(void *)0x0);
            b_04.y = (float)extraout_s4_06;
            b_04.x = (float)extraout_s3_07;
            b_04.z = extraout_s5_06;
            UnityEngine.Vector3::op_Addition(auStack_1f4,UVar2,b_04,(void *)0x0);
            UVar2 = UnityEngine.Vector3::get_forward(auStack_200,(void *)0x0);
            fVar14 = UnityEngine.Random::Range((void *)0x0,UVar2.x,UVar2.y,(void *)0xbf800000);
            a_01.y = (float)extraout_s1_03;
            a_01.x = fVar14;
            a_01.z = extraout_s2_04;
            UVar2 = UnityEngine.Vector3::op_Multiply(auStack_20c,a_01,d_04,(void *)0x0);
            b_05.y = (float)extraout_s4_07;
            b_05.x = (float)extraout_s3_08;
            b_05.z = extraout_s5_07;
            UnityEngine.Vector3::op_Addition
                      (&UStack_224.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_05,(void *)0x0);
            if ((*(Player **)(iVar6 + 0x50) != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(*(Player **)(iVar6 + 0x50),(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar2 = UnityEngine.Transform::get_position(&UStack_224,pUVar8);
              b_06.y = (float)extraout_s4_08;
              b_06.x = (float)extraout_s3_09;
              b_06.z = extraout_s5_08;
              UnityEngine.Vector3::op_Subtraction(auStack_230,UVar2,b_06,(void *)0x0);
              UVar2 = UnityEngine.Vector3::get_up(auStack_23c,(void *)0x0);
              UVar2 = UnityEngine.Vector3::op_Multiply(auStack_248,UVar2,d_05,(void *)0x0);
              b_07.y = (float)extraout_s4_09;
              b_07.x = (float)extraout_s3_10;
              b_07.z = extraout_s5_09;
              UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_254,UVar2,b_07,(void *)0x0);
              __this_01.m_Direction.z = (float)uStack_250;
              __this_01.m_Direction.y = (float)uStack_254;
              __this_01.m_Origin.y = (float)UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr;
              __this_01.m_Origin.x = (float)&fStack_a4;
              __this_01.m_Origin.z = (float)(undefined4)uStack_19c;
              __this_01.m_Direction.x = (float)uStack_19c._4_4_;
              direction_00.y = (float)b_07.y;
              direction_00.x = (float)extraout_s3_11;
              direction_00.z = b_07.z;
              UnityEngine.Ray::_ctor(__this_01,UVar2,direction_00,pvStack_24c);
              if ((*(byte *)(*piVar21 + 0xac) & 1) == 0) {
                UStack_d0.m_Point.x = 0.0;
                fVar14 = extraout_s0_02;
              }
              else {
                fVar14 = (float)_memset(&UStack_d0,0,*(int *)(*piVar21 + 0x78) + -8);
              }
              fVar18 = fStack_90;
              fVar17 = fStack_94;
              pUVar16 = pUStack_98;
              iVar6 = *(int *)puVar3;
              ray_00.m_Origin.y = fStack_a0;
              ray_00.m_Origin.x = fStack_a4;
              ray_00.m_Origin.z = fStack_9c;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                fVar14 = (float)func_0x00e97f1c();
                iVar6 = *(int *)puVar3;
              }
              pvVar10 = (void *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0xc) & 0x1f));
              pUVar19 = &UStack_d0;
              uVar5 = 0x42c80000;
              uVar20 = 0;
              ray_00.m_Direction.y = fVar17;
              ray_00.m_Direction.x = (float)pUVar16;
              ray_00.m_Direction.z = fVar18;
              bVar4 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray_00,pUVar19,fVar14,0x42c80000,pvVar10);
              if (!bVar4) {
                return (EnemyState *)0x0;
              }
              __this_02.m_Normal.z = fVar17;
              __this_02.m_Normal.y = (float)pUVar16;
              __this_02.m_FaceID = (int)fVar18;
              __this_02.m_Distance = (float)pUVar19;
              __this_02.m_UV.x = (float)uVar5;
              __this_02.m_UV.y = (float)pvVar10;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar20;
              __this_02.m_Point.y = (float)&UStack_d0;
              __this_02.m_Point.x = (float)&UStack_260;
              __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_02,piVar21);
              iStack_168 = iStack_258;
              UStack_170 = UStack_260;
              goto LAB_0011bee4;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar6 + 0x20) = 0x40a00000;
  *(undefined4 *)(iVar6 + 0x24) = 0x3f800000;
  *(undefined1 *)(iVar6 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pEVar11 = (EnemyState *)(*pcRam014249f4)(iVar6);
  return pEVar11;
}
