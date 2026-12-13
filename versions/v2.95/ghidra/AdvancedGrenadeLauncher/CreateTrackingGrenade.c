// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__CreateTrackingGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9f1f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Object *pUVar6;
  Lobby *__this_00;
  UIFont *pUVar7;
  int iVar8;
  GameApp *pGVar9;
  UserState *pUVar10;
  GameMode *pGVar11;
  NetworkManager *pNVar12;
  Weapon *w;
  undefined4 uVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UILabel *pUVar15;
  PlayerFireRocketRequest *__this_01;
  System_String *pSVar16;
  void *method_00;
  UnityEngine_GameObject *in_r2;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_SpriteRenderer *in_r3;
  void *extraout_r3;
  UILabel *pUVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Transform UStack_b4;
  void *pvStack_9c;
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
  
  pUVar17 = (UILabel *)0x141c870;
  pvStack_4c = method;
  if (cRam0141c870 == '\x01') {
    pSVar16 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar13;
    uVar13 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar13;
    pSVar16 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar16;
    cRam0141c870 = '\x01';
  }
  pUStack_50 = in_r2;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar16,(void *)0x0);
  pUVar18 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar18 = pUVar6;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar20 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_2c,__this->gunfire);
    pvStack_68 = (void *)0x0;
    pUStack_54 = in_r3;
    UVar21 = UnityEngine.Quaternion::LookRotation
                       (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar20,(void *)0x0);
    iStack_6c = (int)pvStack_24;
    pvStack_68 = UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_64 = pUStack_38;
    pUStack_60 = pUStack_34;
    uStack_5c = uStack_30;
    uStack_58 = 0;
    rotation.x = UVar21.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar17 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar18,UVar21._0_12_,rotation,apvStack_2c[0]);
    in_r3 = pUStack_34;
    if (((pUVar17 != (UILabel *)0x0) && (pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar17 != (UILabel *)0x0)) {
      in_r3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d250);
      pUVar17 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d244);
      if (in_r3 != (UnityEngine_SpriteRenderer *)0x0) {
        in_r3[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_4c;
        puVar4 = PTR_DAT_0127cbe4;
        in_r3[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_50;
        in_r3[2].klass = pUStack_54;
        in_r3[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          UVar21 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_50;
        if ((__this_00 != (Lobby *)0x0) &&
           (pUVar7 = (UIFont *)Lobby::GetChannelID(__this_00,(void *)0x0), pUVar17 != (UILabel *)0x0
           )) {
          pUVar17->mFont = pUVar7;
          bVar1 = __this->trackID;
          *(byte *)((int)&pUVar17->mGeom + 2) = bVar1;
          method_00 = (void *)((bVar1 + 1) % 100);
          __this->trackID = (byte)method_00;
          iVar8 = get_poisonZoneDamage(__this,method_00);
          pUVar17->mMaxLineWidth = iVar8;
          *(float *)&pUVar17->mEncoding = __this->poisonZoneTime;
          (pUVar17->mDiffScale).y = __this->trackSpeed;
          (pUVar17->mDiffRot).x = __this->trackRange;
          *(void **)&pUVar17->mChanged = pvStack_4c;
          pUVar17->mGo = pUStack_50;
          (pUVar17->mDiffPos).x = (float)pUStack_54;
          (pUVar17->mDiffRot).y = __this->rocketFlySpeed;
          (pUVar17->mDiffPos).z = __this->bombRange;
          (pUVar17->mDiffPos).y = __this->hitForce;
          (pUVar17->mDiffScale).z = 8.0;
          auVar22._4_12_ = UVar21._4_12_;
          auVar22._0_4_ = __this->damage;
          uVar19 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
          pUVar17->mVisibleFlag = (int)uVar19;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar17,0x18,(void *)0x0);
          in_r3 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar19 = *(undefined8 *)&__this->aimTarget;
          pUVar17->mDepth = (int)(__this->aimTarget).z;
          *(undefined8 *)&(pUVar17->mColor).a = uVar19;
          if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) && (*(int *)(*(int *)in_r3 + 0x60) == 0))
          {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            iVar8 = UserState::GetWeaponBagIndex(pUVar10,(Weapon *)__this,(void *)0x0);
            *(char *)((int)&pUVar17->mGeom + 1) = (char)iVar8;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar18 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_48,__this->gunfire);
                pUVar17 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar23._4_12_ = extraout_var_00;
                auVar23._0_4_ = extraout_s0;
                iStack_6c = UStack_48.m_UnityRuntimeReferenceData.instanceID;
                pvStack_68 = pvStack_4c;
                pUStack_64 = pUStack_50;
                pUStack_60 = pUStack_54;
                uStack_5c = 0;
                UVar20.x = extraout_var_00._8_4_;
                UVar20.y = (float)extraout_s4_00;
                UVar20.z = extraout_s5_00;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar17,0x19,auVar23._0_12_,UVar20,
                           UStack_48.klass);
                if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)in_r3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                   pNVar12 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar12,pUVar17,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar19 >> 0x20);
  w = (Weapon *)uVar19;
  uStack_70 = 0xa354f;
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = pUVar18;
  pAStack_88 = __this;
  pUStack_84 = unaff_r11;
  pUStack_80 = pUVar17;
  pUStack_7c = in_r3;
  ppvStack_74 = apvStack_2c + 9;
  if (cRam0141c86c == '\x01') {
    pSVar16 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar13;
    uVar13 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar13;
    uVar13 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar13;
    pSVar16 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar16;
    cRam0141c86c = '\x01';
  }
  pUVar18 = UnityEngine.Resources::Load((void *)0x0,pSVar16,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar18;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar20 = UnityEngine.Transform::get_position(&UStack_98,w->gunfire);
    UVar21 = UnityEngine.Quaternion::LookRotation
                       (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar20,(void *)0x0);
    rotation_00.x = UVar21.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar18 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)original,UVar21._0_12_,rotation_00,
                         UStack_98.klass);
    if (((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar18 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar18,*(void **)PTR_DAT_0127d250);
      pUVar15 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar18,*(void **)PTR_DAT_0127d23c);
      iVar3 = 0;
      pUVar17 = pUVar15;
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar17 = (UILabel *)0x41000000;
        pUVar14[1].monitor = (void *)0x41000000;
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = iVar8;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2;
        pUVar14[2].klass = extraout_r3;
        pvStack_9c = extraout_r3;
        original = extraout_r2;
        iVar3 = iVar8;
      }
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0 && pUVar15 != (UILabel *)0x0) {
        pUVar15->mChanged = (bool)(char)iVar3;
        pUVar15->mPlayMode = (bool)(char)((uint)iVar3 >> 8);
        *(short *)&pUVar15->field_0x3a = (short)((uint)iVar3 >> 0x10);
        pUVar15->mGo = original;
        (pUVar15->mDiffPos).x = (float)pvStack_9c;
        (pUVar15->mDiffRot).x = (float)w[1].klass;
        (pUVar15->mDiffPos).z = w->bombRange;
        (pUVar15->mDiffPos).y = w->hitForce;
        (pUVar15->mDiffScale).x = (float)pUVar17;
        puVar4 = PTR_DAT_0127cb14;
        auVar24._4_12_ = UVar21._4_12_;
        auVar24._0_4_ = w->damage;
        uVar19 = FPToFixed(auVar24._0_8_,0,0,3,0x20);
        (pUVar15->mDiffScale).y = (float)uVar19;
        pUVar15->mPanel = (UIPanel *)0x18;
        uVar19 = *(undefined8 *)&w->aimTarget;
        pUVar15->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar15->mColor).a = uVar19;
        iVar8 = *(int *)puVar4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
          iVar8 = UserState::GetWeaponBagIndex(pUVar10,w,(void *)0x0);
          *(char *)((int)&(pUVar15->mDiffScale).z + 1) = (char)iVar8;
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
            if (!bVar5) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_b4,w->gunfire);
              __this_01 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar25._4_12_ = extraout_var_01;
              auVar25._0_4_ = extraout_s0_00;
              dir_00.x = extraout_var_01._8_4_;
              dir_00.y = (float)extraout_s4_02;
              dir_00.z = extraout_s5_02;
              PlayerFireRocketRequest::_ctor(__this_01,0x18,auVar25._0_12_,dir_00,UStack_b4.klass);
              iVar8 = *(int *)puVar4;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                 pNVar12 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar12,__this_01,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  *(int *)((int)uVar19 + 0x34) = (int)((ulonglong)uVar19 >> 0x20);
  return;
}
