// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__OnTouch (HUDBattle_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x1713ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnTouch(HUDBattle *__this,GameUITouchEvent *touchEvent,void *method)

{
  UnityEngine_Ray ray;
  undefined4 uVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  LocalPlayer *__this_00;
  Weapon *__this_01;
  UserStateUI *pUVar7;
  uint uVar8;
  AudioManager *pAVar9;
  undefined4 *puVar10;
  void *pvVar11;
  void *method_00;
  uint uVar12;
  void *__this_02;
  undefined4 uVar13;
  int iVar14;
  UnityEngine_Object *__this_03;
  System_String *pSVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Transform *pUVar17;
  int iVar18;
  Player *pPVar19;
  float fVar20;
  float maxDistance;
  PlayerRebirthRequest *__this_04;
  NetworkManager *__this_05;
  PlayerState *arg1;
  InGameUIScript *__this_06;
  byte spawnPointIndex;
  int extraout_r1;
  int extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  StateWaitVSRebirth *pSVar21;
  UIStateManager *__this_07;
  UserState *__this_08;
  GameMode *pGVar22;
  UnityEngine_Renderer *pUVar23;
  int *piVar24;
  ushort uVar25;
  System_String *value;
  int iVar26;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar27;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar28;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar29;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar30;
  float extraout_s5;
  float extraout_s5_00;
  float fVar31;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar32;
  float fVar33;
  ulonglong uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 uVar35;
  undefined4 uVar36;
  int iStack_18c;
  int iStack_188;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [12];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  UnityEngine_Transform UStack_11c;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  UnityEngine_Transform UStack_e4;
  UnityEngine_RaycastHit UStack_d8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e6308d == '\0') {
    func_0x00b9583c(0x1521);
    cRam00e6308d = '\x01';
  }
  if (touchEvent == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
  }
  iVar26 = _DAT_00e635dc;
  uVar8 = touchEvent-><EventID>k__BackingField - 1;
  if (5 < uVar8) {
    uVar8 = 0xfffffffd;
  }
  switch(uVar8) {
  case 0:
    uVar34 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar34 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar34 = func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)uVar34,(void *)(uVar34 >> 0x20));
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar22 = pGVar5->gameMode;
    if (pGVar22 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (pGVar22-><TypeOfNetwork>k__BackingField == 0) {
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0xc);
      if (pAVar9 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar9,pSVar15,(void *)0x0);
      __this_07 = __this->mUIStateManager;
      if (__this_07 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      UIStateManager::FrGoToPhase(__this_07,0xe,false,true,false,(void *)0x0);
      return;
    }
    piVar24 = __this->mIExitRoom;
    if (piVar24 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar26 = *piVar24;
    if (*(ushort *)(iVar26 + 0xaa) != 0) {
      uVar25 = 0;
      do {
        if (*(int *)(*(int *)(iVar26 + 0x4c) + (uint)uVar25 * 8) == _DAT_00e654ec) {
          puVar10 = (undefined4 *)
                    (iVar26 + *(int *)(*(int *)(iVar26 + 0x4c) + (uint)uVar25 * 8 + 4) * 8 + 0xb4);
          goto code_r0x001818d8;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < *(ushort *)(iVar26 + 0xaa));
    }
    puVar10 = (undefined4 *)func_0x00b8bcb4(piVar24,_DAT_00e654ec,0);
code_r0x001818d8:
                    /* WARNING: Could not recover jumptable at 0x001818ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar10)(piVar24,puVar10[1]);
    return;
  case 1:
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x18);
    if (pAVar9 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar9,pSVar15,(void *)0x0);
    if (touchEvent == (GameUITouchEvent *)0x0) {
      func_0x00bbf674();
    }
    iVar26 = _DAT_00e635dc;
    piVar24 = touchEvent-><ArgObject>k__BackingField;
    if (piVar24 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar18 = *(int *)(*piVar24 + 0x18);
    if (iVar18 == *(int *)(iVar26 + 0x18)) {
      piVar24 = (int *)func_0x00bcd704(piVar24);
      iVar26 = *piVar24;
      if (-1 < iVar26) {
        pPVar19 = __this->mPlayer;
        if (pPVar19 == (Player *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pPVar19->klass + 300))
                  (pPVar19,iVar26,*(undefined4 *)((int)pPVar19->klass + 0x130));
      }
      pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pPVar19 = __this->mPlayer;
      if (pPVar19 == (Player *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = Player::GetWeapon(pPVar19,(void *)0x0);
      if (__this_01 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar26 = Weapon::get_AimID(__this_01,(void *)0x0);
      if (pUVar7 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar7->mAimId = iVar26;
      return;
    }
    goto code_r0x00181938;
  case 2:
    pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar7 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar7->mIsItemListPop = true;
    pUVar7->mIsItemListUpForever = false;
    return;
  case 3:
    piVar24 = touchEvent-><ArgObject>k__BackingField;
    if (piVar24 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar18 = *(int *)(*piVar24 + 0x18);
    if (iVar18 == *(int *)(iVar26 + 0x18)) {
      puVar10 = (undefined4 *)func_0x00bcd704(piVar24);
      uVar13 = *puVar10;
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar9 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar9,pSVar15,(void *)0x0);
      pPVar19 = __this->mPlayer;
      if (pPVar19 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Player::UseItem(pPVar19,(byte)uVar13,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      __this_08 = __this->mUserState;
      if (__this_08 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = UserState::GetBagPosition(__this_08,(void *)0x0);
      if (pUVar7 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar7->mItemPosition = pvVar11;
      return;
    }
    break;
  case 4:
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar9 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar9,pSVar15,(void *)0x0);
    if (touchEvent == (GameUITouchEvent *)0x0) {
      func_0x00bbf674();
    }
    iVar26 = _DAT_00e635dc;
    piVar24 = touchEvent-><ArgObject>k__BackingField;
    if (piVar24 == (int *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)(*piVar24 + 0x18) == *(int *)(iVar26 + 0x18)) {
      piVar24 = (int *)func_0x00bcd704(piVar24);
      pPVar19 = __this->mPlayer;
      iVar26 = *piVar24;
      if (pPVar19 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Player::IsPowerUpCoolDown(pPVar19,iVar26,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pPVar19 = __this->mPlayer;
      if (pPVar19 == (Player *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x00181600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pPVar19->klass + 0xf4))
                (pPVar19,1,iVar26,*(undefined4 *)((int)pPVar19->klass + 0xf8));
      return;
    }
    func_0x00bec858(&uStack_24,*(int *)(*piVar24 + 0x18),iVar26);
    uVar13 = func_0x00bc0478(uStack_24);
    func_0x00bbf534(uVar13,0);
    func_0x00bf260c(&uStack_24);
    iVar18 = extraout_r1;
    break;
  case 5:
    pSVar21 = __this->StateWaitVSRebirth;
    if (pSVar21 == (StateWaitVSRebirth *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e62f7e == '\0') {
      func_0x00b9583c(0x2787,0);
      cRam00e62f7e = '\x01';
    }
    pSVar21->mUseMithril = true;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameWorld::GetPlayer(pGVar6,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e725ab == '\0') {
      func_0x00b9583c(0x19c0,0);
      cRam00e725ab = '\x01';
    }
    uStack_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_78 = 0;
    uStack_7c = 0;
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_70 = 0;
    uStack_80 = 0;
    uStack_90 = 0;
    func_0x00112de0(&uStack_a8,0x18);
    func_0x00112de0(&UStack_d8,0x2c);
    bVar3 = Player::get_SendingRebirthRequest((Player *)__this_00,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar11 = UnityEngine.GameObject::FindGameObjectsWithTag
                          ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x14),
                           (void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar6 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      method_00 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar12 = UnityEngine.Random::Range((void *)0x0,0,*(int *)((int)pvVar11 + 0xc),(void *)0x0);
      __this_02 = (void *)func_0x00bcd2dc(_DAT_00e64d18);
      System.Collections.Generic.List<Renderer>::_ctor(__this_02,_DAT_00e681f8);
      uVar8 = uVar12;
      while( true ) {
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar11 + 0xc) <= (int)uVar8) break;
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar8) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
        }
        pUVar23 = *(UnityEngine_Renderer **)((int)pvVar11 + uVar8 * 4 + 0x10);
        if (__this_02 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add(__this_02,pUVar23,_DAT_00e680d0);
        uVar8 = uVar8 + 1;
      }
      if (0 < (int)uVar12) {
        uVar8 = 0;
        do {
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar8) {
            uVar13 = func_0x00bc04b4();
            func_0x00bbf534(uVar13,0);
          }
          pUVar23 = *(UnityEngine_Renderer **)((int)pvVar11 + uVar8 * 4 + 0x10);
          if (__this_02 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add(__this_02,pUVar23,_DAT_00e680d0);
          uVar8 = uVar8 + 1;
        } while (uVar12 != uVar8);
      }
      iStack_18c = -1;
      iVar26 = 0;
      fVar32 = 0.0;
      iStack_188 = -1;
      fVar33 = fVar32;
      while( true ) {
        if (__this_02 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                           (__this_02,_DAT_00e680c0);
        iVar18 = -1;
        if (iVar14 <= iVar26) break;
        if (__this_02 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (__this_02,iVar26,_DAT_00e680b8);
        if (__this_03 == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        pSVar15 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
        if (((*(byte *)(_DAT_00e6567c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6567c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        value = *(System_String **)(*(int *)(_DAT_00e6567c + 0x50) + 8);
        if (pSVar15 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = System.String::StartsWith(pSVar15,value,(void *)0x0);
        if (bVar3) {
          if (__this_02 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (__this_02,iVar26,_DAT_00e680b8);
          if (pUVar16 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
          if (pUVar17 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_e4,pUVar17);
          uStack_e8 = 0;
          uStack_ec = 0;
          uStack_f0 = 0;
          UVar27.x = (float)func_0x00ae7d38(&uStack_f0,0,0x3f800000,0,0);
          UVar27.y = (float)(int)extraout_var;
          UVar27.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          uVar13 = extraout_s3;
          uVar29 = extraout_s4;
          fVar31 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            UVar27.x = (float)func_0x00ba83b8();
            UVar27.y = (float)(int)extraout_var_00;
            UVar27.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            uVar13 = extraout_s3_00;
            uVar29 = extraout_s4_00;
            fVar31 = extraout_s5_00;
          }
          b.y = (float)uVar29;
          b.x = (float)uVar13;
          b.z = fVar31;
          UnityEngine.Vector3::op_Addition(&uStack_fc,UVar27,b,(void *)0x0);
          uVar1 = uStack_f4;
          uVar29 = uStack_f8;
          uVar13 = uStack_fc;
          if (method_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                    (&uStack_110,method_00);
          uStack_70 = uStack_110;
          uStack_6c = uStack_10c;
          uStack_68 = uStack_108;
          uStack_64 = uStack_104;
          bVar3 = false;
          fVar31 = 9999.0;
          do {
            do {
              do {
                iVar18 = func_0x0097fc68(&uStack_70,_DAT_00e68928);
                if (iVar18 == 0) {
                  func_0x0097fc48(&uStack_70,_DAT_00e6892c);
                  if (bVar3) {
                    if (fVar33 < fVar31) {
                      fVar33 = fVar31;
                      iStack_188 = iVar26;
                    }
                    goto LAB_00222838;
                  }
                  if (fVar31 < 225.0) {
                    if (fVar32 < fVar31) {
                      fVar32 = fVar31;
                      iStack_18c = iVar26;
                    }
                    goto LAB_00222838;
                  }
                  iVar18 = iVar26;
                  goto LAB_00222da4;
                }
                pPVar19 = (Player *)func_0x0097fd2c(&uStack_70,_DAT_00e68924);
              } while (((pPVar19 == (Player *)0x0) ||
                       (bVar4 = Player::InPlayingState(pPVar19,(void *)0x0), !bVar4)) ||
                      (bVar4 = Player::IsSameTeam((Player *)__this_00,pPVar19,(void *)0x0), bVar4));
              pUVar17 = Player::GetTransform(pPVar19,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_11c,pUVar17);
              uStack_120 = 0;
              uStack_124 = 0;
              uStack_128 = 0;
              a.x = (float)func_0x00ae7d38(&uStack_128,0,0x3f800000,0,0);
              a.y = (float)(int)extraout_var_01;
              a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
              uVar28 = extraout_s3_01;
              uVar30 = extraout_s4_01;
              fVar20 = extraout_s5_01;
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                a.x = (float)func_0x00ba83b8();
                a.y = (float)(int)extraout_var_02;
                a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                uVar28 = extraout_s3_02;
                uVar30 = extraout_s4_02;
                fVar20 = extraout_s5_02;
              }
              b_00.y = (float)uVar30;
              b_00.x = (float)uVar28;
              b_00.z = fVar20;
              UVar27 = UnityEngine.Vector3::op_Addition(auStack_134,a,b_00,(void *)0x0);
              uVar36 = 0;
              b_01.y = (float)b_00.y;
              b_01.x = (float)extraout_s3_03;
              b_01.z = b_00.z;
              uVar28 = uVar13;
              uVar30 = uVar29;
              uVar35 = uVar1;
              UnityEngine.Vector3::op_Subtraction(&uStack_140,UVar27,b_01,(void *)0x0);
              uStack_80 = uStack_140;
              uStack_7c = uStack_13c;
              uStack_78 = uStack_138;
              func_0x00ae7d38(&uStack_90,uStack_140,0,uStack_138,0,uVar28,uVar30,uVar35,uVar36);
              fVar20 = (float)func_0x00af9000(&uStack_90,0);
              if (fVar20 < fVar31) {
                fVar31 = fVar20;
              }
            } while (!(bool)(fVar20 < 2025.0 & (bVar3 ^ 1U)));
            func_0x00ae8cd0(&uStack_a8,uVar13,uVar29,uVar1,uStack_80,uStack_7c,uStack_78,0);
            maxDistance = (float)func_0x00af8f10(&uStack_80,0);
            fVar2 = fStack_94;
            uVar36 = uStack_98;
            uVar35 = uStack_9c;
            fVar20 = fStack_a0;
            uVar30 = uStack_a4;
            uVar28 = uStack_a8;
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar18 = *(int *)(_DAT_00e64ff4 + 0x50);
            ray.m_Direction.y = (float)uVar36;
            ray.m_Direction.x = (float)uVar35;
            ray.m_Direction.z = fVar2;
            ray.m_Origin.y = (float)uVar30;
            ray.m_Origin.x = (float)uVar28;
            ray.m_Origin.z = fVar20;
            bVar4 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,&UStack_d8,maxDistance,(int)maxDistance,
                               (void *)(1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                                        1 << (*(uint *)(iVar18 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar18 + 0x10) & 0x1f)));
            bVar3 = (bool)(bVar3 | !bVar4);
          } while( true );
        }
LAB_00222838:
        iVar26 = iVar26 + 1;
      }
LAB_00222da4:
      if (iVar18 != -1) {
        iStack_18c = iVar18;
      }
      if (iStack_18c == -1) {
        iStack_18c = iStack_188;
      }
      if (iStack_18c == -1) {
        iStack_18c = 0;
      }
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      func_0x00112ae4(iStack_18c + uVar12,*(undefined4 *)((int)pvVar11 + 0xc));
      __this_04 = (PlayerRebirthRequest *)func_0x00bcd2dc(_DAT_00e65680);
      PlayerRebirthRequest::_ctor(__this_04,spawnPointIndex,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
      if (__this_05 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
      Player::set_SendingRebirthRequest((Player *)__this_00,true,(void *)0x0);
      arg1 = Player::get_State((Player *)__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = System.String::Concat((void *)0x0,_DAT_00e71638,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
      pUVar16 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        if (pUVar16 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        __this_06 = (InGameUIScript *)
                    UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar16,_DAT_00e68a2c);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          pvVar11 = extraout_r1_01;
          if (__this_06 == (InGameUIScript *)0x0) {
            func_0x00bbf674();
            pvVar11 = extraout_r1_02;
          }
          InGameUIScript::WaitVSRebirthEnd(__this_06,pvVar11);
        }
      }
    }
    return;
  default:
    return;
  }
  func_0x00bec858(&uStack_1c,iVar18,iVar26);
  uVar13 = func_0x00bc0478(uStack_1c);
  func_0x00bbf534(uVar13,0);
  func_0x00bf260c(&uStack_1c);
  iVar18 = extraout_r1_00;
code_r0x00181938:
  func_0x00bec858(&uStack_20,iVar18,iVar26);
  uVar13 = func_0x00bc0478(uStack_20);
  func_0x00bbf534(uVar13,0);
  uVar13 = func_0x00bf260c(&uStack_20);
  func_0x00bf260c(&uStack_24);
  func_0x00112bc8(uVar13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
