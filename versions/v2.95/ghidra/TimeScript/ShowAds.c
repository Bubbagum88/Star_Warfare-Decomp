// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__ShowAds (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c25b0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowAds(TimeScript *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  GameUIManager *pGVar13;
  UserState *pUVar14;
  TimeScript *__this_00;
  Promotion *pPVar15;
  System_String *pSVar16;
  void *pvVar17;
  undefined4 uVar18;
  Timer *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  char *pcVar19;
  int *unaff_r5;
  void *unaff_r6;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  char *pcStackY_60;
  int *piStackY_5c;
  undefined *puStackY_58;
  int **ppiStackY_54;
  undefined4 uStackY_50;
  char *pcStackY_4c;
  int *piStackY_48;
  undefined4 uStackY_44;
  int *piStackY_40;
  int iStackY_3c;
  int iStackY_38;
  int iStackY_34;
  int iStackY_30;
  int iStackY_2c;
  int iStackY_28;
  int *piStackY_24;
  
  pcVar19 = &cRam0141e294;
  if (cRam0141e294 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8f1d0(0x495);
    *(undefined4 *)PTR_DAT_0127f03c = uVar3;
    cRam0141e294 = '\x01';
  }
  puVar8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6d62:
    func_0x00e899f0();
LAB_001c6d66:
    func_0x00e899f0();
