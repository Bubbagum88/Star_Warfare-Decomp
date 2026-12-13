// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__CreateTrackingPoisonGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9ee94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingPoisonGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  UnityEngine_Object *pUVar7;
  Lobby *pLVar8;
  UIFont *pUVar9;
  int iVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  GameMode *pGVar13;
  NetworkManager *pNVar14;
  AdvancedGrenadeLauncher *__this_00;
  UnityEngine_SpriteRenderer *pUVar15;
  Weapon *w;
  undefined4 uVar16;
  PlayerFireRocketRequest *__this_01;
  System_String *pSVar17;
  void *pvVar18;
  UnityEngine_GameObject *in_r2;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_SpriteRenderer *in_r3;
  UnityEngine_SpriteRenderer *extraout_r3;
  void *extraout_r3_00;
  UILabel *pUVar19;
  UILabel *pUVar20;
  UnityEngine_Object *pUVar21;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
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
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Transform UStack_120;
  void *pvStack_108;
  UnityEngine_Transform UStack_104;
  AdvancedGrenadeLauncher *pAStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UILabel *pUStack_ec;
  UnityEngine_SpriteRenderer *pUStack_e8;
  void ***pppvStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  void *pvStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  UnityEngine_SpriteRenderer *pUStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UnityEngine_SpriteRenderer *pUStack_c0;
  UnityEngine_GameObject *pUStack_bc;
  void *pvStack_b8;
  UnityEngine_Transform UStack_b4;
  UnityEngine_GameObject *pUStack_a4;
  UnityEngine_SpriteRenderer *pUStack_a0;
  undefined4 uStack_9c;
  UnityEngine_Transform UStack_98;
  AdvancedGrenadeLauncher *pAStack_88;
  UnityEngine_GameObject *pUStack_84;
  UILabel *pUStack_80;
  UnityEngine_SpriteRenderer *pUStack_7c;
  void **ppvStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  void *pvStack_68;
  UnityEngine_GameObject *pUStack_64;
  UnityEngine_SpriteRenderer *pUStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_SpriteRenderer *pUStack_54;
  UnityEngine_GameObject *pUStack_50;
  void *pvStack_4c;
  UnityEngine_Transform UStack_48;
  UnityEngine_GameObject *pUStack_38;
  UnityEngine_SpriteRenderer *pUStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [2];
  void *pvStack_24;
  
  pUVar19 = (UILabel *)0x141c874;
  pvStack_4c = method;
  if (cRam0141c874 == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    uVar16 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar16;
    uVar16 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar16;
    uVar16 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar16;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar17;
    cRam0141c874 = '\x01';
  }
  pUStack_50 = in_r2;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
  pUVar21 = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar21 = pUVar7;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar23 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_2c,__this->gunfire);
    pvStack_68 = (void *)0x0;
    pUStack_54 = in_r3;
    UVar24 = UnityEngine.Quaternion::LookRotation
                       (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar23,(void *)0x0);
    iStack_6c = (int)pvStack_24;
    pvStack_68 = UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_64 = pUStack_38;
    pUStack_60 = pUStack_34;
    uStack_5c = uStack_30;
    uStack_58 = 0;
    rotation.x = UVar24.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar19 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar21,UVar24._0_12_,rotation,apvStack_2c[0]);
    in_r3 = pUStack_34;
    if (((pUVar19 != (UILabel *)0x0) && (pUVar19->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar19 != (UILabel *)0x0)) {
      in_r3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d250);
      pUVar19 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d244);
      if (in_r3 != (UnityEngine_SpriteRenderer *)0x0) {
        in_r3[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_4c;
        puVar5 = PTR_DAT_0127cbe4;
        in_r3[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_50;
        in_r3[2].klass = pUStack_54;
        in_r3[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          UVar24 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_50;
        if ((pLVar8 != (Lobby *)0x0) &&
           (pUVar9 = (UIFont *)Lobby::GetChannelID(pLVar8,(void *)0x0), pUVar19 != (UILabel *)0x0))
        {
          pUVar19->mFont = pUVar9;
          bVar1 = __this->trackID;
          *(byte *)((int)&pUVar19->mGeom + 2) = bVar1;
          pvVar18 = (void *)((bVar1 + 1) % 100);
          __this->trackID = (byte)pvVar18;
          *(undefined1 *)&pUVar19->mText = 1;
          iVar10 = get_poisonZoneDamage(__this,pvVar18);
          pUVar19->mMaxLineWidth = iVar10;
          *(float *)&pUVar19->mEncoding = __this->poisonZoneTime;
          (pUVar19->mDiffScale).y = __this->trackSpeed;
          (pUVar19->mDiffRot).x = __this->trackRange;
          *(void **)&pUVar19->mChanged = pvStack_4c;
          pUVar19->mGo = pUStack_50;
          (pUVar19->mDiffPos).x = (float)pUStack_54;
          (pUVar19->mDiffRot).y = __this->rocketFlySpeed;
          (pUVar19->mDiffPos).z = __this->bombRange;
          (pUVar19->mDiffPos).y = __this->hitForce;
          (pUVar19->mDiffScale).z = 8.0;
          auVar25._4_12_ = UVar24._4_12_;
          auVar25._0_4_ = __this->damage;
          uVar22 = FPToFixed(auVar25._0_8_,0,0,3,0x20);
          pUVar19->mVisibleFlag = (int)uVar22;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar19,0x18,(void *)0x0);
          in_r3 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar22 = *(undefined8 *)&__this->aimTarget;
          pUVar19->mDepth = (int)(__this->aimTarget).z;
          *(undefined8 *)&(pUVar19->mColor).a = uVar22;
          if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) && (*(int *)(*(int *)in_r3 + 0x60) == 0))
          {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar12,(Weapon *)__this,(void *)0x0);
            *(char *)((int)&pUVar19->mGeom + 1) = (char)iVar10;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
              bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
              if (!bVar6) {
                return;
              }
              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar21 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_48,__this->gunfire);
                pUVar19 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar26._4_12_ = extraout_var_00;
                auVar26._0_4_ = extraout_s0;
                iStack_6c = UStack_48.m_UnityRuntimeReferenceData.instanceID;
                pvStack_68 = pvStack_4c;
                pUStack_64 = pUStack_50;
                pUStack_60 = pUStack_54;
                uStack_5c = 0;
                UVar23.x = extraout_var_00._8_4_;
                UVar23.y = (float)extraout_s4_00;
                UVar23.z = extraout_s5_00;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar19,0x19,auVar26._0_12_,UVar23,
                           UStack_48.klass);
                if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)in_r3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                   pNVar14 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar14,pUVar19,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  pvStack_b8 = (void *)((ulonglong)uVar22 >> 0x20);
  __this_00 = (AdvancedGrenadeLauncher *)uVar22;
  uStack_70 = 0xa31f5;
  pUVar20 = (UILabel *)0x141c870;
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = pUVar21;
  pAStack_88 = __this;
  pUStack_84 = unaff_r11;
  pUStack_80 = pUVar19;
  pUStack_7c = in_r3;
  ppvStack_74 = apvStack_2c + 9;
  if (cRam0141c870 == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    uVar16 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar16;
    uVar16 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar16;
    uVar16 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar16;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar17;
    cRam0141c870 = '\x01';
  }
  pUStack_bc = extraout_r2;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
  pUVar21 = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar21 = pUVar7;
  }
  pUVar15 = extraout_r3;
  if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar23 = UnityEngine.Transform::get_position(&UStack_98,__this_00->gunfire);
    pvStack_d4 = (void *)0x0;
    pUStack_c0 = extraout_r3;
    UVar24 = UnityEngine.Quaternion::LookRotation
                       (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar23,(void *)0x0);
    iStack_d8 = UStack_98.m_UnityRuntimeReferenceData.instanceID;
    pvStack_d4 = UStack_b4.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_d0 = pUStack_a4;
    pUStack_cc = pUStack_a0;
    uStack_c8 = uStack_9c;
    uStack_c4 = 0;
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar20 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar21,UVar24._0_12_,rotation_00,UStack_98.klass);
    pUVar15 = pUStack_a0;
    if (((pUVar20 != (UILabel *)0x0) && (pUVar20->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar20 != (UILabel *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar20,*(void **)PTR_DAT_0127d250);
      pUVar20 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar20,*(void **)PTR_DAT_0127d244);
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_b8;
        puVar5 = PTR_DAT_0127cbe4;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_bc;
        pUVar15[2].klass = pUStack_c0;
        pUVar15[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_01;
          UVar24 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_bc;
        if ((pLVar8 != (Lobby *)0x0) &&
           (pUVar9 = (UIFont *)Lobby::GetChannelID(pLVar8,(void *)0x0), pUVar20 != (UILabel *)0x0))
        {
          pUVar20->mFont = pUVar9;
          bVar1 = __this_00->trackID;
          *(byte *)((int)&pUVar20->mGeom + 2) = bVar1;
          pvVar18 = (void *)((bVar1 + 1) % 100);
          __this_00->trackID = (byte)pvVar18;
          iVar10 = get_poisonZoneDamage(__this_00,pvVar18);
          pUVar20->mMaxLineWidth = iVar10;
          *(float *)&pUVar20->mEncoding = __this_00->poisonZoneTime;
          (pUVar20->mDiffScale).y = __this_00->trackSpeed;
          (pUVar20->mDiffRot).x = __this_00->trackRange;
          *(void **)&pUVar20->mChanged = pvStack_b8;
          pUVar20->mGo = pUStack_bc;
          (pUVar20->mDiffPos).x = (float)pUStack_c0;
          (pUVar20->mDiffRot).y = __this_00->rocketFlySpeed;
          (pUVar20->mDiffPos).z = __this_00->bombRange;
          (pUVar20->mDiffPos).y = __this_00->hitForce;
          (pUVar20->mDiffScale).z = 8.0;
          auVar27._4_12_ = UVar24._4_12_;
          auVar27._0_4_ = __this_00->damage;
          uVar22 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
          pUVar20->mVisibleFlag = (int)uVar22;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar20,0x18,(void *)0x0);
          pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar22 = *(undefined8 *)&__this_00->aimTarget;
          pUVar20->mDepth = (int)(__this_00->aimTarget).z;
          *(undefined8 *)&(pUVar20->mColor).a = uVar22;
          if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar12,(Weapon *)__this_00,(void *)0x0);
            *(char *)((int)&pUVar20->mGeom + 1) = (char)iVar10;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
              bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
              if (!bVar6) {
                return;
              }
              if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar21 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_b4,__this_00->gunfire);
                pUVar20 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar28._4_12_ = extraout_var_02;
                auVar28._0_4_ = extraout_s0_00;
                iStack_d8 = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
                pvStack_d4 = pvStack_b8;
                pUStack_d0 = pUStack_bc;
                pUStack_cc = pUStack_c0;
                uStack_c8 = 0;
                dir_00.x = extraout_var_02._8_4_;
                dir_00.y = (float)extraout_s4_02;
                dir_00.z = extraout_s5_02;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar20,0x19,auVar28._0_12_,dir_00,
                           UStack_b4.klass);
                if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                   pNVar14 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar14,pUVar20,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar22 >> 0x20);
  w = (Weapon *)uVar22;
  uStack_dc = 0xa354f;
  UStack_104.m_UnityRuntimeReferenceData.cachedPtr = pUVar21;
  pAStack_f4 = __this_00;
  pUStack_f0 = unaff_r11;
  pUStack_ec = pUVar20;
  pUStack_e8 = pUVar15;
  pppvStack_e0 = &ppvStack_74;
  if (cRam0141c86c == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar16;
    uVar16 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar16;
    uVar16 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar16;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar17;
    cRam0141c86c = '\x01';
  }
  pUVar21 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar21;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar23 = UnityEngine.Transform::get_position(&UStack_104,w->gunfire);
    UVar24 = UnityEngine.Quaternion::LookRotation
                       (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,UVar23,(void *)0x0);
    rotation_01.x = UVar24.w;
    rotation_01.y = (float)extraout_s4_03;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_03;
    pUVar21 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)original,UVar24._0_12_,rotation_01,
                         UStack_104.klass);
    if (((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar21 != (UnityEngine_Object *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar21,*(void **)PTR_DAT_0127d250);
      pUVar20 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar21,*(void **)PTR_DAT_0127d23c);
      iVar4 = 0;
      pUVar19 = pUVar20;
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar19 = (UILabel *)0x41000000;
        pUVar15[1].monitor = (void *)0x41000000;
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = iVar10;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_00;
        pUVar15[2].klass = extraout_r3_00;
        pvStack_108 = extraout_r3_00;
        original = extraout_r2_00;
        iVar4 = iVar10;
      }
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0 && pUVar20 != (UILabel *)0x0) {
        pUVar20->mChanged = (bool)(char)iVar4;
        pUVar20->mPlayMode = (bool)(char)((uint)iVar4 >> 8);
        *(short *)&pUVar20->field_0x3a = (short)((uint)iVar4 >> 0x10);
        pUVar20->mGo = original;
        (pUVar20->mDiffPos).x = (float)pvStack_108;
        (pUVar20->mDiffRot).x = (float)w[1].klass;
        (pUVar20->mDiffPos).z = w->bombRange;
        (pUVar20->mDiffPos).y = w->hitForce;
        (pUVar20->mDiffScale).x = (float)pUVar19;
        puVar5 = PTR_DAT_0127cb14;
        auVar29._4_12_ = UVar24._4_12_;
        auVar29._0_4_ = w->damage;
        uVar22 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
        (pUVar20->mDiffScale).y = (float)uVar22;
        pUVar20->mPanel = (UIPanel *)0x18;
        uVar22 = *(undefined8 *)&w->aimTarget;
        pUVar20->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar20->mColor).a = uVar22;
        iVar10 = *(int *)puVar5;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
          iVar10 = UserState::GetWeaponBagIndex(pUVar12,w,(void *)0x0);
          *(char *)((int)&(pUVar20->mDiffScale).z + 1) = (char)iVar10;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
            bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
            if (!bVar6) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_120,w->gunfire);
              __this_01 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar30._4_12_ = extraout_var_03;
              auVar30._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_03._8_4_;
              dir_01.y = (float)extraout_s4_04;
              dir_01.z = extraout_s5_04;
              PlayerFireRocketRequest::_ctor(__this_01,0x18,auVar30._0_12_,dir_01,UStack_120.klass);
              iVar10 = *(int *)puVar5;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar14 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar14,__this_01,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  *(int *)((int)uVar22 + 0x34) = (int)((ulonglong)uVar22 >> 0x20);
  return;
}
