// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__HideUIWhenWaitingRebirth (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::HideUIWhenWaitingRebirth(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  uint uVar5;
  UserStateUI *pUVar6;
  InputController *pIVar7;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar8;
  Timer *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  float extraout_r0_04;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  HUDBattle *unaff_r4;
  undefined4 unaff_r5;
  System_Collections_Hashtable *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  InputInfo *unaff_r8;
  undefined1 *puVar11;
  float unaff_lr;
  float method_01;
  UnityEngine_Vector2 UVar12;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar13;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar14;
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  Player *pPStack_174;
  Player *pPStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  UnityEngine_GUILayoutEntry *pUStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [16];
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined1 auStack_124 [4];
  System_Collections_Hashtable *pSStack_120;
  undefined *puStack_10c;
  undefined *puStack_108;
  undefined1 *puStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  undefined1 auStack_8c [20];
  void *apvStack_78 [2];
  undefined1 auStack_70 [8];
  InputInfo *pIStack_68;
  System_Collections_Hashtable *pSStack_64;
  undefined1 auStack_60 [8];
  InputInfo *apIStack_58 [2];
  undefined1 auStack_50 [4];
  System_Collections_Hashtable *pSStack_4c;
  undefined4 uStack_10;
  
  puVar10 = auStack_50 + 0x48;
  puVar11 = auStack_50 + 0x44;
  if (__this->statePlayerHp != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(__this->statePlayerHp,(void *)0x0);
    if (bVar2) {
      if (__this->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(__this->statePlayerHp,false,(void *)0x0);
    }
    if (__this->stateWeapon != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateWeapon,(void *)0x0);
      if (bVar2) {
        if (__this->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(__this->stateWeapon,false,(void *)0x0);
      }
      if (__this->stateJoyStick != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateJoyStick,(void *)0x0);
        if (bVar2) {
          if (__this->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(__this->stateJoyStick,false,(void *)0x0);
        }
        if (__this->stateAimIcon != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateAimIcon,(void *)0x0);
          if (bVar2) {
            if (__this->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(__this->stateAimIcon,false,(void *)0x0);
          }
          if (__this->stateSkill != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateSkill,(void *)0x0);
            if (!bVar2) {
              return;
            }
            pUVar3 = __this->stateSkill;
            if (pUVar3 != (UnityEngine_GameObject *)0x0) {
              uVar9 = 0;
              __this = unaff_r4;
              puVar10 = unaff_r7;
              puVar11 = (undefined1 *)register0x00000054;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  iVar4 = func_0x00e899f0();
  uStack_10 = 3.212111e-39;
  if (*(UnityEngine_GameObject **)(iVar4 + 0x70) != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf
                      (*(UnityEngine_GameObject **)(iVar4 + 0x70),(void *)0x0);
    if (!bVar2) {
      if (*(UnityEngine_GameObject **)(iVar4 + 0x70) == (UnityEngine_GameObject *)0x0)
      goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(*(UnityEngine_GameObject **)(iVar4 + 0x70),true,(void *)0x0)
      ;
    }
    if (*(UnityEngine_GameObject **)(iVar4 + 0x74) != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf
                        (*(UnityEngine_GameObject **)(iVar4 + 0x74),(void *)0x0);
      if (!bVar2) {
        if (*(UnityEngine_GameObject **)(iVar4 + 0x74) == (UnityEngine_GameObject *)0x0)
        goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)(iVar4 + 0x74),true,(void *)0x0);
      }
      if (*(UnityEngine_GameObject **)(iVar4 + 0x78) != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf
                          (*(UnityEngine_GameObject **)(iVar4 + 0x78),(void *)0x0);
        if (!bVar2) {
          if (*(UnityEngine_GameObject **)(iVar4 + 0x78) == (UnityEngine_GameObject *)0x0)
          goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive
                    (*(UnityEngine_GameObject **)(iVar4 + 0x78),true,(void *)0x0);
        }
        if (*(UnityEngine_GameObject **)(iVar4 + 0x7c) != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf
                            (*(UnityEngine_GameObject **)(iVar4 + 0x7c),(void *)0x0);
          if (!bVar2) {
            if (*(UnityEngine_GameObject **)(iVar4 + 0x7c) == (UnityEngine_GameObject *)0x0)
            goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive
                      (*(UnityEngine_GameObject **)(iVar4 + 0x7c),true,(void *)0x0);
          }
          if (*(UnityEngine_GameObject **)(iVar4 + 0x80) != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf
                              (*(UnityEngine_GameObject **)(iVar4 + 0x80),(void *)0x0);
            if (bVar2) {
              return;
            }
            pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x80);
            if (pUVar3 != (UnityEngine_GameObject *)0x0) {
              uVar9 = 1;
              unaff_lr = uStack_10;
code_r0x004f1120:
              *(float *)(puVar11 + -4) = unaff_lr;
              *(undefined1 **)(puVar11 + -8) = puVar10;
              *(System_Collections_Hashtable **)(puVar11 + -0xc) = unaff_r6;
              *(undefined4 *)(puVar11 + -0x10) = unaff_r5;
              *(HUDBattle **)(puVar11 + -0x14) = __this;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar3,uVar9);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar4 = func_0x00e899f0();
  if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
    uVar5 = Player::get_Hp(*(Player **)(iVar4 + 0xa4),(void *)0x0);
    if (0x7fffffff < uVar5) {
      if (*(Player **)(iVar4 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(*(Player **)(iVar4 + 0xa4),0,(void *)0x0);
    }
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (iVar4 = Player::get_Hp(*(Player **)(iVar4 + 0xa4),(void *)0x0), pUVar6 != (UserStateUI *)0x0
       )) {
      pUVar6->mHp = iVar4;
      return;
    }
  }
LAB_0022faf6:
  iVar4 = func_0x00e899f0();
  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
     (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
     pIVar7 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar7,(void *)0x0);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pIVar7 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_50,pIVar7);
      if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
        pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
        unaff_r6 = pSStack_4c;
        if (pIVar7 != (InputController *)0x0) {
          InputController::get_LastShootTouch((InputController *)apIStack_58,pIVar7);
          if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
            pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
            unaff_r8 = apIStack_58[0];
            if (pIVar7 != (InputController *)0x0) {
              UVar12 = InputController::get_ThumbCenterToScreen
                                 ((InputController *)auStack_60,pIVar7);
              UnityEngine.Vector2::op_Subtraction(&pIStack_68,UVar12,b,(void *)0x0);
              pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              unaff_r6 = pSStack_64;
              if (pUVar6 != (UserStateUI *)0x0) {
                UserStateUI::SetMoveJoyStickPos(pUVar6,pos,pIStack_68);
                if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
                  pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
                  if (pIVar7 != (InputController *)0x0) {
                    UVar12 = InputController::get_ShootThumbCenterToScreen
                                       ((InputController *)auStack_70,pIVar7);
                    UnityEngine.Vector2::op_Subtraction(apvStack_78,UVar12,b_00,(void *)0x0);
                    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (pUVar6 != (UserStateUI *)0x0) {
                      UserStateUI::SetShootJoyStickPos(pUVar6,pos_00,apvStack_78[0]);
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
  iStack_164 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  puStack_104 = auStack_8c;
  puStack_fc = auStack_180;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  puStack_108 = &UNK_0125b4b0;
  puStack_100 = &UNK_0022ffc7;
  __Unwind_SjLj_Register(auStack_124);
  if (cVar1 == '\0') {
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar9;
    cRam0141e8c0 = '\x01';
  }
  uStack_13c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_134 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar6 == (UserStateUI *)0x0) {
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar6,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_14c,method_00);
      uStack_13c = auStack_14c._0_8_;
      uStack_134 = auStack_14c._8_8_;
      puStack_168 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_16c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_120 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_13c,(void *)*puStack_168);
        if (!bVar2) break;
        pSStack_120 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_13c,(void *)*puStack_16c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_120 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_170 = *(Player **)(iStack_164 + 0xa4);
        pSStack_120 = (System_Collections_Hashtable *)0x2;
        pUStack_160 = __this_00;
        iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar8 = pPStack_170;
        if (pPStack_170 == (Player *)0x0) {
          pSStack_120 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
          pPVar8 = extraout_r2;
        }
        pSStack_120 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar8,iVar4,(void *)0x0);
        if (bVar2) {
          pSStack_120 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
          if (!bVar2) {
            pSStack_120 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
            if (bVar2) {
              pSStack_120 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
              if (!bVar2) {
                pSStack_120 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_160,true,(void *)0x0);
                pSStack_120 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
                pSStack_120 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_120 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
          pPStack_170 = *(Player **)(iStack_164 + 0xa4);
          pSStack_120 = (System_Collections_Hashtable *)0xc;
          iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
          pPVar8 = pPStack_170;
          if (pPStack_170 == (Player *)0x0) {
            pSStack_120 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar4 = extraout_r1_01;
            pPVar8 = extraout_r2_00;
          }
          pSStack_120 = (System_Collections_Hashtable *)0xe;
          pPVar8 = (Player *)Player::GetPowerTimer(pPVar8,iVar4,(void *)0x0);
          if (pPVar8 == (Player *)0x0) {
            pSStack_120 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar8 = extraout_r1_02;
          }
          pSStack_120 = (System_Collections_Hashtable *)0x10;
          pPStack_170 = pPVar8;
          bVar2 = Timer::Ready((Timer *)pPVar8,(void *)0x0);
          if (bVar2) {
            pPStack_174 = *(Player **)(iStack_164 + 0xa4);
            pSStack_120 = (System_Collections_Hashtable *)0x16;
            iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_160,(void *)0x0)
            ;
            pPVar8 = pPStack_174;
            if (pPStack_174 == (Player *)0x0) {
              pSStack_120 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar4 = extraout_r1_03;
              pPVar8 = extraout_r2_01;
            }
            pSStack_120 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar8,iVar4,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_120 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_120 = (System_Collections_Hashtable *)0x1a;
            pPStack_174 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_120 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_174,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1d;
              uStack_178 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_170,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1e;
              uStack_17c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_174,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1f;
              pPVar8 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_170,(void *)0x0);
              pPStack_170 = pPVar8;
              uVar13 = FloatVectorSub(CONCAT44(pPStack_170,pPStack_170),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_120 = (System_Collections_Hashtable *)0x20;
              uVar14 = FloatVectorSub(CONCAT44(uStack_178,uStack_178),
                                      CONCAT44(uStack_17c,uStack_17c),2,0x20);
              method_01 = (float)uVar14 / (float)uVar13;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_160,method_01,(void *)method_01);
              pSStack_120 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_160,true,(void *)0x0);
            }
          }
          else {
            pSStack_120 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_160,true,(void *)0x0);
            pSStack_120 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_170,(void *)0x0);
            pSStack_120 = (System_Collections_Hashtable *)0x13;
            pPVar8 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_170,(void *)0x0);
            pPStack_170 = pPVar8;
            pSStack_120 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_160,(float)pPStack_170 / extraout_r0_04,
                       (void *)((float)pPStack_170 / extraout_r0_04));
            pSStack_120 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_15c = (undefined4)uStack_13c;
      uStack_158 = uStack_13c._4_4_;
      uStack_154 = (undefined4)uStack_134;
      uStack_150 = uStack_134._4_4_;
      pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar4 != 0) {
        pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_128)(uStack_12c);
        __Unwind_SjLj_Unregister(auStack_124);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_120 = unaff_r6;
  func_0x00e899f0();
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
