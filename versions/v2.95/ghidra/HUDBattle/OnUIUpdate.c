// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__OnUIUpdate (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnUIUpdate(HUDBattle *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  GameUIManager *__this_00;
  int iVar9;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  uint uVar12;
  InputController *pIVar13;
  UserStateUI *pUVar14;
  void *pvVar15;
  UnityEngine_GUILayoutEntry *__this_01;
  Timer *pTVar16;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Timer *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *pPVar17;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  code *pcVar18;
  void *unaff_r4;
  undefined8 *puVar19;
  UserStateUI *unaff_r5;
  PlayerState *pPVar20;
  undefined *unaff_r6;
  int ***unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar21;
  int unaff_lr;
  int iVar22;
  int *piVar23;
  int *piVar24;
  float method_05;
  UnityEngine_Vector2 UVar25;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar26;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  int iStack_38;
  PlayerState *pPStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  HUDBattle *pHStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e8b0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar8;
    cRam0141e8b0 = '\x01';
  }
  GameUI::OnUIUpdate((GameUI *)__this,(void *)0x0);
  bVar7 = InGameFinishState(__this,method_00);
  if (bVar7) {
    if (__this->mIsHide != false) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (GameUIManager *)0x0) {
      GameUIManager::HideUI(__this_00,(GameUI *)__this,(void *)0x0);
      __this->mIsHide = true;
      return;
    }
    iVar9 = func_0x00e899f0();
    iStack_14 = 0x22f7ff;
    uStack_20 = 0x141e8b0;
    pPVar20 = (PlayerState *)0x141e8d0;
    pHStack_24 = __this;
    piStack_18 = (int *)((int)register0x00000054 + -8);
    if (cRam0141e8d0 == '\0') {
      uVar8 = func_0x00e8e7f8(0xd7);
      *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
      cRam0141e8d0 = '\x01';
    }
    if (*(Player **)(iVar9 + 0xa4) != (Player *)0x0) {
      pPVar20 = Player::get_State(*(Player **)(iVar9 + 0xa4),(void *)0x0);
      unaff_r6 = PTR_DAT_0127cc68;
      iVar10 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)unaff_r6;
      }
      if (pPVar20 == *(PlayerState **)(*(int *)(iVar10 + 0x50) + 0x1c)) {
        return;
      }
      if (*(Player **)(iVar9 + 0xa4) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar9 + 0xa4),(void *)0x0);
        if ((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)unaff_r6 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
    unaff_r4 = (void *)func_0x00e899f0();
    uStack_28 = 0x22f8a1;
    unaff_r7 = &ppiStack_2c;
    unaff_r5 = (UserStateUI *)0x141e8c8;
    iStack_38 = iVar9;
    pPStack_34 = pPVar20;
    puStack_30 = unaff_r6;
    ppiStack_2c = &piStack_18;
    if (cRam0141e8c8 == '\0') {
      uVar8 = func_0x00e8e7f8(0xd7);
      *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
      cRam0141e8c8 = '\x01';
    }
    if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
      unaff_r5 = (UserStateUI *)Player::get_State(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
      unaff_r6 = PTR_DAT_0127cc68;
      iVar9 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)unaff_r6;
      }
      if (unaff_r5 == *(UserStateUI **)(*(int *)(iVar9 + 0x50) + 0x10)) {
        return;
      }
      if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
        unaff_r5 = (UserStateUI *)Player::get_State(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
        iVar9 = *(int *)unaff_r6;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)unaff_r6;
        }
        if (unaff_r5 == *(UserStateUI **)(*(int *)(iVar9 + 0x50) + 0x24)) {
          return;
        }
        if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
          Player::get_State(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
          if ((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) == 0) {
            return;
          }
          if (*(int *)(*(int *)unaff_r6 + 0x60) == 0) {
            func_0x00e97f1c();
            return;
          }
          return;
        }
      }
    }
    unaff_lr = 0x22f96f;
    __this = (HUDBattle *)func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)&iStack_38;
