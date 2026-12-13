// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__UpdateSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22bc08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateSkill(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UserStateUI *__this_00;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar4;
  Player *pPVar5;
  Timer *__this_02;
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
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  float method_01;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  Player *pPStack_e4;
  Player *pPStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  HUDBattle *pHStack_d4;
  UnityEngine_GUILayoutEntry *pUStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [16];
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e8c0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b4b0;
  puStack_70 = &UNK_0022ffc7;
  pHStack_d4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar3;
    cRam0141e8c0 = '\x01';
  }
  uStack_ac = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_a4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_90 = 0xffffffff;
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    method_00 = UserStateUI::GetSkillList(__this_00,(void *)0x0);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_bc,method_00);
      uStack_ac = auStack_bc._0_8_;
      uStack_a4 = auStack_bc._8_8_;
      puStack_d8 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_dc = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        uStack_90 = 0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,(void *)*puStack_d8);
        if (!bVar2) break;
        uStack_90 = 0x23;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_ac,(void *)*puStack_dc);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          __this_01 = extraout_r1;
        }
        pPStack_e0 = pHStack_d4->mPlayer;
        uStack_90 = 2;
        pUStack_d0 = __this_01;
        iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_01,(void *)0x0);
        pPVar5 = pPStack_e0;
        if (pPStack_e0 == (Player *)0x0) {
          uStack_90 = 3;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
          pPVar5 = extraout_r2;
        }
        uStack_90 = 4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar5,iVar4,(void *)0x0);
        if (bVar2) {
          uStack_90 = 5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
          if (!bVar2) {
            uStack_90 = 6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
            if (bVar2) {
              uStack_90 = 7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
              if (!bVar2) {
                uStack_90 = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_d0,true,(void *)0x0);
                uStack_90 = 9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
                uStack_90 = 10;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
              }
            }
          }
        }
        else {
          uStack_90 = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
          pPStack_e0 = pHStack_d4->mPlayer;
          uStack_90 = 0xc;
          iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
          pPVar5 = pPStack_e0;
          if (pPStack_e0 == (Player *)0x0) {
            uStack_90 = 0xd;
            func_0x00e899f0();
            iVar4 = extraout_r1_01;
            pPVar5 = extraout_r2_00;
          }
          uStack_90 = 0xe;
          pPVar5 = (Player *)Player::GetPowerTimer(pPVar5,iVar4,(void *)0x0);
          if (pPVar5 == (Player *)0x0) {
            uStack_90 = 0xf;
            func_0x00e899f0();
            pPVar5 = extraout_r1_02;
          }
          uStack_90 = 0x10;
          pPStack_e0 = pPVar5;
          bVar2 = Timer::Ready((Timer *)pPVar5,(void *)0x0);
          if (bVar2) {
            pPStack_e4 = pHStack_d4->mPlayer;
            uStack_90 = 0x16;
            iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
            pPVar5 = pPStack_e4;
            if (pPStack_e4 == (Player *)0x0) {
              uStack_90 = 0x17;
              func_0x00e899f0();
              iVar4 = extraout_r1_03;
              pPVar5 = extraout_r2_01;
            }
            uStack_90 = 0x18;
            __this_02 = Player::GetPowerCDTimer(pPVar5,iVar4,(void *)0x0);
            if (__this_02 == (Timer *)0x0) {
              uStack_90 = 0x19;
              func_0x00e899f0();
              __this_02 = extraout_r1_04;
            }
            uStack_90 = 0x1a;
            pPStack_e4 = (Player *)__this_02;
            bVar2 = Timer::Ready(__this_02,(void *)0x0);
            if (!bVar2) {
              uStack_90 = 0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
              uStack_90 = 0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_e4,(void *)0x0);
              uStack_90 = 0x1d;
              uStack_e8 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_e0,(void *)0x0);
              uStack_90 = 0x1e;
              uStack_ec = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_e4,(void *)0x0);
              uStack_90 = 0x1f;
              pPVar5 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_e0,(void *)0x0);
              pPStack_e0 = pPVar5;
              uVar6 = FloatVectorSub(CONCAT44(pPStack_e0,pPStack_e0),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uStack_90 = 0x20;
              uVar7 = FloatVectorSub(CONCAT44(uStack_e8,uStack_e8),CONCAT44(uStack_ec,uStack_ec),2,
                                     0x20);
              method_01 = (float)uVar7 / (float)uVar6;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_d0,method_01,(void *)method_01);
              uStack_90 = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_d0,true,(void *)0x0);
            }
          }
          else {
            uStack_90 = 0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_d0,true,(void *)0x0);
            uStack_90 = 0x12;
            Timer::GetTimeSpan((Timer *)pPStack_e0,(void *)0x0);
            uStack_90 = 0x13;
            pPVar5 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_e0,(void *)0x0);
            pPStack_e0 = pPVar5;
            uStack_90 = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_d0,(float)pPStack_e0 / extraout_r0_04,
                       (void *)((float)pPStack_e0 / extraout_r0_04));
            uStack_90 = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0)
            ;
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = 0xffffffff;
      uStack_cc = (undefined4)uStack_ac;
      uStack_c8 = uStack_ac._4_4_;
      uStack_c4 = (undefined4)uStack_a4;
      uStack_c0 = uStack_a4._4_4_;
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar4 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      goto LAB_002300ac;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
