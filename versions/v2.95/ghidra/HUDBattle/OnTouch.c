// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__OnTouch (HUDBattle_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x22c0c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnTouch(HUDBattle *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameMode *__this_00;
  UserStateUI *__this_01;
  AudioManager *pAVar5;
  undefined4 *puVar6;
  void *pvVar7;
  System_String *message;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  GameUI *pGVar10;
  UnityEngine_GameObject *__this_02;
  Player *__this_03;
  InputController *pIVar11;
  void *extraout_r1;
  void *method_00;
  int *piVar12;
  int *piVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined1 auStackY_140 [128];
  AudioManager *pAStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  AudioManager *pAStack_90;
  AudioManager *pAStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_140 + 0x80;
  puVar14 = (undefined *)(uint)bRam0141e8b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b504;
  puStack_70 = &UNK_0023075d;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3ef);
    *(undefined4 *)PTR_DAT_0127edc4 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x516);
    *(undefined4 *)PTR_DAT_0127f230 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x517);
    *(undefined4 *)PTR_DAT_0127f234 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x518);
    bRam0141e8b4 = 1;
    *(undefined4 *)PTR_DAT_0127f238 = uVar3;
  }
  pAStack_90 = (AudioManager *)0xffffffff;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f230,(void *)0x0);
  if (touchEvent == (GameUITouchEvent *)0x0) {
LAB_0023079c:
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
    if ((undefined *)(iStack_a4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar13 = (int *)(iStack_a4 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar4 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      puVar14 = (undefined *)0x0;
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a4 + -0xc),&uStack_9c);
      }
    }
    pAStack_90 = (AudioManager *)0xffffffff;
    __Unwind_SjLj_Resume(pAStack_8c);
    touchEvent = (GameUITouchEvent *)pAStack_8c;
    goto code_r0x00230818;
  }
  pAStack_90 = (AudioManager *)0xffffffff;
  iVar4 = GameUITouchEvent::get_EventID(touchEvent,(void *)0x0);
  switch(iVar4) {
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97f1c();
    }
    touchEvent = (GameUITouchEvent *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 != (GameApp *)0x0) {
      pAStack_90 = (AudioManager *)0xffffffff;
      __this_00 = GameApp::GetGameMode(pGVar8,(void *)0x0);
      if (__this_00 != (GameMode *)0x0) {
        touchEvent = (GameUITouchEvent *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar2 = GameMode::IsSingle(__this_00,(void *)0x0);
        if (bVar2) {
          pAStack_90 = (AudioManager *)0xffffffff;
          pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            pAStack_90 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          touchEvent = (GameUITouchEvent *)0x0;
          if (pAVar5 != (AudioManager *)0x0) {
            puVar14 = (undefined *)0x0;
            pAStack_90 = (AudioManager *)0xffffffff;
            AudioManager::PlaySound
                      (pAVar5,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc),(void *)0x0
                      );
            if (__this->mUIStateManager != (UIStateManager *)0x0) {
              pAStack_90 = (AudioManager *)0xffffffff;
              UIStateManager::FrGoToPhase(__this->mUIStateManager,0xe,false,true,false,(void *)0x0);
              goto LAB_002306ce;
            }
            goto LAB_0023079c;
          }
        }
        else if (__this->mIExitRoom != (void *)0x0) {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127edc4);
          pAStack_90 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_98)(uStack_9c);
          goto LAB_002306ce;
        }
      }
      goto code_r0x00230818;
    }
    goto code_r0x00230828;
  case 2:
    pAStack_90 = (AudioManager *)0xffffffff;
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pAVar5 == (AudioManager *)0x0) goto code_r0x00230818;
    iVar4 = *(int *)puVar14;
    puVar14 = (undefined *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    AudioManager::PlaySound(pAVar5,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x18),(void *)0x0);
    pAStack_90 = (AudioManager *)0xffffffff;
    piVar13 = GameUITouchEvent::get_ArgObject(touchEvent,(void *)0x0);
    touchEvent = (GameUITouchEvent *)0x0;
    if (piVar13 != (int *)0x0) {
      if (*(int *)(*piVar13 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e89e94(&iStack_a8);
        pAStack_90 = (AudioManager *)0x1;
        func_0x00e89b0c(iStack_a8);
        pAStack_90 = (AudioManager *)0x2;
        func_0x00e89944();
        if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar12 = (int *)(iStack_a8 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar4 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          puVar14 = (undefined *)0x0;
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_9c);
          }
        }
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      uVar15 = func_0x00e91bd4(piVar13);
      pvVar7 = (void *)((ulonglong)uVar15 >> 0x20);
      touchEvent = (GameUITouchEvent *)*(undefined4 *)uVar15;
      if (-1 < (int)touchEvent) {
        if (__this->mPlayer == (Player *)0x0) goto code_r0x00230818;
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97d5c(&uStack_9c,0xf);
        pAStack_90 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c,touchEvent);
        pvVar7 = extraout_r1;
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      ResetWeaponAim(__this,pvVar7);
LAB_002306ce:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    break;
  case 3:
    touchEvent = (GameUITouchEvent *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (UserStateUI *)0x0) {
      pAStack_90 = (AudioManager *)0xffffffff;
      UserStateUI::PopItemList(__this_01,false,(void *)0x0);
      goto LAB_002306ce;
    }
    goto code_r0x00230828;
  case 4:
    puVar14 = (undefined *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    piVar13 = GameUITouchEvent::get_ArgObject(touchEvent,(void *)0x0);
    if (piVar13 != (int *)0x0) {
      if (*(int *)(*piVar13 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e89e94(&iStack_a4);
        pAStack_90 = (AudioManager *)0x3;
        func_0x00e89b0c(iStack_a4);
        pAStack_90 = (AudioManager *)0x4;
        func_0x00e89944();
        if ((undefined *)(iStack_a4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar12 = (int *)(iStack_a4 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar4 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a4 + -0xc),&uStack_9c);
          }
        }
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      puVar6 = (undefined4 *)func_0x00e91bd4(piVar13);
      uVar3 = *puVar6;
      pAStack_90 = (AudioManager *)0xffffffff;
      touchEvent = (GameUITouchEvent *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar14 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97f1c();
      }
      if ((AudioManager *)touchEvent == (AudioManager *)0x0) goto code_r0x00230818;
      iVar4 = *(int *)puVar14;
      puVar14 = (undefined *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)touchEvent,(System_String *)**(undefined4 **)(iVar4 + 0x50),
                 (void *)0x0);
      if (__this->mPlayer != (Player *)0x0) {
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar2 = Player::UseItem(__this->mPlayer,(byte)uVar3,(void *)0x0);
        if (bVar2) {
          pAStack_90 = (AudioManager *)0xffffffff;
          ResetItem(__this,method_00);
        }
        goto LAB_002306ce;
      }
    }
    break;
  case 5:
    pAStack_90 = (AudioManager *)0xffffffff;
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pAVar5 != (AudioManager *)0x0) {
      iVar4 = *(int *)puVar14;
      puVar14 = (undefined *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      AudioManager::PlaySound(pAVar5,(System_String *)**(undefined4 **)(iVar4 + 0x50),(void *)0x0);
      pAStack_90 = (AudioManager *)0xffffffff;
      piVar13 = GameUITouchEvent::get_ArgObject(touchEvent,(void *)0x0);
      puVar1 = PTR_DAT_0127c318;
      touchEvent = (GameUITouchEvent *)0x0;
      if (piVar13 == (int *)0x0) break;
      if (*(int *)(*piVar13 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e89e94(&iStack_a0);
        pAStack_90 = (AudioManager *)0x5;
        func_0x00e89b0c(iStack_a0);
        pAStack_90 = (AudioManager *)0x6;
        func_0x00e89944();
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar12 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar4 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),&uStack_9c);
          }
        }
      }
      puVar14 = (undefined *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      puVar6 = (undefined4 *)func_0x00e91bd4(piVar13);
      touchEvent = (GameUITouchEvent *)*puVar6;
      pAStack_90 = (AudioManager *)0xffffffff;
      pAStack_ac = (AudioManager *)touchEvent;
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pAStack_ac);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97f1c();
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f234,pvVar7,(void *)0x0);
      pAStack_90 = (AudioManager *)0xffffffff;
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      if (__this->mPlayer != (Player *)0x0) {
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar2 = Player::IsPowerUpCoolDown(__this->mPlayer,(int)touchEvent,(void *)0x0);
        if (!bVar2) goto LAB_002306ce;
        pAStack_90 = (AudioManager *)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f238,(void *)0x0);
        if (__this->mPlayer != (Player *)0x0) {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97d5c(&uStack_9c,8);
          pAStack_90 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_98)(uStack_9c,1,touchEvent);
          goto LAB_002306ce;
        }
      }
    }
    goto code_r0x00230818;
  case 6:
    if (__this->StateWaitVSRebirth != (StateWaitVSRebirth *)0x0) {
      pAStack_90 = (AudioManager *)0xffffffff;
      StateWaitVSRebirth::DoRebirth(__this->StateWaitVSRebirth,(void *)0x0);
      goto LAB_002306ce;
    }