HUDBattle_HideUIWhenWaitingRebirth:
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    piVar23 = (int *)((int)register0x00000054 + -8);
    *piVar23 = (int)unaff_r7;
    piVar21 = (int *)((int)register0x00000054 + -0xc);
    *piVar21 = (int)unaff_r4;
    if (__this->statePlayerHp != (UnityEngine_GameObject *)0x0) {
      bVar7 = UnityEngine.GameObject::get_activeSelf(__this->statePlayerHp,(void *)0x0);
      if (bVar7) {
        if (__this->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(__this->statePlayerHp,false,(void *)0x0);
      }
      if (__this->stateWeapon != (UnityEngine_GameObject *)0x0) {
        bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateWeapon,(void *)0x0);
        if (bVar7) {
          if (__this->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(__this->stateWeapon,false,(void *)0x0);
        }
        if (__this->stateJoyStick != (UnityEngine_GameObject *)0x0) {
          bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateJoyStick,(void *)0x0);
          if (bVar7) {
            if (__this->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(__this->stateJoyStick,false,(void *)0x0);
          }
          if (__this->stateAimIcon != (UnityEngine_GameObject *)0x0) {
            bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateAimIcon,(void *)0x0);
            if (bVar7) {
              if (__this->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
              UnityEngine.GameObject::SetActive(__this->stateAimIcon,false,(void *)0x0);
            }
            if (__this->stateSkill != (UnityEngine_GameObject *)0x0) {
              bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateSkill,(void *)0x0);
              if (!bVar7) {
                return;
              }
              pUVar11 = __this->stateSkill;
              if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                uVar8 = 0;
                iVar9 = *piVar21;
                iVar10 = *piVar23;
                iVar22 = *(int *)((int)register0x00000054 + -4);
                piVar21 = (int *)register0x00000054;
                goto code_r0x004f1120;
              }
            }
          }
        }
      }
    }
LAB_0022fa0a:
    iVar9 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x10) = 0x22fa0f;
    piVar24 = (int *)((int)register0x00000054 + -0x14);
    *piVar24 = (int)piVar23;
    *(int *)((int)register0x00000054 + -0x18) = (int)__this;
    if (*(UnityEngine_GameObject **)(iVar9 + 0x70) != (UnityEngine_GameObject *)0x0) {
      bVar7 = UnityEngine.GameObject::get_activeSelf
                        (*(UnityEngine_GameObject **)(iVar9 + 0x70),(void *)0x0);
      if (!bVar7) {
        if (*(UnityEngine_GameObject **)(iVar9 + 0x70) == (UnityEngine_GameObject *)0x0)
        goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)(iVar9 + 0x70),true,(void *)0x0);
      }
      if (*(UnityEngine_GameObject **)(iVar9 + 0x74) != (UnityEngine_GameObject *)0x0) {
        bVar7 = UnityEngine.GameObject::get_activeSelf
                          (*(UnityEngine_GameObject **)(iVar9 + 0x74),(void *)0x0);
        if (!bVar7) {
          if (*(UnityEngine_GameObject **)(iVar9 + 0x74) == (UnityEngine_GameObject *)0x0)
          goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive
                    (*(UnityEngine_GameObject **)(iVar9 + 0x74),true,(void *)0x0);
        }
        if (*(UnityEngine_GameObject **)(iVar9 + 0x78) != (UnityEngine_GameObject *)0x0) {
          bVar7 = UnityEngine.GameObject::get_activeSelf
                            (*(UnityEngine_GameObject **)(iVar9 + 0x78),(void *)0x0);
          if (!bVar7) {
            if (*(UnityEngine_GameObject **)(iVar9 + 0x78) == (UnityEngine_GameObject *)0x0)
            goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive
                      (*(UnityEngine_GameObject **)(iVar9 + 0x78),true,(void *)0x0);
          }
          if (*(UnityEngine_GameObject **)(iVar9 + 0x7c) != (UnityEngine_GameObject *)0x0) {
            bVar7 = UnityEngine.GameObject::get_activeSelf
                              (*(UnityEngine_GameObject **)(iVar9 + 0x7c),(void *)0x0);
            if (!bVar7) {
              if (*(UnityEngine_GameObject **)(iVar9 + 0x7c) == (UnityEngine_GameObject *)0x0)
              goto LAB_0022faa2;
              UnityEngine.GameObject::SetActive
                        (*(UnityEngine_GameObject **)(iVar9 + 0x7c),true,(void *)0x0);
            }
            if (*(UnityEngine_GameObject **)(iVar9 + 0x80) != (UnityEngine_GameObject *)0x0) {
              bVar7 = UnityEngine.GameObject::get_activeSelf
                                (*(UnityEngine_GameObject **)(iVar9 + 0x80),(void *)0x0);
              if (bVar7) {
                return;
              }
              pUVar11 = *(UnityEngine_GameObject **)(iVar9 + 0x80);
              if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                uVar8 = 1;
                iVar9 = *(int *)((int)register0x00000054 + -0x18);
                iVar10 = *piVar24;
                iVar22 = *(int *)((int)register0x00000054 + -0x10);
code_r0x004f1120:
                piVar21[-1] = iVar22;
                piVar21[-2] = iVar10;
                piVar21[-3] = (int)unaff_r6;
                piVar21[-4] = (int)unaff_r5;
                piVar21[-5] = iVar9;
                if (pcRam01423e94 == (code *)0x0) {
                  pcRam01423e94 =
                       (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
                }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01423e94)(pUVar11,uVar8);
                return;
              }
            }
          }
        }
      }
    }
