// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool HUDBattle__InWaitRebirthState (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b8a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HUDBattle::InWaitRebirthState(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  PlayerState *pPVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  float fVar9;
  uint uVar10;
  UserStateUI *pUVar11;
  InputController *pIVar12;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar13;
  Timer *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *extraout_r0_02;
  undefined4 extraout_r0_03;
  Player *extraout_r0_04;
  float extraout_r0_05;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  Player *extraout_r1_04;
  int extraout_r1_05;
  Timer *extraout_r1_06;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  HUDBattle *pHVar14;
  HUDBattle *unaff_r6;
  HUDBattle *pHVar15;
  InputInfo *unaff_r8;
  HUDBattle **ppHVar16;
  HUDBattle *pHVar17;
  float *pfVar18;
  UnityEngine_Vector2 UVar19;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar20;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar21;
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  Player *pPStack_184;
  Player *pPStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  UnityEngine_GUILayoutEntry *pUStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [16];
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined1 auStack_134 [4];
  HUDBattle *pHStack_130;
  undefined *puStack_11c;
  undefined *puStack_118;
  TouchInfo ***pppTStack_114;
  undefined *puStack_110;
  undefined1 *puStack_10c;
  TouchInfo **ppTStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  void *apvStack_8c [2];
  void *pvStack_84;
  void *pvStack_80;
  InputInfo *pIStack_7c;
  HUDBattle *pHStack_78;
  void *pvStack_74;
  void *pvStack_70;
  InputInfo *apIStack_6c [2];
  undefined1 auStack_64 [4];
  HUDBattle *pHStack_60;
  TouchInfo *pTStack_44;
  System_Collections_Hashtable *pSStack_40;
  float fStack_3c;
  HUDBattle *pHStack_38;
  TouchInfo TStack_34;
  HUDBattle *pHStack_20;
  HUDBattle *pHStack_1c;
  undefined4 uStack_18;
  
  pHVar14 = (HUDBattle *)0x141e8c8;
  if (cRam0141e8c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd7);
    method = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141e8c8 = '\x01';
  }
  if (__this->mPlayer != (Player *)0x0) {
    pHVar14 = (HUDBattle *)Player::get_State(__this->mPlayer,(void *)0x0);
    unaff_r6 = (HUDBattle *)PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    method = (void *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (method = *(void **)(iVar5 + 0x60), method == (undefined *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)unaff_r6;
      method = extraout_r1;
    }
    if (pHVar14 == *(HUDBattle **)(*(int *)(iVar5 + 0x50) + 0x10)) {
      return true;
    }
    if (__this->mPlayer != (Player *)0x0) {
      pHVar14 = (HUDBattle *)Player::get_State(__this->mPlayer,(void *)0x0);
      iVar5 = *(int *)unaff_r6;
      method = (void *)(uint)*(byte *)(iVar5 + 0xad);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (method = *(void **)(iVar5 + 0x60), method == (undefined *)0x0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)unaff_r6;
        method = extraout_r1_00;
      }
      if (pHVar14 == *(HUDBattle **)(*(int *)(iVar5 + 0x50) + 0x24)) {
        return true;
      }
      if (__this->mPlayer != (Player *)0x0) {
        pPVar6 = Player::get_State(__this->mPlayer,(void *)0x0);
        iVar5 = *(int *)unaff_r6;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)unaff_r6;
        }
        return pPVar6 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x28);
      }
    }
  }
  pHVar7 = (HUDBattle *)func_0x00e899f0(0,method);
  uStack_18 = (HUDBattle *)0x22f96f;
  ppHVar16 = &pHStack_20;
  pHStack_20 = __this;
  pHStack_1c = (HUDBattle *)(auStack_64 + 0x5c);
  if (pHVar7->statePlayerHp != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->statePlayerHp,(void *)0x0);
    if (bVar2) {
      if (pHVar7->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(pHVar7->statePlayerHp,false,(void *)0x0);
    }
    if (pHVar7->stateWeapon != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateWeapon,(void *)0x0);
      if (bVar2) {
        if (pHVar7->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(pHVar7->stateWeapon,false,(void *)0x0);
      }
      if (pHVar7->stateJoyStick != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateJoyStick,(void *)0x0);
        if (bVar2) {
          if (pHVar7->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(pHVar7->stateJoyStick,false,(void *)0x0);
        }
        if (pHVar7->stateAimIcon != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateAimIcon,(void *)0x0);
          if (bVar2) {
            if (pHVar7->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(pHVar7->stateAimIcon,false,(void *)0x0);
          }
          if (pHVar7->stateSkill != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateSkill,(void *)0x0);
            if (!bVar2) {
              return false;
            }
            pUVar8 = pHVar7->stateSkill;
            if (pUVar8 != (UnityEngine_GameObject *)0x0) {
              uVar4 = 0;
              ppHVar16 = (HUDBattle **)(auStack_64 + 0x50);
              pHVar7 = pHStack_20;
              pHVar15 = pHStack_1c;
              pHVar17 = uStack_18;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  fVar9 = (float)func_0x00e899f0();
  TStack_34.phase = 0x22fa0f;
  pfVar18 = &TStack_34.position.y;
  TStack_34.position.x = (float)pHVar7;
  TStack_34.position.y = (float)&pHStack_1c;
  if (*(UnityEngine_GameObject **)((int)fVar9 + 0x70) != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf
                      (*(UnityEngine_GameObject **)((int)fVar9 + 0x70),(void *)0x0);
    if (!bVar2) {
      if (*(UnityEngine_GameObject **)((int)fVar9 + 0x70) == (UnityEngine_GameObject *)0x0)
      goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive
                (*(UnityEngine_GameObject **)((int)fVar9 + 0x70),true,(void *)0x0);
    }
    if (*(UnityEngine_GameObject **)((int)fVar9 + 0x74) != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf
                        (*(UnityEngine_GameObject **)((int)fVar9 + 0x74),(void *)0x0);
      if (!bVar2) {
        if (*(UnityEngine_GameObject **)((int)fVar9 + 0x74) == (UnityEngine_GameObject *)0x0)
        goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)((int)fVar9 + 0x74),true,(void *)0x0);
      }
      if (*(UnityEngine_GameObject **)((int)fVar9 + 0x78) != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf
                          (*(UnityEngine_GameObject **)((int)fVar9 + 0x78),(void *)0x0);
        if (!bVar2) {
          if (*(UnityEngine_GameObject **)((int)fVar9 + 0x78) == (UnityEngine_GameObject *)0x0)
          goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive
                    (*(UnityEngine_GameObject **)((int)fVar9 + 0x78),true,(void *)0x0);
        }
        if (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c) != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf
                            (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c),(void *)0x0);
          if (!bVar2) {
            if (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c) == (UnityEngine_GameObject *)0x0)
            goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive
                      (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c),true,(void *)0x0);
          }
          if (*(UnityEngine_GameObject **)((int)fVar9 + 0x80) != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf
                              (*(UnityEngine_GameObject **)((int)fVar9 + 0x80),(void *)0x0);
            if (bVar2) {
              return true;
            }
            pUVar8 = *(UnityEngine_GameObject **)((int)fVar9 + 0x80);
            if (pUVar8 != (UnityEngine_GameObject *)0x0) {
              uVar4 = 1;
              pHVar7 = (HUDBattle *)TStack_34.position.x;
              pHVar15 = (HUDBattle *)TStack_34.position.y;
              pHVar17 = (HUDBattle *)TStack_34.phase;
code_r0x004f1120:
              ppHVar16[-1] = pHVar17;
              ppHVar16[-2] = pHVar15;
              ppHVar16[-3] = unaff_r6;
              ppHVar16[-4] = pHVar14;
              ppHVar16[-5] = pHVar7;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar3 = (*pcRam01423e94)(pUVar8,uVar4);
              return (bool)uVar3;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar5 = func_0x00e899f0();
  TStack_34.monitor = (void *)0x22faa7;
  fStack_3c = fVar9;
  pHStack_38 = pHVar14;
  TStack_34.klass = pfVar18;
  if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
    uVar10 = Player::get_Hp(*(Player **)(iVar5 + 0xa4),(void *)0x0);
    if (0x7fffffff < uVar10) {
      if (*(Player **)(iVar5 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(*(Player **)(iVar5 + 0xa4),0,(void *)0x0);
    }
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (iVar5 = Player::get_Hp(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pUVar11 != (UserStateUI *)0x0)) {
      pUVar11->mHp = iVar5;
      return SUB41(pUVar11,0);
    }
  }
LAB_0022faf6:
  iVar5 = func_0x00e899f0();
  pSStack_40 = (System_Collections_Hashtable *)0x22fafb;
  pTStack_44 = &TStack_34;
  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
     (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
     pIVar12 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar12,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pIVar12 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_64,pIVar12);
      if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
         (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
         unaff_r6 = pHStack_60, pIVar12 != (InputController *)0x0)) {
        InputController::get_LastShootTouch((InputController *)apIStack_6c,pIVar12);
        if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
           (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
           unaff_r8 = apIStack_6c[0], pIVar12 != (InputController *)0x0)) {
          UVar19 = InputController::get_ThumbCenterToScreen((InputController *)&pvStack_74,pIVar12);
          pvStack_98 = pvStack_74;
          pvStack_94 = pvStack_70;
          uStack_90 = 0;
          UnityEngine.Vector2::op_Subtraction(&pIStack_7c,UVar19,b,(void *)0x0);
          pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = pHStack_78;
          if (pUVar11 != (UserStateUI *)0x0) {
            UserStateUI::SetMoveJoyStickPos(pUVar11,pos,pIStack_7c);
            if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
               (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
               pIVar12 != (InputController *)0x0)) {
              UVar19 = InputController::get_ShootThumbCenterToScreen
                                 ((InputController *)&pvStack_84,pIVar12);
              pvStack_98 = pvStack_84;
              pvStack_94 = pvStack_80;
              uStack_90 = 0;
              UnityEngine.Vector2::op_Subtraction(apvStack_8c,UVar19,b_00,(void *)0x0);
              pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar11 != (UserStateUI *)0x0) {
                UserStateUI::SetShootJoyStickPos(pUVar11,pos_00,apvStack_8c[0]);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
    }
  }
  iStack_174 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_9c = 0x22fc07;
  pppTStack_114 = &ppTStack_a0;
  puStack_10c = auStack_190;
  puStack_11c = PTR____gxx_personality_sj0_0127c070;
  puStack_118 = &UNK_0125b4b0;
  puStack_110 = &UNK_0022ffc7;
  ppTStack_a0 = &pTStack_44;
  __Unwind_SjLj_Register(auStack_134);
  if (cVar1 == '\0') {
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar4;
    cRam0141e8c0 = '\x01';
  }
  uStack_14c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_144 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pHStack_130 = (HUDBattle *)0xffffffff;
  pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar11 == (UserStateUI *)0x0) {
    pHStack_130 = (HUDBattle *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pHStack_130 = (HUDBattle *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar11,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pHStack_130 = (HUDBattle *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_15c,method_00);
      uStack_14c = auStack_15c._0_8_;
      uStack_144 = auStack_15c._8_8_;
      puStack_178 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_17c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pHStack_130 = (HUDBattle *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_14c,(void *)*puStack_178);
        if (!bVar2) break;
        pHStack_130 = (HUDBattle *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_14c,(void *)*puStack_17c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pHStack_130 = (HUDBattle *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1_01;
        }
        pPStack_180 = *(Player **)(iStack_174 + 0xa4);
        pHStack_130 = (HUDBattle *)0x2;
        pUStack_170 = __this_00;
        iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar13 = pPStack_180;
        if (pPStack_180 == (Player *)0x0) {
          pHStack_130 = (HUDBattle *)0x3;
          func_0x00e899f0();
          iVar5 = extraout_r1_02;
          pPVar13 = extraout_r2;
        }
        pHStack_130 = (HUDBattle *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar13,iVar5,(void *)0x0);
        if (bVar2) {
          pHStack_130 = (HUDBattle *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
          if (!bVar2) {
            pHStack_130 = (HUDBattle *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
            if (bVar2) {
              pHStack_130 = (HUDBattle *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
              if (!bVar2) {
                pHStack_130 = (HUDBattle *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_170,true,(void *)0x0);
                pHStack_130 = (HUDBattle *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
                pHStack_130 = (HUDBattle *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pHStack_130 = (HUDBattle *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
          pPStack_180 = *(Player **)(iStack_174 + 0xa4);
          pHStack_130 = (HUDBattle *)0xc;
          iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
          pPVar13 = pPStack_180;
          if (pPStack_180 == (Player *)0x0) {
            pHStack_130 = (HUDBattle *)0xd;
            func_0x00e899f0();
            iVar5 = extraout_r1_03;
            pPVar13 = extraout_r2_00;
          }
          pHStack_130 = (HUDBattle *)0xe;
          pPVar13 = (Player *)Player::GetPowerTimer(pPVar13,iVar5,(void *)0x0);
          if (pPVar13 == (Player *)0x0) {
            pHStack_130 = (HUDBattle *)0xf;
            func_0x00e899f0();
            pPVar13 = extraout_r1_04;
          }
          pHStack_130 = (HUDBattle *)0x10;
          pPStack_180 = pPVar13;
          bVar2 = Timer::Ready((Timer *)pPVar13,(void *)0x0);
          if (bVar2) {
            pPStack_184 = *(Player **)(iStack_174 + 0xa4);
            pHStack_130 = (HUDBattle *)0x16;
            iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_170,(void *)0x0)
            ;
            pPVar13 = pPStack_184;
            if (pPStack_184 == (Player *)0x0) {
              pHStack_130 = (HUDBattle *)0x17;
              func_0x00e899f0();
              iVar5 = extraout_r1_05;
              pPVar13 = extraout_r2_01;
            }
            pHStack_130 = (HUDBattle *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar13,iVar5,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pHStack_130 = (HUDBattle *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_06;
            }
            pHStack_130 = (HUDBattle *)0x1a;
            pPStack_184 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pHStack_130 = (HUDBattle *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_184,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1d;
              uStack_188 = extraout_r0_00;
              Timer::GetTimeSpan((Timer *)pPStack_180,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1e;
              uStack_18c = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_184,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1f;
              pPVar13 = extraout_r0_02;
              Timer::GetInterval((Timer *)pPStack_180,(void *)0x0);
              pPStack_180 = pPVar13;
              uVar20 = FloatVectorSub(CONCAT44(pPStack_180,pPStack_180),
                                      CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
              pHStack_130 = (HUDBattle *)0x20;
              uVar21 = FloatVectorSub(CONCAT44(uStack_188,uStack_188),
                                      CONCAT44(uStack_18c,uStack_18c),2,0x20);
              fVar9 = (float)uVar21 / (float)uVar20;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_170,fVar9,(void *)fVar9);
              pHStack_130 = (HUDBattle *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_170,true,(void *)0x0);
            }
          }
          else {
            pHStack_130 = (HUDBattle *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_170,true,(void *)0x0);
            pHStack_130 = (HUDBattle *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_180,(void *)0x0);
            pHStack_130 = (HUDBattle *)0x13;
            pPVar13 = extraout_r0_04;
            Timer::GetInterval((Timer *)pPStack_180,(void *)0x0);
            pPStack_180 = pPVar13;
            pHStack_130 = (HUDBattle *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_170,(float)pPStack_180 / extraout_r0_05,
                       (void *)((float)pPStack_180 / extraout_r0_05));
            pHStack_130 = (HUDBattle *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (HUDBattle *)0xffffffff;
      uStack_16c = (undefined4)uStack_14c;
      uStack_168 = uStack_14c._4_4_;
      uStack_164 = (undefined4)uStack_144;
      uStack_160 = uStack_144._4_4_;
      pHStack_130 = (HUDBattle *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar5 != 0) {
        pHStack_130 = (HUDBattle *)0xffffffff;
        func_0x00e97d9c(&uStack_13c,0,*(undefined4 *)PTR_DAT_0127c314);
        pHStack_130 = (HUDBattle *)0xffffffff;
        (*(code *)*puStack_138)(uStack_13c);
        uVar3 = __Unwind_SjLj_Unregister(auStack_134);
        return (bool)uVar3;
      }
      goto LAB_002300ac;
    }
  }
  pHStack_130 = (HUDBattle *)0xffffffff;
  func_0x00e899f0();
  pHStack_130 = (HUDBattle *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pHStack_130 = unaff_r6;
  func_0x00e899f0();
  pHStack_130 = (HUDBattle *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
