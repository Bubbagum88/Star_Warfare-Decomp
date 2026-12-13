// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__UpdateJoyStick (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22bafc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateJoyStick(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  InputController *pIVar3;
  UserStateUI *pUVar4;
  undefined4 uVar5;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar6;
  Player *pPVar7;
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
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar9;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar10;
  undefined1 auStack_150 [4];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  Player *pPStack_144;
  Player *pPStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  UnityEngine_GUILayoutEntry *pUStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [16];
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  System_Collections_Hashtable *pSStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  undefined1 **ppuStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [2];
  void *pvStack_48;
  void *pvStack_44;
  InputInfo *pIStack_40;
  System_Collections_Hashtable *pSStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  InputInfo *apIStack_30 [2];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  if ((__this->mPlayer != (Player *)0x0) &&
     (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
     pIVar3 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar3,(void *)0x0);
    if ((__this->mPlayer != (Player *)0x0) &&
       (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
       pIVar3 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_28,pIVar3);
      if ((__this->mPlayer != (Player *)0x0) &&
         (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0), unaff_r6 = uStack_24,
         pIVar3 != (InputController *)0x0)) {
        InputController::get_LastShootTouch((InputController *)apIStack_30,pIVar3);
        if ((__this->mPlayer != (Player *)0x0) &&
           (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
           unaff_r8 = apIStack_30[0], pIVar3 != (InputController *)0x0)) {
          UVar8 = InputController::get_ThumbCenterToScreen((InputController *)&pvStack_38,pIVar3);
          pvStack_5c = pvStack_38;
          pvStack_58 = pvStack_34;
          uStack_54 = 0;
          UnityEngine.Vector2::op_Subtraction(&pIStack_40,UVar8,b,(void *)0x0);
          pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = pSStack_3c;
          if (pUVar4 != (UserStateUI *)0x0) {
            UserStateUI::SetMoveJoyStickPos(pUVar4,pos,pIStack_40);
            if ((__this->mPlayer != (Player *)0x0) &&
               (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
               pIVar3 != (InputController *)0x0)) {
              UVar8 = InputController::get_ShootThumbCenterToScreen
                                ((InputController *)&pvStack_48,pIVar3);
              pvStack_5c = pvStack_48;
              pvStack_58 = pvStack_44;
              uStack_54 = 0;
              UnityEngine.Vector2::op_Subtraction(apvStack_50,UVar8,b_00,(void *)0x0);
              pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar4 != (UserStateUI *)0x0) {
                UserStateUI::SetShootJoyStickPos(pUVar4,pos_00,apvStack_50[0]);
                return;
              }
            }
          }
        }
      }
    }
  }
  iStack_134 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_60 = 0x22fc07;
  ppuStack_d4 = &puStack_64;
  puStack_cc = auStack_150;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_0125b4b0;
  puStack_d0 = &UNK_0022ffc7;
  puStack_64 = auStack_28 + 0x20;
  __Unwind_SjLj_Register(auStack_f4);
  if (cVar1 == '\0') {
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar5;
    cRam0141e8c0 = '\x01';
  }
  uStack_10c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_104 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar4,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_11c,method_00);
      uStack_10c = auStack_11c._0_8_;
      uStack_104 = auStack_11c._8_8_;
      puStack_138 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_13c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_f0 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_10c,(void *)*puStack_138);
        if (!bVar2) break;
        pSStack_f0 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_10c,(void *)*puStack_13c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_f0 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_140 = *(Player **)(iStack_134 + 0xa4);
        pSStack_f0 = (System_Collections_Hashtable *)0x2;
        pUStack_130 = __this_00;
        iVar6 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar7 = pPStack_140;
        if (pPStack_140 == (Player *)0x0) {
          pSStack_f0 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar6 = extraout_r1_00;
          pPVar7 = extraout_r2;
        }
        pSStack_f0 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar7,iVar6,(void *)0x0);
        if (bVar2) {
          pSStack_f0 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
          if (!bVar2) {
            pSStack_f0 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
            if (bVar2) {
              pSStack_f0 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
              if (!bVar2) {
                pSStack_f0 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_130,true,(void *)0x0);
                pSStack_f0 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
                pSStack_f0 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_f0 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
          pPStack_140 = *(Player **)(iStack_134 + 0xa4);
          pSStack_f0 = (System_Collections_Hashtable *)0xc;
          iVar6 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
          pPVar7 = pPStack_140;
          if (pPStack_140 == (Player *)0x0) {
            pSStack_f0 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar6 = extraout_r1_01;
            pPVar7 = extraout_r2_00;
          }
          pSStack_f0 = (System_Collections_Hashtable *)0xe;
          pPVar7 = (Player *)Player::GetPowerTimer(pPVar7,iVar6,(void *)0x0);
          if (pPVar7 == (Player *)0x0) {
            pSStack_f0 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar7 = extraout_r1_02;
          }
          pSStack_f0 = (System_Collections_Hashtable *)0x10;
          pPStack_140 = pPVar7;
          bVar2 = Timer::Ready((Timer *)pPVar7,(void *)0x0);
          if (bVar2) {
            pPStack_144 = *(Player **)(iStack_134 + 0xa4);
            pSStack_f0 = (System_Collections_Hashtable *)0x16;
            iVar6 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_130,(void *)0x0)
            ;
            pPVar7 = pPStack_144;
            if (pPStack_144 == (Player *)0x0) {
              pSStack_f0 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar6 = extraout_r1_03;
              pPVar7 = extraout_r2_01;
            }
            pSStack_f0 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar7,iVar6,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_f0 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_f0 = (System_Collections_Hashtable *)0x1a;
            pPStack_144 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_f0 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_144,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1d;
              uStack_148 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_140,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1e;
              uStack_14c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_144,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1f;
              pPVar7 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_140,(void *)0x0);
              pPStack_140 = pPVar7;
              uVar9 = FloatVectorSub(CONCAT44(pPStack_140,pPStack_140),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_f0 = (System_Collections_Hashtable *)0x20;
              uVar10 = FloatVectorSub(CONCAT44(uStack_148,uStack_148),
                                      CONCAT44(uStack_14c,uStack_14c),2,0x20);
              method_01 = (float)uVar10 / (float)uVar9;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_130,method_01,(void *)method_01);
              pSStack_f0 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_130,true,(void *)0x0);
            }
          }
          else {
            pSStack_f0 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_130,true,(void *)0x0);
            pSStack_f0 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_140,(void *)0x0);
            pSStack_f0 = (System_Collections_Hashtable *)0x13;
            pPVar7 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_140,(void *)0x0);
            pPStack_140 = pPVar7;
            pSStack_f0 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_130,(float)pPStack_140 / extraout_r0_04,
                       (void *)((float)pPStack_140 / extraout_r0_04));
            pSStack_f0 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_12c = (undefined4)uStack_10c;
      uStack_128 = uStack_10c._4_4_;
      uStack_124 = (undefined4)uStack_104;
      uStack_120 = uStack_104._4_4_;
      pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar6 != 0) {
        pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_f8)(uStack_fc);
        __Unwind_SjLj_Unregister(auStack_f4);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_f0 = unaff_r6;
  func_0x00e899f0();
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
