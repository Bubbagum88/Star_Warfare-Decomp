// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__HandleEvent (StoreUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2121a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::HandleEvent
               (StoreUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  IAPUI *pIVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_GUILayoutEntry *pUVar12;
  UI3DFrame *__this_00;
  Rank *pRVar13;
  undefined4 extraout_r0;
  System_String *pSVar14;
  AudioManager *pAVar15;
  UIStateManager *__this_01;
  PlayerSkill *pPVar16;
  UserState *pUVar17;
  Armor *src;
  Armor *dst;
  WeaponUpgrade *pWVar18;
  void *pvVar19;
  UIManager *pUVar20;
  UserState *pUVar21;
  float extraout_r0_00;
  GameApp *pGVar22;
  UIScroller *__this_02;
  int iVar23;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *method_04;
  void *extraout_r1_00;
  UIControl *pUVar24;
  void *extraout_r2;
  void *method_05;
  int extraout_r2_00;
  void *method_06;
  void *method_07;
  void *extraout_r2_01;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  UserState *__this_03;
  UserState *pUVar25;
  undefined8 uVar26;
  UnityEngine_Rect value;
  undefined8 uVar27;
  undefined1 auStackY_180 [128];
  void *in_stack_ffffff00;
  Weapon *pWStack_d8;
  Weapon *pWStack_d4;
  undefined1 auStack_d0 [32];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  UserState *pUStack_98;
  undefined1 auStack_94 [4];
  UserState *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_180 + 0x80;
  __this_03 = (UserState *)0x141e648;
  pUVar25 = (UserState *)(uint)bRam0141e648;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b2a8;
  puStack_70 = &UNK_00216699;
  pUStack_98 = (UserState *)__this;
  __Unwind_SjLj_Register(auStack_94);
  if (pUVar25 == (UserState *)0x0) {
    pUVar25 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x399);
    *(undefined4 *)PTR_DAT_0127ece4 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x39a);
    *(undefined4 *)PTR_DAT_0127d1cc = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001da);
    *(undefined4 *)PTR_DAT_0127d2a0 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001db);
    *(undefined4 *)PTR_DAT_0127d180 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001dc);
    *(undefined4 *)PTR_DAT_0127d134 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4fe);
    *(undefined4 *)PTR_DAT_0127f1d0 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4ff);
    *(undefined4 *)PTR_DAT_0127f1d4 = uVar8;
    pUStack_90 = (UserState *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x4c0);
    bRam0141e648 = 1;
    *(undefined4 *)PTR_DAT_0127f0dc = uVar8;
  }
  puVar5 = PTR_DAT_0127f0c8;
  pUVar21 = (UserState *)PTR_DAT_0127e7f0;
  puVar4 = PTR_DAT_0127ccd8;
  puVar3 = PTR_DAT_0127cb44;
  puVar2 = PTR_DAT_0127c910;
  fStack_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_b0 = 0.0;
  if (control == (UIControl *)pUStack_98->usemithrils) {
    pUVar25 = (UserState *)0xffffffff;
    control = pUStack_98->version;
    pUStack_90 = (UserState *)0xffffffff;
    __this_03 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
    pUStack_90 = (UserState *)0xffffffff;
    AdsUI::_ctor((AdsUI *)__this_03,(UIStateManager *)control,method_05);
    pUStack_98->discounttime = __this_03;
    if (__this_03 == (UserState *)0x0) goto LAB_00217c24;
    pUStack_90 = (UserState *)0xffffffff;
    AdsUI::Create((AdsUI *)__this_03,method_01);
    pUVar21 = pUStack_98;
    pvVar19 = pUStack_98->version;
    iVar9 = extraout_r2_00;
    if (pvVar19 != (void *)0x0) {
      iVar9 = *(int *)((int)pvVar19 + 0x28);
    }
    if (pvVar19 != (void *)0x0 && iVar9 != 0) {
      control = (UIControl *)0xffffffff;
      pvVar19 = pUStack_98->discounttime;
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97d5c(&fStack_a0,6);
      pUStack_90 = (UserState *)0xffffffff;
      (*(code *)*puStack_9c)(fStack_a0,pvVar19);
      if (pUVar21->discounttime != (void *)0x0) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,0xe);
        pUStack_90 = (UserState *)0xffffffff;
        (*(code *)*puStack_9c)(fStack_a0);
        goto LAB_00217950;
      }
      goto LAB_00217c30;
    }
    goto LAB_00217c1a;
  }
  if (control == pUStack_98->advertVersion) {
    if (pUStack_98->mithril == (UI3DFrame *)0x0) goto LAB_00217c1a;
    __this_03 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pUVar11 = UI3DFrame::GetModel(pUStack_98->mithril,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
      if (pUStack_98->succSoloBoss != (UnityEngine_GameObject *)0x0) {
        __this_03 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.GameObject::SetActiveRecursively(pUStack_98->succSoloBoss,false,(void *)0x0);
        if (pUStack_98->exp == 0) goto LAB_00217c2a;
        pvVar19 = *(void **)(pUStack_98->exp + 0x3c);
        if (pvVar19 != (void *)0x0) {
          pUStack_90 = (UserState *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_b0,pvVar19);
          puVar3 = PTR_DAT_0127d180;
          puVar2 = PTR_DAT_0127d134;
          while( true ) {
            pUStack_90 = (UserState *)0x6;
            bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&fStack_b0,*(void **)puVar2);
            if (!bVar6) break;
            pUStack_90 = (UserState *)0x7;
            pUVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&fStack_b0,*(void **)puVar3);
            if (pUVar12 == (UnityEngine_GUILayoutEntry *)0x0) {
              pUStack_90 = (UserState *)0x1;
              pUVar12 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
            }
            __this_00 = (UI3DFrame *)pUVar12[1].maxWidth;
            if (__this_00 == (UI3DFrame *)0x0) {
              pUStack_90 = (UserState *)0x2;
              __this_00 = (UI3DFrame *)func_0x00e899f0();
            }
            pUStack_90 = (UserState *)0x3;
            pUVar11 = UI3DFrame::GetModel(__this_00,(void *)0x0);
            if (pUVar11 == (UnityEngine_GameObject *)0x0) {
              pUStack_90 = (UserState *)0x4;
              pUVar11 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            pUStack_90 = (UserState *)0x5;
            UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
          }
          command = 0;
          control = (UIControl *)0x1;
          pUVar25 = (UserState *)0xffffffff;
          auStack_d0._16_4_ = fStack_b0;
          auStack_d0._20_4_ = fStack_ac;
          auStack_d0._24_4_ = fStack_a8;
          auStack_d0._28_4_ = fStack_a4;
          pUStack_90 = (UserState *)0xffffffff;
          iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1cc);
          if (iVar9 == 0) goto LAB_00217c24;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d9c(&fStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
          pUStack_90 = (UserState *)0xffffffff;
          (*(code *)*puStack_9c)(fStack_a0);
          __this_03 = (UserState *)0x1;
          if (pUStack_98->version != (void *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&fStack_a0,7);
            pUStack_90 = (UserState *)0xffffffff;
            (*(code *)*puStack_9c)(fStack_a0);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_90 = (UserState *)0xffffffff;
            UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
            goto LAB_00217950;
          }
        }
      }
      goto LAB_00217c1a;
    }
  }
  else {
    if (control != pUStack_98->displayVersion) {
      uVar27 = CONCAT44(method,method);
      if (control == pUStack_98->cash) {
        if ((command != 1) ||
           (uVar26 = FixedToFP((ulonglong)
                               CONCAT14(pUStack_98->subStageIdx,(uint)pUStack_98->subStageIdx),0,1,0
                               ,0x20), (float)uVar26 == (float)method)) goto LAB_00217950;
        __this_03 = *(UserState **)&pUStack_98->bFirstLunchApp;
        pUVar25 = *(UserState **)((int)&pUStack_98->bossDate + 4);
        if (pUVar25 != (UserState *)0x0) {
          uVar27 = FPToFixed(uVar27,0,0,3,0x20);
          control = (UIControl *)uVar27;
          if (pUVar25->serverVersion <= control) {
            command = -1;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          ppvVar1 = &pUVar25->advertVersion;
          if (ppvVar1[(int)control] != (void *)0x0) {
            pUVar25 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            value = UIImage::get_Rect((UIImage *)auStack_d0,ppvVar1[(int)control]);
            if (__this_03 == (UserState *)0x0) goto LAB_00217c24;
            pUStack_90 = (UserState *)0xffffffff;
            UIImage::set_Rect((UIImage *)__this_03,value,(void *)auStack_d0._0_4_);
            pUStack_98->netStageIdx = (byte)uVar27;
            method = (void *)auStack_d0._12_4_;
            if ((UISliderAvatar *)pUStack_98->exp == (UISliderAvatar *)0x0) goto LAB_00217c1a;
            pUStack_90 = (UserState *)0xffffffff;
            UISliderAvatar::SetState((UISliderAvatar *)pUStack_98->exp,2,(void *)0x0);
            pUStack_90 = (UserState *)0xffffffff;
            pAVar15 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            control = (UIControl *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            __this_03 = (UserState *)0x0;
            if (pAVar15 == (AudioManager *)0x0) goto LAB_00217c1a;
            pSVar14 = *(System_String **)(*(int *)(*(int *)control + 0x50) + 0x14);
LAB_00217942:
            pUStack_90 = (UserState *)0xffffffff;
            AudioManager::PlaySound(pAVar15,pSVar14,(void *)0x0);
            goto LAB_00217950;
          }
        }
        goto LAB_00217c1a;
      }
      if (control != (UIControl *)pUStack_98->exp) {
        if (control != pUStack_98->succCoopBoss) {
          if (control == (UIControl *)pUStack_98->musicVolume) {
            pUStack_90 = (UserState *)0xffffffff;
            pAVar15 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            control = (UIControl *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            __this_03 = (UserState *)0x0;
            if (pAVar15 != (AudioManager *)0x0) {
              iVar9 = *(int *)control;
              control = (UIControl *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              AudioManager::PlaySound
                        (pAVar15,(System_String *)**(undefined4 **)(iVar9 + 0x50),(void *)0x0);
              __this_01 = pUStack_98->version;
              if (__this_01 != (UIStateManager *)0x0) {
                iVar9 = 10;
                goto LAB_00216d48;
              }
              goto LAB_00217c30;
            }
            goto LAB_00217c1a;
          }
          if (control == *(UIControl **)&pUStack_98->bPlayMusic) {
            pUStack_90 = (UserState *)0xffffffff;
            __this_03 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            control = (UIControl *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
            iVar9 = *(int *)control;
            control = (UIControl *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            AudioManager::PlaySound
                      ((AudioManager *)__this_03,(System_String *)**(undefined4 **)(iVar9 + 0x50),
                       (void *)0x0);
            if (pUStack_98->version == (void *)0x0) goto LAB_00217c30;
            pUVar20 = *(UIManager **)((int)pUStack_98->version + 0x24);
            if (pUVar20 == (UIManager *)0x0) goto LAB_00217c1a;
            __this_03 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            UIManager::SetEnable(pUVar20,false,(void *)0x0);
            if ((RefuelUI *)pUStack_98->storageInfo == (RefuelUI *)0x0) goto LAB_00217c2a;
            pUStack_90 = (UserState *)0xffffffff;
            RefuelUI::Init((RefuelUI *)pUStack_98->storageInfo,method_02);
            if (pUStack_98->storageInfo == 0) goto LAB_00217c1a;
LAB_002172a0:
            uVar8 = 0xe;
          }
          else {
            if (control == (UIControl *)pUStack_98->soundVolume) {
              pUStack_90 = (UserState *)0xffffffff;
              __this_03 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              control = (UIControl *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
              }
              if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
              iVar9 = *(int *)control;
              control = (UIControl *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              AudioManager::PlaySound
                        ((AudioManager *)__this_03,(System_String *)**(undefined4 **)(iVar9 + 0x50),
                         (void *)0x0);
              pIVar10 = (IAPUI *)pUStack_98->rewardNumber;
              pvVar19 = extraout_r1;
              pUVar21 = pUVar25;
              if (pIVar10 == (IAPUI *)0x0) goto LAB_00217c30;
LAB_00217278:
              pUStack_90 = (UserState *)0xffffffff;
              IAPUI::Create(pIVar10,pvVar19);
              pIVar10 = (IAPUI *)pUStack_98->rewardNumber;
              pUVar25 = pUVar21;
              if (pIVar10 == (IAPUI *)0x0) goto LAB_00217c1a;
              iVar9 = 0;
              pvVar19 = extraout_r2_01;
LAB_00217290:
              pUStack_90 = (UserState *)0xffffffff;
              __this_03 = (UserState *)0xffffffff;
              IAPUI::SetSelection(pIVar10,iVar9,pvVar19);
              if (pUStack_98->rewardNumber == 0) goto LAB_00217c2a;
              goto LAB_002172a0;
            }
            pUVar24 = (UIControl *)pUStack_98->storageInfo;
            if (control == pUVar24) {
              if (command == 0) {
                pUVar21 = pUStack_98;
                if (pUVar24 != (UIControl *)0x0) {
                  pUVar21 = pUStack_98->serverVersion;
                }
                if (pUVar24 != (UIControl *)0x0 && pUVar21 != (UserState *)0x0) {
                  control = (UIControl *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  UserState::Buy(pUVar21,(int)pUVar24[2].m_Rect.m_XMin,(void *)0x0);
                  __this_03 = pUStack_98->serverVersion;
                  if (__this_03 == (UserState *)0x0) goto LAB_00217c30;
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar9 = UserState::get_Enegy(__this_03,(void *)0x0);
                  if (pUStack_98->storageInfo != 0) {
                    control = (UIControl *)0xffffffff;
                    pUStack_90 = (UserState *)0xffffffff;
                    UserState::set_Enegy
                              (__this_03,*(int *)(pUStack_98->storageInfo + 0x74) + iVar9,
                               (void *)0x0);
                    if (pUStack_98->storageInfo == 0) goto LAB_00217c30;
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&fStack_a0,0xd);
                    pUStack_90 = (UserState *)0xffffffff;
                    (*(code *)*puStack_9c)(fStack_a0);
                    pvVar19 = pUStack_98->version;
                    pUVar20 = (UIManager *)0x0;
                    if (pvVar19 != (void *)0x0) {
                      pUVar20 = *(UIManager **)((int)pvVar19 + 0x24);
                    }
                    if (pvVar19 != (void *)0x0 && pUVar20 != (UIManager *)0x0) {
                      __this_03 = (UserState *)0xffffffff;
                      pUStack_90 = (UserState *)0xffffffff;
                      UIManager::SetEnable(pUVar20,true,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pUStack_90 = (UserState *)0xffffffff;
                      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar22 != (GameApp *)0x0) {
LAB_0021745c:
                        pUStack_90 = (UserState *)0xffffffff;
                        GameApp::Save(pGVar22,(void *)0x0);
                        goto LAB_00217950;
                      }
                    }
                  }
                }
              }
              else if (pUVar24 != (UIControl *)0x0) {
                __this_03 = (UserState *)0xffffffff;
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97d5c(&fStack_a0,0xd);
                pUStack_90 = (UserState *)0xffffffff;
                (*(code *)*puStack_9c)(fStack_a0);
                pvVar19 = pUStack_98->version;
                if (pvVar19 != (void *)0x0) goto code_r0x002172e4;
                goto LAB_00217c2a;
              }
              goto LAB_00217c1a;
            }
            if (((control == pUStack_98->syncMithrilLock) ||
                (control == *(UIControl **)&pUStack_98->showRewardMsg)) ||
               (pUVar24 = pUStack_98->rewardAdsName, control != pUVar24)) goto LAB_00217950;
            if (pUVar24 == (UIControl *)0x0) goto LAB_00217c1a;
            control = (UIControl *)(uint)*(byte *)&pUVar24[1].m_Rect.m_Width;
            iVar9 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
              iVar9 = *(int *)pUVar21;
            }
            iVar23 = *(int *)(iVar9 + 0x50);
            pUVar25 = pUVar21;
            if ((UserState *)control == (UserState *)(uint)*(byte *)(iVar23 + 2)) {
LAB_002164c0:
              if (command != 9) {
                if (command != 10) goto LAB_00217950;
                if (pUStack_98->rewardAdsName != (void *)0x0) {
                  __this_03 = (UserState *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97d5c(&fStack_a0,0xd);
                  pUStack_90 = (UserState *)0xffffffff;
                  (*(code *)*puStack_9c)(fStack_a0);
                  if ((IAPUI *)pUStack_98->rewardNumber == (IAPUI *)0x0) goto LAB_00217c2a;
                  pUStack_90 = (UserState *)0xffffffff;
                  IAPUI::Create((IAPUI *)pUStack_98->rewardNumber,method_00);
                  pIVar10 = (IAPUI *)pUStack_98->rewardNumber;
                  if (pIVar10 != (IAPUI *)0x0) {
                    iVar9 = 2;
                    pvVar19 = extraout_r2;
                    goto LAB_00217290;
                  }
                }
                goto LAB_00217c1a;
              }
            }
            else {
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)pUVar21;
                iVar23 = *(int *)(iVar9 + 0x50);
              }
              if ((UserState *)control == (UserState *)(uint)*(byte *)(iVar23 + 1))
              goto LAB_002164c0;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)pUVar21;
                iVar23 = *(int *)(iVar9 + 0x50);
              }
              if ((UserState *)control == (UserState *)(uint)*(byte *)(iVar23 + 3)) {
                if (command != 9) {
                  if (command != 10) goto LAB_00217950;
                  if (pUStack_98->rewardAdsName != (void *)0x0) {
                    __this_03 = (UserState *)0xffffffff;
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&fStack_a0,0xd);
                    pUStack_90 = (UserState *)0xffffffff;
                    (*(code *)*puStack_9c)(fStack_a0);
                    pIVar10 = (IAPUI *)pUStack_98->rewardNumber;
                    pvVar19 = extraout_r1_00;
                    if (pIVar10 != (IAPUI *)0x0) goto LAB_00217278;
                    goto LAB_00217c2a;
                  }
                  goto LAB_00217c1a;
                }
              }
              else {
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                  iVar9 = *(int *)pUVar21;
                  iVar23 = *(int *)(iVar9 + 0x50);
                }
                if ((UserState *)control != (UserState *)(uint)*(byte *)(iVar23 + 0x17)) {
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                    iVar9 = *(int *)pUVar21;
                    iVar23 = *(int *)(iVar9 + 0x50);
                  }
                  if ((UserState *)control != (UserState *)(uint)*(byte *)(iVar23 + 0x1a)) {
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      pUStack_90 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                      iVar9 = *(int *)pUVar21;
                      iVar23 = *(int *)(iVar9 + 0x50);
                    }
                    if ((UserState *)control != (UserState *)(uint)*(byte *)(iVar23 + 0x1c)) {
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                        iVar9 = *(int *)pUVar21;
                        iVar23 = *(int *)(iVar9 + 0x50);
                      }
                      if ((UserState *)control == (UserState *)(uint)*(byte *)(iVar23 + 0x1d)) {
                        if (command != 9) goto LAB_00217950;
                        if (pUStack_98->rewardAdsName != (void *)0x0) {
                          __this_03 = (UserState *)0xffffffff;
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e97d5c(&fStack_a0,0xd);
                          pUStack_90 = (UserState *)0xffffffff;
                          (*(code *)*puStack_9c)(fStack_a0);
                          if (pUStack_98->serverVersion != (UserState *)0x0) {
                            pUStack_90 = (UserState *)0xffffffff;
                            UserState::SetShowNotify(pUStack_98->serverVersion,0,(void *)0x0);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              pUStack_90 = (UserState *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            __this_03 = (UserState *)0xffffffff;
                            pUStack_90 = (UserState *)0xffffffff;
                            pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar22 != (GameApp *)0x0) goto LAB_0021745c;
                          }
                          goto LAB_00217c2a;
                        }
                      }
                      else {
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e97f1c();
                          iVar9 = *(int *)pUVar21;
                          iVar23 = *(int *)(iVar9 + 0x50);
                        }
                        if ((UserState *)control == (UserState *)(uint)*(byte *)(iVar23 + 0x1e)) {
                          if (command != 10) goto LAB_00217bfc;
                          pUStack_90 = (UserState *)0xffffffff;
                          ShowMovie((StoreUI *)pUStack_98,(void *)0xffffffff);
                          __this_03 = *(UserState **)PTR_DAT_0127f0dc;
                          control = pUStack_98->rewardAdsName;
                          if (((*(byte *)(*(int *)pUVar21 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)pUVar21 + 0x60) == 0)) {
                            pUStack_90 = (UserState *)0xffffffff;
                            func_0x00e97f1c();
                          }
                          if ((UserState *)control != (UserState *)0x0) {
                            pUVar25 = (UserState *)0xffffffff;
                            pUStack_90 = (UserState *)0xffffffff;
                            MessageBoxUI::CreateConfirmMovie
                                      ((MessageBoxUI *)control,(System_String *)__this_03,0,
                                       *(byte *)(*(int *)(*(int *)pUVar21 + 0x50) + 0x1f),
                                       in_stack_ffffff00);
                            if (pUStack_98->rewardAdsName != (void *)0x0) {
                              pUStack_90 = (UserState *)0xffffffff;
                              func_0x00e97d5c(&fStack_a0,0xe);
                              pUStack_90 = (UserState *)0xffffffff;
                              (*(code *)*puStack_9c)(fStack_a0);
                              goto LAB_00217950;
                            }
                            goto LAB_00217c24;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            pUStack_90 = (UserState *)0xffffffff;
                            func_0x00e97f1c();
                            iVar23 = *(int *)(*(int *)pUVar21 + 0x50);
                          }
                          if ((UserState *)control != (UserState *)(uint)*(byte *)(iVar23 + 0x1f))
                          goto LAB_00217950;
                          if (command != 10) goto LAB_00217bfc;
                          if (pUStack_98->rewardAdsName != (void *)0x0) {
                            pUStack_90 = (UserState *)0xffffffff;
                            func_0x00e97d5c(&fStack_a0,0xd);
                            pUStack_90 = (UserState *)0xffffffff;
                            (*(code *)*puStack_9c)(fStack_a0);
                            puVar2 = PTR_DAT_0127ccd8;
                            iVar9 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              pUStack_90 = (UserState *)0xffffffff;
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar2;
                            }
                            pUStack_90 = (UserState *)0xffffffff;
                            UnityEngine.Application::OpenURL
                                      ((void *)0x0,
                                       *(System_String **)(*(int *)(iVar9 + 0x50) + 0x5c),
                                       (void *)0x0);
                            goto LAB_00217950;
                          }
                        }
                      }
                      goto LAB_00217c1a;
                    }
                  }
                }
LAB_00217bfc:
                if (command != 9) goto LAB_00217950;
              }
            }
            if (pUStack_98->rewardAdsName == (void *)0x0) goto LAB_00217c1a;
            uVar8 = 0xd;
          }
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&fStack_a0,uVar8);
          pUStack_90 = (UserState *)0xffffffff;
          (*(code *)*puStack_9c)(fStack_a0);
          goto LAB_00217950;
        }
        if (command != 9) goto LAB_00217950;
        if (pUStack_98->subStageIdx < 5) {
          method = (Weapon *)0x4;
          command = -1;
          while( true ) {
            iVar9 = *(int *)puVar3;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
            }
            control = (UIControl *)&((Weapon *)((int)method + -0x104))-><Name>k__BackingField;
            if (*(int *)(*(int *)(iVar9 + 0x50) + 8) <= (int)control) break;
            if (control == (UIControl *)(uint)pUStack_98->subStageIdx) {
              pUVar25 = pUStack_98->serverVersion;
              __this_03 = pUStack_98->armorList;
              if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
              if (__this_03->serverVersion <= control) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e89b48();
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e89944();
              }
              if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
              pUStack_90 = (UserState *)0xffffffff;
              pUVar25 = (UserState *)
                        UserState::GetArmor(pUVar25,(int)control,
                                            (int)(&__this_03->klass)[(int)method],(void *)0x0);
              if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
              pUStack_90 = (UserState *)0xffffffff;
              bVar7 = Armor::get_Level((Armor *)pUVar25,(void *)0x0);
              if (bVar7 == 0xf) {
                pUStack_90 = (UserState *)0xffffffff;
                iVar9 = Armor::get_Mithril((Armor *)pUVar25,(void *)0x0);
                pUVar17 = pUStack_98->serverVersion;
                if (pUVar17 == (UserState *)0x0) goto LAB_00217c1a;
                if (iVar9 == 0) {
                  pUStack_90 = (UserState *)0xffffffff;
                  __this_03 = (UserState *)UserState::GetCash(pUVar17,(void *)0x0);
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar9 = Armor::get_Price((Armor *)pUVar25,(void *)0x0);
                  if (iVar9 <= (int)__this_03) {
                    pUVar17 = pUStack_98->serverVersion;
                    pUStack_90 = (UserState *)0xffffffff;
                    iVar9 = Armor::get_Price((Armor *)pUVar25,(void *)0x0);
                    __this_03 = (UserState *)0x0;
                    if (pUVar17 != (UserState *)0x0) {
                      pUStack_90 = (UserState *)0xffffffff;
                      UserState::Buy(pUVar17,iVar9,(void *)0x0);
                      goto LAB_00217068;
                    }
                    goto LAB_00217c1a;
                  }
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pUStack_90 = (UserState *)0xffffffff;
                  pSVar14 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                  if (pSVar14 == (System_String *)0x0) goto LAB_00217c1a;
                  pUStack_90 = (UserState *)0xffffffff;
                  control = (UIControl *)
                            System.String::Replace
                                      (pSVar14,*(System_String **)puVar5,*(System_String **)puVar2,
                                       (void *)0x0);
                  pUVar25 = pUStack_98->rewardAdsName;
                  iVar9 = *(int *)pUVar21;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                    iVar9 = *(int *)pUVar21;
                  }
                  if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  bVar7 = *(byte *)(iVar9 + 1);
                }
                else {
                  pUStack_90 = (UserState *)0xffffffff;
                  __this_03 = (UserState *)UserState::GetMithril(pUVar17,(void *)0x0);
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar9 = Armor::get_Mithril((Armor *)pUVar25,(void *)0x0);
                  if (iVar9 <= (int)__this_03) {
                    pUVar17 = pUStack_98->serverVersion;
                    pUStack_90 = (UserState *)0xffffffff;
                    iVar9 = Armor::get_Mithril((Armor *)pUVar25,(void *)0x0);
                    __this_03 = (UserState *)0x0;
                    if (pUVar17 != (UserState *)0x0) {
                      pUStack_90 = (UserState *)0xffffffff;
                      UserState::BuyWithMithril(pUVar17,iVar9,(void *)0x0);
LAB_00217068:
                      pUStack_90 = (UserState *)0xffffffff;
                      Armor::set_Level((Armor *)pUVar25,1,(void *)0x0);
                      __this_03 = pUStack_98->armorList;
                      if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
                      if (__this_03->serverVersion <= control) {
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e89b48();
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e89944();
                      }
                      pUStack_90 = (UserState *)0xffffffff;
                      bVar7 = Armor::get_Level((Armor *)pUVar25,(void *)0x0);
                      pUStack_90 = (UserState *)0xffffffff;
                      ResetAvatarState((StoreUI *)pUStack_98,(int)(&__this_03->klass)[(int)method],
                                       bVar7,method_09);
                      if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                      pUStack_90 = (UserState *)0xffffffff;
                      __this_03 = (UserState *)
                                  UserState::get_Achievement(pUStack_98->serverVersion,(void *)0x0);
                      if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                      pUStack_90 = (UserState *)0xffffffff;
                      iVar9 = UserState::OwnedSuitCount(pUStack_98->serverVersion,(void *)0x0);
                      if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
                      pUStack_90 = (UserState *)0xffffffff;
                      AchievementState::GotNewAvatar
                                ((AchievementState *)__this_03,iVar9,(void *)0x0);
                      if (pUStack_98->subStageIdx == 4) {
                        if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                        pUStack_90 = (UserState *)0xffffffff;
                        pvVar19 = UserState::GetAvatar(pUStack_98->serverVersion,(void *)0x0);
                        __this_03 = (UserState *)0x0;
                        if (pvVar19 == (void *)0x0) goto LAB_00217c1a;
                        if (*(uint *)((int)pvVar19 + 0xc) < 5) {
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e89b48();
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e89944();
                        }
                        pUVar25 = *(UserState **)((int)pvVar19 + 0x20);
                        __this_03 = pUStack_98->armorList;
                        if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
                        if (__this_03->serverVersion < (void *)0x5) {
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e89b48();
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e89944();
                        }
                        if (pUVar25 != *(UserState **)&__this_03->bInit) {
                          if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                          pUStack_90 = (UserState *)0xffffffff;
                          src = UserState::GetArmor(pUStack_98->serverVersion,4,(int)pUVar25,
                                                    (void *)0x0);
                          __this_03 = pUStack_98->serverVersion;
                          pUVar25 = pUStack_98->armorList;
                          if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
                          if (pUVar25->serverVersion < (void *)0x5) {
                            pUStack_90 = (UserState *)0xffffffff;
                            func_0x00e89b48();
                            pUStack_90 = (UserState *)0xffffffff;
                            func_0x00e89944();
                          }
                          if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
                          pUStack_90 = (UserState *)0xffffffff;
                          dst = UserState::GetArmor(__this_03,4,
                                                    (int)((UnityEngine_Vector3 *)&pUVar25->bInit)->x
                                                    ,(void *)0x0);
                          pUStack_90 = (UserState *)0xffffffff;
                          ChangeBag((StoreUI *)pUStack_98,src,dst,method_10);
                        }
                      }
                      __this_03 = pUStack_98->serverVersion;
                      pUVar25 = pUStack_98->armorList;
                      if (pUVar25 != (UserState *)0x0) {
                        if (pUVar25->serverVersion <= control) {
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e89b48();
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e89944();
                        }
                        if (__this_03 != (UserState *)0x0) {
                          pUStack_90 = (UserState *)0xffffffff;
                          UserState::SetAvatar
                                    (__this_03,(int)control,(int)(&pUVar25->klass)[(int)method],
                                     (void *)0x0);
                          goto LAB_00216da4;
                        }
                      }
                    }
                    goto LAB_00217c1a;
                  }
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pUStack_90 = (UserState *)0xffffffff;
                  pSVar14 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                  if (pSVar14 == (System_String *)0x0) goto LAB_00217c1a;
                  pUStack_90 = (UserState *)0xffffffff;
                  control = (UIControl *)
                            System.String::Replace
                                      (pSVar14,*(System_String **)puVar5,*(System_String **)puVar2,
                                       (void *)0x0);
                  pUVar25 = pUStack_98->rewardAdsName;
                  iVar9 = *(int *)pUVar21;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                    iVar9 = *(int *)pUVar21;
                  }
                  if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  bVar7 = *(byte *)(iVar9 + 2);
                }
              }
              else {
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStack_90 = (UserState *)0xffffffff;
                pSVar14 = UIConstant::GetMessage((void *)0x0,0x11,(void *)0x0);
                if (pSVar14 == (System_String *)0x0) goto LAB_00217c1a;
                pUStack_90 = (UserState *)0xffffffff;
                control = (UIControl *)
                          System.String::Replace
                                    (pSVar14,*(System_String **)puVar5,*(System_String **)puVar2,
                                     (void *)0x0);
                pUVar25 = pUStack_98->rewardAdsName;
                iVar9 = *(int *)pUVar21;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                  iVar9 = *(int *)pUVar21;
                }
                if (pUVar25 == (UserState *)0x0) goto LAB_00217c1a;
                iVar9 = *(int *)(iVar9 + 0x50);
                bVar7 = *(byte *)(iVar9 + 3);
              }
              pUStack_90 = (UserState *)0xffffffff;
              MessageBoxUI::CreateQuery
                        ((MessageBoxUI *)pUVar25,(System_String *)control,*(byte *)(iVar9 + 0x2d),
                         bVar7,in_stack_ffffff00);
              if (pUStack_98->rewardAdsName == (void *)0x0) goto LAB_00217c1a;
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97d5c(&fStack_a0,0xe);
              pUStack_90 = (UserState *)0xffffffff;
              (*(code *)*puStack_9c)(fStack_a0);
            }
