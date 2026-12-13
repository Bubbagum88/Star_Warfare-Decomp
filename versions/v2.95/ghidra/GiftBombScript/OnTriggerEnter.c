// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombScript__OnTriggerEnter (GiftBombScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x122e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::OnTriggerEnter(GiftBombScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined1 auVar1 [16];
  bool bVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *pUVar5;
  uint uVar6;
  Player *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 *puVar7;
  UnityEngine_Component *__this_01;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  int iVar11;
  Lobby *__this_02;
  GameApp *pGVar12;
  GameMode *__this_03;
  ItemSpawnRequest *__this_04;
  NetworkManager *__this_05;
  CoopMantis *__this_06;
  System_String *name;
  void *unaff_r4;
  undefined *puVar13;
  AudioManager *unaff_r5;
  uint uVar14;
  uint unaff_r6;
  undefined1 *puVar15;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar16;
  undefined4 extraout_s0;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar17;
  undefined4 extraout_s3;
  undefined1 auVar18 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar22 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  void *pvVar24;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  
  uVar25 = CONCAT44(other,__this);
  while( true ) {
    pUVar5 = (UnityEngine_Component *)((ulonglong)uVar25 >> 0x20);
    __this_01 = (UnityEngine_Component *)uVar25;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar15 = (undefined1 *)((int)register0x00000054 + -8);
    puVar16 = (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    puVar13 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar8 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
      cRam0141d1ec = '\x01';
    }
    if ((pUVar5 == (UnityEngine_Component *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) break;
    unaff_r6 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    puVar13 = PTR_DAT_0127cc1c;
    iVar10 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar13;
    }
    if (unaff_r6 != *(uint *)(*(int *)(iVar10 + 0x50) + 0x14)) {
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) break;
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      iVar11 = *(int *)puVar13;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar13;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
        return;
      }
    }
    uVar8 = *(undefined4 *)((int)register0x00000054 + -0x18);
    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x10);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    unaff_r4 = (void *)0x141d1f0;
    if (cRam0141d1f0 == '\0') {
      uVar8 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar8;
      uVar8 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
      uVar8 = func_0x00e8f1d0(0x234);
      *(undefined4 *)PTR_DAT_0127dcdc = uVar8;
      uVar8 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar8;
      cRam0141d1f0 = '\x01';
    }
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcdc,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar3;
    }
    unaff_r10 = (undefined *)0x0;
    pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x34),pUVar4);
      UVar17 = UnityEngine.Quaternion::get_identity
                         ((undefined1 *)((int)register0x00000054 + -0x44),(void *)0x0);
      unaff_r6 = *(uint *)((int)register0x00000054 + -0x3c);
      unaff_r4 = *(void **)((int)register0x00000054 + -0x38);
      *(undefined4 *)((int)register0x00000054 + -0x74) =
           *(undefined4 *)((int)register0x00000054 + -0x2c);
      *(undefined4 *)((int)register0x00000054 + -0x70) =
           *(undefined4 *)((int)register0x00000054 + -0x44);
      *(undefined4 *)((int)register0x00000054 + -0x6c) =
           *(undefined4 *)((int)register0x00000054 + -0x40);
      *(uint *)((int)register0x00000054 + -0x68) = unaff_r6;
      *(void **)((int)register0x00000054 + -100) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      rotation.x = UVar17.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate
                ((void *)0x0,unaff_r11,UVar17._0_12_,rotation,
                 *(void **)((int)register0x00000054 + -0x34));
      unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        unaff_r11 = (UnityEngine_Object *)0x0;
        pos = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x50),pUVar4);
        if (unaff_r5 != (AudioManager *)0x0) {
          unaff_r10 = *(undefined **)((int)register0x00000054 + -0x48);
          name = *(System_String **)PTR_DAT_0127d52c;
          *(undefined **)((int)register0x00000054 + -0x74) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
          AudioManager::PlaySoundAt(unaff_r5,name,pos,*(void **)((int)register0x00000054 + -0x50));
          pUVar5 = (UnityEngine_Component *)__this_01[2].m_UnityRuntimeReferenceData.instanceID;
          if (pUVar5 != (UnityEngine_Component *)0x0) {
            pUVar9 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
            pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              unaff_r4 = (void *)0x0;
              auVar18._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),pUVar4);
              unaff_r10 = PTR_DAT_0127cc1c;
              auVar18._12_4_ = extraout_s3;
              pvVar24 = __this_01[2].monitor;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar24);
              iVar10 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                auVar18._0_4_ = func_0x00e97f1c();
                auVar18._4_12_ = extraout_var;
                iVar10 = *(int *)unaff_r10;
              }
              uVar14 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x14);
              uVar6 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              *(void **)((int)register0x00000054 + -0x74) = pvVar24;
              unaff_r6 = 1 << (uVar14 & 0x1f);
              *(uint *)((int)register0x00000054 + -0x70) = 1 << (uVar6 & 0x1f) | unaff_r6;
              unaff_r5 = UnityEngine.Physics::OverlapSphere
                                   ((void *)0x0,auVar18._0_12_,auVar18._12_4_,
                                    *(int *)((int)register0x00000054 + -0x5c),
                                    *(void **)((int)register0x00000054 + -0x58));
              if (unaff_r5 != (AudioManager *)0x0) {
                unaff_r11 = (UnityEngine_Object *)&unaff_r5->bMuteSound;
                unaff_r4 = (void *)0x0;
                while( true ) {
                  pvVar24 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
                  if ((int)pvVar24 <= (int)unaff_r4) {
                    return;
                  }
                  if (pvVar24 <= unaff_r4) {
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
                    __this_00 = __this_01[1].m_UnityRuntimeReferenceData.cachedPtr;
                    if (__this_00 == (Player *)0x0) break;
                    Player::OnHit(__this_00,(int)__this_01[2].klass,(void *)0x0);
                  }
                  unaff_r4 = (void *)((int)unaff_r4 + 1);
                }
              }
            }
          }
        }
      }
    }
    unaff_r8 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x126d7f;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x80) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x84) = unaff_r5;
    *(void **)((int)register0x00000054 + -0x88) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x7c);
    *(UnityEngine_Component **)((int)register0x00000054 + -0x8c) = __this_01;
    *(undefined8 *)((int)register0x00000054 + -0x94) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x9c) = unaff_d8;
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    if (*(float *)(unaff_r8 + 0x10) <= extraout_r0) {
      return;
    }
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_00;
    auVar19 = auVar1 << 0x20;
    iVar10 = *(int *)(unaff_r8 + 0x14);
    if (iVar10 != 0) {
      unaff_d8 = CONCAT44(extraout_r0_00,extraout_r0_00);
      unaff_r5 = (AudioManager *)0x0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        auVar23 = auVar19._4_12_;
        if (*(int *)(iVar10 + 0xc) <= (int)unaff_r5) {
          return;
        }
        iVar10 = *(int *)(unaff_r8 + 0x18);
        unaff_r4 = (void *)0x0;
        if (iVar10 == 0) break;
        if (*(AudioManager **)(iVar10 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar23 = extraout_var_01;
        }
        if (0.0 < *(float *)(iVar10 + unaff_r6)) {
          iVar10 = *(int *)(unaff_r8 + 0x18);
          unaff_r4 = (void *)0x0;
          if (iVar10 == 0) break;
          if (*(AudioManager **)(iVar10 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar23 = extraout_var_02;
          }
          auVar20._0_4_ = *(undefined4 *)(iVar10 + unaff_r6);
          auVar20._4_12_ = auVar23;
          auVar21._8_8_ = auVar23._4_8_;
          auVar21._0_8_ = FloatVectorAdd(unaff_d10,auVar20._0_8_,2);
          auVar23 = auVar21._4_12_;
          if (extraout_r0_00 <= (float)auVar21._0_8_) {
            iVar10 = *(int *)(unaff_r8 + 0x14);
            unaff_r4 = (void *)0x0;
            if (iVar10 != 0) {
              if (*(AudioManager **)(iVar10 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar25 = CONCAT44(*(undefined4 *)(iVar10 + (int)unaff_r5 * 4 + 0x10),unaff_r8);
              puVar13 = *(undefined **)((int)register0x00000054 + -0x88);
              pUVar5 = *(UnityEngine_Component **)((int)register0x00000054 + -0x84);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0x80);
              puVar15 = *(undefined1 **)((int)register0x00000054 + -0x7c);
              uVar8 = *(undefined4 *)((int)register0x00000054 + -0x78);
              puVar16 = (undefined1 *)((int)register0x00000054 + -0x74);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        unaff_r4 = *(void **)(unaff_r8 + 0x18);
        if (unaff_r4 == (void *)0x0) break;
        if (*(AudioManager **)((int)unaff_r4 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar23 = extraout_var_03;
        }
        puVar7 = (undefined4 *)((int)unaff_r4 + unaff_r6);
        iVar10 = *(int *)(unaff_r8 + 0x14);
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = (AudioManager *)((int)&unaff_r5->klass + 1);
        auVar19._0_4_ = *puVar7;
        auVar19._4_12_ = auVar23;
        unaff_d10 = FloatVectorAdd(unaff_d10,auVar19._0_8_,2);
      } while (iVar10 != 0);
    }
    unaff_lr = 0x126e8d;
    uVar25 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x9c);
  }
  uVar8 = 0x126f49;
  uVar25 = func_0x00e899f0();
code_r0x00126f48:
  __this_04 = (ItemSpawnRequest *)uVar25;
  *(undefined4 *)(puVar16 + -4) = uVar8;
  *(undefined1 **)(puVar16 + -8) = puVar15;
  *(uint *)(puVar16 + -0xc) = unaff_r6;
  *(UnityEngine_Component **)(puVar16 + -0x10) = pUVar5;
  *(undefined **)(puVar16 + -0x14) = puVar13;
  if (cRam0141d1f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar8;
    cRam0141d1f4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (__this_03 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_03 == (GameMode *)0x0))
      goto LAB_00127098;
      bVar2 = GameMode::IsSingle(__this_03,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar16 + -0x20),pUVar4);
      __this_04 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      auVar22._4_12_ = extraout_var_04;
      auVar22._0_4_ = extraout_s0;
      *(undefined4 *)(puVar16 + -0x2c) = *(undefined4 *)(puVar16 + -0x18);
      *(undefined4 *)(puVar16 + -0x28) = 1;
      *(undefined4 *)(puVar16 + -0x24) = 0;
      ItemSpawnRequest::_ctor
                (__this_04,(byte)((ulonglong)uVar25 >> 0x20),auVar22._0_12_,
                 *(int *)(puVar16 + -0x20),*(void **)(puVar16 + -0x1c));
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (__this_05 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         __this_05 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_00127098:
  __this_06 = (CoopMantis *)func_0x00e899f0();
  *(undefined4 *)(puVar16 + -0x30) = 0x12709d;
  *(undefined1 **)(puVar16 + -0x34) = puVar16 + -8;
  *(ItemSpawnRequest **)(puVar16 + -0x38) = __this_04;
  *(int *)(puVar16 + -0x3c) = (int)((ulonglong)uVar25 >> 0x20);
  if (cRam0141d1f8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1eb);
    *(undefined4 *)PTR_DAT_0127dbd4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar8;
    cRam0141d1f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  CoopMantis::_ctor(__this_06,(void *)0x0);
  pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(pvVar24,(void *)0x0);
  puVar13 = PTR_DAT_0127d73c;
  iVar10 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar13;
  }
  **(undefined4 **)(iVar10 + 0x50) = pvVar24;
  return;
}
