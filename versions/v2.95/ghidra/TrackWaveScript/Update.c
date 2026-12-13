// TrackWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackWaveScript__Update (TrackWaveScript_o* __this, const MethodInfo* method);
// RVA 0xd7a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackWaveScript::Update(TrackWaveScript *__this,void *method)

{
  short damage;
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Component *__this_01;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *__this_02;
  LocalPlayer *player;
  int iVar9;
  int iVar10;
  UnityEngine_Object *pUVar11;
  DamageProperty *__this_03;
  GameWorld *__this_04;
  Enemy *__this_05;
  GameMode *pGVar12;
  RemotePlayer *__this_06;
  PlayerHitPlayerRequest *__this_07;
  NetworkManager *__this_08;
  void *extraout_r1;
  void *pvVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Component *pUVar16;
  System_String *pSVar17;
  undefined4 unaff_r11;
  uint uVar18;
  float d;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Vector3 a;
  float d_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined8 uVar26;
  UnityEngine_Quaternion UVar24;
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [24];
  void *pvStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  undefined1 auStack_f4 [24];
  undefined1 auStack_dc [16];
  void *pvStack_cc;
  undefined1 auStack_c4 [16];
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_4a [30];
  int iStack_2c;
  void *pvStack_28;
  undefined1 auStack_20 [12];
  
  d = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  pUVar15 = __this->proTransform;
  auVar20._0_12_ = UnityEngine.Vector3::op_Multiply(auStack_20,d,a,(void *)0x0);
  auVar20._12_4_ = d_00;
  auVar21._4_12_ = auVar20._4_12_;
  auVar21._0_4_ = __this->deltaTime;
  auVar22._0_8_ = auVar21._0_8_;
  auVar22._8_8_ = auVar20._8_8_;
  UVar19 = UnityEngine.Vector3::op_Multiply(&iStack_2c,auVar22._0_12_,d_00,(void *)0x0);
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar15,UVar19,iStack_2c,pvStack_28);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar23._0_8_ = extraout_var._0_8_ << 0x20;
    auVar23._12_4_ = extraout_var._8_4_;
    auVar23._8_4_ = __this->createdTime;
    uVar26 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar23._8_8_,2,0x20);
    if (__this->life < (float)uVar26) {
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    }
    return;
  }
  uVar26 = func_0x00e899f0();
  pUVar16 = (UnityEngine_Component *)((ulonglong)uVar26 >> 0x20);
  __this_01 = (UnityEngine_Component *)uVar26;
  if (cRam0141cbe8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cbe8 = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_80 = 0;
  uStack_6c = 0;
  uStack_88 = 0;
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_70 = 0;
  uStack_84 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d5e0,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_02 != (GameWorld *)0x0)) {
    player = GameWorld::GetPlayer(__this_02,(void *)0x0);
    if (*(char *)&__this_01[6].monitor != '\0') {
      if ((pUVar16 == (UnityEngine_Component *)0x0) ||
         (pUVar6 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0),
         pUVar6 == (UnityEngine_GameObject *)0x0)) goto LAB_000dc224;
      iVar9 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar9 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar7 = func_0x00e8f1d0(0x7c5,iVar9,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
          cRam01424638 = '\x01';
        }
        if (iVar9 == 0) {
          uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(auStack_4a + -6,3,iVar9);
          uVar7 = (*__this->klass)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(0,uVar7,0);
        return;
      }
    }
    pSVar17 = *(System_String **)PTR_DAT_0127d534;
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
    pUVar14 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar14 = pUVar11;
    }
    if (__this_01[3].klass != (void *)0x0) {
      UnityEngine.Transform::get_position(&UStack_98,__this_01[3].klass);
      UVar24 = UnityEngine.Quaternion::get_identity
                         (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar24.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar14,UVar24._0_12_,rotation,UStack_98.klass);
      if (*(char *)((int)&__this_01[6].monitor + 1) == '\0') {
        pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
        pUVar14 = (UnityEngine_Object *)0x0;
        if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar14 = pUVar11;
        }
        if (__this_01[3].klass == (void *)0x0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&UStack_b4,__this_01[3].klass);
        UVar24 = UnityEngine.Quaternion::get_identity(auStack_c4,(void *)0x0);
        rotation_00.x = UVar24.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar14,UVar24._0_12_,rotation_00,UStack_b4.klass);
        pUVar6 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      }
      __this_03 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_03,(void *)0x0);
      pvVar13 = extraout_r1;
      if (__this_03 != (DamageProperty *)0x0) {
        __this_03->damage = (int)__this_01[6].klass;
        __this_03->criticalAttack = false;
        __this_03->isLocal = *(bool *)&__this_01[6].monitor;
        __this_03->wType = __this_01[5].m_UnityRuntimeReferenceData.instanceID;
        pvVar13 = __this_01[3].klass;
      }
      if (__this_03 != (DamageProperty *)0x0 && pvVar13 != (void *)0x0) {
        auVar25._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_dc + 0xc),pvVar13);
        puVar3 = PTR_DAT_0127cc1c;
        auVar25._12_4_ = extraout_s3;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          auVar25._0_4_ = func_0x00e97f1c();
          auVar25._4_12_ = extraout_var_00;
        }
        pvVar13 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,auVar25._0_12_,auVar25._12_4_,auStack_dc._12_4_,pvStack_cc)
        ;
        puVar4 = PTR_DAT_0127cf98;
        puVar1 = PTR_DAT_0127cac4;
        if (pvVar13 == (void *)0x0) goto LAB_000dc228;
        uVar18 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar18) {
            return;
          }
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar16 = *(UnityEngine_Component **)((int)pvVar13 + uVar18 * 4 + 0x10);
          pUVar15 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (((pUVar15 == (UnityEngine_Transform *)0x0) ||
              (UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_dc,pUVar15),
              pUVar16 == (UnityEngine_Component *)0x0)) ||
             (pUVar15 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0),
             pUVar15 == (UnityEngine_Transform *)0x0)) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f4 + 0xc),pUVar15);
          pUVar15 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) break;
          UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f4,pUVar15);
          b.y = (float)extraout_s4_01;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_01;
          UVar19 = UnityEngine.Vector3::op_Subtraction(&pvStack_100,UVar19,b,(void *)0x0);
          __this_00.m_Direction.z = (float)uStack_fc;
          __this_00.m_Direction.y = (float)pvStack_100;
          __this_00.m_Origin.y = (float)auStack_dc._0_4_;
          __this_00.m_Origin.x = (float)&uStack_80;
          __this_00.m_Origin.z = (float)auStack_dc._4_4_;
          __this_00.m_Direction.x = (float)auStack_dc._8_4_;
          direction.y = (float)b.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b.z;
          UnityEngine.Ray::_ctor(__this_00,UVar19,direction,pvStack_f8);
          pUVar15 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_118 + 0xc),pUVar15);
          pUVar15 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) break;
          UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_118,pUVar15)
          ;
          b_00.y = (float)extraout_s4_02;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_02;
          UVar19 = UnityEngine.Vector3::op_Subtraction(&pvStack_124,UVar19,b_00,(void *)0x0);
          uStack_84 = uStack_11c;
          UStack_98.m_UnityRuntimeReferenceData.cachedPtr = pvStack_124;
          uStack_88 = uStack_120;
          UnityEngine.Vector3::get_sqrMagnitude
                    (UVar19,&UStack_98.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar6 = Enemy::GetEnemyByCollider
                             ((void *)0x0,(UnityEngine_Collider *)pUVar16,(void *)0x0);
          if ((pUVar6 == (UnityEngine_GameObject *)0x0) ||
             (pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0),
             pSVar17 == (System_String *)0x0)) break;
          bVar5 = System.String::StartsWith(pSVar17,*(System_String **)puVar4,(void *)0x0);
          if (bVar5) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 == (GameApp *)0x0) break;
            __this_04 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
            pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
            if (__this_04 == (GameWorld *)0x0) break;
            __this_05 = GameWorld::GetEnemyByID(__this_04,pSVar17,(void *)0x0);
            if (__this_05 != (Enemy *)0x0) {
              if (__this_01[8].klass == (void *)0x0) break;
              func_0x00e97d5c(&uStack_68,8);
              iVar9 = (*(code *)*puStack_64)(uStack_68,__this_05);
              if (iVar9 == 0) {
                Enemy::HitEnemy(__this_05,__this_03,(void *)0x0);
                return;
              }
            }
          }
          iVar9 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar12 == (GameMode *)0x0))
            break;
            bVar5 = GameMode::IsVSMode(pGVar12,(void *)0x0);
            if ((bVar5) && (*(char *)&__this_01[6].monitor != '\0')) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar8 != (GameApp *)0x0) &&
                 (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
                bVar5 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
                if (bVar5) {
                  pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar17,(void *)0x0);
                  __this_06 = GameWorld::GetRemotePlayerByUserID(__this_02,iVar9,(void *)0x0);
                  if ((__this_06 == (RemotePlayer *)0x0) ||
                     (bVar5 = Player::IsSameTeam((Player *)__this_06,(Player *)player,(void *)0x0),
                     bVar5)) goto LAB_000dbf00;
                }
                damage = *(short *)&__this_01[6].klass;
                pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
                iVar9 = System.Int32::Parse((void *)0x0,pSVar17,(void *)0x0);
                __this_07 = (PlayerHitPlayerRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                PlayerHitPlayerRequest::_ctor(__this_07,damage,iVar9,false,0x27,(void *)0x0);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (__this_08 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   __this_08 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
                  return;
                }
              }
              break;
            }
          }
LAB_000dbf00:
          uVar18 = uVar18 + 1;
        }
      }
    }
LAB_000dc220:
    func_0x00e899f0();
  }
LAB_000dc224:
  func_0x00e899f0();
LAB_000dc228:
  func_0x00e899f0();
  return;
}
