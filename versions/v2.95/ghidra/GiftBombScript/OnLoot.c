// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombScript__OnLoot (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x122d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::OnLoot(GiftBombScript *__this,void *method)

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
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  int iVar11;
  Lobby *__this_01;
  GameApp *pGVar12;
  GameMode *__this_02;
  ItemSpawnRequest *__this_03;
  NetworkManager *__this_04;
  CoopMantis *__this_05;
  System_String *name;
  void *pvVar13;
  void *unaff_r4;
  undefined *puVar14;
  AudioManager *unaff_r5;
  uint uVar15;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  UnityEngine_Component *unaff_r8;
  undefined *unaff_r10;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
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
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar24;
  UnityEngine_Quaternion rotation;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UnityEngine_Component **)((int)register0x00000054 + -0x18) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    if (__this->dropRate <= extraout_r0) {
      return;
    }
    UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_00;
    auVar19 = auVar1 << 0x20;
    pvVar13 = __this->itemTables;
    if (pvVar13 != (void *)0x0) {
      unaff_d8 = CONCAT44(extraout_r0_00,extraout_r0_00);
      unaff_r5 = (AudioManager *)0x0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        auVar23 = auVar19._4_12_;
        if (*(int *)((int)pvVar13 + 0xc) <= (int)unaff_r5) {
          return;
        }
        pvVar13 = __this->rateTables;
        unaff_r4 = (void *)0x0;
        if (pvVar13 == (void *)0x0) break;
        if (*(AudioManager **)((int)pvVar13 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar23 = extraout_var_01;
        }
        if (0.0 < *(float *)((int)pvVar13 + unaff_r6)) {
          pvVar13 = __this->rateTables;
          unaff_r4 = (void *)0x0;
          if (pvVar13 == (void *)0x0) break;
          if (*(AudioManager **)((int)pvVar13 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar23 = extraout_var_02;
          }
          auVar20._0_4_ = *(undefined4 *)((int)pvVar13 + unaff_r6);
          auVar20._4_12_ = auVar23;
          auVar21._8_8_ = auVar23._4_8_;
          auVar21._0_8_ = FloatVectorAdd(unaff_d10,auVar20._0_8_,2);
          auVar23 = auVar21._4_12_;
          if (extraout_r0_00 <= (float)auVar21._0_8_) {
            pvVar13 = __this->itemTables;
            unaff_r4 = (void *)0x0;
            if (pvVar13 != (void *)0x0) {
              if (*(AudioManager **)((int)pvVar13 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar24 = CONCAT44(*(undefined4 *)((int)pvVar13 + (int)unaff_r5 * 4 + 0x10),__this);
              puVar14 = *(undefined **)((int)register0x00000054 + -0x14);
              pUVar5 = *(UnityEngine_Component **)((int)register0x00000054 + -0x10);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
              puVar16 = *(undefined1 **)((int)register0x00000054 + -8);
              uVar8 = *(undefined4 *)((int)register0x00000054 + -4);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        unaff_r4 = __this->rateTables;
        if (unaff_r4 == (void *)0x0) break;
        if (*(AudioManager **)((int)unaff_r4 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar23 = extraout_var_03;
        }
        puVar7 = (undefined4 *)((int)unaff_r4 + unaff_r6);
        pvVar13 = __this->itemTables;
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = (AudioManager *)((int)&unaff_r5->klass + 1);
        auVar19._0_4_ = *puVar7;
        auVar19._4_12_ = auVar23;
        unaff_d10 = FloatVectorAdd(unaff_d10,auVar19._0_8_,2);
      } while (pvVar13 != (void *)0x0);
    }
    uVar24 = func_0x00e899f0();
    pUVar5 = (UnityEngine_Component *)((ulonglong)uVar24 >> 0x20);
    unaff_r8 = (UnityEngine_Component *)uVar24;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x126e8d;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x34) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x38) = unaff_r5;
    *(void **)((int)register0x00000054 + -0x3c) = unaff_r4;
    puVar16 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(GiftBombScript **)((int)register0x00000054 + -0x40) = __this;
    puVar14 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar8 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
      cRam0141d1ec = '\x01';
    }
    if ((pUVar5 == (UnityEngine_Component *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) {
LAB_00126f44:
      uVar8 = 0x126f49;
      uVar24 = func_0x00e899f0();
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
code_r0x00126f48:
      __this_03 = (ItemSpawnRequest *)uVar24;
      *(undefined4 *)((int)register0x00000054 + -4) = uVar8;
      *(undefined1 **)((int)register0x00000054 + -8) = puVar16;
      *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(UnityEngine_Component **)((int)register0x00000054 + -0x10) = pUVar5;
      *(undefined **)((int)register0x00000054 + -0x14) = puVar14;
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
      __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_01 != (Lobby *)0x0) {
        bVar2 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
        if (!bVar2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (__this_02 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_02 == (GameMode *)0x0))
          goto LAB_00127098;
          bVar2 = GameMode::IsSingle(__this_02,(void *)0x0);
          if (!bVar2) {
            return;
          }
        }
        pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_03,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x20),pUVar4);
          __this_03 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          auVar22._4_12_ = extraout_var_04;
          auVar22._0_4_ = extraout_s0;
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -0x28) = 1;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          ItemSpawnRequest::_ctor
                    (__this_03,(byte)((ulonglong)uVar24 >> 0x20),auVar22._0_12_,
                     *(int *)((int)register0x00000054 + -0x20),
                     *(void **)((int)register0x00000054 + -0x1c));
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (__this_04 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
             __this_04 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
            return;
          }
        }
      }
LAB_00127098:
      __this_05 = (CoopMantis *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x12709d;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(ItemSpawnRequest **)((int)register0x00000054 + -0x38) = __this_03;
      *(int *)((int)register0x00000054 + -0x3c) = (int)((ulonglong)uVar24 >> 0x20);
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
      CoopMantis::_ctor(__this_05,(void *)0x0);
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
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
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
    uVar8 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x38);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x34);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((int)register0x00000054 + -0x30);
    *(uint *)((int)register0x00000054 + -0x34) = unaff_r6;
    *(AudioManager **)((int)register0x00000054 + -0x38) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(UnityEngine_Object **)((int)register0x00000054 + -0x40) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x44) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar8;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d8;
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
    pUVar4 = UnityEngine.Component::get_transform(unaff_r8,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),pUVar4);
      UVar17 = UnityEngine.Quaternion::get_identity
                         ((undefined1 *)((int)register0x00000054 + -0x6c),(void *)0x0);
      unaff_r6 = *(uint *)((int)register0x00000054 + -100);
      unaff_r4 = *(void **)((int)register0x00000054 + -0x60);
      *(undefined4 *)((int)register0x00000054 + -0x9c) =
           *(undefined4 *)((int)register0x00000054 + -0x54);
      *(undefined4 *)((int)register0x00000054 + -0x98) =
           *(undefined4 *)((int)register0x00000054 + -0x6c);
      *(undefined4 *)((int)register0x00000054 + -0x94) =
           *(undefined4 *)((int)register0x00000054 + -0x68);
      *(uint *)((int)register0x00000054 + -0x90) = unaff_r6;
      *(void **)((int)register0x00000054 + -0x8c) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
      rotation.x = UVar17.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate
                ((void *)0x0,unaff_r11,UVar17._0_12_,rotation,
                 *(void **)((int)register0x00000054 + -0x5c));
      unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_transform(unaff_r8,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        unaff_r11 = (UnityEngine_Object *)0x0;
        pos = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x78),pUVar4);
        if (unaff_r5 != (AudioManager *)0x0) {
          unaff_r10 = *(undefined **)((int)register0x00000054 + -0x70);
          name = *(System_String **)PTR_DAT_0127d52c;
          *(undefined **)((int)register0x00000054 + -0x9c) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          AudioManager::PlaySoundAt(unaff_r5,name,pos,*(void **)((int)register0x00000054 + -0x78));
          pUVar5 = (UnityEngine_Component *)unaff_r8[2].m_UnityRuntimeReferenceData.instanceID;
          if (pUVar5 != (UnityEngine_Component *)0x0) {
            pUVar9 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
            pUVar4 = UnityEngine.Component::get_transform(unaff_r8,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              unaff_r4 = (void *)0x0;
              auVar18._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x84),pUVar4);
              unaff_r10 = PTR_DAT_0127cc1c;
              auVar18._12_4_ = extraout_s3;
              pvVar13 = unaff_r8[2].monitor;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar13);
              iVar10 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                auVar18._0_4_ = func_0x00e97f1c();
                auVar18._4_12_ = extraout_var;
                iVar10 = *(int *)unaff_r10;
              }
              uVar15 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x14);
              uVar6 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              *(void **)((int)register0x00000054 + -0x9c) = pvVar13;
              unaff_r6 = 1 << (uVar15 & 0x1f);
              *(uint *)((int)register0x00000054 + -0x98) = 1 << (uVar6 & 0x1f) | unaff_r6;
              unaff_r5 = UnityEngine.Physics::OverlapSphere
                                   ((void *)0x0,auVar18._0_12_,auVar18._12_4_,
                                    *(int *)((int)register0x00000054 + -0x84),
                                    *(void **)((int)register0x00000054 + -0x80));
              if (unaff_r5 != (AudioManager *)0x0) {
                unaff_r11 = (UnityEngine_Object *)&unaff_r5->bMuteSound;
                unaff_r4 = (void *)0x0;
                while( true ) {
                  pvVar13 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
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
                    __this_00 = unaff_r8[1].m_UnityRuntimeReferenceData.cachedPtr;
                    if (__this_00 == (Player *)0x0) break;
                    Player::OnHit(__this_00,(int)unaff_r8[2].klass,(void *)0x0);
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
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x9c);
  } while( true );
}
