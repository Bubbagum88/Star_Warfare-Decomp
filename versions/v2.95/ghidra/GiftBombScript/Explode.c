// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombScript__Explode (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x122b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::Explode(GiftBombScript *__this,void *method)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 *puVar10;
  Lobby *__this_00;
  GameApp *pGVar11;
  GameMode *__this_01;
  ItemSpawnRequest *__this_02;
  NetworkManager *__this_03;
  CoopMantis *__this_04;
  System_String *name;
  int iVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined4 unaff_r4;
  void *pvVar13;
  undefined *puVar14;
  AudioManager *unaff_r5;
  UnityEngine_Component *__this_05;
  uint unaff_r6;
  uint uVar15;
  undefined4 unaff_r7;
  undefined1 *puVar16;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar17;
  undefined4 extraout_s0;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar18;
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar24 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar23 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar25;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar26;
  UnityEngine_Quaternion rotation;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    pvVar13 = (void *)0x141d1f0;
    if (cRam0141d1f0 == '\0') {
      uVar3 = func_0x00e8e7f8(0x5a,method);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      uVar3 = func_0x00e8f1d0(0x234);
      *(undefined4 *)PTR_DAT_0127dcdc = uVar3;
      uVar3 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar3;
      cRam0141d1f0 = '\x01';
    }
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcdc,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar4;
    }
    unaff_r10 = (undefined *)0x0;
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x34),pUVar5);
      UVar18 = UnityEngine.Quaternion::get_identity
                         ((undefined1 *)((int)register0x00000054 + -0x44),(void *)0x0);
      unaff_r6 = *(uint *)((int)register0x00000054 + -0x3c);
      pvVar13 = *(void **)((int)register0x00000054 + -0x38);
      *(undefined4 *)((int)register0x00000054 + -0x74) =
           *(undefined4 *)((int)register0x00000054 + -0x2c);
      *(undefined4 *)((int)register0x00000054 + -0x70) =
           *(undefined4 *)((int)register0x00000054 + -0x44);
      *(undefined4 *)((int)register0x00000054 + -0x6c) =
           *(undefined4 *)((int)register0x00000054 + -0x40);
      *(uint *)((int)register0x00000054 + -0x68) = unaff_r6;
      *(void **)((int)register0x00000054 + -100) = pvVar13;
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      rotation.x = UVar18.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate
                ((void *)0x0,unaff_r11,UVar18._0_12_,rotation,
                 *(void **)((int)register0x00000054 + -0x34));
      unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        unaff_r11 = (UnityEngine_Object *)0x0;
        pos = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x50),pUVar5);
        if (unaff_r5 != (AudioManager *)0x0) {
          unaff_r10 = *(undefined **)((int)register0x00000054 + -0x48);
          name = *(System_String **)PTR_DAT_0127d52c;
          *(undefined **)((int)register0x00000054 + -0x74) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
          AudioManager::PlaySoundAt(unaff_r5,name,pos,*(void **)((int)register0x00000054 + -0x50));
          if (__this->giftBombPhysicsScript != (GiftBombPhysicsScript *)0x0) {
            pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this->giftBombPhysicsScript,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              pvVar13 = (void *)0x0;
              auVar19._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),pUVar5);
              unaff_r10 = PTR_DAT_0127cc1c;
              auVar19._12_4_ = extraout_s3;
              fVar25 = __this->explodeRadius;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar25);
              iVar7 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                auVar19._0_4_ = func_0x00e97f1c();
                auVar19._4_12_ = extraout_var;
                iVar7 = *(int *)unaff_r10;
              }
              uVar15 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x14);
              uVar8 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              *(float *)((int)register0x00000054 + -0x74) = fVar25;
              unaff_r6 = 1 << (uVar15 & 0x1f);
              *(uint *)((int)register0x00000054 + -0x70) = 1 << (uVar8 & 0x1f) | unaff_r6;
              unaff_r5 = UnityEngine.Physics::OverlapSphere
                                   ((void *)0x0,auVar19._0_12_,auVar19._12_4_,
                                    *(int *)((int)register0x00000054 + -0x5c),
                                    *(void **)((int)register0x00000054 + -0x58));
              if (unaff_r5 != (AudioManager *)0x0) {
                unaff_r11 = (UnityEngine_Object *)&unaff_r5->bMuteSound;
                pvVar13 = (void *)0x0;
                while( true ) {
                  pvVar9 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
                  if ((int)pvVar9 <= (int)pvVar13) {
                    return;
                  }
                  if (pvVar9 <= pvVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)((int)unaff_r11 + (int)pvVar13 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar6 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)
                                           ((int)unaff_r11 + (int)pvVar13 * 4),(void *)0x0),
                     pUVar6 == (UnityEngine_GameObject *)0x0)) break;
                  unaff_r6 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
                  iVar7 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(uint *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                    if (__this->targetPlayer == (Player *)0x0) break;
                    Player::OnHit(__this->targetPlayer,__this->damage,(void *)0x0);
                  }
                  pvVar13 = (void *)((int)pvVar13 + 1);
                }
              }
            }
          }
        }
      }
    }
    iVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x126d7f;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x80) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x84) = unaff_r5;
    *(void **)((int)register0x00000054 + -0x88) = pvVar13;
    *(GiftBombScript **)((int)register0x00000054 + -0x8c) = __this;
    *(undefined8 *)((int)register0x00000054 + -0x94) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x9c) = unaff_d8;
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    if (*(float *)(iVar7 + 0x10) <= extraout_r0) {
      return;
    }
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_00;
    auVar20 = auVar1 << 0x20;
    iVar12 = *(int *)(iVar7 + 0x14);
    if (iVar12 != 0) {
      unaff_d8 = CONCAT44(extraout_r0_00,extraout_r0_00);
      unaff_r5 = (AudioManager *)0x0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        auVar24 = auVar20._4_12_;
        if (*(int *)(iVar12 + 0xc) <= (int)unaff_r5) {
          return;
        }
        iVar12 = *(int *)(iVar7 + 0x18);
        pvVar13 = (void *)0x0;
        if (iVar12 == 0) break;
        if (*(AudioManager **)(iVar12 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar24 = extraout_var_01;
        }
        if (0.0 < *(float *)(iVar12 + unaff_r6)) {
          iVar12 = *(int *)(iVar7 + 0x18);
          pvVar13 = (void *)0x0;
          if (iVar12 == 0) break;
          if (*(AudioManager **)(iVar12 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar24 = extraout_var_02;
          }
          auVar21._0_4_ = *(undefined4 *)(iVar12 + unaff_r6);
          auVar21._4_12_ = auVar24;
          auVar22._8_8_ = auVar24._4_8_;
          auVar22._0_8_ = FloatVectorAdd(unaff_d10,auVar21._0_8_,2);
          auVar24 = auVar22._4_12_;
          if (extraout_r0_00 <= (float)auVar22._0_8_) {
            iVar12 = *(int *)(iVar7 + 0x14);
            pvVar13 = (void *)0x0;
            if (iVar12 != 0) {
              if (*(AudioManager **)(iVar12 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar26 = CONCAT44(*(undefined4 *)(iVar12 + (int)unaff_r5 * 4 + 0x10),iVar7);
              puVar14 = *(undefined **)((int)register0x00000054 + -0x88);
              __this_05 = *(UnityEngine_Component **)((int)register0x00000054 + -0x84);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0x80);
              puVar16 = *(undefined1 **)((int)register0x00000054 + -0x7c);
              uVar3 = *(undefined4 *)((int)register0x00000054 + -0x78);
              puVar17 = (undefined1 *)((int)register0x00000054 + -0x74);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        pvVar13 = *(void **)(iVar7 + 0x18);
        if (pvVar13 == (void *)0x0) break;
        if (*(AudioManager **)((int)pvVar13 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar24 = extraout_var_03;
        }
        puVar10 = (undefined4 *)((int)pvVar13 + unaff_r6);
        iVar12 = *(int *)(iVar7 + 0x14);
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = (AudioManager *)((int)&unaff_r5->klass + 1);
        auVar20._0_4_ = *puVar10;
        auVar20._4_12_ = auVar24;
        unaff_d10 = FloatVectorAdd(unaff_d10,auVar20._0_8_,2);
      } while (iVar12 != 0);
    }
    uVar26 = func_0x00e899f0();
    __this_05 = (UnityEngine_Component *)((ulonglong)uVar26 >> 0x20);
    __this = (GiftBombScript *)uVar26;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x126e8d;
    *(undefined1 **)((int)register0x00000054 + -0xa4) =
         (undefined1 *)((int)register0x00000054 + -0x7c);
    *(uint *)((int)register0x00000054 + -0xa8) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0xac) = unaff_r5;
    *(void **)((int)register0x00000054 + -0xb0) = pvVar13;
    puVar16 = (undefined1 *)((int)register0x00000054 + -0xa4);
    puVar17 = (undefined1 *)((int)register0x00000054 + -0xb4);
    *(int *)((int)register0x00000054 + -0xb4) = iVar7;
    puVar14 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      cRam0141d1ec = '\x01';
    }
    if ((__this_05 == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_gameObject(__this_05,(void *)0x0),
       pUVar6 == (UnityEngine_GameObject *)0x0)) {
LAB_00126f44:
      uVar3 = 0x126f49;
      uVar26 = func_0x00e899f0();
code_r0x00126f48:
      __this_02 = (ItemSpawnRequest *)uVar26;
      *(undefined4 *)(puVar17 + -4) = uVar3;
      *(undefined1 **)(puVar17 + -8) = puVar16;
      *(uint *)(puVar17 + -0xc) = unaff_r6;
      *(UnityEngine_Component **)(puVar17 + -0x10) = __this_05;
      *(undefined **)(puVar17 + -0x14) = puVar14;
      if (cRam0141d1f4 == '\0') {
        uVar3 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
        uVar3 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
        uVar3 = func_0x00e8e7f8(0x1ea);
        *(undefined4 *)PTR_DAT_0127db98 = uVar3;
        cRam0141d1f4 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 != (Lobby *)0x0) {
        bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 == (GameApp *)0x0) ||
             (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 == (GameMode *)0x0))
          goto LAB_00127098;
          bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
          if (!bVar2) {
            return;
          }
        }
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar17 + -0x20),pUVar5);
          __this_02 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          auVar23._4_12_ = extraout_var_04;
          auVar23._0_4_ = extraout_s0;
          *(undefined4 *)(puVar17 + -0x2c) = *(undefined4 *)(puVar17 + -0x18);
          *(undefined4 *)(puVar17 + -0x28) = 1;
          *(undefined4 *)(puVar17 + -0x24) = 0;
          ItemSpawnRequest::_ctor
                    (__this_02,(byte)((ulonglong)uVar26 >> 0x20),auVar23._0_12_,
                     *(int *)(puVar17 + -0x20),*(void **)(puVar17 + -0x1c));
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_03 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
             __this_03 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
            return;
          }
        }
      }
