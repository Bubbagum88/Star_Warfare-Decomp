// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombScript__Update (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x122a5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::Update(GiftBombScript *__this,void *method)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  AudioManager *__this_00;
  float extraout_r0_02;
  UnityEngine_Component *__this_01;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *pUVar6;
  uint uVar7;
  Player *__this_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 *puVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  int iVar11;
  Lobby *__this_03;
  GameApp *pGVar12;
  GameMode *__this_04;
  ItemSpawnRequest *__this_05;
  NetworkManager *__this_06;
  CoopMantis *__this_07;
  void *method_00;
  System_String *name;
  void *pvVar13;
  void *unaff_r4;
  undefined *puVar14;
  AudioManager *unaff_r5;
  AudioManager *__this_08;
  uint unaff_r6;
  uint uVar15;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  UnityEngine_Component *unaff_r8;
  undefined *unaff_r10;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar17;
  undefined4 extraout_s0;
  UnityEngine_Vector3 pos;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined8 uVar27;
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar26 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_90 [128];
  
  puVar17 = auStack_90 + 0x80;
  puVar16 = auStack_90 + 0x88;
  __this_08 = (AudioManager *)0x141d1e8;
  if (cRam0141d1e8 == '\0') {
    uVar3 = func_0x00e8f1d0(0x233);
    *(undefined4 *)PTR_DAT_0127dcd8 = uVar3;
    cRam0141d1e8 = '\x01';
  }
  if (__this->lastOnGround == false) {
    if (__this->giftBombPhysicsScript != (GiftBombPhysicsScript *)0x0) {
      if (__this->giftBombPhysicsScript->isPlaying == false) {
        return;
      }
      __this->lastOnGround = true;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->startTime = extraout_r0_00;
      __this->startJumpSoundTime = 0.0;
      return;
    }
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar18._0_8_ = extraout_var._0_8_ << 0x20;
    auVar18._12_4_ = extraout_var._8_4_;
    auVar18._8_4_ = __this->startTime;
    uVar27 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar18._8_8_,2,0x20);
    if (__this->duration < (float)uVar27) {
      Explode(__this,method_00);
      __this_08 = unaff_r5;
      __this_01 = unaff_r8;
      goto GiftBombScript_OnLoot;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar19._0_4_ = __this->startJumpSoundTime;
    auVar19._4_12_ = extraout_var_00;
    uVar27 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar19._0_8_,2,0x20);
    if ((float)uVar27 <= 0.5) {
      return;
    }
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (AudioManager *)0x0) {
      AudioManager::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dcd8,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->startJumpSoundTime = extraout_r0_02;
      return;
    }
  }
  uVar3 = 0x126b37;
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  do {
    *(undefined4 *)(puVar17 + -4) = uVar3;
    *(undefined1 **)(puVar17 + -8) = puVar16;
    *(uint *)(puVar17 + -0xc) = unaff_r6;
    *(AudioManager **)(puVar17 + -0x10) = __this_08;
    *(GiftBombScript **)(puVar17 + -0x14) = __this;
    unaff_r7 = puVar17 + -8;
    *(UnityEngine_Object **)(puVar17 + -0x18) = unaff_r11;
    *(undefined **)(puVar17 + -0x1c) = unaff_r10;
    *(UnityEngine_Component **)(puVar17 + -0x20) = unaff_r8;
    *(undefined8 *)(puVar17 + -0x28) = unaff_d8;
    register0x00000054 = (BADSPACEBASE *)(puVar17 + -0x74);
    unaff_r4 = (void *)0x141d1f0;
    if (cRam0141d1f0 == '\0') {
      uVar3 = func_0x00e8e7f8(0x5a);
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
    pUVar5 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar17 + -0x34),pUVar5);
      UVar20 = UnityEngine.Quaternion::get_identity(puVar17 + -0x44,(void *)0x0);
      unaff_r6 = *(uint *)(puVar17 + -0x3c);
      unaff_r4 = *(void **)(puVar17 + -0x38);
      *(undefined4 *)(puVar17 + -0x74) = *(undefined4 *)(puVar17 + -0x2c);
      *(undefined4 *)(puVar17 + -0x70) = *(undefined4 *)(puVar17 + -0x44);
      *(undefined4 *)(puVar17 + -0x6c) = *(undefined4 *)(puVar17 + -0x40);
      *(uint *)(puVar17 + -0x68) = unaff_r6;
      *(void **)(puVar17 + -100) = unaff_r4;
      *(undefined4 *)(puVar17 + -0x60) = 0;
      rotation.x = UVar20.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate
                ((void *)0x0,unaff_r11,UVar20._0_12_,rotation,*(void **)(puVar17 + -0x34));
      __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar5 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        unaff_r11 = (UnityEngine_Object *)0x0;
        pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar17 + -0x50),pUVar5)
        ;
        if (__this_08 != (AudioManager *)0x0) {
          unaff_r10 = *(undefined **)(puVar17 + -0x48);
          name = *(System_String **)PTR_DAT_0127d52c;
          *(undefined **)(puVar17 + -0x74) = unaff_r10;
          *(undefined4 *)(puVar17 + -0x70) = 0;
          AudioManager::PlaySoundAt(__this_08,name,pos,*(void **)(puVar17 + -0x50));
          pUVar6 = (UnityEngine_Component *)__this_01[2].m_UnityRuntimeReferenceData.instanceID;
          if (pUVar6 != (UnityEngine_Component *)0x0) {
            pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
            pUVar5 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              unaff_r4 = (void *)0x0;
              auVar21._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar17 + -0x5c),pUVar5);
              unaff_r10 = PTR_DAT_0127cc1c;
              auVar21._12_4_ = extraout_s3;
              pvVar13 = __this_01[2].monitor;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar13);
              iVar10 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                auVar21._0_4_ = func_0x00e97f1c();
                auVar21._4_12_ = extraout_var_01;
                iVar10 = *(int *)unaff_r10;
              }
              uVar15 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x14);
              uVar7 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x24);
              *(undefined4 *)(puVar17 + -0x6c) = 0;
              *(void **)(puVar17 + -0x74) = pvVar13;
              unaff_r6 = 1 << (uVar15 & 0x1f);
              *(uint *)(puVar17 + -0x70) = 1 << (uVar7 & 0x1f) | unaff_r6;
              __this_08 = UnityEngine.Physics::OverlapSphere
                                    ((void *)0x0,auVar21._0_12_,auVar21._12_4_,
                                     *(int *)(puVar17 + -0x5c),*(void **)(puVar17 + -0x58));
              if (__this_08 != (AudioManager *)0x0) {
                unaff_r11 = (UnityEngine_Object *)&__this_08->bMuteSound;
                unaff_r4 = (void *)0x0;
                while( true ) {
                  pvVar13 = (__this_08->m_UnityRuntimeReferenceData).cachedPtr;
                  if ((int)pvVar13 <= (int)unaff_r4) {
                    return;
                  }
                  if (pvVar13 <= unaff_r4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)((int)unaff_r11 + (int)unaff_r4 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar9 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)
                                           ((int)unaff_r11 + (int)unaff_r4 * 4),(void *)0x0),
                     pUVar9 == (UnityEngine_GameObject *)0x0)) break;
                  unaff_r6 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
                  iVar10 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(uint *)(*(int *)(iVar10 + 0x50) + 0x14)) {
                    __this_02 = __this_01[1].m_UnityRuntimeReferenceData.cachedPtr;
                    if (__this_02 == (Player *)0x0) break;
                    Player::OnHit(__this_02,(int)__this_01[2].klass,(void *)0x0);
                  }
                  unaff_r4 = (void *)((int)unaff_r4 + 1);
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x126d7f;
    __this = (GiftBombScript *)func_0x00e899f0();