LAB_0022faa2:
    iVar10 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x1c) = 0x22faa7;
    *(int **)((int)register0x00000054 + -0x20) = piVar24;
    *(UserStateUI **)((int)register0x00000054 + -0x24) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x28) = iVar9;
    if (*(Player **)(iVar10 + 0xa4) != (Player *)0x0) {
      uVar12 = Player::get_Hp(*(Player **)(iVar10 + 0xa4),(void *)0x0);
      if (0x7fffffff < uVar12) {
        if (*(Player **)(iVar10 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
        Player::set_Hp(*(Player **)(iVar10 + 0xa4),0,(void *)0x0);
      }
      unaff_r5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(iVar10 + 0xa4) != (Player *)0x0) &&
         (iVar9 = Player::get_Hp(*(Player **)(iVar10 + 0xa4),(void *)0x0),
         unaff_r5 != (UserStateUI *)0x0)) {
        unaff_r5->mHp = iVar9;
        return;
      }
    }
LAB_0022faf6:
    unaff_r4 = (void *)func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x2c) = 0x22fafb;
    *(int **)((int)register0x00000054 + -0x30) = (int *)((int)register0x00000054 + -0x20);
    *(undefined **)((int)register0x00000054 + -0x34) = unaff_r6;
    *(UserStateUI **)((int)register0x00000054 + -0x38) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x3c) = iVar10;
    unaff_r7 = (int ***)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x40) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x44) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x48) = unaff_r8;
    if ((*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) &&
       (pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0),
       pIVar13 != (InputController *)0x0)) {
      InputController::get_ThumbRadius(pIVar13,(void *)0x0);
      if ((*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) &&
         (pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0),
         pIVar13 != (InputController *)0x0)) {
        InputController::get_LastTouchPos
                  ((InputController *)((int)register0x00000054 + -0x50),pIVar13);
        if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
          unaff_r5 = *(UserStateUI **)((int)register0x00000054 + -0x50);
          unaff_r6 = *(undefined **)((int)register0x00000054 + -0x4c);
          pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
          if (pIVar13 != (InputController *)0x0) {
            InputController::get_LastShootTouch
                      ((InputController *)((int)register0x00000054 + -0x58),pIVar13);
            if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
              unaff_r8 = *(int *)((int)register0x00000054 + -0x58);
              unaff_r10 = *(int *)((int)register0x00000054 + -0x54);
              unaff_r11 = 0;
              pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
              if (pIVar13 != (InputController *)0x0) {
                UVar25 = InputController::get_ThumbCenterToScreen
                                   ((InputController *)((int)register0x00000054 + -0x60),pIVar13);
                *(int *)((int)register0x00000054 + -0x84) =
                     *(int *)((int)register0x00000054 + -0x60);
                *(int *)((int)register0x00000054 + -0x80) =
                     *(int *)((int)register0x00000054 + -0x5c);
                *(int *)((int)register0x00000054 + -0x7c) = 0;
                UnityEngine.Vector2::op_Subtraction
                          ((int *)((int)register0x00000054 + -0x68),UVar25,b,(void *)0x0);
                unaff_r5 = *(UserStateUI **)((int)register0x00000054 + -0x68);
                unaff_r6 = *(undefined **)((int)register0x00000054 + -100);
                pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if (pUVar14 != (UserStateUI *)0x0) {
                  UserStateUI::SetMoveJoyStickPos(pUVar14,pos,unaff_r5);
                  puVar1 = (undefined4 *)((int)unaff_r4 + 0xa4);
                  if ((Player *)*puVar1 != (Player *)0x0) {
                    unaff_r4 = (void *)0x0;
                    pIVar13 = Player::get_inputController((Player *)*puVar1,(void *)0x0);
                    if (pIVar13 != (InputController *)0x0) {
                      UVar25 = InputController::get_ShootThumbCenterToScreen
                                         ((InputController *)((int)register0x00000054 + -0x70),
                                          pIVar13);
                      *(int *)((int)register0x00000054 + -0x84) =
                           *(int *)((int)register0x00000054 + -0x70);
                      *(int *)((int)register0x00000054 + -0x80) =
                           *(int *)((int)register0x00000054 + -0x6c);
                      *(int *)((int)register0x00000054 + -0x7c) = 0;
                      UnityEngine.Vector2::op_Subtraction
                                ((int *)((int)register0x00000054 + -0x78),UVar25,b_00,(void *)0x0);
                      unaff_r4 = *(void **)((int)register0x00000054 + -0x78);
                      unaff_r5 = *(UserStateUI **)((int)register0x00000054 + -0x74);
                      pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar14 != (UserStateUI *)0x0) {
                        UserStateUI::SetShootJoyStickPos(pUVar14,pos_00,unaff_r4);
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
    }
    unaff_lr = 0x22fc07;
    __this = (HUDBattle *)func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x84);
  }
  else {
    bVar7 = InWaitRebirthState(__this,method_01);
    if (bVar7) goto HUDBattle_HideUIWhenWaitingRebirth;
    ResumeUIIfHide(__this,method_02);
    UpdateHP(__this,method_03);
    UpdateJoyStick(__this,method_04);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ****)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UserStateUI **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar19 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar19 = unaff_d8;
  puVar19[1] = unaff_d9;
  puVar19[2] = unaff_d10;
  puVar19[3] = unaff_d11;
  puVar19[4] = unaff_d12;
  puVar19[5] = unaff_d13;
  puVar19[6] = unaff_d14;
  puVar19[7] = unaff_d15;
  *(HUDBattle **)((int)puVar19 - 0x74) = __this;
  cVar6 = cRam0141e8c0;
  *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar19 + -3) = &UNK_0125b4b0;
  *(undefined1 **)((int)puVar19 - 0x14) = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0x12;
  *(undefined **)(puVar19 + -2) = &UNK_0022ffc7;
  __Unwind_SjLj_Register((int)puVar19 - 0x34);
  if (cVar6 == '\0') {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar8;
    cRam0141e8c0 = '\x01';
  }
  *(undefined4 *)((int)puVar19 - 0x4c) = 0;
  *(undefined4 *)(puVar19 + -9) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)puVar19 - 0x44) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(puVar19 + -8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar14 == (UserStateUI *)0x0) {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pvVar15 = UserStateUI::GetSkillList(pUVar14,(void *)0x0);
    if (pvVar15 != (void *)0x0) {
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined1 (*) [16])((int)puVar19 - 0x5cU),pvVar15);
      auVar2 = *(undefined1 (*) [16])((int)puVar19 - 0x5cU);
      *(longlong *)((int)puVar19 - 0x4c) = auVar2._0_8_;
      *(longlong *)((int)puVar19 - 0x44) = auVar2._8_8_;
      *(undefined **)(puVar19 + -0xf) = PTR_DAT_0127ed34;
      *(undefined **)((int)puVar19 - 0x7c) = PTR_DAT_0127ed54;
      while( true ) {
        pvVar15 = (void *)**(undefined4 **)(puVar19 + -0xf);
        *(undefined4 *)(puVar19 + -6) = 0x22;
        bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar19 - 0x4c,pvVar15);
        puVar5 = PTR_DAT_0127ed74;
        if (!bVar7) break;
        pvVar15 = (void *)**(undefined4 **)((int)puVar19 - 0x7c);
        *(undefined4 *)(puVar19 + -6) = 0x23;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar19 - 0x4c,pvVar15);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 1;
          func_0x00e899f0();
          __this_01 = extraout_r1;
        }
        *(undefined4 *)(puVar19 + -0x10) = *(undefined4 *)(*(int *)((int)puVar19 - 0x74) + 0xa4);
        *(undefined4 *)(puVar19 + -6) = 2;
        *(UnityEngine_GUILayoutEntry **)(puVar19 + -0xe) = __this_01;
        iVar9 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_01,(void *)0x0);
        pPVar17 = *(Player **)(puVar19 + -0x10);
        if (pPVar17 == (Player *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 3;
          func_0x00e899f0();
          iVar9 = extraout_r1_00;
          pPVar17 = extraout_r2;
        }
        *(undefined4 *)(puVar19 + -6) = 4;
        bVar7 = Player::IsPowerUpCoolDown(pPVar17,iVar9,(void *)0x0);
        if (bVar7) {
          *(undefined4 *)(puVar19 + -6) = 5;
          bVar7 = UserStateUI.SkillUI::get_IsUse
                            (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
          if (!bVar7) {
            *(undefined4 *)(puVar19 + -6) = 6;
            bVar7 = UserStateUI.SkillUI::get_IsCoolDown
                              (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
            if (bVar7) {
              *(undefined4 *)(puVar19 + -6) = 7;
              bVar7 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
              if (!bVar7) {
                *(undefined4 *)(puVar19 + -6) = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          (*(UserStateUI_SkillUI **)(puVar19 + -0xe),true,(void *)0x0);
                *(undefined4 *)(puVar19 + -6) = 9;
                UserStateUI.SkillUI::set_IsCoolDown
                          (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
                *(undefined4 *)(puVar19 + -6) = 10;
                UserStateUI.SkillUI::set_IsUse
                          (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
              }
            }
          }
        }
        else {
          *(undefined4 *)(puVar19 + -6) = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
          *(undefined4 *)(puVar19 + -0x10) = *(undefined4 *)(*(int *)((int)puVar19 - 0x74) + 0xa4);
          *(undefined4 *)(puVar19 + -6) = 0xc;
          iVar9 = UserStateUI.SkillUI::get_SkillId
                            (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
          pPVar17 = *(Player **)(puVar19 + -0x10);
          if (pPVar17 == (Player *)0x0) {
            *(undefined4 *)(puVar19 + -6) = 0xd;
            func_0x00e899f0();
            iVar9 = extraout_r1_01;
            pPVar17 = extraout_r2_00;
          }
          *(undefined4 *)(puVar19 + -6) = 0xe;
          pTVar16 = Player::GetPowerTimer(pPVar17,iVar9,(void *)0x0);
          if (pTVar16 == (Timer *)0x0) {
            *(undefined4 *)(puVar19 + -6) = 0xf;
            func_0x00e899f0();
            pTVar16 = extraout_r1_02;
          }
          *(undefined4 *)(puVar19 + -6) = 0x10;
          *(Timer **)(puVar19 + -0x10) = pTVar16;
          bVar7 = Timer::Ready(pTVar16,(void *)0x0);
          if (bVar7) {
            *(undefined4 *)((int)puVar19 - 0x84) =
                 *(undefined4 *)(*(int *)((int)puVar19 - 0x74) + 0xa4);
            *(undefined4 *)(puVar19 + -6) = 0x16;
            iVar9 = UserStateUI.SkillUI::get_SkillId
                              (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
            pPVar17 = *(Player **)((int)puVar19 - 0x84);
            if (pPVar17 == (Player *)0x0) {
              *(undefined4 *)(puVar19 + -6) = 0x17;
              func_0x00e899f0();
              iVar9 = extraout_r1_03;
              pPVar17 = extraout_r2_01;
            }
            *(undefined4 *)(puVar19 + -6) = 0x18;
            pTVar16 = Player::GetPowerCDTimer(pPVar17,iVar9,(void *)0x0);
            if (pTVar16 == (Timer *)0x0) {
              *(undefined4 *)(puVar19 + -6) = 0x19;
              func_0x00e899f0();
              pTVar16 = extraout_r1_04;
            }
            *(undefined4 *)(puVar19 + -6) = 0x1a;
            *(Timer **)((int)puVar19 - 0x84) = pTVar16;
            bVar7 = Timer::Ready(pTVar16,(void *)0x0);
            if (!bVar7) {
              *(undefined4 *)(puVar19 + -6) = 0x1b;
              UserStateUI.SkillUI::set_IsUse
                        (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
              *(undefined4 *)(puVar19 + -6) = 0x1c;
              Timer::GetTimeSpan(*(Timer **)((int)puVar19 - 0x84),(void *)0x0);
              *(undefined4 *)(puVar19 + -0x11) = extraout_r0;
              *(undefined4 *)(puVar19 + -6) = 0x1d;
              Timer::GetTimeSpan(*(Timer **)(puVar19 + -0x10),(void *)0x0);
              *(undefined4 *)((int)puVar19 - 0x8c) = extraout_r0_00;
              *(undefined4 *)(puVar19 + -6) = 0x1e;
              Timer::GetInterval(*(Timer **)((int)puVar19 - 0x84),(void *)0x0);
              *(undefined4 *)(puVar19 + -6) = 0x1f;
              pTVar16 = *(Timer **)(puVar19 + -0x10);
              *(undefined4 *)(puVar19 + -0x10) = extraout_r0_01;
              Timer::GetInterval(pTVar16,(void *)0x0);
              uVar26 = FloatVectorSub(CONCAT44(*(undefined4 *)(puVar19 + -0x10),
                                               *(undefined4 *)(puVar19 + -0x10)),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar8 = *(undefined4 *)((int)puVar19 - 0x8c);
              *(undefined4 *)(puVar19 + -6) = 0x20;
              uVar27 = FloatVectorSub(CONCAT44(*(undefined4 *)(puVar19 + -0x11),
                                               *(undefined4 *)(puVar19 + -0x11)),
                                      CONCAT44(uVar8,uVar8),2,0x20);
              method_05 = (float)uVar27 / (float)uVar26;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (*(UserStateUI_SkillUI **)(puVar19 + -0xe),method_05,(void *)method_05);
              *(undefined4 *)(puVar19 + -6) = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        (*(UserStateUI_SkillUI **)(puVar19 + -0xe),true,(void *)0x0);
            }
          }
          else {
            *(undefined4 *)(puVar19 + -6) = 0x11;
            UserStateUI.SkillUI::set_IsUse
                      (*(UserStateUI_SkillUI **)(puVar19 + -0xe),true,(void *)0x0);
            *(undefined4 *)(puVar19 + -6) = 0x12;
            Timer::GetTimeSpan(*(Timer **)(puVar19 + -0x10),(void *)0x0);
            *(undefined4 *)(puVar19 + -6) = 0x13;
            pTVar16 = *(Timer **)(puVar19 + -0x10);
            *(undefined4 *)(puVar19 + -0x10) = extraout_r0_03;
            Timer::GetInterval(pTVar16,(void *)0x0);
            *(undefined4 *)(puVar19 + -6) = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      (*(UserStateUI_SkillUI **)(puVar19 + -0xe),
                       *(float *)(puVar19 + -0x10) / extraout_r0_04,
                       (void *)(*(float *)(puVar19 + -0x10) / extraout_r0_04));
            *(undefined4 *)(puVar19 + -6) = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
          }
        }
      }
      unaff_r8 = 0;
      uVar8 = *(undefined4 *)(puVar19 + -9);
      uVar3 = *(undefined4 *)((int)puVar19 - 0x44);
      uVar4 = *(undefined4 *)(puVar19 + -8);
      unaff_r6 = (undefined *)0xffffffff;
      *(undefined4 *)((int)puVar19 - 0x6c) = *(undefined4 *)((int)puVar19 - 0x4c);
      *(undefined4 *)(puVar19 + -0xd) = uVar8;
      *(undefined4 *)((int)puVar19 - 100) = uVar3;
      *(undefined4 *)(puVar19 + -0xc) = uVar4;
      uVar8 = *(undefined4 *)puVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      iVar9 = func_0x00e91990(uVar8);
      if (iVar9 != 0) {
        uVar8 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar19 - 0x3c,0,uVar8);
        uVar8 = *(undefined4 *)((int)puVar19 - 0x3c);
        pcVar18 = (code *)**(undefined4 **)(puVar19 + -7);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        (*pcVar18)(uVar8);
        __Unwind_SjLj_Unregister((int)puVar19 - 0x34);
        return;
      }
      goto LAB_002300ac;
    }
  }
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  *(undefined **)(puVar19 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
