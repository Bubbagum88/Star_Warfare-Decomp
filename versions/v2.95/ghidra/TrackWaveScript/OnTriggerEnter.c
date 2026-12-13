// TrackWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackWaveScript__OnTriggerEnter (TrackWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xd7b24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackWaveScript::OnTriggerEnter
               (TrackWaveScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *__this_01;
  LocalPlayer *player;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  int iVar10;
  UnityEngine_Object *pUVar11;
  DamageProperty *__this_02;
  void *pvVar12;
  GameWorld *__this_03;
  Enemy *__this_04;
  GameMode *pGVar13;
  RemotePlayer *__this_05;
  PlayerHitPlayerRequest *__this_06;
  NetworkManager *__this_07;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar14;
  undefined4 *unaff_r4;
  UnityEngine_Object *pUVar15;
  UnityEngine_Component *__this_08;
  System_String *pSVar16;
  undefined4 unaff_r11;
  uint uVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion UVar19;
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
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
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined1 auStack_bc [24];
  undefined1 auStack_a4 [16];
  void *pvStack_94;
  undefined1 auStack_8c [16];
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cbe8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    uVar6 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141cbe8 = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_34 = 0;
  uStack_50 = 0;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_38 = 0;
  uStack_4c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d5e0,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
    player = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (__this->isLocal != false) {
      if ((other == (UnityEngine_Collider *)0x0) ||
         (pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
         , pUVar8 == (UnityEngine_GameObject *)0x0)) goto LAB_000dc224;
      iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar9 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar6 = func_0x00e8f1d0(0x7c5,iVar9,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
          cRam01424638 = '\x01';
        }
        if (iVar9 == 0) {
          uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(auStack_8c + 0x74,3,iVar9);
          uVar6 = (*(code *)*unaff_r4)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(0,uVar6,0);
        return;
      }
    }
    pSVar16 = *(System_String **)PTR_DAT_0127d534;
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
    pUVar15 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar15 = pUVar11;
    }
    if (__this->proTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_60,__this->proTransform);
      UVar19 = UnityEngine.Quaternion::get_identity
                         (&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar19.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar15,UVar19._0_12_,rotation,UStack_60.klass);
      if (__this->isPenerating == false) {
        pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar16,(void *)0x0);
        pUVar15 = (UnityEngine_Object *)0x0;
        if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar15 = pUVar11;
        }
        if (__this->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&UStack_7c,__this->proTransform);
        UVar19 = UnityEngine.Quaternion::get_identity(auStack_8c,(void *)0x0);
        rotation_00.x = UVar19.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar15,UVar19._0_12_,rotation_00,UStack_7c.klass);
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
      }
      __this_02 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_02,(void *)0x0);
      pUVar14 = extraout_r1;
      if (__this_02 != (DamageProperty *)0x0) {
        __this_02->damage = __this->damage;
        __this_02->criticalAttack = false;
        __this_02->isLocal = __this->isLocal;
        __this_02->wType = __this->gunType;
        pUVar14 = __this->proTransform;
      }
      if (__this_02 != (DamageProperty *)0x0 && pUVar14 != (UnityEngine_Transform *)0x0) {
        auVar20._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_a4 + 0xc),pUVar14);
        puVar3 = PTR_DAT_0127cc1c;
        auVar20._12_4_ = extraout_s3;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          auVar20._0_4_ = func_0x00e97f1c();
          auVar20._4_12_ = extraout_var;
        }
        pvVar12 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,auVar20._0_12_,auVar20._12_4_,auStack_a4._12_4_,pvStack_94)
        ;
        puVar4 = PTR_DAT_0127cf98;
        puVar1 = PTR_DAT_0127cac4;
        if (pvVar12 == (void *)0x0) goto LAB_000dc228;
        uVar17 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar12 + 0xc) <= (int)uVar17) {
            return;
          }
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_08 = *(UnityEngine_Component **)((int)pvVar12 + uVar17 * 4 + 0x10);
          pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (((pUVar14 == (UnityEngine_Transform *)0x0) ||
              (UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,pUVar14),
              __this_08 == (UnityEngine_Component *)0x0)) ||
             (pUVar14 = UnityEngine.Component::get_transform(__this_08,(void *)0x0),
             pUVar14 == (UnityEngine_Transform *)0x0)) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_bc + 0xc),pUVar14);
          pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) break;
          UVar18 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_bc,pUVar14);
          b.y = (float)extraout_s4_01;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_01;
          UVar18 = UnityEngine.Vector3::op_Subtraction(&pvStack_c8,UVar18,b,(void *)0x0);
          __this_00.m_Direction.z = (float)uStack_c4;
          __this_00.m_Direction.y = (float)pvStack_c8;
          __this_00.m_Origin.y = (float)auStack_a4._0_4_;
          __this_00.m_Origin.x = (float)&uStack_48;
          __this_00.m_Origin.z = (float)auStack_a4._4_4_;
          __this_00.m_Direction.x = (float)auStack_a4._8_4_;
          direction.y = (float)b.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b.z;
          UnityEngine.Ray::_ctor(__this_00,UVar18,direction,pvStack_c0);
          pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e0 + 0xc),pUVar14);
          pUVar14 = UnityEngine.Component::get_transform(__this_08,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) break;
          UVar18 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e0,pUVar14);
          b_00.y = (float)extraout_s4_02;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_02;
          UVar18 = UnityEngine.Vector3::op_Subtraction(&pvStack_ec,UVar18,b_00,(void *)0x0);
          uStack_4c = uStack_e4;
          UStack_60.m_UnityRuntimeReferenceData.cachedPtr = pvStack_ec;
          uStack_50 = uStack_e8;
          UnityEngine.Vector3::get_sqrMagnitude
                    (UVar18,&UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar8 = Enemy::GetEnemyByCollider
                             ((void *)0x0,(UnityEngine_Collider *)__this_08,(void *)0x0);
          if ((pUVar8 == (UnityEngine_GameObject *)0x0) ||
             (pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0),
             pSVar16 == (System_String *)0x0)) break;
          bVar5 = System.String::StartsWith(pSVar16,*(System_String **)puVar4,(void *)0x0);
          if (bVar5) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) break;
            __this_03 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
            if (__this_03 == (GameWorld *)0x0) break;
            __this_04 = GameWorld::GetEnemyByID(__this_03,pSVar16,(void *)0x0);
            if (__this_04 != (Enemy *)0x0) {
              if (__this->enemyhitSet == (void *)0x0) break;
              func_0x00e97d5c(&uStack_30,8);
              iVar9 = (*(code *)*uStack_2c)(uStack_30,__this_04);
              if (iVar9 == 0) {
                Enemy::HitEnemy(__this_04,__this_02,(void *)0x0);
                return;
              }
            }
          }
          iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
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
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 == (GameApp *)0x0) ||
               (pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar13 == (GameMode *)0x0))
            break;
            bVar5 = GameMode::IsVSMode(pGVar13,(void *)0x0);
            if ((bVar5) && (__this->isLocal != false)) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
                bVar5 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
                if (bVar5) {
                  pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar16,(void *)0x0);
                  __this_05 = GameWorld::GetRemotePlayerByUserID(__this_01,iVar9,(void *)0x0);
                  if ((__this_05 == (RemotePlayer *)0x0) ||
                     (bVar5 = Player::IsSameTeam((Player *)__this_05,(Player *)player,(void *)0x0),
                     bVar5)) goto LAB_000dbf00;
                }
                iVar9 = __this->damage;
                pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
                iVar10 = System.Int32::Parse((void *)0x0,pSVar16,(void *)0x0);
                __this_06 = (PlayerHitPlayerRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                PlayerHitPlayerRequest::_ctor(__this_06,(short)iVar9,iVar10,false,0x27,(void *)0x0);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (__this_07 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                   __this_07 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
                  return;
                }
              }
              break;
            }
          }
LAB_000dbf00:
          uVar17 = uVar17 + 1;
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