GiftBombScript_OnLoot:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x10) = __this_08;
    *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UnityEngine_Component **)((int)register0x00000054 + -0x18) = __this_01;
    *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    if (__this->dropRate <= extraout_r0_03) {
      return;
    }
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_02;
    auVar22 = auVar1 << 0x20;
    pvVar13 = __this->itemTables;
    if (pvVar13 != (void *)0x0) {
      unaff_d8 = CONCAT44(extraout_r0_04,extraout_r0_04);
      __this_08 = (AudioManager *)0x0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        auVar26 = auVar22._4_12_;
        if (*(int *)((int)pvVar13 + 0xc) <= (int)__this_08) {
          return;
        }
        pvVar13 = __this->rateTables;
        unaff_r4 = (void *)0x0;
        if (pvVar13 == (void *)0x0) break;
        if (*(AudioManager **)((int)pvVar13 + 0xc) <= __this_08) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar26 = extraout_var_03;
        }
        if (0.0 < *(float *)((int)pvVar13 + unaff_r6)) {
          pvVar13 = __this->rateTables;
          unaff_r4 = (void *)0x0;
          if (pvVar13 == (void *)0x0) break;
          if (*(AudioManager **)((int)pvVar13 + 0xc) <= __this_08) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar26 = extraout_var_04;
          }
          auVar23._0_4_ = *(undefined4 *)((int)pvVar13 + unaff_r6);
          auVar23._4_12_ = auVar26;
          auVar24._8_8_ = auVar26._4_8_;
          auVar24._0_8_ = FloatVectorAdd(unaff_d10,auVar23._0_8_,2);
          auVar26 = auVar24._4_12_;
          if (extraout_r0_04 <= (float)auVar24._0_8_) {
            pvVar13 = __this->itemTables;
            unaff_r4 = (void *)0x0;
            if (pvVar13 != (void *)0x0) {
              if (*(AudioManager **)((int)pvVar13 + 0xc) <= __this_08) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar27 = CONCAT44(*(undefined4 *)((int)pvVar13 + (int)__this_08 * 4 + 0x10),__this);
              puVar14 = *(undefined **)((int)register0x00000054 + -0x14);
              pUVar6 = *(UnityEngine_Component **)((int)register0x00000054 + -0x10);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
              puVar16 = *(undefined1 **)((int)register0x00000054 + -8);
              uVar3 = *(undefined4 *)((int)register0x00000054 + -4);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        unaff_r4 = __this->rateTables;
        if (unaff_r4 == (void *)0x0) break;
        if (*(AudioManager **)((int)unaff_r4 + 0xc) <= __this_08) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar26 = extraout_var_05;
        }
        puVar8 = (undefined4 *)((int)unaff_r4 + unaff_r6);
        pvVar13 = __this->itemTables;
        unaff_r6 = unaff_r6 + 4;
        __this_08 = (AudioManager *)((int)&__this_08->klass + 1);
        auVar22._0_4_ = *puVar8;
        auVar22._4_12_ = auVar26;
        unaff_d10 = FloatVectorAdd(unaff_d10,auVar22._0_8_,2);
      } while (pvVar13 != (void *)0x0);
    }
    uVar27 = func_0x00e899f0();
    pUVar6 = (UnityEngine_Component *)((ulonglong)uVar27 >> 0x20);
    __this_01 = (UnityEngine_Component *)uVar27;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x126e8d;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x34) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x38) = __this_08;
    *(void **)((int)register0x00000054 + -0x3c) = unaff_r4;
    puVar16 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(GiftBombScript **)((int)register0x00000054 + -0x40) = __this;
    puVar14 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      cRam0141d1ec = '\x01';
    }
    if ((pUVar6 == (UnityEngine_Component *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) {
LAB_00126f44:
      uVar3 = 0x126f49;
      uVar27 = func_0x00e899f0();
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
code_r0x00126f48:
      __this_05 = (ItemSpawnRequest *)uVar27;
      *(undefined4 *)((int)register0x00000054 + -4) = uVar3;
      *(undefined1 **)((int)register0x00000054 + -8) = puVar16;
      *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(UnityEngine_Component **)((int)register0x00000054 + -0x10) = pUVar6;
      *(undefined **)((int)register0x00000054 + -0x14) = puVar14;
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
      __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (Lobby *)0x0) {
        bVar2 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
        if (!bVar2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (__this_04 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_04 == (GameMode *)0x0))
          goto LAB_00127098;
          bVar2 = GameMode::IsSingle(__this_04,(void *)0x0);
          if (!bVar2) {
            return;
          }
        }
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_05,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x20),pUVar5);
          __this_05 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          auVar25._4_12_ = extraout_var_06;
          auVar25._0_4_ = extraout_s0;
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -0x28) = 1;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          ItemSpawnRequest::_ctor
                    (__this_05,(byte)((ulonglong)uVar27 >> 0x20),auVar25._0_12_,
                     *(int *)((int)register0x00000054 + -0x20),
                     *(void **)((int)register0x00000054 + -0x1c));
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (__this_06 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
             __this_06 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
            return;
          }
        }
      }