LAB_00216da4:
            method = (void *)((int)&((Weapon *)method)->klass + 1);
          }
          if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
          pUStack_90 = (UserState *)0xffffffff;
          pvVar19 = UserState::GetAvatar(pUStack_98->serverVersion,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pWVar18 = (WeaponUpgrade *)InitSkills((StoreUI *)pUStack_98,pvVar19,method_07);
          pUStack_98->weaponUpgrade = pWVar18;
LAB_002178ba:
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_03 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar22 == (GameApp *)0x0) goto LAB_00217c2a;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::Save(pGVar22,(void *)0x0);
          pUStack_98->bPurchaseRookie = true;
          pUStack_90 = (UserState *)0xffffffff;
          pAVar15 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          control = (UIControl *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_03 = (UserState *)0x0;
          if (pAVar15 != (AudioManager *)0x0) {
            pSVar14 = (System_String *)**(undefined4 **)(*(int *)control + 0x50);
            goto LAB_00217942;
          }
          goto LAB_00217c1a;
        }
        if (pUStack_98->subStageIdx != 5) goto LAB_002178ba;
        if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
        pUVar25 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        __this_03 = UserState::GetWeapons(pUStack_98->serverVersion,(void *)0x0);
        control = pUStack_98->armorList;
        if ((UserState *)control != (UserState *)0x0) {
          if (((UserState *)control)->serverVersion < (void *)0x6) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          pUVar25 = (UserState *)0xffffffff;
          if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
          pUVar25 = (UserState *)0xffffffff;
          control = (UIControl *)((UnityEngine_Rect *)&((UserState *)control)->avatar)->m_XMin;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&fStack_a0,0x1f,__this_03);
          pUStack_90 = (UserState *)0xffffffff;
          __this_03 = (UserState *)(*(code *)*puStack_9c)(fStack_a0,control);
          if (__this_03 != (UserState *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            bVar7 = Weapon::get_Level((Weapon *)__this_03,(void *)0x0);
            if (bVar7 == 0xf) {
              control = (UIControl *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              iVar9 = Weapon::get_Mithril((Weapon *)__this_03,(void *)0x0);
              if (iVar9 == 0) {
                if (pUStack_98->serverVersion != (UserState *)0x0) {
                  pUVar25 = (UserState *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  control = (UIControl *)UserState::GetCash(pUStack_98->serverVersion,(void *)0x0);
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar9 = Weapon::get_Price((Weapon *)__this_03,(void *)0x0);
                  if ((int)control < iVar9) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      pUStack_90 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    iVar9 = 0xc;
LAB_002175b4:
                    pUStack_90 = (UserState *)0xffffffff;
                    __this_03 = (UserState *)0xffffffff;
                    pSVar14 = UIConstant::GetMessage((void *)0x0,iVar9,(void *)0x0);
                    if (pSVar14 == (System_String *)0x0) goto LAB_00217c2a;
                    pUStack_90 = (UserState *)0xffffffff;
                    __this_03 = (UserState *)
                                System.String::Replace
                                          (pSVar14,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    pUVar25 = (UserState *)PTR_DAT_0127e7f0;
                    control = pUStack_98->rewardAdsName;
                    iVar9 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      pUStack_90 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                      iVar9 = *(int *)pUVar25;
                    }
                    if ((UserState *)control != (UserState *)0x0) {
                      iVar9 = *(int *)(iVar9 + 0x50);
                      bVar7 = *(byte *)(iVar9 + 1);
                      goto LAB_0021761e;
                    }
                  }
                  else {
                    pUVar21 = pUStack_98->serverVersion;
                    pUStack_90 = (UserState *)0xffffffff;
                    iVar9 = Weapon::get_Price((Weapon *)__this_03,(void *)0x0);
                    control = (UIControl *)0x0;
                    if (pUVar21 != (UserState *)0x0) {
                      pUStack_90 = (UserState *)0xffffffff;
                      UserState::Buy(pUVar21,iVar9,(void *)0x0);
                      goto LAB_0021775e;
                    }
                  }
                }
              }
              else {
                pUStack_90 = (UserState *)0xffffffff;
                method = (void *)Weapon::get_Mithril((Weapon *)__this_03,(void *)0x0);
                if (pUStack_98->serverVersion != (UserState *)0x0) {
                  control = (UIControl *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar9 = UserState::GetDiscountStatus(pUStack_98->serverVersion,(void *)0x0);
                  if (iVar9 == 2) {
                    if (pUStack_98->serverVersion != (UserState *)0x0) {
                      command = -1;
                      pUStack_90 = (UserState *)0xffffffff;
                      pUVar25 = (UserState *)
                                UserState::GetDiscountWeapon(pUStack_98->serverVersion,(void *)0x0);
                      pUStack_90 = (UserState *)0xffffffff;
                      pUVar21 = (UserState *)Weapon::get_GunID((Weapon *)__this_03,(void *)0x0);
                      if (pUVar25 != pUVar21) goto LAB_00217464;
                      if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                      control = (UIControl *)0xffffffff;
                      pUStack_90 = (UserState *)0xffffffff;
                      pRVar13 = UserState::GetRank(pUStack_98->serverVersion,(void *)0x0);
                      if (pRVar13 == (Rank *)0x0) goto LAB_00217c30;
                      bVar7 = pRVar13->rankID;
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      command = -1;
                      pUStack_90 = (UserState *)0xffffffff;
                      UIConstant::GetRankDisCount((void *)0x0,(uint)bVar7,(void *)0x0);
                      uVar27 = FixedToFP(CONCAT44(method,method),0,0,0,0x20);
                      uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                      method = (void *)uVar27;
                      pUStack_90 = (UserState *)0xffffffff;
                      pWStack_d4 = method;
                      pUVar25 = (UserState *)
                                func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pWStack_d4);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pUStack_90 = (UserState *)0xffffffff;
                      pSVar14 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127f1d0,pUVar25,
                                           (void *)0x0);
                      goto LAB_00217506;
                    }
                  }
                  else {
LAB_00217464:
                    pUStack_90 = (UserState *)0xffffffff;
                    iVar9 = Weapon::get_GunID((Weapon *)__this_03,(void *)0x0);
                    pUStack_90 = (UserState *)0xffffffff;
                    GetPromotion((StoreUI *)pUStack_98,iVar9,method_08);
                    if (extraout_r0_00 != 1.0) {
                      uVar27 = FixedToFP(CONCAT44(method,method),0,0,0,0x20);
                      uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20
                                              );
                      uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                      method = (void *)uVar27;
                      pUStack_90 = (UserState *)0xffffffff;
                      pWStack_d8 = method;
                      pUVar25 = (UserState *)
                                func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pWStack_d8);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pUStack_90 = (UserState *)0xffffffff;
                      pSVar14 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127f1d4,pUVar25,
                                           (void *)0x0);
LAB_00217506:
                      pUStack_90 = (UserState *)0xffffffff;
                      UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
                    }
                    control = (UIControl *)0xffffffff;
                    if (pUStack_98->serverVersion != (UserState *)0x0) {
                      pUStack_90 = (UserState *)0xffffffff;
                      iVar9 = UserState::GetMithril(pUStack_98->serverVersion,(void *)0x0);
                      if (iVar9 < (int)method) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        iVar9 = 0xb;
                        goto LAB_002175b4;
                      }
                      if (pUStack_98->serverVersion != (UserState *)0x0) {
                        pUStack_90 = (UserState *)0xffffffff;
                        iVar9 = UserState::GetDiscountStatus(pUStack_98->serverVersion,(void *)0x0);
                        if (iVar9 == 2) {
                          if (pUStack_98->serverVersion != (UserState *)0x0) {
                            control = (UIControl *)0xffffffff;
                            pUStack_90 = (UserState *)0xffffffff;
                            pUVar25 = (UserState *)
                                      UserState::GetDiscountWeapon
                                                (pUStack_98->serverVersion,(void *)0x0);
                            pUStack_90 = (UserState *)0xffffffff;
                            pUVar21 = (UserState *)
                                      Weapon::get_GunID((Weapon *)__this_03,(void *)0x0);
                            if (pUVar25 != pUVar21) goto LAB_002176b6;
                            if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c1a;
                            pUStack_90 = (UserState *)0xffffffff;
                            UserState::BuyWithMithril
                                      (pUStack_98->serverVersion,(int)method,(void *)0x0);
                            pUStack_90 = (UserState *)0xffffffff;
                            ClearDisCount((StoreUI *)pUStack_98,method_03);
LAB_0021772c:
                            pUStack_90 = (UserState *)0xffffffff;
                            FlurryScript::CloseNotification((void *)0x0,(void *)0x0);
                            goto LAB_0021775e;
                          }
                        }
                        else {
LAB_002176b6:
                          control = (UIControl *)0xffffffff;
                          if (pUStack_98->serverVersion != (UserState *)0x0) {
                            control = (UIControl *)0xffffffff;
                            pUStack_90 = (UserState *)0xffffffff;
                            UserState::AddUseMithril
                                      (pUStack_98->serverVersion,(int)method,(void *)0x0);
                            if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_00217c30;
                            pUStack_90 = (UserState *)0xffffffff;
                            UserState::BuyWithMithril
                                      (pUStack_98->serverVersion,(int)method,(void *)0x0);
                            if (pUStack_98->serverVersion != (UserState *)0x0) {
                              pUStack_90 = (UserState *)0xffffffff;
                              iVar9 = UserState::GetDiscountStatus
                                                (pUStack_98->serverVersion,(void *)0x0);
                              if (iVar9 == 1) {
                                if (pUStack_98->serverVersion == (UserState *)0x0)
                                goto LAB_00217c1a;
                                pUStack_90 = (UserState *)0xffffffff;
                                iVar9 = UserState::GetDiscountWeapon
                                                  (pUStack_98->serverVersion,(void *)0x0);
                                pUStack_90 = (UserState *)0xffffffff;
                                iVar23 = Weapon::get_GunID((Weapon *)__this_03,(void *)0x0);
                                if (iVar9 == iVar23) {
                                  pUStack_90 = (UserState *)0xffffffff;
                                  ClearDisCount((StoreUI *)pUStack_98,method_04);
                                  goto LAB_0021772c;
                                }
                              }
LAB_0021775e:
                              pUVar25 = (UserState *)0xffffffff;
                              pUStack_90 = (UserState *)0xffffffff;
                              Weapon::set_Level((Weapon *)__this_03,1,(void *)0x0);
                              control = pUStack_98->armorList;
                              if ((UserState *)control != (UserState *)0x0) {
                                if (((UserState *)control)->serverVersion < (void *)0x6) {
                                  pUStack_90 = (UserState *)0xffffffff;
                                  func_0x00e89b48();
                                  pUStack_90 = (UserState *)0xffffffff;
                                  func_0x00e89944();
                                }
                                pUVar25 = (UserState *)0xffffffff;
                                pUStack_90 = (UserState *)0xffffffff;
                                bVar7 = Weapon::get_Level((Weapon *)__this_03,(void *)0x0);
                                pUStack_90 = (UserState *)0xffffffff;
                                ResetAvatarState((StoreUI *)pUStack_98,
                                                 (int)((UnityEngine_Rect *)
                                                      &((UserState *)control)->avatar)->m_XMin,bVar7
                                                 ,method_11);
                                if (pUStack_98->serverVersion != (UserState *)0x0) {
                                  pUStack_90 = (UserState *)0xffffffff;
                                  pvVar19 = UserState::GetBattleWeapons
                                                      (pUStack_98->serverVersion,(void *)0x0);
                                  if (pvVar19 != (void *)0x0) {
                                    __this_03 = (UserState *)0xffffffff;
                                    pUStack_90 = (UserState *)0xffffffff;
                                    func_0x00e97d5c(&fStack_a0,0x1f);
                                    pUStack_90 = (UserState *)0xffffffff;
                                    method = (void *)(*(code *)*puStack_9c)(fStack_a0,0);
                                    if (pUStack_98->serverVersion == (UserState *)0x0)
                                    goto LAB_00217c2a;
                                    pUStack_90 = (UserState *)0xffffffff;
                                    command = UserState::GetWeaponBagIndex
                                                        (pUStack_98->serverVersion,method,
                                                         (void *)0x0);
                                    if (pUStack_98->serverVersion != (UserState *)0x0) {
                                      control = (UIControl *)0xffffffff;
                                      pUStack_90 = (UserState *)0xffffffff;
                                      pvVar19 = UserState::GetWeapons
                                                          (pUStack_98->serverVersion,(void *)0x0);
                                      __this_03 = pUStack_98->armorList;
                                      if (__this_03 == (UserState *)0x0) goto LAB_00217c30;
                                      if (__this_03->serverVersion < (void *)0x6) {
                                        pUStack_90 = (UserState *)0xffffffff;
                                        func_0x00e89b48();
                                        pUStack_90 = (UserState *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      control = (UIControl *)0xffffffff;
                                      pUVar25 = (UserState *)0x0;
                                      if (pvVar19 != (void *)0x0) {
                                        control = (UIControl *)0xffffffff;
                                        __this_03 = (UserState *)
                                                    ((UnityEngine_Rect *)&__this_03->avatar)->m_XMin
                                        ;
                                        pUStack_90 = (UserState *)0xffffffff;
                                        func_0x00e97d5c(&fStack_a0,0x1f,pvVar19);
                                        pUStack_90 = (UserState *)0xffffffff;
                                        (*(code *)*puStack_9c)(fStack_a0,__this_03);
                                        if (method == (Weapon *)0x0) goto LAB_00217c30;
                                        pUVar25 = pUStack_98->serverVersion;
                                        pUStack_90 = (UserState *)0xffffffff;
                                        iVar9 = Weapon::get_GunID(method,(void *)0x0);
                                        if (pUVar25 != (UserState *)0x0) {
                                          method = (Weapon *)0xffffffff;
                                          pUStack_90 = (UserState *)0xffffffff;
                                          UserState::InsertPropsToStorage
                                                    (pUVar25,iVar9 + 1,1,(void *)0x0);
                                          control = pUStack_98->serverVersion;
                                          __this_03 = pUStack_98->armorList;
                                          if (__this_03 == (UserState *)0x0) goto LAB_00217c4c;
                                          if (__this_03->serverVersion < (void *)0x6) {
                                            pUVar25 = (UserState *)0xffffffff;
                                            pUStack_90 = (UserState *)0xffffffff;
                                            func_0x00e89b48();
                                            pUStack_90 = (UserState *)0xffffffff;
                                            func_0x00e89944();
                                          }
                                          if ((UserState *)control != (UserState *)0x0) {
                                            pUStack_90 = (UserState *)0xffffffff;
                                            UserState::SetBagPosition
                                                      ((UserState *)control,command,
                                                       (int)((UnityEngine_Rect *)&__this_03->avatar)
                                                            ->m_XMin + 1,(void *)0x0);
                                            goto LAB_002178ba;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LAB_00217c1a;
                                }
                              }
                              goto LAB_00217c24;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_00217c1a;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            __this_03 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            pSVar14 = UIConstant::GetMessage((void *)0x0,0x11,(void *)0x0);
            if (pSVar14 == (System_String *)0x0) goto LAB_00217c2a;
            pUStack_90 = (UserState *)0xffffffff;
            __this_03 = (UserState *)
                        System.String::Replace
                                  (pSVar14,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
            pUVar25 = (UserState *)PTR_DAT_0127e7f0;
            control = pUStack_98->rewardAdsName;
            iVar9 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
              iVar9 = *(int *)pUVar25;
            }
            if ((UserState *)control == (UserState *)0x0) goto LAB_00217c1a;
            iVar9 = *(int *)(iVar9 + 0x50);
            bVar7 = *(byte *)(iVar9 + 3);
LAB_0021761e:
            pUVar25 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)control,(System_String *)__this_03,*(byte *)(iVar9 + 0x2d),
                       bVar7,in_stack_ffffff00);
            if (pUStack_98->rewardAdsName != (void *)0x0) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97d5c(&fStack_a0,0xe);
              pUStack_90 = (UserState *)0xffffffff;
              (*(code *)*puStack_9c)(fStack_a0);
              goto LAB_002178ba;
            }
          }
        }
        goto LAB_00217c24;
      }
      if (command != 2) goto LAB_00217950;
      pUVar25 = (UserState *)(uint)pUStack_98->subStageIdx;
      pUStack_90 = (UserState *)0xffffffff;
      __this_03 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      control = (UIControl *)PTR_DAT_0127e1d0;
      iVar9 = *(int *)PTR_DAT_0127e1d0;
      if (pUVar25 != (UserState *)0x5) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        if (__this_03 != (UserState *)0x0) {
          pSVar14 = *(System_String **)(*(int *)(*(int *)control + 0x50) + 0x1c);
          goto LAB_00216b70;
        }
        goto LAB_00217c1a;
      }
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      if (__this_03 == (UserState *)0x0) goto LAB_00217c1a;
      pSVar14 = *(System_String **)(*(int *)(*(int *)control + 0x50) + 0x18);
LAB_00216b70:
      pUStack_90 = (UserState *)0xffffffff;
      AudioManager::PlaySound((AudioManager *)__this_03,pSVar14,(void *)0x0);
      pUVar21 = pUStack_98->serverVersion;
      if (pUStack_98->subStageIdx < 5) {
        if (pUVar21 != (UserState *)0x0) {
          uVar27 = FPToFixed(uVar27,0,0,3,0x20);
          pUVar25 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          __this_03 = (UserState *)uVar27;
          UserState::GetArmor(pUVar21,(uint)pUStack_98->subStageIdx,(int)__this_03,(void *)0x0);
          control = pUStack_98->armorList;
          if ((UserState *)control == (UserState *)0x0) goto LAB_00217c24;
LAB_00216bf6:
          pUVar25 = (UserState *)(uint)pUStack_98->subStageIdx;
          if (((UserState *)control)->serverVersion <= pUVar25) {
            command = -1;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          pUVar21 = pUStack_98;
          (&((UnityEngine_Rect *)&((UserState *)control)->advertVersion)->m_XMin)[(int)pUVar25] =
               (float)__this_03;
          if (pUStack_98->mithril != (UIAvatar3D *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            UIAvatar3D::ChangeAvatar(pUStack_98->mithril,pUStack_98->armorList,(void *)0x0);
            pUStack_90 = (UserState *)0xffffffff;
            pPVar16 = InitSkills((StoreUI *)pUStack_98,pUVar21->armorList,method_06);
            pUStack_98->armorRewardList = pPVar16;
            pUStack_98->bPurchaseRookie = true;
            goto LAB_00217950;
          }
        }
        goto LAB_00217c1a;
      }
      if (pUVar21 == (UserState *)0x0) goto LAB_00217c1a;
      control = (UIControl *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      pvVar19 = UserState::GetWeapons(pUVar21,(void *)0x0);
      if (pvVar19 != (void *)0x0) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,0x1f);
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        pUStack_90 = (UserState *)0xffffffff;
        __this_03 = (UserState *)uVar27;
        (*(code *)*puStack_9c)(fStack_a0,__this_03);
        control = pUStack_98->armorList;
        if ((UserState *)control != (UserState *)0x0) goto LAB_00216bf6;
        goto LAB_00217c1a;
      }
      goto LAB_00217c30;
    }
    switch(command) {
    case 0:
      pvVar19 = pUStack_98->version;
      pUVar20 = (UIManager *)0x0;
      if (pvVar19 != (void *)0x0) {
        pUVar20 = *(UIManager **)((int)pvVar19 + 0x24);
      }
      if (pvVar19 != (void *)0x0 && pUVar20 != (UIManager *)0x0) {
        bVar6 = false;
code_r0x002172f4:
        pUStack_90 = (UserState *)0xffffffff;
        UIManager::SetEnable(pUVar20,bVar6,(void *)0x0);
        goto LAB_00217950;
      }
      break;
    case 1:
      pvVar19 = pUStack_98->version;
      if (pvVar19 != (void *)0x0) {
code_r0x002172e4:
        pUVar20 = *(UIManager **)((int)pvVar19 + 0x24);
        if (pUVar20 != (UIManager *)0x0) {
          bVar6 = true;
          goto code_r0x002172f4;
        }
      }
      break;
    case 2:
    default:
LAB_00217950:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    case 3:
      __this_01 = pUStack_98->version;
      if (__this_01 != (UIStateManager *)0x0) {
        iVar9 = 3;
LAB_00216d48:
        pUStack_90 = (UserState *)0xffffffff;
        UIStateManager::FrGoToPhase(__this_01,iVar9,false,false,true,(void *)0x0);
        goto LAB_00217950;
      }
      break;
    case 4:
      __this_01 = pUStack_98->version;
      if (__this_01 != (UIStateManager *)0x0) {
        iVar9 = 8;
        goto LAB_00216d48;
      }
      break;
    case 5:
      __this_01 = pUStack_98->version;
      if (__this_01 != (UIStateManager *)0x0) {
        iVar9 = 0xb;
        goto LAB_00216d48;
      }
    }
LAB_00217c1a:
    pUStack_90 = (UserState *)0xffffffff;
    func_0x00e899f0();
LAB_00217c24:
    pUStack_90 = pUVar25;
    func_0x00e899f0();
  }
LAB_00217c2a:
  pUStack_90 = __this_03;
  func_0x00e899f0();
LAB_00217c30:
  pUStack_90 = (UserState *)control;
  func_0x00e899f0();
  pUStack_90 = (UserState *)0xffffffff;
  func_0x001c50f0(command);
  pUStack_90 = (UserState *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00217c4c:
  pUStack_90 = method;
  uVar27 = func_0x00e899f0();
  pvVar19 = (void *)uVar27;
  if (cRam0141e64c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar8;
    cRam0141e64c = '\x01';
  }
  __this_02 = (UIScroller *)func_0x00e919f4(uVar8);
  UIScroller::_ctor(__this_02,(void *)0x0);
  *(UIScroller **)((int)pvVar19 + 0x14) = __this_02;
  System.Object::_ctor(pvVar19,(void *)0x0);
  *(int *)((int)pvVar19 + 8) = (int)((ulonglong)uVar27 >> 0x20);
  *(undefined1 *)((int)pvVar19 + 0xc) = 0;
  return;
}