code_r0x00230818:
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
    break;
  default:
    goto LAB_002306ce;
  }
  pAStack_90 = (AudioManager *)puVar14;
  func_0x00e899f0();
code_r0x00230828:
  pAStack_90 = (AudioManager *)touchEvent;
  uVar15 = func_0x00e899f0();
  if (cRam0141e8cc == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar15 >> 0x20),(int)uVar15 << 4);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e8cc = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_002308e2:
    pGVar10 = (GameUI *)func_0x00e899f0();
    GameUI::OnShow(pGVar10,(void *)0x0);
    __this_02 = *(UnityEngine_GameObject **)((int)&pGVar10[1].monitor + 2);
    if (__this_02 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(__this_02,true,(void *)0x0);
      pGVar10->mIsHide = false;
      __this_03 = *(Player **)((int)&pGVar10[3].m_UnityRuntimeReferenceData.cachedPtr + 2);
      if ((__this_03 != (Player *)0x0) &&
         (pIVar11 = Player::get_InputController(__this_03,(void *)0x0),
         pIVar11 != (InputController *)0x0)) {
        pIVar11->bBlockCamera = false;
        return;
      }
    }
    pGVar10 = (GameUI *)func_0x00e899f0();
    GameUI::OnHide(pGVar10,(void *)0x0);
    iVar4 = *(int *)((int)&pGVar10[1].monitor + 2);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
    }
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar4,0);
    return;
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 != (GameWorld *)0x0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
    goto LAB_002308e2;
    GameWorld::GetPlayer(pGVar9,(void *)0x0);
  }
  return;
}
