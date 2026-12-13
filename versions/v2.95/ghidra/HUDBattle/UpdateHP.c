// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__UpdateHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22baa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateHP(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  UserStateUI *pUVar4;
  int iVar5;
  InputController *pIVar6;
  undefined4 uVar7;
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
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar10;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar11;
  undefined1 auStack_160 [4];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  Player *pPStack_154;
  Player *pPStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  UnityEngine_GUILayoutEntry *pUStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [16];
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined1 auStack_104 [4];
  System_Collections_Hashtable *pSStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 *puStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 auStack_74 [20];
  void *apvStack_60 [2];
  undefined1 auStack_58 [8];
  InputInfo *pIStack_50;
  System_Collections_Hashtable *pSStack_4c;
  undefined1 auStack_48 [8];
  InputInfo *apIStack_40 [2];
  undefined1 auStack_38 [4];
  System_Collections_Hashtable *pSStack_34;
  
  if (__this->mPlayer != (Player *)0x0) {
    uVar3 = Player::get_Hp(__this->mPlayer,(void *)0x0);
    if (0x7fffffff < uVar3) {
      if (__this->mPlayer == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(__this->mPlayer,0,(void *)0x0);
    }
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->mPlayer != (Player *)0x0) &&
       (iVar5 = Player::get_Hp(__this->mPlayer,(void *)0x0), pUVar4 != (UserStateUI *)0x0)) {
      pUVar4->mHp = iVar5;
      return;
    }
  }
LAB_0022faf6:
  iVar5 = func_0x00e899f0();
  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
     (pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
     pIVar6 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar6,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pIVar6 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_38,pIVar6);
      if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
        pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0);
        unaff_r6 = pSStack_34;
        if (pIVar6 != (InputController *)0x0) {
          InputController::get_LastShootTouch((InputController *)apIStack_40,pIVar6);
          if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
            pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0);
            unaff_r8 = apIStack_40[0];
            if (pIVar6 != (InputController *)0x0) {
              UVar9 = InputController::get_ThumbCenterToScreen((InputController *)auStack_48,pIVar6)
              ;
              UnityEngine.Vector2::op_Subtraction(&pIStack_50,UVar9,b,(void *)0x0);
              pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              unaff_r6 = pSStack_4c;
              if (pUVar4 != (UserStateUI *)0x0) {
                UserStateUI::SetMoveJoyStickPos(pUVar4,pos,pIStack_50);
                if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
                  pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0);
                  if (pIVar6 != (InputController *)0x0) {
                    UVar9 = InputController::get_ShootThumbCenterToScreen
                                      ((InputController *)auStack_58,pIVar6);
                    UnityEngine.Vector2::op_Subtraction(apvStack_60,UVar9,b_00,(void *)0x0);
                    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (pUVar4 != (UserStateUI *)0x0) {
                      UserStateUI::SetShootJoyStickPos(pUVar4,pos_00,apvStack_60[0]);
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
  iStack_144 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  puStack_e4 = auStack_74;
  puStack_dc = auStack_160;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_0125b4b0;
  puStack_e0 = &UNK_0022ffc7;
  __Unwind_SjLj_Register(auStack_104);
  if (cVar1 == '\0') {
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar7;
    cRam0141e8c0 = '\x01';
  }
  uStack_11c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_114 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar4,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_12c,method_00);
      uStack_11c = auStack_12c._0_8_;
      uStack_114 = auStack_12c._8_8_;
      puStack_148 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_14c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_100 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_11c,(void *)*puStack_148);
        if (!bVar2) break;
        pSStack_100 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_11c,(void *)*puStack_14c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_100 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_150 = *(Player **)(iStack_144 + 0xa4);
        pSStack_100 = (System_Collections_Hashtable *)0x2;
        pUStack_140 = __this_00;
        iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar8 = pPStack_150;
        if (pPStack_150 == (Player *)0x0) {
          pSStack_100 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
          pPVar8 = extraout_r2;
        }
        pSStack_100 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar8,iVar5,(void *)0x0);
        if (bVar2) {
          pSStack_100 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
          if (!bVar2) {
            pSStack_100 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
            if (bVar2) {
              pSStack_100 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
              if (!bVar2) {
                pSStack_100 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_140,true,(void *)0x0);
                pSStack_100 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
                pSStack_100 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_100 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
          pPStack_150 = *(Player **)(iStack_144 + 0xa4);
          pSStack_100 = (System_Collections_Hashtable *)0xc;
          iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
          pPVar8 = pPStack_150;
          if (pPStack_150 == (Player *)0x0) {
            pSStack_100 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar5 = extraout_r1_01;
            pPVar8 = extraout_r2_00;
          }
          pSStack_100 = (System_Collections_Hashtable *)0xe;
          pPVar8 = (Player *)Player::GetPowerTimer(pPVar8,iVar5,(void *)0x0);
          if (pPVar8 == (Player *)0x0) {
            pSStack_100 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar8 = extraout_r1_02;
          }
          pSStack_100 = (System_Collections_Hashtable *)0x10;
          pPStack_150 = pPVar8;
          bVar2 = Timer::Ready((Timer *)pPVar8,(void *)0x0);
          if (bVar2) {
            pPStack_154 = *(Player **)(iStack_144 + 0xa4);
            pSStack_100 = (System_Collections_Hashtable *)0x16;
            iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_140,(void *)0x0)
            ;
            pPVar8 = pPStack_154;
            if (pPStack_154 == (Player *)0x0) {
              pSStack_100 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar5 = extraout_r1_03;
              pPVar8 = extraout_r2_01;
            }
            pSStack_100 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar8,iVar5,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_100 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_100 = (System_Collections_Hashtable *)0x1a;
            pPStack_154 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_100 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_154,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1d;
              uStack_158 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_150,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1e;
              uStack_15c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_154,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1f;
              pPVar8 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_150,(void *)0x0);
              pPStack_150 = pPVar8;
              uVar10 = FloatVectorSub(CONCAT44(pPStack_150,pPStack_150),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_100 = (System_Collections_Hashtable *)0x20;
              uVar11 = FloatVectorSub(CONCAT44(uStack_158,uStack_158),
                                      CONCAT44(uStack_15c,uStack_15c),2,0x20);
              method_01 = (float)uVar11 / (float)uVar10;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_140,method_01,(void *)method_01);
              pSStack_100 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_140,true,(void *)0x0);
            }
          }
          else {
            pSStack_100 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_140,true,(void *)0x0);
            pSStack_100 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_150,(void *)0x0);
            pSStack_100 = (System_Collections_Hashtable *)0x13;
            pPVar8 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_150,(void *)0x0);
            pPStack_150 = pPVar8;
            pSStack_100 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_140,(float)pPStack_150 / extraout_r0_04,
                       (void *)((float)pPStack_150 / extraout_r0_04));
            pSStack_100 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_13c = (undefined4)uStack_11c;
      uStack_138 = uStack_11c._4_4_;
      uStack_134 = (undefined4)uStack_114;
      uStack_130 = uStack_114._4_4_;
      pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar5 != 0) {
        pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_10c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_108)(uStack_10c);
        __Unwind_SjLj_Unregister(auStack_104);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_100 = unaff_r6;
  func_0x00e899f0();
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