LAB_00127098:
      __this_04 = (CoopMantis *)func_0x00e899f0();
      *(undefined4 *)(puVar17 + -0x30) = 0x12709d;
      *(undefined1 **)(puVar17 + -0x34) = puVar17 + -8;
      *(ItemSpawnRequest **)(puVar17 + -0x38) = __this_02;
      *(int *)(puVar17 + -0x3c) = (int)((ulonglong)uVar26 >> 0x20);
      if (cRam0141d1f8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x188);
        *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
        uVar3 = func_0x00e8e7f8(0x1eb);
        *(undefined4 *)PTR_DAT_0127dbd4 = uVar3;
        uVar3 = func_0x00e8e7f8(0x18a);
        *(undefined4 *)PTR_DAT_0127d73c = uVar3;
        cRam0141d1f8 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      CoopMantis::_ctor(__this_04,(void *)0x0);
      pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
      System.Object::_ctor(pvVar13,(void *)0x0);
      puVar14 = PTR_DAT_0127d73c;
      iVar7 = *(int *)PTR_DAT_0127d73c;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar14;
      }
      **(undefined4 **)(iVar7 + 0x50) = pvVar13;
      return;
    }
    unaff_r6 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
    puVar14 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    method = (void *)(uint)*(byte *)(iVar7 + 0xad);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (method = *(void **)(iVar7 + 0x60), method == (void *)0x0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar14;
      method = extraout_r1;
    }
    if (unaff_r6 != *(uint *)(*(int *)(iVar7 + 0x50) + 0x14)) {
      pUVar6 = UnityEngine.Component::get_gameObject(__this_05,(void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00126f44;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      iVar12 = *(int *)puVar14;
      method = (void *)(uint)*(byte *)(iVar12 + 0xad);
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
         (method = *(void **)(iVar12 + 0x60), method == (void *)0x0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar14;
        method = extraout_r1_00;
      }
      if (iVar7 != *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
        return;
      }
    }
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0xb4);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0xb0);
    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0xac);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0xa8);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0xa4);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0xa0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x9c);
  } while( true );
}
