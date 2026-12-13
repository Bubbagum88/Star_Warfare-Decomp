// EnemyShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyShotScript__OnTriggerEnter (EnemyShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x11f4bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::OnTriggerEnter
               (EnemyShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Object *pUVar9;
  GameApp *__this_02;
  GameWorld *__this_03;
  LocalPlayer *__this_04;
  AudioManager *__this_05;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar10;
  UnityEngine_Collider *pUVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  System_String *pSVar12;
  UnityEngine_Object *pUVar13;
  float distance;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar16;
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  float fVar18;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar19;
  void *in_stack_fffffe9c;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined1 auStack_144 [24];
  void *pvStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [12];
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [24];
  UnityEngine_Transform UStack_d8;
  UnityEngine_Transform UStack_bc;
  void *apvStack_a0 [3];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  if (cRam0141d1b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x229);
    *(undefined4 *)PTR_DAT_0127dcb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x22a);
    *(undefined4 *)PTR_DAT_0127dcb4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x22b);
    *(undefined4 *)PTR_DAT_0127dcb8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x22c);
    cRam0141d1b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127dcbc = uVar4;
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  fStack_24 = 0.0;
  UStack_64.m_Normal.y = 0.0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_28 = 0;
  UStack_64.m_Point.x = 0.0;
  uStack_68 = 0;
  uStack_74 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  if ((other != (UnityEngine_Collider *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
          iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 4)) {
            pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)other,(void *)0x0);
            if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
            iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
            iVar7 = *(int *)puVar2;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
    pSVar12 = *(System_String **)PTR_DAT_0127dcb0;
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_88,pUVar8);
      pvVar10 = (void *)auStack_88._0_4_;
      if (__this->enemyType == 6) {
        pSVar12 = *(System_String **)PTR_DAT_0127dcb8;
      }
      else if (__this->enemyType == 5) {
        pSVar12 = *(System_String **)PTR_DAT_0127dcb4;
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          UVar15 = UnityEngine.Vector3::get_down(auStack_94,(void *)0x0);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UnityEngine.Vector3::op_Addition(apvStack_a0,UVar15,b,(void *)0x0);
          pvVar10 = apvStack_a0[0];
        }
      }
      pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar12,(void *)0x0);
      pUVar13 = (UnityEngine_Object *)0x0;
      if (pUVar9 != (UnityEngine_Object *)0x0) {
        if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
          pUVar9 = (UnityEngine_Object *)0x0;
        }
        pUVar13 = pUVar9;
      }
      UVar16 = UnityEngine.Quaternion::get_identity
                         (&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar16.w;
      rotation.y = (float)extraout_s4_00;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5_00;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar13,UVar16._0_12_,rotation,pvVar10);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_02 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 != (GameWorld *)0x0))
      {
        __this_04 = GameWorld::GetPlayer(__this_03,(void *)0x0);
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar5 != (UnityEngine_GameObject *)0x0) {
          iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if ((iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) && ((uint)__this->damageType < 2))
          {
            if (__this_04 == (LocalPlayer *)0x0) goto LAB_00123c16;
            Player::OnHit((Player *)__this_04,__this->attackDamage,(void *)0x0);
          }
          puVar1 = PTR_DAT_0127c380;
          if (1 < __this->damageType - 1U) {
            return;
          }
          if (__this->damageType == 2) {
            pSVar12 = __this->explodeEffect;
            if (pSVar12 != (System_String *)0x0) {
              iVar6 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                pSVar12 = __this->explodeEffect;
                iVar6 = *(int *)puVar1;
              }
              bVar3 = System.String::op_Inequality
                                ((void *)0x0,(System_String *)**(undefined4 **)(iVar6 + 0x50),
                                 pSVar12,(void *)0x0);
              if (bVar3) {
                pUVar9 = UnityEngine.Resources::Load((void *)0x0,__this->explodeEffect,(void *)0x0);
                pUVar13 = (UnityEngine_Object *)0x0;
                if ((pUVar9 != (UnityEngine_Object *)0x0) &&
                   (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar13 = pUVar9;
                }
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this,(void *)0x0);
                if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00123c16;
                UnityEngine.Transform::get_position(&UStack_bc,pUVar8);
                UVar16 = UnityEngine.Quaternion::get_identity
                                   (&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                rotation_00.x = UVar16.w;
                rotation_00.y = (float)extraout_s4_01;
                rotation_00.w = (float)extraout_s6_00;
                rotation_00.z = (float)extraout_s5_01;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar13,UVar16._0_12_,rotation_00,UStack_bc.klass);
              }
            }
            __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if ((pUVar8 == (UnityEngine_Transform *)0x0) ||
               (UVar15 = UnityEngine.Transform::get_position(&UStack_d8,pUVar8),
               __this_05 == (AudioManager *)0x0)) goto LAB_00123c16;
            AudioManager::PlaySoundAt
                      (__this_05,*(System_String **)PTR_DAT_0127dcbc,UVar15,UStack_d8.klass);
          }
          if ((__this_04 != (LocalPlayer *)0x0) &&
             (pUVar8 = Player::GetTransform((Player *)__this_04,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar8);
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UVar15 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_f0,pUVar8);
              b_00.y = (float)extraout_s4_02;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_02;
              UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_fc,UVar15,b_00,(void *)0x0);
              uStack_68 = uStack_f4;
              uStack_70 = uStack_fc;
              UnityEngine.Vector3::get_sqrMagnitude(UVar15,&uStack_70);
              auVar17._0_4_ = __this->explodeRadius;
              auVar17._4_12_ = extraout_var;
              uVar14 = FloatVectorMult(auVar17._0_8_,auVar17._0_8_,2,0x20);
              if ((float)uVar14 <= extraout_r0) {
                return;
              }
              if (__this->enemyType == 10) {
                iVar6 = __this->areaDamage;
LAB_00123c06:
                Player::OnHit((Player *)__this_04,iVar6,(void *)0x0);
                return;
              }
              pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)__this,(void *)0x0);
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_108,pUVar8);
                pUVar8 = Player::GetTransform((Player *)__this_04,(void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_120 + 0xc),pUVar8);
                  pUVar8 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                    UVar15 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_120,pUVar8);
                    b_01.y = (float)extraout_s4_03;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = extraout_s5_03;
                    UVar15 = UnityEngine.Vector3::op_Subtraction
                                       (&pvStack_12c,UVar15,b_01,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_128;
                    __this_00.m_Direction.y = (float)pvStack_12c;
                    __this_00.m_Origin.y = (float)auStack_108._0_4_;
                    __this_00.m_Origin.x = (float)&uStack_38;
                    __this_00.m_Origin.z = (float)auStack_108._4_4_;
                    __this_00.m_Direction.x = (float)auStack_108._8_4_;
                    direction.y = (float)b_01.y;
                    direction.x = (float)extraout_s3_02;
                    direction.z = b_01.z;
                    UnityEngine.Ray::_ctor(__this_00,UVar15,direction,pvStack_124);
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this,(void *)0x0);
                    if (pUVar8 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_144 + 0xc),pUVar8);
                      pUVar8 = Player::GetTransform((Player *)__this_04,(void *)0x0);
                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                        UVar15 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_144,pUVar8);
                        b_02.y = (float)extraout_s4_04;
                        b_02.x = (float)extraout_s3_03;
                        b_02.z = extraout_s5_04;
                        UVar15 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_150,UVar15,b_02,(void *)0x0);
                        uStack_74 = uStack_148;
                        uStack_7c = uStack_150;
                        UnityEngine.Vector3::get_sqrMagnitude(UVar15,&uStack_7c);
                        fVar18 = fStack_24;
                        uVar4 = uStack_28;
                        pUVar11 = pUStack_2c;
                        iVar6 = *(int *)puVar2;
                        ray.m_Origin.y = fStack_34;
                        ray.m_Origin.x = (float)uStack_38;
                        ray.m_Origin.z = fStack_30;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar2;
                        }
                        iVar6 = *(int *)(iVar6 + 0x50);
                        distance = SQRT(extraout_r0_00);
                        uVar19 = 0;
                        hitInfo = &UStack_64;
                        pvVar10 = (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                           1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                          1 << (*(uint *)(iVar6 + 0x14) & 0x1f));
                        ray.m_Direction.y = (float)uVar4;
                        ray.m_Direction.x = (float)pUVar11;
                        ray.m_Direction.z = fVar18;
                        bVar3 = UnityEngine.Physics::Raycast
                                          ((void *)0x0,ray,hitInfo,distance,(int)distance,pvVar10);
                        if (!bVar3) {
                          return;
                        }
                        __this_01.m_Normal.z = (float)uVar4;
                        __this_01.m_Normal.y = (float)pUVar11;
                        __this_01.m_FaceID = (int)fVar18;
                        __this_01.m_Distance = (float)hitInfo;
                        __this_01.m_UV.x = distance;
                        __this_01.m_UV.y = (float)pvVar10;
                        __this_01.m_Collider = (UnityEngine_Collider *)uVar19;
                        __this_01.m_Point.y = 0.0;
                        __this_01.m_Point.x = (float)&UStack_64;
                        __this_01.m_Normal.x = (float)extraout_r3;
                        __this_01.m_Point.z = (float)extraout_r2;
                        pUVar11 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe9c);
                        if ((pUVar11 != (UnityEngine_Collider *)0x0) &&
                           (pUVar5 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)pUVar11,(void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
                          iVar7 = *(int *)puVar2;
                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar7 = *(int *)puVar2;
                          }
                          if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                            return;
                          }
                          iVar6 = __this->areaDamage;
                          goto LAB_00123c06;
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
LAB_00123c16:
  func_0x00e899f0();
  return;
}