LAB_00127098:
      __this_07 = (CoopMantis *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x12709d;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(ItemSpawnRequest **)((int)register0x00000054 + -0x38) = __this_05;
      *(int *)((int)register0x00000054 + -0x3c) = (int)((ulonglong)uVar27 >> 0x20);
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
      CoopMantis::_ctor(__this_07,(void *)0x0);
      pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
      System.Object::_ctor(pvVar13,(void *)0x0);
      puVar14 = PTR_DAT_0127d73c;
      iVar10 = *(int *)PTR_DAT_0127d73c;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar14;
      }
      **(undefined4 **)(iVar10 + 0x50) = pvVar13;
      return;
    }
    unaff_r6 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    puVar14 = PTR_DAT_0127cc1c;
    iVar10 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar14;
    }
    if (unaff_r6 != *(uint *)(*(int *)(iVar10 + 0x50) + 0x14)) {
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00126f44;
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      iVar11 = *(int *)puVar14;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar14;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
        return;
      }
    }
    unaff_r8 = *(UnityEngine_Component **)((int)register0x00000054 + -0x40);
    __this = *(GiftBombScript **)((int)register0x00000054 + -0x3c);
    __this_08 = *(AudioManager **)((int)register0x00000054 + -0x38);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x34);
    puVar16 = *(undefined1 **)((int)register0x00000054 + -0x30);
    uVar3 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    puVar17 = (undefined1 *)((int)register0x00000054 + -0x28);
  } while( true );
}
