// LaserRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserRifle__StopFire (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9df4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::StopFire(LaserRifle *__this,void *method)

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
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_RaycastHit __this_18;
  UnityEngine_RaycastHit __this_19;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  byte bVar11;
  UnityEngine_Renderer *pUVar12;
  ObjectPool *pOVar13;
  undefined4 uVar14;
  AudioManager *__this_20;
  UnityEngine_Transform *pUVar15;
  Weapon *pWVar16;
  UnityEngine_Transform *pUVar17;
  UnityEngine_SpriteRenderer *pUVar18;
  GameApp *pGVar19;
  UserState *__this_21;
  void *__this_22;
  UnityEngine_Camera *__this_23;
  UnityEngine_Camera *__this_24;
  UnityEngine_GUILayer *method_00;
  void *pvVar20;
  void *pvVar21;
  ulonglong *puVar22;
  uint uVar23;
  UnityEngine_Collider *pUVar24;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameMode *pGVar25;
  System_String *pSVar26;
  RemotePlayer *__this_25;
  GameWorld *__this_26;
  Enemy *__this_27;
  EnemyState *pEVar27;
  DamageProperty *__this_28;
  PlayerHitPlayerRequest *__this_29;
  NetworkManager *__this_30;
  float extraout_r0_02;
  Timer *__this_31;
  int iVar28;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar29;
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
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  undefined4 extraout_r2_26;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  uint extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  uint extraout_r3_29;
  undefined4 extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  ulonglong *puVar30;
  int iVar31;
  uint uVar32;
  float distance;
  void *pvVar33;
  UnityEngine_Vector3 UVar34;
  UnityEngine_Quaternion UVar35;
  float extraout_s3;
  UnityEngine_Quaternion UVar36;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar40 [16];
  undefined4 extraout_s3_08;
  float d_03;
  undefined4 extraout_s3_09;
  float d_04;
  undefined4 extraout_s3_10;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar43;
  float fVar44;
  undefined8 unaff_d10;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  uint uVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  void *method_01;
  void *pvVar50;
  undefined4 uVar51;
  undefined4 in_stack_fffffbb4;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 in_stack_fffffbb8;
  undefined4 uVar54;
  void *in_stack_fffffbbc;
  undefined8 uStack_404;
  float fStack_3fc;
  undefined8 uStack_3f8;
  float fStack_3f0;
  undefined1 auStack_3ec [8];
  uint uStack_3e4;
  void *pvStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  uint uStack_3d0;
  undefined4 uStack_3cc;
  void *pvStack_3c8;
  void *apvStack_3c4 [3];
  UnityEngine_Transform UStack_3b8;
  uint uStack_3a4;
  undefined1 auStack_3a0 [20];
  uint uStack_38c;
  undefined1 auStack_388 [12];
  undefined8 uStack_37c;
  void *pvStack_374;
  UnityEngine_Transform UStack_370;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  void *apvStack_354 [3];
  undefined1 auStack_348 [12];
  undefined1 auStack_33c [24];
  undefined1 auStack_324 [4];
  undefined4 uStack_320;
  void *pvStack_31c;
  UnityEngine_ReferenceData UStack_318;
  float fStack_310;
  UnityEngine_Transform UStack_30c;
  float fStack_2fc;
  float fStack_2f8;
  undefined8 uStack_2f4;
  float fStack_2ec;
  undefined4 uStack_2e8;
  undefined8 uStack_2e4;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [12];
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined1 auStack_2b8 [24];
  void *pvStack_2a0;
  undefined8 uStack_29c;
  undefined1 auStack_294 [12];
  UnityEngine_Transform UStack_288;
  undefined4 uStack_278;
  void *pvStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  undefined1 auStack_264 [24];
  void *pvStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [4];
  void *pvStack_23c;
  undefined1 auStack_238 [8];
  UnityEngine_ReferenceData UStack_230;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  ulonglong uStack_20c;
  float fStack_204;
  float fStack_200;
  ulonglong uStack_1fc;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  UnityEngine_Transform *pUStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_15c;
  void *pvStack_154;
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [20];
  int iStack_130;
  void *apvStack_12c [4];
  void *apvStack_11c [3];
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  UnityEngine_Transform UStack_ec;
  UnityEngine_Transform UStack_d0;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [28];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [20];
  int iStack_5c;
  void *apvStack_30 [3];
  LaserRifle *pLStack_1c;
  undefined4 *in_stack_ffffffe8;
  
  bVar10 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0
                      ,(void *)0x0);
  if (!bVar10) {
LAB_000bde1e:
    if (__this->firelineObjectPool != (ObjectPool *)0x0) {
      ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
    }
    pOVar13 = __this->sparksObjectPool;
    if (pOVar13 == (ObjectPool *)0x0) {
      return;
    }
    if (pOVar13->objects != (void *)0x0) {
      iVar31 = 0;
      do {
        func_0x00e97d5c(&pLStack_1c,0x14);
        iVar28 = (*(code *)*in_stack_ffffffe8)(pLStack_1c);
        if (iVar28 <= iVar31) {
          return;
        }
        if (pOVar13->objects == (void *)0x0) break;
        func_0x00e97d5c(&pLStack_1c,0x1f);
        x = (UnityEngine_Object *)(*(code *)*in_stack_ffffffe8)(pLStack_1c,iVar31);
        bVar10 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar10) {
          if (pOVar13->objects == (void *)0x0) break;
          func_0x00e97d5c(&pLStack_1c,0x1f);
          pUVar29 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pLStack_1c,iVar31);
          if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
          bVar10 = UnityEngine.GameObject::get_active(pUVar29,(void *)0x0);
          if (bVar10) {
            if (pOVar13->objects == (void *)0x0) break;
            func_0x00e97d5c(&pLStack_1c,0x1f);
            pUVar29 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pLStack_1c,iVar31);
            if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
            UnityEngine.GameObject::SetActiveRecursively(pUVar29,false,(void *)0x0);
          }
        }
        iVar31 = iVar31 + 1;
      } while (pOVar13->objects != (void *)0x0);
    }
    func_0x00e899f0();
    return;
  }
  if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar12 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
     pUVar12 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar12,false,(void *)0x0);
    goto LAB_000bde1e;
  }
  iVar31 = func_0x00e899f0();
  pLStack_1c = __this;
  if (cRam0141ca14 == '\0') {
    uVar14 = func_0x00e8f1d0(0x622);
    *(undefined4 *)PTR_DAT_0127d4dc = uVar14;
    cRam0141ca14 = '\x01';
  }
  if (*(Timer **)(iVar31 + 0xd0) != (Timer *)0x0) {
    bVar10 = Timer::Ready(*(Timer **)(iVar31 + 0xd0),(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar31 + 0x40) != (Player *)0x0) &&
        (pUVar15 = Player::GetTransform(*(Player **)(iVar31 + 0x40),(void *)0x0),
        pUVar15 != (UnityEngine_Transform *)0x0)) &&
       (UVar34 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_30,pUVar15),
       __this_20 != (AudioManager *)0x0)) {
      AudioManager::PlaySoundAt(__this_20,*(System_String **)PTR_DAT_0127d4dc,UVar34,apvStack_30[0])
      ;
      if (*(Timer **)(iVar31 + 0xd0) != (Timer *)0x0) {
        Timer::Do(*(Timer **)(iVar31 + 0xd0),(void *)0x0);
        return;
      }
    }
  }
  pWVar16 = (Weapon *)func_0x00e899f0();
  if (cRam0141ca18 == '\0') {
    uVar14 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar14;
    cRam0141ca18 = '\x01';
  }
  auStack_70._12_4_ = (void *)0x0;
  auStack_70._16_4_ = (void *)0x0;
  auStack_70._0_4_ = (void *)0x0;
  auStack_70._4_4_ = (void *)0x0;
  iStack_5c = 0;
  auStack_70._8_4_ = 0;
  Weapon::CreateTrajectory(pWVar16,(void *)0x0);
  if ((pWVar16->player != (Player *)0x0) &&
     (pUVar15 = Player::GetTransform(pWVar16->player,(void *)0x0),
     pUVar15 != (UnityEngine_Transform *)0x0)) {
    UVar34 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_7c,pUVar15);
    iStack_5c = auStack_7c._8_4_;
    auStack_70._12_8_ = auStack_7c._0_8_;
    UnityEngine.Vector3::get_normalized(UVar34,auStack_88);
    if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
      pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
      if (((pWVar16->player != (Player *)0x0) &&
          (pUVar17 = Player::GetTransform(pWVar16->player,(void *)0x0),
          pUVar17 != (UnityEngine_Transform *)0x0)) &&
         (UVar35 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_a4 + 0xc),pUVar17),
         pUVar15 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar15,UVar35,(void *)auStack_a4._12_4_);
        if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
          pUVar15 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
          if (pWVar16->player != (Player *)0x0) {
            Player::get_AngleV(pWVar16->player,(void *)0x0);
            if (((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar17 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0),
               pUVar17 != (UnityEngine_Transform *)0x0)) {
              UVar34 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_a4,pUVar17)
              ;
              UVar34 = UnityEngine.Vector3::op_UnaryNegation(auStack_b0,UVar34,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar34.y;
              axis.y = UVar34.z;
              UnityEngine.Quaternion::AngleAxis(auStack_c0,UVar34.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar17 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0),
                 pUVar17 != (UnityEngine_Transform *)0x0)) {
                UVar36 = UnityEngine.Transform::get_rotation(&UStack_d0,pUVar17);
                UVar35.y = (float)extraout_s5;
                UVar35.x = (float)extraout_s4;
                UVar35.z = (float)extraout_s6;
                UVar35.w = extraout_s7;
                UVar35 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr,UVar36,UVar35,
                                    (void *)0x0);
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar15,UVar35,UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar15 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0),
                     pUVar15 != (UnityEngine_Transform *)0x0)) {
                    UVar34 = UnityEngine.Transform::get_forward(&UStack_ec,pUVar15);
                    auStack_70._8_4_ = UStack_ec.m_UnityRuntimeReferenceData.instanceID;
                    auStack_70._0_4_ = UStack_ec.klass;
                    auStack_70._4_4_ = UStack_ec.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar34,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar13 = pWVar16[1].klass;
                      pUVar15 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                        UVar34 = UnityEngine.Transform::get_position(&UStack_104,pUVar15);
                        UVar34 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar34,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_11c,UVar34,b,(void *)0x0);
                        UVar35 = UnityEngine.Quaternion::get_identity(apvStack_12c,(void *)0x0);
                        if (((pOVar13 != (ObjectPool *)0x0) &&
                            (UVar34.x = UVar35.w, UVar34.y = (float)extraout_s4_01,
                            UVar34.z = extraout_s5_01, UVar36.y = (float)extraout_s7_00,
                            UVar36.x = (float)extraout_s6_00, UVar36.w = (float)extraout_s9,
                            UVar36.z = (float)extraout_s8,
                            pUVar29 = ObjectPool::CreateObject
                                                (pOVar13,UVar35._0_12_,UVar34,UVar36,apvStack_11c[0]
                                                ), pUVar29 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar15 = UnityEngine.GameObject::get_transform(pUVar29,(void *)0x0),
                           pUVar15 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar29,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar10) {
LAB_000be256:
                            if ((pWVar16->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar12 = UnityEngine.GameObject::get_renderer
                                                    (pWVar16->gunfireObj,(void *)0x0),
                               pUVar12 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar29,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar18 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar15 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar18,(void *)0x0),
                               pUVar15 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                              if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_144 + 0xc),
                                           pWVar16->gunfire);
                                pUVar18[1].m_UnityRuntimeReferenceData.instanceID = iStack_130;
                                pUVar18[1].klass = (void *)auStack_144._12_4_;
                                pUVar18[1].monitor = (void *)auStack_144._16_4_;
                                if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar34 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_144,
                                                      pWVar16->gunfire);
                                  UVar34 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_150,UVar34,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_15c,UVar34,b_00,(void *)0x0);
                                  pUVar18[2].monitor = pvStack_154;
                                  *(undefined8 *)&pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_15c;
                                  goto LAB_000be256;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pWVar16 = (Weapon *)func_0x00e899f0();
  if (cRam0141ca1c == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar14;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    uVar14 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar14;
    uVar14 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar14;
    uVar14 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
    uVar14 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar14;
    uVar14 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar14;
    uVar14 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar14;
    cRam0141ca1c = '\x01';
  }
  puVar4 = PTR_DAT_0127cb14;
  fStack_1ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_204 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_200 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1e4 = fStack_200;
  fStack_1e8 = fStack_204;
  uStack_1fc = (ulonglong)(uint)fStack_1ec << 0x20;
  fStack_1e0 = 0.0;
  fStack_1cc = 0.0;
  fStack_214 = 0.0;
  fStack_218 = 0.0;
  fStack_220 = 0.0;
  fStack_224 = 0.0;
  UStack_230.instanceID = 0;
  UStack_230.cachedPtr = (void *)0x0;
  fStack_1d0 = 0.0;
  uStack_20c = (ulonglong)(uint)fStack_1ec << 0x20;
  fStack_210 = 0.0;
  fStack_21c = 0.0;
  fStack_228 = 0.0;
  fStack_1f4 = fStack_204;
  fStack_1f0 = fStack_200;
  fStack_1dc = fStack_1ec;
  fStack_1d8 = fStack_204;
  fStack_1d4 = fStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (__this_21 = GameApp::GetUserState(pGVar19,(void *)0x0), __this_21 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_21,pWVar16->enegyConsume,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pWVar16->gunfire,(UnityEngine_Object *)0x0
                        ,(void *)0x0);
    if (bVar10) {
      if ((pWVar16->gunfireObj == (UnityEngine_GameObject *)0x0) ||
         (pUVar12 = UnityEngine.GameObject::get_renderer(pWVar16->gunfireObj,(void *)0x0),
         pUVar12 == (UnityEngine_Renderer *)0x0)) goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
    }
    __this_22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_22,*(void **)PTR_DAT_0127d274)
    ;
    __this_23 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_23 != (UnityEngine_Camera *)0x0) {
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_23,(void *)0x0)
      ;
      __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_24 != (UnityEngine_Camera *)0x0) {
        method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_24,*(void **)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_1e0 = 0.0;
        }
        else {
          _memset(&fStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (method_00 != (UnityEngine_GUILayer *)0x0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_238,method_00);
          iVar31 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar37._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_240,method_00);
          auVar37._8_8_ = extraout_d1;
          auVar38._4_12_ = auVar37._4_12_;
          auVar38._0_4_ = pvStack_23c;
          uVar45 = FixedToFP(CONCAT44(iVar31,iVar31),0,0,0,0x20);
          uStack_248 = 0;
          pvStack_24c = (void *)0x0;
          auVar39._0_8_ = FloatVectorSub(uVar45,auVar38._0_8_,2,0x20);
          auVar39._8_8_ = extraout_d1;
          uStack_244 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar39._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_24c);
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_264 + 0xc),auVar39._0_12_,__this_23);
          if (pUVar15 != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_264,pUVar15);
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_03;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&fStack_270,UVar34,b_01,(void *)0x0);
            fStack_210 = fStack_268;
            fStack_218 = fStack_270;
            fStack_214 = fStack_26c;
            UnityEngine.Vector3::get_normalized
                      (UVar34,&UStack_288.m_UnityRuntimeReferenceData.cachedPtr);
            UVar34 = UnityEngine.Transform::get_position(&UStack_288,pUVar15);
            UVar34 = UnityEngine.Vector3::op_Multiply(auStack_294,UVar34,d_01,(void *)0x0);
            b_02.y = (float)extraout_s4_04;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_04;
            UVar34 = UnityEngine.Vector3::op_Addition(&pvStack_2a0,UVar34,b_02,(void *)0x0);
            __this_00.m_Direction.z = (float)uStack_278;
            __this_00.m_Direction.y = (float)UStack_288.m_UnityRuntimeReferenceData.cachedPtr;
            __this_00.m_Origin.y = (float)pvStack_2a0;
            __this_00.m_Origin.x = (float)&fStack_1e0;
            __this_00.m_Origin.z = (float)(undefined4)uStack_29c;
            __this_00.m_Direction.x = (float)uStack_29c._4_4_;
            direction.y = (float)b_02.y;
            direction.x = (float)extraout_s3_04;
            direction.z = b_02.z;
            UnityEngine.Ray::_ctor(__this_00,UVar34,direction,pvStack_274);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_20c = uStack_20c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_2b8 + 0xc),pUVar15);
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_2b8,pUVar15);
            b_03.y = (float)extraout_s4_05;
            b_03.x = (float)extraout_s3_05;
            b_03.z = extraout_s5_05;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&fStack_2c4,UVar34,b_03,(void *)0x0);
            fStack_21c = fStack_2bc;
            fStack_224 = fStack_2c4;
            fStack_220 = fStack_2c0;
            UVar34 = UnityEngine.Vector3::get_normalized(UVar34,auStack_2d0);
            UVar34 = UnityEngine.Vector3::op_Multiply(&uStack_2dc,UVar34,d_02,(void *)0x0);
            uVar14 = 0;
            b_04.y = (float)extraout_s4_06;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_06;
            auVar40._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2e8,UVar34,b_04,(void *)0x0);
            auVar40._12_4_ = extraout_s3_07;
            auVar1._4_4_ = uStack_2d8;
            auVar1._0_4_ = uStack_2dc;
            auVar1._8_4_ = uStack_2d4;
            auVar1._12_4_ = uVar14;
            auVar1._16_4_ = in_stack_fffffbb4;
            auVar1._20_4_ = in_stack_fffffbb8;
            auVar1._24_4_ = 0;
            auVar1 = auVar1 << 0x20;
            __this_01.m_Point.y = (float)uStack_2e8;
            __this_01.m_Point.x = (float)&uStack_20c;
            __this_01.m_Point.z = (float)(undefined4)uStack_2e4;
            __this_01.m_Normal.x = (float)uStack_2e4._4_4_;
            __this_01.m_Normal.y = (float)auVar1._0_4_;
            __this_01.m_Normal.z = (float)auVar1._4_4_;
            __this_01.m_FaceID = auVar1._8_4_;
            __this_01.m_Distance = (float)auVar1._12_4_;
            __this_01.m_UV.x = (float)auVar1._16_4_;
            __this_01.m_UV.y = (float)auVar1._20_4_;
            __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
            UnityEngine.RaycastHit::set_point(__this_01,auVar40._0_12_,in_stack_fffffbbc);
            fVar49 = fStack_1cc;
            fVar47 = fStack_1d0;
            fVar44 = fStack_1d4;
            fVar43 = fStack_1d8;
            puVar5 = PTR_DAT_0127cc1c;
            distance = auVar40._0_4_;
            iVar31 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_1dc;
            ray.m_Origin.x = fStack_1e0;
            if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
              distance = (float)func_0x00e97f1c();
              iVar31 = *(int *)puVar5;
            }
            iVar31 = *(int *)(iVar31 + 0x50);
            uVar14 = 0x447a0000;
            uVar52 = 0;
            pvVar20 = (void *)(1 << (*(uint *)(iVar31 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar31 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar47;
            ray.m_Direction.x = fVar44;
            ray.m_Direction.z = fVar49;
            ray.m_Origin.z = fVar43;
            pvVar21 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar20);
            if (pvVar21 != (void *)0x0) {
              if (*(int *)((int)pvVar21 + 0xc) < 1) {
                __this_02.m_Normal.z = fVar47;
                __this_02.m_Normal.y = fVar44;
                __this_02.m_FaceID = (int)fVar49;
                __this_02.m_Distance = (float)uVar14;
                __this_02.m_UV.x = (float)pvVar20;
                __this_02.m_UV.y = (float)uVar52;
                __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
                __this_02.m_Point.y = (float)&uStack_20c;
                __this_02.m_Point.x = (float)&UStack_30c.m_UnityRuntimeReferenceData.cachedPtr;
                __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbbc);
                (pWVar16->aimTarget).z = fStack_2f8;
                (pWVar16->aimTarget).x = (float)UStack_30c.m_UnityRuntimeReferenceData.cachedPtr;
                (pWVar16->aimTarget).y = fStack_2fc;
              }
              else {
                __this_03.m_Normal.z = fVar47;
                __this_03.m_Normal.y = fVar44;
                __this_03.m_FaceID = (int)fVar49;
                __this_03.m_Distance = (float)uVar14;
                __this_03.m_UV.x = (float)pvVar20;
                __this_03.m_UV.y = (float)uVar52;
                __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
                __this_03.m_Point.y =
                     (float)((int)pvVar21 + *(int *)((int)pvVar21 + 0xc) * 0x2c + -0x1c);
                __this_03.m_Point.x = (float)&uStack_2f4;
                __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbbc);
                (pWVar16->aimTarget).z = fStack_2ec;
                (pWVar16->aimTarget).x = (float)(undefined4)uStack_2f4;
                (pWVar16->aimTarget).y = (float)uStack_2f4._4_4_;
                iVar31 = *(int *)((int)pvVar21 + 0xc);
                if (iVar31 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar31 = *(int *)((int)pvVar21 + 0xc);
                }
                iVar31 = iVar31 * 0x2c;
                uStack_20c = *(ulonglong *)((int)pvVar21 + iVar31 + -0x1c);
                fStack_204 = *(float *)((int)pvVar21 + iVar31 + -0x14);
                fStack_200 = *(float *)((int)pvVar21 + iVar31 + -0x10);
                _fStack_1e8 = *(undefined8 *)((int)pvVar21 + iVar31 + 8);
                uStack_1fc = *(ulonglong *)((int)pvVar21 + iVar31 + -0xc);
                uVar45 = *(undefined8 *)((int)pvVar21 + iVar31 + -4);
                fStack_1ec = (float)((ulonglong)*(undefined8 *)((int)pvVar21 + iVar31) >> 0x20);
                fStack_1f4 = (float)uVar45;
                fStack_1f0 = (float)((ulonglong)uVar45 >> 0x20);
              }
              if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                UVar34 = UnityEngine.Transform::get_position(&UStack_30c,pWVar16->gunfire);
                b_05.y = (float)extraout_s4_07;
                b_05.x = (float)extraout_s3_08;
                b_05.z = extraout_s5_07;
                UVar34 = UnityEngine.Vector3::op_Subtraction(&UStack_318,UVar34,b_05,(void *)0x0);
                fStack_228 = fStack_310;
                UStack_230 = UStack_318;
                UVar34 = UnityEngine.Vector3::get_normalized(UVar34,auStack_324);
                if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::InverseTransformPoint
                            ((UnityEngine_Transform *)(auStack_33c + 0xc),UVar34,pWVar16->gunfire);
                  if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
                    pOVar13 = pWVar16[1].klass;
                    pUVar15 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                      UVar34 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_33c,pUVar15);
                      UVar34 = UnityEngine.Vector3::op_Multiply(auStack_348,UVar34,d_03,(void *)0x0)
                      ;
                      b_06.y = (float)extraout_s4_08;
                      b_06.x = (float)extraout_s3_09;
                      b_06.z = extraout_s5_08;
                      UnityEngine.Vector3::op_Addition(apvStack_354,UVar34,b_06,(void *)0x0);
                      UVar35 = UnityEngine.Quaternion::get_identity
                                         (&UStack_370.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (pOVar13 != (ObjectPool *)0x0) {
                        pvVar20 = (void *)0x0;
                        lookAtRotation.x = UVar35.w;
                        lookAtRotation.y = (float)extraout_s4_09;
                        lookAtRotation.z = extraout_s5_09;
                        rotation.y = (float)extraout_s7_01;
                        rotation.x = (float)extraout_s6_01;
                        rotation.w = (float)extraout_s9_00;
                        rotation.z = (float)extraout_s8_00;
                        pUVar29 = ObjectPool::CreateObject
                                            (pOVar13,UVar35._0_12_,lookAtRotation,rotation,
                                             apvStack_354[0]);
                        if ((pUVar29 != (UnityEngine_GameObject *)0x0) &&
                           (pUVar15 = UnityEngine.GameObject::get_transform(pUVar29,(void *)0x0),
                           pUVar15 != (UnityEngine_Transform *)0x0)) {
                          uVar46 = 0;
                          UnityEngine.Transform::Rotate
                                    (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar29,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          uVar14 = extraout_r2;
                          uVar52 = extraout_r3_00;
                          uVar48 = uStack_320;
                          method_01 = pvStack_31c;
                          pvVar50 = UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                          uVar51 = uStack_360;
                          uVar53 = uStack_35c;
                          uVar54 = uStack_358;
                          if (!bVar10) {
                            pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar29,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar18 == (UnityEngine_SpriteRenderer *)0x0) ||
                               (pUVar15 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar18,(void *)0x0),
                               pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000bf24c;
                            uVar46 = 0;
                            UnityEngine.Transform::Rotate
                                      (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                            if (pWVar16->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000bf24c;
                            UnityEngine.Transform::get_position(&UStack_370,pWVar16->gunfire);
                            pUVar18[1].m_UnityRuntimeReferenceData.instanceID =
                                 UStack_370.m_UnityRuntimeReferenceData.instanceID;
                            pUVar18[1].klass = UStack_370.klass;
                            pUVar18[1].monitor = UStack_370.monitor;
                            __this_04.m_Normal.z = (float)uStack_320;
                            __this_04.m_Normal.y = (float)uVar46;
                            __this_04.m_FaceID = (int)pvStack_31c;
                            __this_04.m_Distance =
                                 (float)UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_04.m_UV.x = (float)uStack_360;
                            __this_04.m_UV.y = (float)uStack_35c;
                            __this_04.m_Collider = (UnityEngine_Collider *)uStack_358;
                            __this_04.m_Point.y = (float)&uStack_20c;
                            __this_04.m_Point.x = (float)&uStack_37c;
                            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                            __this_04.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_04,pvVar20);
                            pUVar18[2].monitor = pvStack_374;
                            *(undefined8 *)&pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr =
                                 uStack_37c;
                            uVar14 = extraout_r2_00;
                            uVar52 = extraout_r3_02;
                            uVar48 = uStack_320;
                            method_01 = pvStack_31c;
                            pvVar50 = UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                            uVar51 = uStack_360;
                            uVar53 = uStack_35c;
                            uVar54 = uStack_358;
                          }
                          puVar22 = (ulonglong *)((int)pvVar21 + 0x10);
                          fVar43 = 1000.0;
                          uVar32 = 0;
                          puVar30 = puVar22;
                          while( true ) {
                            puVar9 = PTR_DAT_0127d374;
                            puVar8 = PTR_DAT_0127d268;
                            puVar7 = PTR_DAT_0127cf98;
                            puVar6 = PTR_DAT_0127cc34;
                            puVar3 = PTR_DAT_0127cac4;
                            puVar2 = PTR_DAT_0127ca9c;
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            if ((int)uVar23 <= (int)uVar32) break;
                            if (uVar23 <= uVar32) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar14 = extraout_r2_01;
                              uVar52 = extraout_r3_03;
                            }
                            __this_16.m_Normal.z = (float)uVar48;
                            __this_16.m_Normal.y = (float)uVar46;
                            __this_16.m_FaceID = (int)method_01;
                            __this_16.m_Distance = (float)pvVar50;
                            __this_16.m_UV.x = (float)uVar51;
                            __this_16.m_UV.y = (float)uVar53;
                            __this_16.m_Collider = (UnityEngine_Collider *)uVar54;
                            __this_16.m_Point.y = 0.0;
                            __this_16.m_Point.x = (float)puVar30;
                            __this_16.m_Normal.x = (float)uVar52;
                            __this_16.m_Point.z = (float)uVar14;
                            pUVar24 = UnityEngine.RaycastHit::get_collider(__this_16,pvVar20);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar29 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar29 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                            iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                            iVar28 = *(int *)puVar5;
                            uVar14 = extraout_r2_02;
                            uVar52 = extraout_r3_04;
                            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar28 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar28 = *(int *)puVar5;
                              uVar14 = extraout_r2_03;
                              uVar52 = extraout_r3_05;
                            }
                            if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_07;
                                uVar52 = extraout_r3_09;
                              }
                              __this_18.m_Normal.z = (float)uVar48;
                              __this_18.m_Normal.y = (float)uVar46;
                              __this_18.m_FaceID = (int)method_01;
                              __this_18.m_Distance = (float)pvVar50;
                              __this_18.m_UV.x = (float)uVar51;
                              __this_18.m_UV.y = (float)uVar53;
                              __this_18.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_18.m_Point.y = 0.0;
                              __this_18.m_Point.x = (float)puVar30;
                              __this_18.m_Normal.x = (float)uVar52;
                              __this_18.m_Point.z = (float)uVar14;
                              UnityEngine.RaycastHit::get_distance(__this_18,pvVar20);
                              uVar14 = extraout_r2_08;
                              uVar52 = extraout_r3_10;
                              if (extraout_r0 < fVar43) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar14 = extraout_r2_09;
                                  uVar52 = extraout_r3_11;
                                }
                                __this_19.m_Normal.z = (float)uVar48;
                                __this_19.m_Normal.y = (float)uVar46;
                                __this_19.m_FaceID = (int)method_01;
                                __this_19.m_Distance = (float)pvVar50;
                                __this_19.m_UV.x = (float)uVar51;
                                __this_19.m_UV.y = (float)uVar53;
                                __this_19.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_19.m_Point.y = 0.0;
                                __this_19.m_Point.x = (float)puVar30;
                                __this_19.m_Normal.x = (float)uVar52;
                                __this_19.m_Point.z = (float)uVar14;
                                UnityEngine.RaycastHit::get_distance(__this_19,pvVar20);
                                uVar14 = extraout_r2_10;
                                uVar52 = extraout_r3_12;
                                fVar43 = extraout_r0_00;
                              }
                            }
                            else {
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_04;
                                uVar52 = extraout_r3_06;
                              }
                              __this_17.m_Normal.z = (float)uVar48;
                              __this_17.m_Normal.y = (float)uVar46;
                              __this_17.m_FaceID = (int)method_01;
                              __this_17.m_Distance = (float)pvVar50;
                              __this_17.m_UV.x = (float)uVar51;
                              __this_17.m_UV.y = (float)uVar53;
                              __this_17.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_17.m_Point.y = 0.0;
                              __this_17.m_Point.x = (float)puVar30;
                              __this_17.m_Normal.x = (float)uVar52;
                              __this_17.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_17,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                              iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                              iVar28 = *(int *)puVar5;
                              uVar14 = extraout_r2_05;
                              uVar52 = extraout_r3_07;
                              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar28 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar28 = *(int *)puVar5;
                                uVar14 = extraout_r2_06;
                                uVar52 = extraout_r3_08;
                              }
                              if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar30 = (ulonglong *)((int)puVar30 + 0x2c);
                            uVar32 = uVar32 + 1;
                          }
                          uVar32 = 0;
                          while( true ) {
                            if ((int)uVar23 <= (int)uVar32) {
                              pWVar16->attacked = false;
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                              pWVar16->lastAttackTime = extraout_r0_02;
                              Weapon::SetLastAttackTimeShared(pWVar16,(void *)0x0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_388,(void *)0x0);
                            uVar14 = extraout_r2_11;
                            uVar52 = extraout_r3_13;
                            if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar14 = extraout_r2_12;
                              uVar52 = extraout_r3_14;
                            }
                            __this_05.m_Normal.z = (float)uVar48;
                            __this_05.m_Normal.y = (float)uVar46;
                            __this_05.m_FaceID = (int)method_01;
                            __this_05.m_Distance = (float)pvVar50;
                            __this_05.m_UV.x = (float)uVar51;
                            __this_05.m_UV.y = (float)uVar53;
                            __this_05.m_Collider = (UnityEngine_Collider *)uVar54;
                            __this_05.m_Point.y = 0.0;
                            __this_05.m_Point.x = (float)puVar22;
                            __this_05.m_Normal.x = (float)uVar52;
                            __this_05.m_Point.z = (float)uVar14;
                            UnityEngine.RaycastHit::get_distance(__this_05,pvVar20);
                            if (fVar43 < extraout_r0_01) goto LAB_000beb4c;
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar19 == (GameApp *)0x0) ||
                               (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                               pGVar25 == (GameMode *)0x0)) break;
                            bVar10 = GameMode::IsVSMode(pGVar25,(void *)0x0);
                            uVar14 = extraout_r2_13;
                            uVar52 = extraout_r3_15;
                            if (bVar10) {
                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar19 == (GameApp *)0x0) ||
                                 (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                 pGVar25 == (GameMode *)0x0)) break;
                              bVar10 = GameMode::IsTeamMode(pGVar25,(void *)0x0);
                              uVar14 = extraout_r2_14;
                              uVar52 = extraout_r3_16;
                              if (!bVar10) goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_15;
                                uVar52 = extraout_r3_17;
                              }
                              __this_06.m_Normal.z = (float)uVar48;
                              __this_06.m_Normal.y = (float)uVar46;
                              __this_06.m_FaceID = (int)method_01;
                              __this_06.m_Distance = (float)pvVar50;
                              __this_06.m_UV.x = (float)uVar51;
                              __this_06.m_UV.y = (float)uVar53;
                              __this_06.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_06.m_Point.y = 0.0;
                              __this_06.m_Point.x = (float)puVar22;
                              __this_06.m_Normal.x = (float)uVar52;
                              __this_06.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) break;
                              iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                              iVar28 = *(int *)puVar5;
                              uVar14 = extraout_r2_16;
                              uVar52 = extraout_r3_18;
                              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar28 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar28 = *(int *)puVar5;
                                uVar14 = extraout_r2_17;
                                uVar52 = extraout_r3_19;
                              }
                              if (iVar31 != *(int *)(*(int *)(iVar28 + 0x50) + 0x24))
                              goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_18;
                                uVar52 = extraout_r3_20;
                              }
                              __this_07.m_Normal.z = (float)uVar48;
                              __this_07.m_Normal.y = (float)uVar46;
                              __this_07.m_FaceID = (int)method_01;
                              __this_07.m_Distance = (float)pvVar50;
                              __this_07.m_UV.x = (float)uVar51;
                              __this_07.m_UV.y = (float)uVar53;
                              __this_07.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_07.m_Point.y = 0.0;
                              __this_07.m_Point.x = (float)puVar22;
                              __this_07.m_Normal.x = (float)uVar52;
                              __this_07.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_07,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) break;
                              pSVar26 = UnityEngine.Object::get_name
                                                  ((UnityEngine_Object *)pUVar29,(void *)0x0);
                              iVar31 = System.Int32::Parse((void *)0x0,pSVar26,(void *)0x0);
                              if (pWVar16->gameWorld == (GameWorld *)0x0) break;
                              __this_25 = GameWorld::GetRemotePlayerByUserID
                                                    (pWVar16->gameWorld,iVar31,(void *)0x0);
                              if (__this_25 != (RemotePlayer *)0x0) {
                                bVar10 = Player::IsSameTeam((Player *)__this_25,pWVar16->player,
                                                            (void *)0x0);
                                uVar14 = extraout_r2_19;
                                uVar52 = extraout_r3_21;
                                if (!bVar10) goto LAB_000becb0;
                              }
                            }
                            else {
LAB_000becb0:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_20;
                                uVar52 = extraout_r3_22;
                              }
                              __this_08.m_Normal.z = (float)uVar48;
                              __this_08.m_Normal.y = (float)uVar46;
                              __this_08.m_FaceID = (int)method_01;
                              __this_08.m_Distance = (float)pvVar50;
                              __this_08.m_UV.x = (float)uVar51;
                              __this_08.m_UV.y = (float)uVar53;
                              __this_08.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_08.m_Point.y = 0.0;
                              __this_08.m_Point.x = (float)puVar22;
                              __this_08.m_Normal.x = (float)uVar52;
                              __this_08.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_08,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) break;
                              iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                              iVar28 = *(int *)puVar5;
                              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar28 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar28 = *(int *)puVar5;
                              }
                              if ((UnityEngine_Component *)pWVar16->gunfire ==
                                  (UnityEngine_Component *)0x0) break;
                              iVar28 = *(int *)(*(int *)(iVar28 + 0x50) + 0xc);
                              pUVar15 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)pWVar16->gunfire,
                                                   (void *)0x0);
                              if (iVar31 == iVar28) {
                                uVar14 = extraout_r2_21;
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar14 = extraout_r2_22;
                                  uVar23 = extraout_r3_24;
                                }
                                __this_10.m_Normal.z = (float)uVar48;
                                __this_10.m_Normal.y = (float)uVar46;
                                __this_10.m_FaceID = (int)method_01;
                                __this_10.m_Distance = (float)pvVar50;
                                __this_10.m_UV.x = (float)uVar51;
                                __this_10.m_UV.y = (float)uVar53;
                                __this_10.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_10.m_Point.y = 0.0;
                                __this_10.m_Point.x = (float)puVar22;
                                __this_10.m_Normal.x = (float)uVar23;
                                __this_10.m_Point.z = (float)uVar14;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_10,pvVar20);
                                if (((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                    (pUVar17 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)pUVar24,
                                                          (void *)0x0),
                                    pUVar17 == (UnityEngine_Transform *)0x0)) ||
                                   (UVar34 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)(auStack_3a0 + 0xc)
                                                        ,pUVar17),
                                   pUVar15 == (UnityEngine_Transform *)0x0)) break;
                                uVar48 = 0;
                                uVar46 = uStack_38c;
                                UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_3a0,UVar34,pUVar15);
                                uVar14 = extraout_r2_23;
                                uVar52 = extraout_r3_25;
                                pvVar33 = (void *)auStack_3a0._0_4_;
                              }
                              else {
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar23 = extraout_r3_26;
                                }
                                __this_09.m_Normal.z = (float)uVar48;
                                __this_09.m_Normal.y = (float)uVar46;
                                __this_09.m_FaceID = (int)method_01;
                                __this_09.m_Distance = (float)pvVar50;
                                __this_09.m_UV.x = (float)uVar51;
                                __this_09.m_UV.y = (float)uVar53;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_09.m_Point.y = (float)puVar22;
                                __this_09.m_Point.x =
                                     (float)&UStack_3b8.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_09.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
                                __this_09.m_Normal.x =
                                     (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
                                UVar34 = UnityEngine.RaycastHit::get_point(__this_09,pvVar20);
                                if (pUVar15 == (UnityEngine_Transform *)0x0) break;
                                uVar48 = 0;
                                uVar46 = uStack_3a4;
                                UnityEngine.Transform::InverseTransformPoint
                                          (&UStack_3b8,UVar34,pUVar15);
                                uVar14 = extraout_r2_24;
                                uVar52 = extraout_r3_27;
                                pvVar33 = UStack_3b8.klass;
                              }
                              if ((float)pvVar33 < 0.0) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar14 = extraout_r2_25;
                                  uVar52 = extraout_r3_28;
                                }
                                uStack_20c = *puVar22;
                                fStack_204 = *(float *)(puVar22 + 1);
                                fStack_200 = *(float *)((int)puVar22 + 0xc);
                                uStack_1fc = puVar22[2];
                                _fStack_1e8 = *(undefined8 *)((int)puVar22 + 0x24);
                                fStack_1ec = (float)((ulonglong)*(undefined8 *)((int)puVar22 + 0x1c)
                                                    >> 0x20);
                                fStack_1f4 = (float)puVar22[3];
                                fStack_1f0 = (float)(puVar22[3] >> 0x20);
                                __this_11.m_Normal.z = (float)uVar48;
                                __this_11.m_Normal.y = (float)uVar46;
                                __this_11.m_FaceID = (int)method_01;
                                __this_11.m_Distance = (float)pvVar50;
                                __this_11.m_UV.x = (float)uVar51;
                                __this_11.m_UV.y = (float)uVar53;
                                __this_11.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_11.m_Point.y = 0.0;
                                __this_11.m_Point.x = (float)&uStack_20c;
                                __this_11.m_Normal.x = (float)uVar52;
                                __this_11.m_Point.z = (float)uVar14;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_11,pvVar20);
                                bVar10 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar24,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar10) {
                                  pOVar13 = pWVar16[1].monitor;
                                  __this_12.m_Normal.z = (float)uVar48;
                                  __this_12.m_Normal.y = (float)uVar46;
                                  __this_12.m_FaceID = (int)method_01;
                                  __this_12.m_Distance = (float)pvVar50;
                                  __this_12.m_UV.x = (float)uVar51;
                                  __this_12.m_UV.y = (float)uVar53;
                                  __this_12.m_Collider = (UnityEngine_Collider *)uVar54;
                                  __this_12.m_Point.y = (float)&uStack_20c;
                                  __this_12.m_Point.x = (float)apvStack_3c4;
                                  __this_12.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_29 << 0x20);
                                  __this_12.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_29 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_12,pvVar20);
                                  UnityEngine.Vector3::get_one(&uStack_3d0,(void *)0x0);
                                  UVar35 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_3e0,(void *)0x0);
                                  if (pOVar13 == (ObjectPool *)0x0) break;
                                  pvVar20 = (void *)0x0;
                                  lookAtRotation_00.x = UVar35.w;
                                  lookAtRotation_00.y = (float)extraout_s4_10;
                                  lookAtRotation_00.z = extraout_s5_10;
                                  rotation_00.y = (float)extraout_s7_02;
                                  rotation_00.x = (float)extraout_s6_02;
                                  rotation_00.w = (float)extraout_s9_01;
                                  rotation_00.z = (float)extraout_s8_01;
                                  uVar46 = uStack_3d0;
                                  uVar48 = uStack_3cc;
                                  method_01 = pvStack_3c8;
                                  pvVar50 = pvStack_3e0;
                                  uVar51 = uStack_3dc;
                                  uVar53 = uStack_3d8;
                                  uVar54 = uStack_3d4;
                                  ObjectPool::CreateObject
                                            (pOVar13,UVar35._0_12_,lookAtRotation_00,rotation_00,
                                             apvStack_3c4[0]);
                                  __this_13.m_Normal.z = (float)uVar48;
                                  __this_13.m_Normal.y = (float)uVar46;
                                  __this_13.m_FaceID = (int)method_01;
                                  __this_13.m_Distance = (float)pvVar50;
                                  __this_13.m_UV.x = (float)uVar51;
                                  __this_13.m_UV.y = (float)uVar53;
                                  __this_13.m_Collider = (UnityEngine_Collider *)uVar54;
                                  __this_13.m_Point.y = 0.0;
                                  __this_13.m_Point.x = (float)&uStack_20c;
                                  __this_13.m_Normal.x = (float)extraout_r3_30;
                                  __this_13.m_Point.z = (float)extraout_r2_26;
                                  pUVar24 = UnityEngine.RaycastHit::get_collider(__this_13,pvVar20);
                                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pUVar29 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar24,(void *)0x0);
                                  if ((pUVar29 == (UnityEngine_GameObject *)0x0) ||
                                     (pSVar26 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar29,(void *)0x0
                                                          ), pSVar26 == (System_String *)0x0))
                                  break;
                                  bVar10 = System.String::StartsWith
                                                     (pSVar26,*(System_String **)puVar7,(void *)0x0)
                                  ;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar19 == (GameApp *)0x0) break;
                                    __this_26 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
                                    pSVar26 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar29,(void *)0x0);
                                    if ((__this_26 == (GameWorld *)0x0) ||
                                       (__this_27 = GameWorld::GetEnemyByID
                                                              (__this_26,pSVar26,(void *)0x0),
                                       __this_27 == (Enemy *)0x0)) break;
                                    pEVar27 = Enemy::GetState(__this_27,(void *)0x0);
                                    iVar31 = *(int *)puVar3;
                                    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar31 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar31 = *(int *)puVar3;
                                    }
                                    if (pEVar27 != *(EnemyState **)(*(int *)(iVar31 + 0x50) + 0x14))
                                    {
                                      if (__this_22 == (void *)0x0) break;
                                      func_0x00e97d5c(&pUStack_1c8,8);
                                      iVar31 = (*(code *)*puStack_1c4)(pUStack_1c8,__this_27);
                                      if (iVar31 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (__this_22,(PenerateHitInfo *)__this_27,
                                                   *(void **)puVar8);
                                        __this_28 = (DamageProperty *)
                                                    func_0x00e919f4(*(undefined4 *)puVar2);
                                        DamageProperty::_ctor(__this_28,(void *)0x0);
                                        __this_14.m_Direction.z = (float)uVar48;
                                        __this_14.m_Direction.y = (float)uVar46;
                                        __this_14.m_Origin.y = (float)&fStack_1e0;
                                        __this_14.m_Origin.x = (float)auStack_3ec;
                                        __this_14.m_Origin.z =
                                             (float)(int)((ulonglong)extraout_r3_31 << 0x20);
                                        __this_14.m_Direction.x =
                                             (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >>
                                                         0x20);
                                        UVar34 = UnityEngine.Ray::get_direction(__this_14,method_01)
                                        ;
                                        uVar48 = 0x40000000;
                                        method_01 = (void *)0x0;
                                        uVar46 = uStack_3e4;
                                        auVar41._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (&uStack_3f8,UVar34,d_04,(void *)0x0);
                                        auVar41._12_4_ = extraout_s3_10;
                                        if (__this_28 == (DamageProperty *)0x0) break;
                                        (__this_28->hitForce).z = fStack_3f0;
                                        (__this_28->hitForce).x = (float)(undefined4)uStack_3f8;
                                        (__this_28->hitForce).y = (float)uStack_3f8._4_4_;
                                        auVar42._4_12_ = auVar41._4_12_;
                                        auVar42._0_4_ = pWVar16->damage;
                                        uVar45 = FPToFixed(auVar42._0_8_,0,0,3,0x20);
                                        __this_28->damage = (int)uVar45;
                                        iVar31 = UnityEngine.Random::Range
                                                           ((void *)0x0,0,100,(void *)0x0);
                                        __this_28->criticalAttack = iVar31 < 0x28;
                                        __this_15.m_Normal.z = (float)uVar48;
                                        __this_15.m_Normal.y = (float)uVar46;
                                        __this_15.m_FaceID = (int)method_01;
                                        __this_15.m_Distance = (float)pvVar50;
                                        __this_15.m_UV.x = (float)uVar51;
                                        __this_15.m_UV.y = (float)uVar53;
                                        __this_15.m_Collider = (UnityEngine_Collider *)uVar54;
                                        __this_15.m_Point.y = (float)&uStack_20c;
                                        __this_15.m_Point.x = (float)&uStack_404;
                                        __this_15.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                        __this_15.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_32 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_15,pvVar20);
                                        (__this_28->hitpoint).z = fStack_3fc;
                                        (__this_28->hitpoint).x = (float)(undefined4)uStack_404;
                                        (__this_28->hitpoint).y = (float)uStack_404._4_4_;
                                        __this_28->isLocal = true;
                                        __this_28->wType = 5;
                                        Enemy::HitEnemy(__this_27,__this_28,(void *)0x0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                                    iVar28 = *(int *)puVar5;
                                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar28 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar28 = *(int *)puVar5;
                                    }
                                    uVar14 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar19 == (GameApp *)0x0) ||
                                         (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                         pGVar25 == (GameMode *)0x0)) break;
                                      bVar10 = GameMode::IsVSMode(pGVar25,(void *)0x0);
                                      if (bVar10) {
                                        fVar44 = pWVar16->damage;
                                        pSVar26 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar29,
                                                             (void *)0x0);
                                        iVar31 = System.Int32::Parse((void *)0x0,pSVar26,(void *)0x0
                                                                    );
                                        func_0x00e97d5c(&pUStack_1c8,6,pWVar16);
                                        bVar11 = (*(code *)*puStack_1c4)(pUStack_1c8);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar14,fVar44),0,0,3,0x20);
                                        __this_29 = (PlayerHitPlayerRequest *)
                                                    func_0x00e919f4(*(undefined4 *)puVar6);
                                        uVar46 = (uint)bVar11;
                                        uVar48 = 0;
                                        PlayerHitPlayerRequest::_ctor
                                                  (__this_29,(short)unaff_d10,iVar31,false,bVar11,
                                                   (void *)0x0);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if (pGVar19 == (GameApp *)0x0) break;
                                        __this_30 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
                                        if (__this_30 == (NetworkManager *)0x0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(__this_30,__this_29,(void *)0x0)
                                        ;
                                      }
                                    }
                                    else {
                                      iVar31 = UnityEngine.GameObject::get_layer
                                                         (pUVar29,(void *)0x0);
                                      iVar28 = *(int *)puVar5;
                                      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar28 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar28 = *(int *)puVar5;
                                      }
                                      if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar19 == (GameApp *)0x0) ||
                                           (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                           pGVar25 == (GameMode *)0x0)) break;
                                        iVar31 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
                                        if (iVar31 == 9) {
                                          pSVar26 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar29,
                                                               (void *)0x0);
                                          iVar31 = CMIGift::GetIdByName
                                                             ((void *)0x0,pSVar26,(void *)0x0);
                                          fVar44 = pWVar16->damage;
                                          func_0x00e97d5c(&pUStack_1c8,6);
                                          bVar11 = (*(code *)*puStack_1c4)(pUStack_1c8);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar14,fVar44),0,0,3,0x20);
                                          __this_29 = (PlayerHitPlayerRequest *)
                                                      func_0x00e919f4(*(undefined4 *)puVar9);
                                          uVar46 = (uint)bVar11;
                                          uVar48 = 0;
                                          PlayerHitItemRequest::_ctor
                                                    ((PlayerHitItemRequest *)__this_29,
                                                     (short)unaff_d10,iVar31,false,bVar11,
                                                     (void *)0x0);
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar19 != (GameApp *)0x0) &&
                                             (__this_30 = GameApp::GetNetworkManager
                                                                    (pGVar19,(void *)0x0),
                                             __this_30 != (NetworkManager *)0x0)) goto LAB_000bf20e;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            puVar22 = (ulonglong *)((int)puVar22 + 0x2c);
                            uVar32 = uVar32 + 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar31 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar31 + 0x24) = 1;
  *(undefined4 *)(iVar31 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar31 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar31 + 0x74) = 0x42480000;
  __this_31 = (Timer *)func_0x00e919f4(uVar14);
  Timer::_ctor(__this_31,(void *)0x0);
  *(Timer **)(iVar31 + 0x78) = __this_31;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar31);
  return;
}