LAB_001c6d6a:
    func_0x00e899f0();
  }
  else {
    bVar1 = GameApp::IsConnectedToInternet(pGVar4,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
    iVar5 = *(int *)puVar8;
    if (bVar2 != 1) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
      if (bVar2 != 2) {
        return;
      }
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      iVar5 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
      if (iVar5 != 1) {
        return;
      }
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f03c,(void *)0x0);
FlurryScript_PlayChartBoost:
      if (puRam0141dfc0 == (undefined *)0x0) {
        puRam0141dfc0 = PTR_FUN_0127e8f4;
      }
      uVar3 = uRam0135dc1c;
      puVar8 = PTR_s_showInterstitial__0135596c;
      goto LAB_010a5fd4;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar6 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar7 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    pcVar19 = (char *)GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    unaff_r5 = (int *)GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_28 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_2c = GameApp::get_BHStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_30 = GameApp::get_BHSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_34 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_38 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    piStackY_40 = unaff_r5;
    iStackY_3c = iVar7;
    unaff_r5 = (int *)GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    piStackY_24 = (int *)puVar8;
    puVar8 = (undefined *)GameApp::get_NativeXSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar7 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar9 = GameApp::get_SWF2Size(pGVar4,(void *)0x0);
    iVar5 = UnityEngine.Random::Range
                      ((void *)0x0,0,
                       iVar9 * iVar7 +
                       (int)puVar8 * (int)unaff_r5 +
                       iStackY_38 * iStackY_34 +
                       iStackY_30 * iStackY_2c +
                       iStackY_28 * (int)piStackY_40 + (int)pcVar19 * iStackY_3c + iVar6 * iVar5,
                       (void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar6 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    piVar10 = piStackY_24;
    if (iVar5 < iVar6) {
      if (((*(byte *)(*piStackY_24 + 0xad) & 1) != 0) && (*(int *)(*piStackY_24 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
      iVar6 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
      if (iVar6 == 1) {
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        _NSLog(0x12e50f8);
        uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
        puVar8 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 != (GameApp *)0x0) {
      pcVar19 = (char *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
      iVar6 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      if (iVar5 < (int)(pcVar19 + iVar6)) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
        iVar6 = GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
        if (iVar6 == 1) {
          if (puRam0141dfc8 == (undefined *)0x0) {
            puRam0141dfc8 = PTR_FUN_0127e8d0;
          }
          _NSLog(0x12e5198,0x12e5118);
          uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
          uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
          puVar8 = PTR_s_SplaunchOfferWall_01355964;
          goto LAB_010a5fd4;
        }
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      pcVar19 = (char *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar6 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      if (iVar5 < (int)((int)unaff_r5 + (int)(pcVar19 + iVar6))) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar6 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
        if (iVar6 == 1) goto FlurryScript_PlayChartBoost;
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      pcVar19 = (char *)GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      puVar8 = (undefined *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar6 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
      if (iVar5 < (int)(pcVar19 + (int)unaff_r5 + (int)puVar8 + iVar6)) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar6 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
        if (iVar6 == 1) {
          if (puRam0141dfa4 == (undefined *)0x0) {
            puRam0141dfa4 = PTR_FUN_0127e8ec;
          }
          return;
        }
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        iVar6 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 != (GameApp *)0x0) {
          iVar7 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameApp *)0x0) {
            piVar10 = (int *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            unaff_r5 = piVar10;
            if (pGVar4 != (GameApp *)0x0) {
              pcVar19 = (char *)GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar4 != (GameApp *)0x0) {
                puVar8 = (undefined *)GameApp::get_COASize(pGVar4,(void *)0x0);
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar4 != (GameApp *)0x0) {
                  iVar9 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                  unaff_r5 = piStackY_24;
                  if (iVar5 < (int)((char *)((int)piVar10 + (int)(pcVar19 + iVar7 + iVar6)) +
                                    (int)puVar8 + iVar9)) {
                    if (((*(byte *)(*piStackY_24 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStackY_24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6a;
                    iVar6 = GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
                    if (iVar6 == 1) {
                      if (puRam0141dfd4 == (undefined *)0x0) {
                        puRam0141dfd4 = PTR_FUN_0127e8fc;
                      }
                      _NSLog(0x12e51b8,0x12e5118);
                      uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
                      uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
                      puVar8 = PTR_s_ShowNative_01355978;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)PTR__objc_msgSend_012884dc)(uVar3,puVar8);
                      return;
                    }
                  }
                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) && (*(int *)(*unaff_r5 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar4 != (GameApp *)0x0) {
                    iVar6 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 != (GameApp *)0x0) {
                      iStackY_28 = iVar5;
                      iVar5 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
                      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar4 != (GameApp *)0x0) {
                        iVar7 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
                        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar4 != (GameApp *)0x0) {
                          iStackY_2c = iVar7;
                          iVar7 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
                          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar4 != (GameApp *)0x0) {
                            iVar9 = GameApp::get_COASize(pGVar4,(void *)0x0);
                            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar4 != (GameApp *)0x0) {
                              iVar11 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar4 != (GameApp *)0x0) {
                                iVar12 = GameApp::get_BHSize(pGVar4,(void *)0x0);
                                if (iStackY_28 <
                                    iVar12 + iVar5 + iVar6 + iStackY_2c + iVar7 + iVar9 + iVar11) {
                                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
                                  iVar5 = GameApp::get_BHStatus(pGVar4,(void *)0x0);
                                  if (iVar5 == 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar13 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar13 != (GameUIManager *)0x0) {
                                      GameUIManager::LoadUI
                                                (pGVar13,3,(GameUIBundle *)0x0,(void *)0x0,unaff_r6)
                                      ;
                                      return;
                                    }
                                    goto LAB_001c6d56;
                                  }
                                }
                                if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                   (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar4 != (GameApp *)0x0) {
                                  iVar5 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
                                  if (iVar5 != 1) {
                                    return;
                                  }
                                  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar13 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar13 != (GameUIManager *)0x0) {
                                    GameUIManager::LoadUI
                                              (pGVar13,5,(GameUIBundle *)0x0,(void *)0x0,unaff_r6);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_001c6d56:
                  func_0x00e899f0();
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001c6d6a;
    }
  }
LAB_001c6d6e:
  func_0x00e899f0();
  uStackY_44 = 0x1c6d73;
  pcStackY_4c = pcVar19;
  piStackY_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e290 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar14 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar14 != (UserState *)0x0)) {
    pUVar14->showmovie = true;
    return;
  }
  __this_00 = (TimeScript *)func_0x00e899f0();
  uStackY_50 = 0x1c6de5;
  pcStackY_60 = &cRam0141e290;
  piStackY_5c = unaff_r5;
  puStackY_58 = puVar8;
  ppiStackY_54 = &piStackY_48;
  if (cRam0141e298 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar18 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar18 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar18;
      cRam0141e2a0 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar18);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0xa4) = uVar3;
      return;
    }
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a4 == '\x01') {
      uVar18 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar18 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar18;
      cRam0141e2a4 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar18);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0x50) = uVar3;
      return;
    }
    iVar5 = func_0x00e899f0();
    if (cRam0141e2ac == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar3 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar5 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar5 + 0x14) = 300;
    *(undefined4 *)(iVar5 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar5 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar5 + 0x20) = 0x40000000;
    __this_01 = (Timer *)func_0x00e919f4(uVar3);
    Timer::_ctor(__this_01,(void *)0x0);
    *(Timer **)(iVar5 + 0x24) = __this_01;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar5);
    return;
  }
  pUVar14 = GameApp::GetUserState(pGVar4,(void *)0x0);
  pPVar15 = (Promotion *)0x0;
  if (pUVar14 != (UserState *)0x0) {
    pPVar15 = pUVar14->m_promotion;
  }
  if (pUVar14 != (UserState *)0x0 && pPVar15 != (Promotion *)0x0) {
    if (pPVar15->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStackY_68,0x1f);
    (*(code *)*puStackY_64)(uStackY_68);
  }
  pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar8 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Equality
                    ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar17 = extraout_r1;
  if (!bVar1) {
    pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::op_Equality
                      ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar17 = extraout_r1_00;
    if (!bVar1) {
      pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = System.String::op_Equality
                        ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar17 = extraout_r1_01;
      if (!bVar1) {
        pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar1 = System.String::op_Equality
                          ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar17 = extraout_r1_02;
        if (!bVar1) {
          return;
        }
      }
    }
  }
  pvVar17 = GetLocalNotification(__this_00,pvVar17);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar17,(void *)0x0);
  pvVar17 = GetSalesOff(__this_00,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar17,(void *)0x0);
  return;
}
