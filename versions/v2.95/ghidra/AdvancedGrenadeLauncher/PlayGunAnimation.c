// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__PlayGunAnimation (AdvancedGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x9ee10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::PlayGunAnimation
               (AdvancedGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  undefined *puVar6;
  bool bVar7;
  UnityEngine_Animation *pUVar8;
  UnityEngine_AnimationState *pUVar9;
  AdvancedGrenadeLauncher *__this_00;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UILabel *pUVar12;
  Lobby *pLVar13;
  UIFont *pUVar14;
  int iVar15;
  GameApp *pGVar16;
  UserState *pUVar17;
  GameMode *pGVar18;
  PlayerFireRocketRequest *pPVar19;
  NetworkManager *pNVar20;
  AdvancedGrenadeLauncher *__this_01;
  Weapon *w;
  undefined4 uVar21;
  UILabel *pUVar22;
  System_String *pSVar23;
  void *pvVar24;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  void *extraout_r3_01;
  UnityEngine_Object *pUVar25;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *unaff_r11;
  float in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 uVar34;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Transform UStack_134;
  void *pvStack_11c;
  UnityEngine_Transform UStack_118;
  AdvancedGrenadeLauncher *pAStack_108;
  UnityEngine_GameObject *pUStack_104;
  UILabel *pUStack_100;
  UnityEngine_SpriteRenderer *pUStack_fc;
  undefined1 *puStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  UnityEngine_GameObject *pUStack_e4;
  UnityEngine_SpriteRenderer *pUStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  UnityEngine_SpriteRenderer *pUStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  void *pvStack_cc;
  UnityEngine_Transform UStack_c8;
  UnityEngine_GameObject *pUStack_b8;
  UnityEngine_SpriteRenderer *pUStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_ac;
  AdvancedGrenadeLauncher *pAStack_9c;
  UnityEngine_GameObject *pUStack_98;
  undefined1 auStack_88 [44];
  UnityEngine_Transform UStack_5c;
  void *apvStack_40 [3];
  
  if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
     (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
     pUVar8 != (UnityEngine_Animation *)0x0)) {
    bVar7 = UnityEngine.Animation::IsPlaying(pUVar8,name,(void *)0x0);
    if (bVar7) {
      return;
    }
    if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
        (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
        pUVar8 != (UnityEngine_Animation *)0x0)) &&
       (pUVar9 = UnityEngine.Animation::get_Item(pUVar8,name,(void *)0x0),
       pUVar9 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar9,mode,(void *)0x0);
      if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
          pUVar8 != (UnityEngine_Animation *)0x0)) &&
         (pUVar9 = UnityEngine.Animation::get_Item(pUVar8,name,(void *)0x0),
         pUVar9 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar9,in_s0,(void *)0x3f800000);
        if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
           pUVar8 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar8,name,0);
          return;
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  uVar5 = (ulonglong)uVar34 >> 0x20;
  __this_00 = (AdvancedGrenadeLauncher *)uVar34;
  if (cRam0141c874 == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar21;
    uVar21 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar21;
    uVar21 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar21;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar23;
    cRam0141c874 = '\x01';
  }
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar10;
  }
  if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar26 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_40,__this_00->gunfire);
    UVar27 = UnityEngine.Quaternion::LookRotation
                       (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,UVar26,(void *)0x0);
    rotation.x = UVar27.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar27._0_12_,rotation,apvStack_40[0]);
    if (((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar10 != (UnityEngine_Object *)0x0)) {
      pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d250);
      pUVar12 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d244);
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar11[1].m_UnityRuntimeReferenceData.instanceID = (int)uVar5;
        puVar6 = PTR_DAT_0127cbe4;
        pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2;
        pUVar11[2].klass = extraout_r3;
        pUVar11[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          UVar27 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = extraout_r2;
        if ((pLVar13 != (Lobby *)0x0) &&
           (pUVar14 = (UIFont *)Lobby::GetChannelID(pLVar13,(void *)0x0), pUVar12 != (UILabel *)0x0)
           ) {
          pUVar12->mFont = pUVar14;
          bVar1 = __this_00->trackID;
          *(byte *)((int)&pUVar12->mGeom + 2) = bVar1;
          pvVar24 = (void *)((bVar1 + 1) % 100);
          __this_00->trackID = (byte)pvVar24;
          *(undefined1 *)&pUVar12->mText = 1;
          iVar15 = get_poisonZoneDamage(__this_00,pvVar24);
          pUVar12->mMaxLineWidth = iVar15;
          *(float *)&pUVar12->mEncoding = __this_00->poisonZoneTime;
          (pUVar12->mDiffScale).y = __this_00->trackSpeed;
          (pUVar12->mDiffRot).x = __this_00->trackRange;
          pUVar12->mChanged = (bool)(char)uVar5;
          pUVar12->mPlayMode = (bool)(char)(uVar5 >> 8);
          *(short *)&pUVar12->field_0x3a = (short)(uVar5 >> 0x10);
          pUVar12->mGo = extraout_r2;
          (pUVar12->mDiffPos).x = (float)extraout_r3;
          (pUVar12->mDiffRot).y = __this_00->rocketFlySpeed;
          (pUVar12->mDiffPos).z = __this_00->bombRange;
          (pUVar12->mDiffPos).y = __this_00->hitForce;
          (pUVar12->mDiffScale).z = 8.0;
          auVar28._4_12_ = UVar27._4_12_;
          auVar28._0_4_ = __this_00->damage;
          uVar34 = FPToFixed(auVar28._0_8_,0,0,3,0x20);
          pUVar12->mVisibleFlag = (int)uVar34;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar12,0x18,(void *)0x0);
          puVar6 = PTR_DAT_0127cb14;
          uVar34 = *(undefined8 *)&__this_00->aimTarget;
          pUVar12->mDepth = (int)(__this_00->aimTarget).z;
          *(undefined8 *)&(pUVar12->mColor).a = uVar34;
          iVar15 = *(int *)puVar6;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            iVar15 = UserState::GetWeaponBagIndex(pUVar17,(Weapon *)__this_00,(void *)0x0);
            *(char *)((int)&pUVar12->mGeom + 1) = (char)iVar15;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar7) {
                return;
              }
              if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_5c,__this_00->gunfire);
                pPVar19 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar29._4_12_ = extraout_var_00;
                auVar29._0_4_ = extraout_s0;
                UVar26.x = extraout_var_00._8_4_;
                UVar26.y = (float)extraout_s4_00;
                UVar26.z = extraout_s5_00;
                PlayerFireRocketRequest::_ctor(pPVar19,0x19,auVar29._0_12_,UVar26,UStack_5c.klass);
                iVar15 = *(int *)puVar6;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pPVar19,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  pvStack_cc = (void *)((ulonglong)uVar34 >> 0x20);
  __this_01 = (AdvancedGrenadeLauncher *)uVar34;
  pUVar12 = (UILabel *)0x141c870;
  UStack_ac.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStack_9c = __this_00;
  pUStack_98 = unaff_r11;
  if (cRam0141c870 == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar21;
    uVar21 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar21;
    uVar21 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar21;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar23;
    cRam0141c870 = '\x01';
  }
  pUStack_d0 = extraout_r2_00;
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar10;
  }
  pUVar11 = extraout_r3_00;
  if (__this_01->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar26 = UnityEngine.Transform::get_position(&UStack_ac,__this_01->gunfire);
    pvStack_e8 = (void *)0x0;
    pUStack_d4 = extraout_r3_00;
    UVar27 = UnityEngine.Quaternion::LookRotation
                       (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,UVar26,(void *)0x0);
    iStack_ec = UStack_ac.m_UnityRuntimeReferenceData.instanceID;
    pvStack_e8 = UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_e4 = pUStack_b8;
    pUStack_e0 = pUStack_b4;
    uStack_dc = uStack_b0;
    uStack_d8 = 0;
    rotation_00.x = UVar27.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar12 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar27._0_12_,rotation_00,UStack_ac.klass);
    pUVar11 = pUStack_b4;
    if (((pUVar12 != (UILabel *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar12 != (UILabel *)0x0)) {
      pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d250);
      pUVar12 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d244);
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar11[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_cc;
        puVar6 = PTR_DAT_0127cbe4;
        pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_d0;
        pUVar11[2].klass = pUStack_d4;
        pUVar11[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_01;
          UVar27 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_d0;
        if ((pLVar13 != (Lobby *)0x0) &&
           (pUVar14 = (UIFont *)Lobby::GetChannelID(pLVar13,(void *)0x0), pUVar12 != (UILabel *)0x0)
           ) {
          pUVar12->mFont = pUVar14;
          bVar1 = __this_01->trackID;
          *(byte *)((int)&pUVar12->mGeom + 2) = bVar1;
          pvVar24 = (void *)((bVar1 + 1) % 100);
          __this_01->trackID = (byte)pvVar24;
          iVar15 = get_poisonZoneDamage(__this_01,pvVar24);
          pUVar12->mMaxLineWidth = iVar15;
          *(float *)&pUVar12->mEncoding = __this_01->poisonZoneTime;
          (pUVar12->mDiffScale).y = __this_01->trackSpeed;
          (pUVar12->mDiffRot).x = __this_01->trackRange;
          *(void **)&pUVar12->mChanged = pvStack_cc;
          pUVar12->mGo = pUStack_d0;
          (pUVar12->mDiffPos).x = (float)pUStack_d4;
          (pUVar12->mDiffRot).y = __this_01->rocketFlySpeed;
          (pUVar12->mDiffPos).z = __this_01->bombRange;
          (pUVar12->mDiffPos).y = __this_01->hitForce;
          (pUVar12->mDiffScale).z = 8.0;
          auVar30._4_12_ = UVar27._4_12_;
          auVar30._0_4_ = __this_01->damage;
          uVar34 = FPToFixed(auVar30._0_8_,0,0,3,0x20);
          pUVar12->mVisibleFlag = (int)uVar34;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar12,0x18,(void *)0x0);
          pUVar11 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar34 = *(undefined8 *)&__this_01->aimTarget;
          pUVar12->mDepth = (int)(__this_01->aimTarget).z;
          *(undefined8 *)&(pUVar12->mColor).a = uVar34;
          if (((*(byte *)(*(int *)pUVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            iVar15 = UserState::GetWeaponBagIndex(pUVar17,(Weapon *)__this_01,(void *)0x0);
            *(char *)((int)&pUVar12->mGeom + 1) = (char)iVar15;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar7) {
                return;
              }
              if (__this_01->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_c8,__this_01->gunfire);
                pUVar12 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar31._4_12_ = extraout_var_02;
                auVar31._0_4_ = extraout_s0_00;
                iStack_ec = UStack_c8.m_UnityRuntimeReferenceData.instanceID;
                pvStack_e8 = pvStack_cc;
                pUStack_e4 = pUStack_d0;
                pUStack_e0 = pUStack_d4;
                uStack_dc = 0;
                dir.x = extraout_var_02._8_4_;
                dir.y = (float)extraout_s4_02;
                dir.z = extraout_s5_02;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar12,0x19,auVar31._0_12_,dir,
                           UStack_c8.klass);
                if (((*(byte *)(*(int *)pUVar11 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pUVar12,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar34 >> 0x20);
  w = (Weapon *)uVar34;
  uStack_f0 = 0xa354f;
  UStack_118.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStack_108 = __this_01;
  pUStack_104 = unaff_r11;
  pUStack_100 = pUVar12;
  pUStack_fc = pUVar11;
  puStack_f4 = auStack_88;
  if (cRam0141c86c == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar21;
    uVar21 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar21;
    uVar21 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar21;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar23;
    cRam0141c86c = '\x01';
  }
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar25;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar26 = UnityEngine.Transform::get_position(&UStack_118,w->gunfire);
    UVar27 = UnityEngine.Quaternion::LookRotation
                       (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,UVar26,(void *)0x0);
    rotation_01.x = UVar27.w;
    rotation_01.y = (float)extraout_s4_03;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_03;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)original,UVar27._0_12_,rotation_01,
                         UStack_118.klass);
    if (((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar25 != (UnityEngine_Object *)0x0)) {
      pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar22 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d23c);
      iVar4 = 0;
      pUVar12 = pUVar22;
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar12 = (UILabel *)0x41000000;
        pUVar11[1].monitor = (void *)0x41000000;
        pUVar11[1].m_UnityRuntimeReferenceData.instanceID = iVar15;
        pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar11[2].klass = extraout_r3_01;
        pvStack_11c = extraout_r3_01;
        original = extraout_r2_01;
        iVar4 = iVar15;
      }
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0 && pUVar22 != (UILabel *)0x0) {
        pUVar22->mChanged = (bool)(char)iVar4;
        pUVar22->mPlayMode = (bool)(char)((uint)iVar4 >> 8);
        *(short *)&pUVar22->field_0x3a = (short)((uint)iVar4 >> 0x10);
        pUVar22->mGo = original;
        (pUVar22->mDiffPos).x = (float)pvStack_11c;
        (pUVar22->mDiffRot).x = (float)w[1].klass;
        (pUVar22->mDiffPos).z = w->bombRange;
        (pUVar22->mDiffPos).y = w->hitForce;
        (pUVar22->mDiffScale).x = (float)pUVar12;
        puVar6 = PTR_DAT_0127cb14;
        auVar32._4_12_ = UVar27._4_12_;
        auVar32._0_4_ = w->damage;
        uVar34 = FPToFixed(auVar32._0_8_,0,0,3,0x20);
        (pUVar22->mDiffScale).y = (float)uVar34;
        pUVar22->mPanel = (UIPanel *)0x18;
        uVar34 = *(undefined8 *)&w->aimTarget;
        pUVar22->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar22->mColor).a = uVar34;
        iVar15 = *(int *)puVar6;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
          iVar15 = UserState::GetWeaponBagIndex(pUVar17,w,(void *)0x0);
          *(char *)((int)&(pUVar22->mDiffScale).z + 1) = (char)iVar15;
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pGVar18 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
            if (!bVar7) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_134,w->gunfire);
              pPVar19 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar33._4_12_ = extraout_var_03;
              auVar33._0_4_ = extraout_s0_01;
              dir_00.x = extraout_var_03._8_4_;
              dir_00.y = (float)extraout_s4_04;
              dir_00.z = extraout_s5_04;
              PlayerFireRocketRequest::_ctor(pPVar19,0x18,auVar33._0_12_,dir_00,UStack_134.klass);
              iVar15 = *(int *)puVar6;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pNVar20 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                 pNVar20 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar20,pPVar19,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  *(int *)((int)uVar34 + 0x34) = (int)((ulonglong)uVar34 >> 0x20);
  return;
}
