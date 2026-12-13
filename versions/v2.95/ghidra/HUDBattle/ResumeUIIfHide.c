// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__ResumeUIIfHide (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ba10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResumeUIIfHide(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  uint uVar5;
  UserStateUI *pUVar6;
  InputController *pIVar7;
  undefined4 uVar8;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar9;
  Timer *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  System_Collections_Hashtable *unaff_r6;
  InputInfo *unaff_r8;
  float method_01;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar11;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar12;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  Player *pPStack_164;
  Player *pPStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  UnityEngine_GUILayoutEntry *pUStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [16];
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  System_Collections_Hashtable *pSStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  TouchInfo ***pppTStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  TouchInfo **ppTStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [2];
  void *pvStack_64;
  void *pvStack_60;
  InputInfo *pIStack_5c;
  System_Collections_Hashtable *pSStack_58;
  void *pvStack_54;
  void *pvStack_50;
  InputInfo *apIStack_4c [2];
  undefined1 auStack_44 [4];
  System_Collections_Hashtable *pSStack_40;
  TouchInfo *pTStack_24;
  System_Collections_Hashtable *pSStack_20;
  HUDBattle *pHStack_1c;
  
  if (__this->statePlayerHp != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(__this->statePlayerHp,(void *)0x0);
    if (!bVar2) {
      if (__this->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(__this->statePlayerHp,true,(void *)0x0);
    }
    if (__this->stateWeapon != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateWeapon,(void *)0x0);
      if (!bVar2) {
        if (__this->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive(__this->stateWeapon,true,(void *)0x0);
      }
      if (__this->stateJoyStick != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateJoyStick,(void *)0x0);
        if (!bVar2) {
          if (__this->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive(__this->stateJoyStick,true,(void *)0x0);
        }
        if (__this->stateAimIcon != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateAimIcon,(void *)0x0);
          if (!bVar2) {
            if (__this->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive(__this->stateAimIcon,true,(void *)0x0);
          }
          if (__this->stateSkill != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateSkill,(void *)0x0);
            if (bVar2) {
              return;
            }
            pUVar3 = __this->stateSkill;
            if (pUVar3 != (UnityEngine_GameObject *)0x0) {
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar3,1);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar4 = func_0x00e899f0();
  pHStack_1c = __this;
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
  pSStack_20 = (System_Collections_Hashtable *)0x22fafb;
  pTStack_24 = (TouchInfo *)(auStack_44 + 0x30);
  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
     (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
     pIVar7 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar7,(void *)0x0);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pIVar7 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_44,pIVar7);
      if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
        pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
        unaff_r6 = pSStack_40;
        if (pIVar7 != (InputController *)0x0) {
          InputController::get_LastShootTouch((InputController *)apIStack_4c,pIVar7);
          if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
            pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
            unaff_r8 = apIStack_4c[0];
            if (pIVar7 != (InputController *)0x0) {
              UVar10 = InputController::get_ThumbCenterToScreen
                                 ((InputController *)&pvStack_54,pIVar7);
              pvStack_78 = pvStack_54;
              pvStack_74 = pvStack_50;
              uStack_70 = 0;
              UnityEngine.Vector2::op_Subtraction(&pIStack_5c,UVar10,b,(void *)0x0);
              pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              unaff_r6 = pSStack_58;
              if (pUVar6 != (UserStateUI *)0x0) {
                UserStateUI::SetMoveJoyStickPos(pUVar6,pos,pIStack_5c);
                if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
                  pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
                  if (pIVar7 != (InputController *)0x0) {
                    UVar10 = InputController::get_ShootThumbCenterToScreen
                                       ((InputController *)&pvStack_64,pIVar7);
                    pvStack_78 = pvStack_64;
                    pvStack_74 = pvStack_60;
                    uStack_70 = 0;
                    UnityEngine.Vector2::op_Subtraction(apvStack_6c,UVar10,b_00,(void *)0x0);
                    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (pUVar6 != (UserStateUI *)0x0) {
                      UserStateUI::SetShootJoyStickPos(pUVar6,pos_00,apvStack_6c[0]);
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
  iStack_154 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_7c = 0x22fc07;
  pppTStack_f4 = &ppTStack_80;
  puStack_ec = auStack_170;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_0125b4b0;
  puStack_f0 = &UNK_0022ffc7;
  ppTStack_80 = &pTStack_24;
  __Unwind_SjLj_Register(auStack_114);
  if (cVar1 == '\0') {
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar8;
    cRam0141e8c0 = '\x01';
  }
  uStack_12c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_124 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar6 == (UserStateUI *)0x0) {
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar6,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_13c,method_00);
      uStack_12c = auStack_13c._0_8_;
      uStack_124 = auStack_13c._8_8_;
      puStack_158 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_15c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_110 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,(void *)*puStack_158);
        if (!bVar2) break;
        pSStack_110 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_12c,(void *)*puStack_15c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_110 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_160 = *(Player **)(iStack_154 + 0xa4);
        pSStack_110 = (System_Collections_Hashtable *)0x2;
        pUStack_150 = __this_00;
        iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar9 = pPStack_160;
        if (pPStack_160 == (Player *)0x0) {
          pSStack_110 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
          pPVar9 = extraout_r2;
        }
        pSStack_110 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar9,iVar4,(void *)0x0);
        if (bVar2) {
          pSStack_110 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
          if (!bVar2) {
            pSStack_110 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
            if (bVar2) {
              pSStack_110 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
              if (!bVar2) {
                pSStack_110 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_150,true,(void *)0x0);
                pSStack_110 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
                pSStack_110 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_110 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
          pPStack_160 = *(Player **)(iStack_154 + 0xa4);
          pSStack_110 = (System_Collections_Hashtable *)0xc;
          iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
          pPVar9 = pPStack_160;
          if (pPStack_160 == (Player *)0x0) {
            pSStack_110 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar4 = extraout_r1_01;
            pPVar9 = extraout_r2_00;
          }
          pSStack_110 = (System_Collections_Hashtable *)0xe;
          pPVar9 = (Player *)Player::GetPowerTimer(pPVar9,iVar4,(void *)0x0);
          if (pPVar9 == (Player *)0x0) {
            pSStack_110 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar9 = extraout_r1_02;
          }
          pSStack_110 = (System_Collections_Hashtable *)0x10;
          pPStack_160 = pPVar9;
          bVar2 = Timer::Ready((Timer *)pPVar9,(void *)0x0);
          if (bVar2) {
            pPStack_164 = *(Player **)(iStack_154 + 0xa4);
            pSStack_110 = (System_Collections_Hashtable *)0x16;
            iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_150,(void *)0x0)
            ;
            pPVar9 = pPStack_164;
            if (pPStack_164 == (Player *)0x0) {
              pSStack_110 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar4 = extraout_r1_03;
              pPVar9 = extraout_r2_01;
            }
            pSStack_110 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar9,iVar4,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_110 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_110 = (System_Collections_Hashtable *)0x1a;
            pPStack_164 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_110 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_164,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1d;
              uStack_168 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_160,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1e;
              uStack_16c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_164,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1f;
              pPVar9 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_160,(void *)0x0);
              pPStack_160 = pPVar9;
              uVar11 = FloatVectorSub(CONCAT44(pPStack_160,pPStack_160),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_110 = (System_Collections_Hashtable *)0x20;
              uVar12 = FloatVectorSub(CONCAT44(uStack_168,uStack_168),
                                      CONCAT44(uStack_16c,uStack_16c),2,0x20);
              method_01 = (float)uVar12 / (float)uVar11;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_150,method_01,(void *)method_01);
              pSStack_110 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_150,true,(void *)0x0);
            }
          }
          else {
            pSStack_110 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_150,true,(void *)0x0);
            pSStack_110 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_160,(void *)0x0);
            pSStack_110 = (System_Collections_Hashtable *)0x13;
            pPVar9 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_160,(void *)0x0);
            pPStack_160 = pPVar9;
            pSStack_110 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_150,(float)pPStack_160 / extraout_r0_04,
                       (void *)((float)pPStack_160 / extraout_r0_04));
            pSStack_110 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_14c = (undefined4)uStack_12c;
      uStack_148 = uStack_12c._4_4_;
      uStack_144 = (undefined4)uStack_124;
      uStack_140 = uStack_124._4_4_;
      pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar4 != 0) {
        pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_118)(uStack_11c);
        __Unwind_SjLj_Unregister(auStack_114);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_110 = unaff_r6;
  func_0x00e899f0();
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
