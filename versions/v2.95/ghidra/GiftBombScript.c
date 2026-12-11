// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GiftBombScript___ctor (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x1229b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::_ctor(GiftBombScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141d1e4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    method = PTR_DAT_0127cc94;
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141d1e4 = '\x01';
  }
  __this->dropRate = 1.0;
  uVar1 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar1,method);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->itemTables = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->rateTables = pvVar2;
  __this->duration = 4.0;
  __this->damage = 5;
  __this->explodeRadius = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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



// void GiftBombScript__SpawnItem (GiftBombScript_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x122f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::SpawnItem(GiftBombScript *__this,int itemType,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *__this_01;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_02;
  NetworkManager *__this_03;
  CoopMantis *__this_04;
  void *__this_05;
  int iVar5;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  void *pvStack_20;
  void *pvStack_1c;
  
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
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_00127098;
      bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_20,method_00);
      __this_02 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      ItemSpawnRequest::_ctor(__this_02,(byte)itemType,pos,(int)pvStack_20,pvStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_00127098:
  __this_04 = (CoopMantis *)func_0x00e899f0();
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
  __this_05 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d73c;
  iVar5 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  **(undefined4 **)(iVar5 + 0x50) = __this_05;
  return;
}



