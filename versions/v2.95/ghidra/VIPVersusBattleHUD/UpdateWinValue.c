// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPVersusBattleHUD__UpdateWinValue (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2218bc

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateWinValue(VIPVersusBattleHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  UIControl *pUVar7;
  undefined4 *******pppppppuVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  byte bVar13;
  UnityEngine_Object *__this_01;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Transform *pUVar15;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar16;
  PlayerRebirthRequest *__this_02;
  NetworkManager *__this_03;
  InGameUIScript *__this_04;
  undefined4 uVar17;
  Res2DManager *pRVar18;
  GameApp *pGVar19;
  GameWorld *pGVar20;
  VSClock *pVVar21;
  int iVar22;
  Player *__this_05;
  void *pvVar23;
  System_String *pSVar24;
  void *method_00;
  Lobby *__this_06;
  UnityEngine_GUILayoutEntry *pUVar25;
  int iVar26;
  LocalPlayer *pLVar27;
  BattleHUD *__this_07;
  int iVar28;
  undefined4 extraout_r0_01;
  void *pvVar29;
  System_String *value;
  void *extraout_r1;
  float fVar30;
  UINumeric *pUVar31;
  int extraout_r1_00;
  UIControl *control;
  UnityEngine_Transform *method_01;
  UnityEngine_Transform *extraout_r1_01;
  code *UNRECOVERED_JUMPTABLE;
  int command;
  code *pcVar32;
  void *method_02;
  undefined8 *puVar33;
  undefined4 *__this_08;
  uint uVar34;
  UINumeric *pUVar35;
  UIImage *pUVar36;
  UIControl *pUVar37;
  undefined4 uVar38;
  Player *unaff_r5;
  Player *pPVar39;
  UserState *ui;
  UserState *pUVar40;
  int iVar41;
  undefined4 *puVar42;
  undefined4 uVar43;
  Player *unaff_r6;
  int *piVar44;
  undefined4 *puVar45;
  UnitUI *unaff_r8;
  uint uVar46;
  UINumeric *unaff_r10;
  VIPVersusBattleHUD *pVVar47;
  undefined4 uVar48;
  undefined1 *puVar49;
  undefined4 uVar50;
  float fVar51;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  UnityEngine_Vector3 UVar52;
  float x;
  undefined1 auVar53 [16];
  undefined4 extraout_s3;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float x_00;
  undefined1 auVar56 [16];
  float x_01;
  undefined1 auVar57 [16];
  undefined1 extraout_var [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color UVar66;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar71 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 auVar68 [16];
  UnityEngine_Color __this_09;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 auVar69 [16];
  UnityEngine_Color __this_10;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar70 [16];
  UnityEngine_Color __this_11;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float extraout_s6_18;
  float fVar72;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  float extraout_s7_18;
  float fVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar76;
  undefined8 uVar77;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_208 [8];
  UIControl *pUStackY_200;
  UserState *pUStackY_1fc;
  undefined4 *******pppppppuStackY_1f8;
  undefined4 uStackY_1f4;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  UnitUI *pUStack_1e0;
  UINumeric *pUStack_1dc;
  VIPVersusBattleHUD *pVStack_1d8;
  UIImage *pUStack_1d4;
  UserState *pUStack_1d0;
  Player *pPStack_1cc;
  undefined4 ******ppppppuStack_1c8;
  undefined4 uStack_1c4;
  UIImage UStack_19c;
  Player *pPStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined4 ******ppppppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 *****pppppuStack_cc;
  undefined4 uStack_c8;
  int iStack_c0;
  short asStack_bc [2];
  UnitUI *pUStack_b8;
  UINumeric *pUStack_b4;
  UINumeric *pUStack_b0;
  Player *pPStack_ac;
  Player *pPStack_a8;
  undefined4 ***pppuStack_a4;
  undefined4 uStack_a0;
  System_Collections_Hashtable *apSStack_80 [4];
  void *apvStack_70 [4];
  System_Collections_Hashtable *apSStack_60 [4];
  void *apvStack_50 [4];
  void *pvStack_40;
  undefined1 auStack_3c [4];
  UINumeric *pUStack_38;
  VIPVersusBattleHUD *pVStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  pUVar35 = (UINumeric *)&cRam0141e798;
  if (cRam0141e798 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd);
    unaff_r5 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar17;
    uVar17 = func_0x00e8f1d0(0x1d);
    cRam0141e798 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar17;
  }
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar35 = pRVar18->vUI;
  }
  pVVar47 = __this;
  if (pRVar18 != (Res2DManager *)0x0 && pUVar35 != (UINumeric *)0x0) {
    if (pUVar35->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = PTR_DAT_0127cb14;
    pPVar39 = (Player *)(pUVar35->m_Rect).m_XMin;
    if (pPVar39 == (Player *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UINumeric *)puVar10;
    unaff_r5 = pPVar39;
    if (pGVar19 != (GameApp *)0x0) {
      pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
      if (pGVar20 != (GameWorld *)0x0) {
        pVVar21 = GameWorld::get_VIPClock(pGVar20,(void *)0x0);
        if (pVVar21 != (VSClock *)0x0) {
          iVar22 = VSClock::GetCurrentTimeSeconds(pVVar21,(void *)0x0);
          unaff_r8 = (UnitUI *)(0x32 - iVar22);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (UnitUI *)0x0;
          }
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            __this_05 = (Player *)GameApp::GetGameWorld(pGVar19,(void *)0x0);
            if (__this_05 == (Player *)0x0) {
              return;
            }
            iVar22 = GameWorld::get_VIPInPlayerID((GameWorld *)__this_05,(void *)0x0);
            puVar9 = PTR_DAT_0127c318;
            pUVar31 = __this->mFlagTimeValueNumeric;
            if (iVar22 == -1) {
              unaff_r6 = __this_05;
              if (pUVar31 != (UINumeric *)0x0) {
                UINumeric::SetNumeric
                          (pUVar31,(UnitUI *)pPVar39,5,*(System_String **)PTR_DAT_0127f1f8,
                           (void *)0x0);
                goto LAB_00225b32;
              }
            }
            else {
              iVar22 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                            0x20);
              pVVar47 = (VIPVersusBattleHUD *)((iVar22 >> 5) - (iVar22 >> 0x1f));
              pVStack_34 = pVVar47;
              pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pVStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r6 = (Player *)PTR_DAT_0127f190;
              pUVar35 = (UINumeric *)((int)unaff_r8 + (int)pVVar47 * -0x3c);
              unaff_r8 = (UnitUI *)0x0;
              unaff_r5 = (Player *)
                         System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar23,
                                    (void *)0x0);
              pUStack_38 = pUVar35;
              pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar9,&pUStack_38);
              pSVar24 = System.String::Format((void *)0x0,unaff_r6->klass,pvVar23,(void *)0x0);
              pSVar24 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r5,
                                   *(System_String **)PTR_DAT_0127c47c,pSVar24,(void *)0x0);
              unaff_r10 = (UINumeric *)puVar9;
              if (pUVar31 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar31,(UnitUI *)pPVar39,5,pSVar24,(void *)0x0);
                pPVar39 = unaff_r5;
LAB_00225b32:
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pUVar35 = (UINumeric *)puVar10;
                unaff_r5 = pPVar39;
                unaff_r6 = __this_05;
                pVVar47 = __this;
                if (pGVar19 != (GameApp *)0x0) {
                  pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
                  if (pGVar20 != (GameWorld *)0x0) {
                    pVVar21 = GameWorld::get_VIPClock(pGVar20,(void *)0x0);
                    if (pVVar21 != (VSClock *)0x0) {
                      VSClock::GetCurrentTime(pVVar21,(void *)0x0);
                      auVar62._4_12_ = extraout_var_02;
                      auVar62._0_4_ = 0x42200000;
                      in_q4._0_8_ = CONCAT44(method_00,method_00);
                      auVar63._0_8_ = FloatVectorSub(auVar62._0_8_,in_q4._0_8_,2,0x20);
                      auVar63._8_8_ = 0x4120000041200000;
                      uVar76 = 0x3f8000003f800000;
                      fVar51 = (float)auVar63._0_8_;
                      if ((fVar51 < 10.0) && (0.0 < fVar51)) {
                        iVar22 = UnityEngine.Mathf::FloorToInt((void *)0x0,fVar51,method_00);
                        auVar63._0_4_ = 0x3f333333;
                        uVar76 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                        uVar76 = FloatVectorSub(in_q4._0_8_,uVar76,2,0x20);
                        uVar76 = FloatVectorMult(uVar76,0x3f0000003f000000,2,0x20);
                        uVar76 = FloatVectorAdd(uVar76,auVar63._0_8_,2);
                      }
                      auVar64._4_12_ = auVar63._4_12_;
                      auVar64._0_4_ = (__this->mFlagTimeSize).x;
                      auVar65._12_4_ = auVar63._12_4_;
                      auVar65._0_8_ = auVar64._0_8_;
                      auVar65._8_4_ = (__this->mFlagTimeSize).y;
                      uVar77 = FloatVectorMult(uVar76,auVar65._0_8_,2,0x20);
                      pUVar35 = __this->mFlagTimeValueNumeric;
                      uVar76 = FloatVectorMult(uVar76,auVar65._8_8_,2,0x20);
                      auStack_3c = (undefined1  [4])0x0;
                      pvStack_40 = (void *)0x0;
                      uVar77 = FPToFixed(uVar77,0,0,3,0x20);
                      uVar76 = FPToFixed(uVar76,0,0,3,0x20);
                      UVar66._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar77,0,0,0,0x20);
                      UVar66._8_8_ = FixedToFP(uVar76,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar66._0_8_,(float)UVar66._8_8_,
                                 (float)((ulonglong)UVar66._8_8_ >> 0x20),&pvStack_40);
                      unaff_r5 = (Player *)0x0;
                      if (pUVar35 != (UINumeric *)0x0) {
                        UINumeric::SetSize(pUVar35,UVar66._0_8_,pvStack_40);
                        iVar22 = GameWorld::get_VIPInPlayerID((GameWorld *)__this_05,(void *)0x0);
                        if (iVar22 == -1) {
                          pUVar31 = __this->mFlagTimeValueNumeric;
                          UVar66 = UnityEngine.Color::get_white(apvStack_50,(void *)0x0);
                          pUVar35 = (UINumeric *)0x0;
                          unaff_r5 = (Player *)0x0;
                          if (pUVar31 != (UINumeric *)0x0) {
                            UINumeric::SetColor(pUVar31,UVar66,apvStack_50[0]);
                            pUVar31 = (UINumeric *)__this->mClockImage;
                            UVar66 = UnityEngine.Color::get_white(apSStack_60,(void *)0x0);
                            pUVar35 = (UINumeric *)0x0;
                            if (pUVar31 != (UINumeric *)0x0) {
                              apSStack_80[0] = apSStack_60[0];
LAB_00225d54:
                              UIImage::SetColor((UIImage *)pUVar31,UVar66,apSStack_80[0]);
                              func_0x00e97d5c(&uStack_30,0x15,__this);
                              (*(code *)*puStack_2c)(uStack_30);
                              return;
                            }
                          }
                        }
                        else {
                          iVar22 = GameWorld::get_VIPInPlayerID((GameWorld *)__this_05,(void *)0x0);
                          unaff_r5 = GameWorld::GetPlayerByUserID
                                               ((GameWorld *)__this_05,iVar22,(void *)0x0);
                          puVar10 = PTR_DAT_0127ccd8;
                          unaff_r10 = __this->mFlagTimeValueNumeric;
                          if (unaff_r5 == (Player *)0x0) {
                            UVar66 = UnityEngine.Color::get_white(apvStack_70,(void *)0x0);
                            unaff_r5 = (Player *)0x0;
                            if (unaff_r10 != (UINumeric *)0x0) {
                              UINumeric::SetColor(unaff_r10,UVar66,apvStack_70[0]);
                              pUVar31 = (UINumeric *)__this->mClockImage;
                              UVar66 = UnityEngine.Color::get_white(apSStack_80,(void *)0x0);
                              pUVar35 = (UINumeric *)0x0;
                              if (pUVar31 != (UINumeric *)0x0) goto LAB_00225d54;
                            }
                          }
                          else {
                            iVar22 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar22 + 0x60) == 0)) {
                              UVar66.r = (float)func_0x00e97f1c();
                              UVar66.g = (float)extraout_var_03._0_4_;
                              UVar66.b = (float)extraout_var_03._4_4_;
                              UVar66.a = (float)extraout_var_03._8_4_;
                              iVar22 = *(int *)puVar10;
                            }
                            pUVar35 = *(UINumeric **)(*(int *)(iVar22 + 0x50) + 600);
                            unaff_r6 = (Player *)Player::get_Team(unaff_r5,(void *)0x0);
                            unaff_r8 = (UnitUI *)puVar10;
                            if (pUVar35 != (UINumeric *)0x0) {
                              if ((Player *)pUVar35->m_Id <= unaff_r6) {
                                func_0x00e89b48();
                                UVar66.r = (float)func_0x00e89944();
                                UVar66.g = (float)extraout_var_04._0_4_;
                                UVar66.b = (float)extraout_var_04._4_4_;
                                UVar66.a = (float)extraout_var_04._8_4_;
                              }
                              if (unaff_r10 != (UINumeric *)0x0) {
                                UINumeric::SetColor(unaff_r10,UVar66,
                                                    (void *)(&pUVar35->m_Rect)[(int)unaff_r6].m_XMin
                                                   );
                                pUVar31 = (UINumeric *)__this->mClockImage;
                                unaff_r6 = *(Player **)(*(int *)(*(int *)puVar10 + 0x50) + 600);
                                unaff_r5 = (Player *)Player::get_Team(unaff_r5,(void *)0x0);
                                pUVar35 = pUVar31;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= unaff_r5) {
                                    func_0x00e89b48();
                                    UVar66.r = (float)func_0x00e89944();
                                    UVar66.g = (float)extraout_var_05._0_4_;
                                    UVar66.b = (float)extraout_var_05._4_4_;
                                    UVar66.a = (float)extraout_var_05._8_4_;
                                  }
                                  if (pUVar31 != (UINumeric *)0x0) {
                                    apSStack_80[0] =
                                         (System_Collections_Hashtable *)
                                         (&unaff_r6->cc)[(int)unaff_r5 * 4];
                                    goto LAB_00225d54;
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
              }
            }
          }
        }
      }
    }
  }
  pUVar31 = (UINumeric *)func_0x00e899f0();
  pppuStack_a4 = (undefined4 ***)(auStack_3c + 1);
  uStack_a0 = 0x225d85;
  pUStack_b8 = unaff_r8;
  pUStack_b4 = unaff_r10;
  pUStack_b0 = pUVar35;
  pPStack_ac = unaff_r5;
  pPStack_a8 = unaff_r6;
  if (cRam0141e79c == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0xdc);
    pUVar35 = (UINumeric *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8f1d0(0x8f);
    cRam0141e79c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar17;
  }
  asStack_bc[0] = 0;
  iStack_c0 = 0;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar35 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && pUVar35 != (UINumeric *)0x0) {
    if (pUVar35->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = PTR_DAT_0127cb14;
    unaff_r8 = (UnitUI *)(pUVar35->m_Rect).m_XMin;
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 != (GameApp *)0x0) {
      pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
      if (pGVar20 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 != (GameApp *)0x0) &&
         (pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar20 != (GameWorld *)0x0)) {
        unaff_r6 = (Player *)GameWorld::get_BattleInfo(pGVar20,(void *)0x0);
        if (unaff_r6 == (Player *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_06 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_06 != (Lobby *)0x0) {
          asStack_bc[0] = Lobby::get_WinValue(__this_06,(void *)0x0);
          pvVar23 = VSBattleInformation::get_TeamScores((VSBattleInformation *)unaff_r6,(void *)0x0)
          ;
          if (pvVar23 != (void *)0x0) {
            if (*(int *)((int)pvVar23 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar22 = *(int *)((int)pvVar23 + 0x10);
            iStack_c0 = iVar22;
            pvVar23 = VSBattleInformation::get_TeamScores
                                ((VSBattleInformation *)unaff_r6,(void *)0x0);
            if (pvVar23 != (void *)0x0) {
              if (*(uint *)((int)pvVar23 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar22 < *(int *)((int)pvVar23 + 0x14)) {
                pvVar23 = VSBattleInformation::get_TeamScores
                                    ((VSBattleInformation *)unaff_r6,(void *)0x0);
                if (pvVar23 == (void *)0x0) goto LAB_00225fb4;
                if (*(uint *)((int)pvVar23 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_c0 = *(int *)((int)pvVar23 + 0x14);
              }
              pUVar35 = (UINumeric *)pUVar31[1].m_NormalColor.g;
              pUVar31 = (UINumeric *)0x0;
              unaff_r6 = (Player *)System.Int32::ToString((int)&iStack_c0,(void *)0x0);
              pSVar24 = System.Int16::ToString((short)asStack_bc,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar24 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar24,(void *)0x0);
              if (pUVar35 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar35,unaff_r8,5,pSVar24,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00225fb4:
  UStack_19c.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_c8 = 0x225fb9;
  uStack_130 = in_q4._0_8_;
  uStack_128 = in_q4._8_8_;
  puStack_13c = auStackY_208 + 0x48;
  ui = (UserState *)(uint)bRam0141e7a4;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125b454;
  puStack_140 = &UNK_00226209;
  ppppppuStack_144 = &pppppuStack_cc;
  pppppuStack_cc = (undefined4 *****)&pppuStack_a4;
  __Unwind_SjLj_Register(&UStack_19c.m_TouchFingerId);
  if (ui == (UserState *)0x0) {
    ui = (UserState *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar17;
    bRam0141e7a4 = 1;
  }
  pUVar36 = (UIImage *)0xffffffff;
  UStack_19c.m_Rect.m_XMin = 0.0;
  UStack_19c.m_Rect.m_YMin = 0.0;
  UStack_19c.m_Rect.m_Width = 0.0;
  UStack_19c.m_Rect.m_Height = 0.0;
  pPStack_160 = (Player *)0xffffffff;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar39 = unaff_r6;
  if (pRVar18 != (Res2DManager *)0x0) {
    pvVar23 = pRVar18->vUI;
    pUVar36 = (UIImage *)0x0;
    if (pvVar23 == (void *)0x0) {
LAB_00226436:
      pPStack_160 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar39 = unaff_r6;
    }
    else {
      if (*(int *)((int)pvVar23 + 0xc) == 0) {
        ui = (UserState *)0xffffffff;
        pPStack_160 = (Player *)0xffffffff;
        func_0x00e89b48();
        pPStack_160 = (Player *)0xffffffff;
        func_0x00e89944();
      }
      UStack_19c.m_ClipRect.m_Width = *(float *)((int)pvVar23 + 0x10);
      if ((UnitUI *)UStack_19c.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022641a:
        __Unwind_SjLj_Unregister(&UStack_19c.m_TouchFingerId);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_160 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pUVar36 = (UIImage *)0xffffffff;
      pPStack_160 = (Player *)0xffffffff;
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        pPStack_160 = (Player *)0xffffffff;
        pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
        if (pGVar20 == (GameWorld *)0x0) goto LAB_00226436;
        pUVar36 = (UIImage *)0xffffffff;
        pPStack_160 = (Player *)0xffffffff;
        pvVar23 = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
        if (pvVar23 != (void *)0x0) {
          pPStack_160 = (Player *)0xffffffff;
          pUVar36 = &UStack_19c;
          System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar36,pvVar23);
          puVar9 = PTR_DAT_0127cae0;
          puVar10 = PTR_DAT_0127cacc;
          UStack_19c.m_SpriteSet = (void *)0x1;
          UStack_19c.m_Rect.m_XMin = (float)UStack_19c.klass;
          UStack_19c.m_Rect.m_YMin = (float)UStack_19c.monitor;
          UStack_19c.m_Rect.m_Width = (float)UStack_19c.m_Parent;
          UStack_19c.m_Rect.m_Height = (float)UStack_19c.m_Id;
          UStack_19c.m_ClipRect.m_Height = 0.0;
          do {
            pvVar23 = UStack_19c.m_SpriteSet;
            do {
              UStack_19c.m_SpriteSet = pvVar23;
              do {
                pPStack_160 = (Player *)0x3;
                bVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&UStack_19c.m_Rect,*(void **)puVar10);
                if (!bVar12) {
                  unaff_r8 = (UnitUI *)0x0;
                  ui = (UserState *)0x1;
                  unaff_r6 = (Player *)0xffffffff;
                  pPStack_160 = (Player *)0xffffffff;
                  iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pPVar39 = unaff_r6;
                  if (iVar22 == 0) goto LAB_00226446;
                  pPStack_160 = (Player *)0xffffffff;
                  func_0x00e97d9c(&UStack_19c.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                  pPStack_160 = (Player *)0xffffffff;
                  value_00.m_XMin =
                       (float)(**(code **)UStack_19c.m_ClipRect.m_XMin)(UStack_19c._32_4_);
                  value_00.m_YMin = (float)extraout_var_06._0_4_;
                  value_00.m_Width = (float)extraout_var_06._4_4_;
                  value_00.m_Height = (float)extraout_var_06._8_4_;
                  pUVar36 = (UIImage *)0x1;
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar36 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8),
                                      (UnitUI *)UStack_19c.m_ClipRect.m_Width,9,
                                      (int)UStack_19c.m_SpriteSet + 5,(void *)0x0);
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec),
                                      (UnitUI *)UStack_19c.m_ClipRect.m_Width,9,
                                      (int)UStack_19c.m_ClipRect.m_Height,(void *)0x0);
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar36 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  unaff_r8 = *(UnitUI **)((int)UStack_19c.m_ClipRect.m_YMin + 0xfc);
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8),value_00
                                    ,*(void **)((int)UStack_19c.m_ClipRect.m_YMin + 0xf0));
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec),value_00
                                    ,*(void **)((int)UStack_19c.m_ClipRect.m_YMin + 0x100));
                  unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
                  pUVar36 = *(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8);
                  iVar22 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                    pPStack_160 = (Player *)0xffffffff;
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_07._0_4_;
                    value_00.m_Width = (float)extraout_var_07._4_4_;
                    value_00.m_Height = (float)extraout_var_07._8_4_;
                    iVar22 = *(int *)unaff_r8;
                  }
                  unaff_r6 = *(Player **)(*(int *)(iVar22 + 0x50) + 600);
                  if (unaff_r6 == (Player *)0x0) goto LAB_00226436;
                  ui = *(UserState **)((int)UStack_19c.m_ClipRect.m_YMin + 0x118);
                  if ((UserState *)unaff_r6->playerTransform <= ui) {
                    pUVar31 = (UINumeric *)0xffffffff;
                    pPStack_160 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_160 = (Player *)0xffffffff;
                    value_00.m_XMin = (float)func_0x00e89944();
                    value_00.m_YMin = (float)extraout_var_08._0_4_;
                    value_00.m_Width = (float)extraout_var_08._4_4_;
                    value_00.m_Height = (float)extraout_var_08._8_4_;
                  }
                  if (pUVar36 == (UIImage *)0x0) goto LAB_00226436;
                  pPVar39 = (Player *)0xffffffff;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetColor(pUVar36,(UnityEngine_Color)value_00,
                                    (System_Collections_Hashtable *)(&unaff_r6->cc)[(int)ui * 4]);
                  pUVar36 = *(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec);
                  ui = *(UserState **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (ui == (UserState *)0x0) goto LAB_00226446;
                  unaff_r6 = *(Player **)((int)UStack_19c.m_ClipRect.m_YMin + 0x11c);
                  if (ui->serverVersion <= unaff_r6) {
                    unaff_r8 = (UnitUI *)0xffffffff;
                    pPStack_160 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_160 = (Player *)0xffffffff;
                    value_00.m_XMin = (float)func_0x00e89944();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                  }
                  if (pUVar36 == (UIImage *)0x0) goto LAB_00226436;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetColor(pUVar36,(UnityEngine_Color)value_00,
                                    (&ui->advertVersion)[(int)unaff_r6 * 4]);
                  goto LAB_0022641a;
                }
                pPStack_160 = (Player *)0x4;
                pUVar25 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&UStack_19c.m_Rect,*(void **)puVar9);
              } while (pUVar25 == (UnityEngine_GUILayoutEntry *)0x0);
              uVar76 = CONCAT44(pUVar25,*(int *)((int)UStack_19c.m_ClipRect.m_YMin + 0xc));
              if (*(int *)((int)UStack_19c.m_ClipRect.m_YMin + 0xc) == 0) {
                pPStack_160 = (Player *)0x1;
                uVar76 = func_0x00e899f0();
              }
              pPStack_160 = (Player *)0x2;
              bVar12 = Player::IsSameTeam((Player *)uVar76,(Player *)((ulonglong)uVar76 >> 0x20),
                                          (void *)0x0);
              pvVar23 = (void *)((int)UStack_19c.m_SpriteSet + 1);
            } while (bVar12);
            UStack_19c.m_ClipRect.m_Height = (float)((int)UStack_19c.m_ClipRect.m_Height + 1);
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pPStack_160 = (Player *)pUVar36;
  func_0x00e899f0();
LAB_00226446:
  pPStack_160 = pPVar39;
  func_0x00e899f0();
  pPStack_160 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pPStack_160 = (Player *)0xffffffff;
  iVar22 = __Unwind_SjLj_Resume();
  value_01.m_YMin = (float)extraout_var_10._0_4_;
  value_01.m_Width = (float)extraout_var_10._4_4_;
  value_01.m_Height = (float)extraout_var_10._8_4_;
  value_01.m_XMin = extraout_s0;
  *(char *)((int)&pUVar36->klass + extraout_r1_00) = (char)iVar22;
  iVar22 = iVar22 * 0x100;
  uStack_1c4 = 0x226463;
  pUVar37 = (UIControl *)&cRam0141e7a8;
  pUStack_1e0 = unaff_r8;
  pUStack_1dc = pUVar31;
  pVStack_1d8 = pVVar47;
  pUStack_1d4 = pUVar36;
  pUStack_1d0 = ui;
  pPStack_1cc = pPVar39;
  ppppppuStack_1c8 = &pppppuStack_cc;
  if (cRam0141e7a8 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    value_01.m_YMin = (float)extraout_var_11._0_4_;
    value_01.m_Width = (float)extraout_var_11._4_4_;
    value_01.m_Height = (float)extraout_var_11._8_4_;
    value_01.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e7a8 = '\x01';
  }
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    ui = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && ui != (UserState *)0x0) {
    if (ui->serverVersion == (Player *)0x0) {
      func_0x00e89b48();
      value_01.m_XMin = (float)func_0x00e89944();
      value_01.m_YMin = (float)extraout_var_12._0_4_;
      value_01.m_Width = (float)extraout_var_12._4_4_;
      value_01.m_Height = (float)extraout_var_12._8_4_;
    }
    ui = ui->advertVersion;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pPVar39 = pRVar18->vUI;
    }
    if (pRVar18 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
      if (pPVar39->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        value_01.m_XMin = (float)func_0x00e89944();
        value_01.m_YMin = (float)extraout_var_13._0_4_;
        value_01.m_Width = (float)extraout_var_13._4_4_;
        value_01.m_Height = (float)extraout_var_13._8_4_;
      }
      bVar12 = ui == (UserState *)0x0;
      if (!bVar12) {
        ui = (UserState *)pPVar39->pickupCash;
      }
      if (bVar12 || ui == (UserState *)0x0) {
        return;
      }
      if (*(Player **)(iVar22 + 0xc) != (Player *)0x0) {
        iVar26 = Player::get_Team(*(Player **)(iVar22 + 0xc),(void *)0x0);
        *(int *)(iVar22 + 0x118) = iVar26;
        if (*(Player **)(iVar22 + 0xc) != (Player *)0x0) {
          pPVar39 = *(Player **)(iVar22 + 0xc4);
          pUVar37 = (UIControl *)0x0;
          bVar13 = Player::GetSeatID(*(Player **)(iVar22 + 0xc),(void *)0x0);
          if (pPVar39 != (Player *)0x0) {
            UIImage::SetTexture((UIImage *)pPVar39,(UnitUI *)ui,1,(uint)bVar13,(void *)0x0);
            unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
            pUVar31 = *(UINumeric **)(iVar22 + 0xc4);
            iVar26 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              value_01.m_XMin = (float)func_0x00e97f1c();
              value_01.m_YMin = (float)extraout_var_14._0_4_;
              value_01.m_Width = (float)extraout_var_14._4_4_;
              value_01.m_Height = (float)extraout_var_14._8_4_;
              iVar26 = *(int *)unaff_r8;
            }
            pUVar40 = *(UserState **)(*(int *)(iVar26 + 0x50) + 600);
            ui = pUVar40;
            if (pUVar40 != (UserState *)0x0) {
              pPVar39 = *(Player **)(iVar22 + 0x118);
              if (pUVar40->serverVersion <= pPVar39) {
                func_0x00e89b48();
                value_01.m_XMin = (float)func_0x00e89944();
                value_01.m_YMin = (float)extraout_var_15._0_4_;
                value_01.m_Width = (float)extraout_var_15._4_4_;
                value_01.m_Height = (float)extraout_var_15._8_4_;
              }
              if (pUVar31 != (UINumeric *)0x0) {
                ui = (UserState *)0x0;
                UIImage::SetColor((UIImage *)pUVar31,(UnityEngine_Color)value_01,
                                  (&pUVar40->advertVersion)[(int)pPVar39 * 4]);
                if (*(UIImage **)(iVar22 + 0xc4) != (UIImage *)0x0) {
                  pUVar37 = *(UIControl **)(iVar22 + 0xc0);
                  UIImage::set_Rect(*(UIImage **)(iVar22 + 0xc4),value_01,*(void **)(iVar22 + 0xb4))
                  ;
                  pPVar39 = *(Player **)(iVar22 + 0x118);
                  *(uint *)(iVar22 + 0x11c) = (uint)(pPVar39 == (Player *)0x0);
                  iVar26 = *(int *)unaff_r8;
                  pUVar31 = *(UINumeric **)(iVar22 + 0x110);
                  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                    value_01.m_XMin = (float)func_0x00e97f1c();
                    value_01.m_YMin = (float)extraout_var_16._0_4_;
                    value_01.m_Width = (float)extraout_var_16._4_4_;
                    value_01.m_Height = (float)extraout_var_16._8_4_;
                    pPVar39 = *(Player **)(iVar22 + 0x118);
                    iVar26 = *(int *)unaff_r8;
                  }
                  ui = *(UserState **)(*(int *)(iVar26 + 0x50) + 600);
                  if (ui != (UserState *)0x0) {
                    if (ui->serverVersion <= pPVar39) {
                      func_0x00e89b48();
                      value_01.m_XMin = (float)func_0x00e89944();
                      value_01.m_YMin = (float)extraout_var_17._0_4_;
                      value_01.m_Width = (float)extraout_var_17._4_4_;
                      value_01.m_Height = (float)extraout_var_17._8_4_;
                    }
                    if (pUVar31 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar31,(UnityEngine_Color)value_01,
                                          (&ui->advertVersion)[(int)pPVar39 * 4]);
                      pPVar39 = *(Player **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pPVar39 != (Player *)0x0) {
                        pUVar35 = *(UINumeric **)(iVar22 + 0x114);
                        pUVar37 = *(UIControl **)(iVar22 + 0x11c);
                        if ((UIControl *)pPVar39->playerTransform <= pUVar37) {
                          func_0x00e89b48();
                          value_01.m_XMin = (float)func_0x00e89944();
                          value_01.m_YMin = (float)extraout_var_18._0_4_;
                          value_01.m_Width = (float)extraout_var_18._4_4_;
                          value_01.m_Height = (float)extraout_var_18._8_4_;
                        }
                        ui = (UserState *)0x0;
                        if (pUVar35 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar35,(UnityEngine_Color)value_01,
                                              (System_Collections_Hashtable *)
                                              (&pPVar39->cc)[(int)pUVar37 * 4]);
                          func_0x00e97d5c(&uStack_1e8,0x16,iVar22);
                          (*(code *)*puStack_1e4)(uStack_1e8);
                          if (*(int *)(iVar22 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar22 + 0x98) + 0x6d) = 1;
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
    }
  }
  pUVar40 = (UserState *)func_0x00e899f0();
  uStackY_1f4 = 0x226681;
  pppppppuVar8 = &pppppppuStackY_1f8;
  puVar49 = auStackY_208;
  pUStackY_200 = pUVar37;
  pUStackY_1fc = ui;
  pppppppuStackY_1f8 = &ppppppuStack_1c8;
  BattleHUD::HandleEvent
            ((BattleHUD *)pUVar40,control,command,wparam,extraout_var_19._0_4_,method_02);
  pUVar37 = *(UIControl **)&(pUVar40->soloSuccBossTime).ticks._ticks;
  if (control != pUVar37) {
    return;
  }
  if (pUVar37 == (UIControl *)0x0) {
    uVar17 = 0x2266ad;
    pUVar37 = (UIControl *)func_0x00e899f0();
    pUVar7 = control;
  }
  else {
    puVar49 = auStackY_208 + 0x18;
    uVar17 = uStackY_1f4;
    pUVar7 = pUStackY_200;
    pUVar40 = pUStackY_1fc;
    pppppppuVar8 = pppppppuStackY_1f8;
  }
  *(undefined4 *)(puVar49 + -4) = uVar17;
  *(undefined4 ********)(puVar49 + -8) = pppppppuVar8;
  *(UserState **)(puVar49 + -0xc) = pUVar40;
  *(UIControl **)(puVar49 + -0x10) = pUVar7;
  if (cRam0141e7c8 == '\x01') {
    iVar26 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar26 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar26;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)&pUVar37[2].monitor = 1;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar19 == (GameApp *)0x0) ||
      (pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar20 == (GameWorld *)0x0)) ||
     (pLVar27 = GameWorld::GetPlayer(pGVar20,(void *)0x0), pLVar27 == (LocalPlayer *)0x0)) {
    uVar76 = func_0x00e899f0();
    *(undefined4 *)(puVar49 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar49 + -0x18) = puVar49 + -8;
    *(UIControl **)(puVar49 + -0x1c) = pUVar37;
    BattleHUD::HideUI((BattleHUD *)uVar76,(void *)((ulonglong)uVar76 >> 0x20));
    pvVar23 = ((BattleHUD *)uVar76)[1].monitor;
    if (pvVar23 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar49 + -0x14) = *(undefined4 *)(puVar49 + -0x14);
    *(int *)(puVar49 + -0x18) = *(int *)(puVar49 + -0x18);
    *(int *)(puVar49 + -0x1c) = *(int *)(puVar49 + -0x1c);
    *(undefined1 *)((int)pvVar23 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar23 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar23 + 0x54) == (UIControl *)0x0) {
        uVar76 = func_0x00e899f0();
        __this_07 = (BattleHUD *)uVar76;
        *(undefined4 *)(puVar49 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar49 + -0x24) = puVar49 + -0x18;
        *(void **)(puVar49 + -0x28) = pvVar23;
        BattleHUD::HideUIWhenWaitingRebirth(__this_07,(void *)((ulonglong)uVar76 >> 0x20));
        if (__this_07->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar49 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar49 + -0x2c))(*(undefined4 *)(puVar49 + -0x30));
          return;
        }
        iVar26 = func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_20;
        auVar67 = auVar3 << 0x20;
        iVar26 = *(int *)(iVar26 + 0x94);
        if (iVar26 == 0) {
          return;
        }
        *(undefined4 *)(puVar49 + -0x34) = 0x226805;
        *(undefined1 **)(puVar49 + -0x38) = puVar49 + -0x24;
        *(Player **)(puVar49 + -0x3c) = pPVar39;
        *(char **)(puVar49 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar49 + -0x44) = __this_07;
        *(int *)(puVar49 + -0x48) = iVar22;
        *(UINumeric **)(puVar49 + -0x4c) = pUVar31;
        *(UnitUI **)(puVar49 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar49 + -0x58) = unaff_d14;
        puVar33 = (undefined8 *)((uint)(puVar49 + -0x80) & 0xfffffff0);
        *puVar33 = in_q4._0_8_;
        puVar33[1] = in_q4._8_8_;
        puVar33[2] = unaff_d10;
        puVar33[3] = unaff_d11;
        puVar33[4] = unaff_d12;
        if (0 < *(int *)(iVar26 + 0x4c)) {
          uVar17 = 0;
          uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar43 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar22 = 4;
          fVar51 = extraout_s4_01;
          fVar30 = extraout_s5_03;
          fVar72 = extraout_s6;
          fVar73 = extraout_s7;
          do {
            iVar41 = *(int *)(iVar26 + 0x3c);
            if (iVar41 == 0) goto LAB_00227bdc;
            pUVar15 = (UnityEngine_Transform *)(iVar22 + -4);
            if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
              func_0x00e89b48();
              func_0x00e89944();
              auVar4._12_4_ = 0;
              auVar4._0_12_ = extraout_var_21;
              auVar67 = auVar4 << 0x20;
              fVar51 = extraout_s4_02;
              fVar30 = extraout_s5_04;
              fVar72 = extraout_s6_00;
              fVar73 = extraout_s7_00;
            }
            auVar71 = auVar67._4_12_;
            if (*(int *)(iVar41 + iVar22 * 4) != 0) {
              iVar41 = *(int *)(iVar26 + 0x3c);
              if (iVar41 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar51 = extraout_s4_03;
                fVar30 = extraout_s5_05;
                fVar72 = extraout_s6_01;
                fVar73 = extraout_s7_01;
                auVar71 = extraout_var_22;
              }
              iVar28 = *(int *)(iVar41 + iVar22 * 4);
              if (iVar28 != 0) {
                pPVar39 = *(Player **)(iVar26 + 0x3c);
              }
              if (iVar28 == 0 || pPVar39 == (Player *)0x0) goto LAB_00227bdc;
              method_01 = pPVar39->playerTransform;
              auVar67._0_4_ = *(float *)(iVar28 + 0x48);
              auVar67._4_12_ = auVar71;
              if (auVar67._0_4_ <= 0.0) {
                if (method_01 <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar5._12_4_ = 0;
                  auVar5._0_12_ = extraout_var_36;
                  auVar67 = auVar5 << 0x20;
                  method_01 = extraout_r1_01;
                }
                if ((&pPVar39->klass)[iVar22] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy((&pPVar39->klass)[iVar22],method_01);
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                fVar51 = extraout_s4_19;
                fVar30 = extraout_s5_21;
                fVar72 = extraout_s6_17;
                fVar73 = extraout_s7_17;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar6._12_4_ = 0;
                  auVar6._0_12_ = extraout_var_37;
                  auVar67 = auVar6 << 0x20;
                  fVar51 = extraout_s4_20;
                  fVar30 = extraout_s5_22;
                  fVar72 = extraout_s6_18;
                  fVar73 = extraout_s7_18;
                }
                *(undefined4 *)(iVar41 + iVar22 * 4) = 0;
              }
              else {
                if (method_01 <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_04;
                  fVar30 = extraout_s5_06;
                  fVar72 = extraout_s6_02;
                  fVar73 = extraout_s7_02;
                  auVar71 = extraout_var_23;
                }
                pvVar23 = (&pPVar39->klass)[iVar22];
                if (pvVar23 != (void *)0x0) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (pvVar23 == (void *)0x0 || iVar41 == 0) goto LAB_00227bdc;
                pUVar36 = *(UIImage **)((int)pvVar23 + 0x3c);
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_05;
                  fVar30 = extraout_s5_07;
                  fVar72 = extraout_s6_03;
                  fVar73 = extraout_s7_03;
                  auVar71 = extraout_var_24;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_06;
                  fVar30 = extraout_s5_08;
                  fVar72 = extraout_s6_04;
                  fVar73 = extraout_s7_04;
                  auVar71 = extraout_var_25;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_07;
                  fVar30 = extraout_s5_09;
                  fVar72 = extraout_s6_05;
                  fVar73 = extraout_s7_05;
                  auVar71 = extraout_var_26;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_08;
                  fVar30 = extraout_s5_10;
                  fVar72 = extraout_s6_06;
                  fVar73 = extraout_s7_06;
                  auVar71 = extraout_var_27;
                }
                iVar41 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar41 == 0) goto LAB_00227bdc;
                auVar68._0_4_ = *(undefined4 *)(iVar41 + 0x48);
                auVar68._4_12_ = auVar71;
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                *(undefined4 *)(puVar33 + -2) = uVar17;
                *(undefined4 *)((int)puVar33 - 0xc) = uVar38;
                *(undefined4 *)(puVar33 + -1) = uVar43;
                *(undefined4 *)((int)puVar33 - 4) = uVar48;
                *(undefined4 *)(puVar33 + -10) = auVar68._0_4_;
                __this_09._0_8_ = auVar68._0_8_;
                __this_09._8_8_ = auVar71._4_8_;
                UnityEngine.Color::_ctor(__this_09,fVar51,fVar30,fVar72,fVar73,puVar33 + -2);
                if (pUVar36 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar23 = *(void **)(puVar33 + -2);
                *(undefined4 *)(puVar33 + -10) = *(undefined4 *)((int)puVar33 - 4);
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                UIImage::SetColor(pUVar36,__this_09,pvVar23);
                auVar71 = __this_09._4_12_;
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                fVar51 = extraout_s4_09;
                fVar30 = extraout_s5_11;
                fVar72 = extraout_s6_07;
                fVar73 = extraout_s7_07;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_10;
                  fVar30 = extraout_s5_12;
                  fVar72 = extraout_s6_08;
                  fVar73 = extraout_s7_08;
                  auVar71 = extraout_var_28;
                }
                iVar28 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar28 != 0) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (iVar28 == 0 || iVar41 == 0) goto LAB_00227bdc;
                pUVar36 = *(UIImage **)(iVar28 + 0x40);
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_11;
                  fVar30 = extraout_s5_13;
                  fVar72 = extraout_s6_09;
                  fVar73 = extraout_s7_09;
                  auVar71 = extraout_var_29;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_12;
                  fVar30 = extraout_s5_14;
                  fVar72 = extraout_s6_10;
                  fVar73 = extraout_s7_10;
                  auVar71 = extraout_var_30;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_13;
                  fVar30 = extraout_s5_15;
                  fVar72 = extraout_s6_11;
                  fVar73 = extraout_s7_11;
                  auVar71 = extraout_var_31;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_14;
                  fVar30 = extraout_s5_16;
                  fVar72 = extraout_s6_12;
                  fVar73 = extraout_s7_12;
                  auVar71 = extraout_var_32;
                }
                iVar41 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar41 == 0) goto LAB_00227bdc;
                auVar69._0_4_ = *(undefined4 *)(iVar41 + 0x48);
                auVar69._4_12_ = auVar71;
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                *(undefined4 *)(puVar33 + -4) = uVar17;
                *(undefined4 *)((int)puVar33 - 0x1c) = uVar38;
                *(undefined4 *)(puVar33 + -3) = uVar43;
                *(undefined4 *)((int)puVar33 - 0x14) = uVar48;
                *(undefined4 *)(puVar33 + -10) = auVar69._0_4_;
                __this_10._0_8_ = auVar69._0_8_;
                __this_10._8_8_ = auVar71._4_8_;
                UnityEngine.Color::_ctor(__this_10,fVar51,fVar30,fVar72,fVar73,puVar33 + -4);
                if (pUVar36 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar23 = *(void **)(puVar33 + -4);
                *(undefined4 *)(puVar33 + -10) = *(undefined4 *)((int)puVar33 - 0x14);
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                UIImage::SetColor(pUVar36,__this_10,pvVar23);
                auVar71 = __this_10._4_12_;
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                fVar51 = extraout_s4_15;
                fVar30 = extraout_s5_17;
                fVar72 = extraout_s6_13;
                fVar73 = extraout_s7_13;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_16;
                  fVar30 = extraout_s5_18;
                  fVar72 = extraout_s6_14;
                  fVar73 = extraout_s7_14;
                  auVar71 = extraout_var_33;
                }
                iVar28 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar28 != 0) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (iVar28 == 0 || iVar41 == 0) goto LAB_00227bdc;
                pUVar36 = *(UIImage **)(iVar28 + 0x44);
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_17;
                  fVar30 = extraout_s5_19;
                  fVar72 = extraout_s6_15;
                  fVar73 = extraout_s7_15;
                  auVar71 = extraout_var_34;
                }
                iVar41 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar41 == 0) goto LAB_00227bdc;
                auVar70._0_4_ = *(undefined4 *)(iVar41 + 0x48);
                auVar70._4_12_ = auVar71;
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                *(undefined4 *)(puVar33 + -6) = uVar17;
                *(undefined4 *)((int)puVar33 - 0x2c) = uVar38;
                *(undefined4 *)(puVar33 + -5) = uVar43;
                *(undefined4 *)((int)puVar33 - 0x24) = uVar48;
                *(undefined4 *)(puVar33 + -10) = auVar70._0_4_;
                __this_11._0_8_ = auVar70._0_8_;
                __this_11._8_8_ = auVar71._4_8_;
                UnityEngine.Color::_ctor(__this_11,fVar51,fVar30,fVar72,fVar73,puVar33 + -6);
                if (pUVar36 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar23 = *(void **)(puVar33 + -6);
                *(undefined4 *)(puVar33 + -10) = *(undefined4 *)((int)puVar33 - 0x24);
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                UIImage::SetColor(pUVar36,__this_11,pvVar23);
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pPVar39 = *(Player **)(iVar41 + iVar22 * 4);
                if (pPVar39 == (Player *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pPVar39->playerSkill);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar26 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar76 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                auVar67._8_8_ = extraout_var_35._4_8_;
                auVar67._0_8_ = FloatVectorSub(unaff_d10,uVar76,2,0x20);
                pPVar39->playerSkill = (PlayerSkill *)auVar67._0_8_;
                fVar51 = extraout_s4_18;
                fVar30 = extraout_s5_20;
                fVar72 = extraout_s6_16;
                fVar73 = extraout_s7_16;
              }
            }
            iVar41 = iVar22 + -3;
            iVar22 = iVar22 + 1;
          } while (iVar41 < *(int *)(iVar26 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar23 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar23 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar23 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar17 = *(undefined4 *)(puVar49 + -0x10);
  iVar26 = *(int *)(puVar49 + -0xc);
  *(undefined4 *)(puVar49 + -4) = *(undefined4 *)(puVar49 + -4);
  *(undefined4 *)(puVar49 + -8) = *(undefined4 *)(puVar49 + -8);
  *(Player **)(puVar49 + -0xc) = pPVar39;
  *(int *)(puVar49 + -0x10) = iVar26;
  *(undefined4 *)(puVar49 + -0x14) = uVar17;
  *(int *)(puVar49 + -0x18) = iVar22;
  *(UINumeric **)(puVar49 + -0x1c) = pUVar31;
  *(UnitUI **)(puVar49 + -0x20) = unaff_r8;
  puVar33 = (undefined8 *)((uint)(puVar49 + -0x60) & 0xfffffff0);
  *puVar33 = in_q4._0_8_;
  puVar33[1] = in_q4._8_8_;
  puVar33[2] = unaff_d10;
  puVar33[3] = unaff_d11;
  puVar33[4] = unaff_d12;
  puVar33[5] = unaff_d13;
  puVar33[6] = unaff_d14;
  puVar33[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar33 - 0x6c) = pLVar27;
  cVar11 = cRam0141c4d8;
  *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar33 - 0x14) = puVar49 + -8;
  *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0x3a;
  *(undefined **)(puVar33 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar33 - 0x34);
  if (cVar11 == '\0') {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar17;
  }
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar43 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar33 + -0x15) = 0;
  *(undefined4 *)((int)puVar33 - 0xa4) = uVar17;
  *(undefined4 *)(puVar33 + -0x14) = uVar38;
  *(undefined4 *)((int)puVar33 - 0x9c) = uVar43;
  *(undefined4 *)(puVar33 + -0x17) = 0;
  *(undefined4 *)((int)puVar33 - 0xb4) = uVar17;
  *(undefined4 *)(puVar33 + -0x16) = uVar38;
  *(undefined4 *)((int)puVar33 - 0xac) = uVar43;
  *(undefined4 *)((int)puVar33 - 0x8c) = 0;
  *(undefined4 *)(puVar33 + -0x12) = 0;
  *(undefined4 *)((int)puVar33 - 0x94) = 0;
  *(undefined4 *)((int)puVar33 - 0xc4) = 0;
  *(undefined4 *)(puVar33 + -0x18) = uVar17;
  *(undefined4 *)((int)puVar33 - 0xbc) = uVar38;
  *(undefined4 *)(puVar33 + -0x17) = uVar43;
  *(undefined4 *)((int)puVar33 - 0xdc) = 0;
  *(undefined4 *)(puVar33 + -0x1c) = 0;
  *(undefined4 *)((int)puVar33 - 0x84) = 0;
  *(undefined4 *)(puVar33 + -0x10) = uVar17;
  *(undefined4 *)((int)puVar33 - 0x7c) = uVar38;
  *(undefined4 *)(puVar33 + -0xf) = uVar43;
  *(undefined4 *)(puVar33 + -0x11) = 0;
  *(undefined4 *)(puVar33 + -0x13) = 0;
  *(undefined4 *)((int)puVar33 - 0xd4) = 0;
  *(undefined4 *)(puVar33 + -0x1a) = uVar17;
  *(undefined4 *)((int)puVar33 - 0xcc) = uVar38;
  *(undefined4 *)(puVar33 + -0x19) = uVar43;
  *(undefined4 *)(puVar33 + -0x1b) = 0;
  puVar10 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar33 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar22 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar22 = *(int *)puVar10;
  }
  __this_08 = (undefined4 *)0xffffffff;
  pSVar24 = *(System_String **)(*(int *)(iVar22 + 0x50) + 0x14);
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  pvVar23 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar24,(void *)0x0);
  *(void **)(puVar33 + -0xd) = pvVar23;
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 != (GameApp *)0x0) {
    __this_08 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
    if (pGVar20 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    pvVar23 = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
    *(void **)((int)puVar33 - 100) = pvVar23;
    if (*(int *)(puVar33 + -0xd) != 0) {
      iVar22 = *(int *)(*(int *)(puVar33 + -0xd) + 0xc);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      iVar22 = UnityEngine.Random::Range((void *)0x0,0,iVar22,(void *)0x0);
      *(int *)(puVar33 + -0xc) = iVar22;
      uVar17 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar17 = func_0x00e919f4(uVar17);
      *(undefined4 *)((int)puVar33 - 0x5c) = uVar17;
      pvVar29 = *(void **)PTR_DAT_0127cbac;
      pvVar23 = *(void **)((int)puVar33 - 0x5c);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar23,pvVar29);
      for (__this_08 = *(undefined4 **)(puVar33 + -0xc);
          (int)__this_08 < (int)*(undefined4 **)(*(int *)(puVar33 + -0xd) + 0xc);
          __this_08 = (undefined4 *)((int)__this_08 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar33 + -0xd) + 0xc) <= __this_08) {
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar33 - 0x5c) == 0) goto LAB_00074310;
        uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
        uVar38 = *(undefined4 *)(*(int *)(puVar33 + -0xd) + (int)__this_08 * 4 + 0x10);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar33 - 0x74,0x16,uVar17);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
        pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        (*pcVar32)(uVar17,uVar38);
      }
      if (*(int *)(puVar33 + -0xc) < 1) {
        *(undefined **)(puVar33 + -0x31) = puVar10;
        if (*(int *)((int)puVar33 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar33 + -0x31) = puVar10;
        iVar22 = *(int *)(puVar33 + -0xd);
        __this_08 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar33 + -0xd) + 0xc) <= __this_08) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar33 - 0x5c) == 0) goto LAB_00074310;
          uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
          uVar38 = *(undefined4 *)(iVar22 + 0x10 + (int)__this_08 * 4);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar33 - 0x74,0x16,uVar17);
          uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
          pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          (*pcVar32)(uVar17,uVar38);
          __this_08 = (undefined4 *)((int)__this_08 + 1);
        } while ((int)__this_08 < *(int *)(puVar33 + -0xc));
      }
      piVar44 = (int *)PTR_DAT_0127cc0c;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = in_q4._8_8_;
      auVar74 = auVar1 << 0x40;
      uVar17 = 0xffffffff;
      *(undefined **)((int)puVar33 - 0x16c) = PTR_DAT_0127cc0c;
      uVar38 = 0xffffffff;
      fVar51 = 0.0;
      __this_08 = (undefined4 *)0x0;
      *(undefined **)((int)puVar33 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar33 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar33 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar33 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar33 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar33 + -0x2d) = 0;
      *(undefined **)((int)puVar33 - 0x174) = PTR_DAT_0127c314;
      iVar22 = 0;
      while( true ) {
        iVar26 = (int)puVar33 - 0x74;
        *(int *)((int)puVar33 - 0x3c) = iVar22;
        *(undefined4 *)((int)puVar33 - 0x4c) = uVar17;
        *(undefined4 **)(puVar33 + -7) = __this_08;
        *(float *)(puVar33 + -8) = fVar51;
        *(int *)((int)puVar33 - 0x44) = auVar74._0_4_;
        *(undefined4 *)(puVar33 + -9) = uVar38;
        uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar26,0x14,uVar17);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
        pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        iVar22 = (*pcVar32)(uVar17);
        puVar42 = (undefined4 *)0xffffffff;
        if (iVar22 <= *(int *)((int)puVar33 - 0x3c)) break;
        uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar26,0x1f,uVar17);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
        pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
        uVar38 = *(undefined4 *)((int)puVar33 - 0x3c);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        __this_01 = (UnityEngine_Object *)(*pcVar32)(uVar17,uVar38);
        if (__this_01 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pSVar24 = UnityEngine.Object::get_name(__this_01,(void *)0x0);
        if (((*(byte *)(*piVar44 + 0xad) & 1) != 0) && (*(int *)(*piVar44 + 0x60) == 0)) {
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (undefined4 *)0x0;
        if (pSVar24 == (System_String *)0x0) goto LAB_00074310;
        value = *(System_String **)(*(int *)(*piVar44 + 0x50) + 8);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        bVar12 = System.String::StartsWith(pSVar24,value,(void *)0x0);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
        uVar38 = *(undefined4 *)(puVar33 + -9);
        auVar75._4_12_ = auVar74._4_12_;
        auVar75._0_4_ = *(undefined4 *)((int)puVar33 - 0x44);
        fVar51 = *(float *)(puVar33 + -8);
        __this_08 = *(undefined4 **)(puVar33 + -7);
        auVar74 = auVar75;
        if (bVar12) {
          uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar26,0x1f,uVar17);
          uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
          pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
          uVar38 = *(undefined4 *)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          pUVar14 = (UnityEngine_GameObject *)(*pcVar32)(uVar17,uVar38);
          if (pUVar14 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              iVar22 = *(int *)((int)puVar33 - 100);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              auVar53._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)puVar33 - 0xec),pUVar15);
              auVar53._12_4_ = x;
              __this_08 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar33 - 0xf4) = 0;
              *(undefined4 *)(puVar33 + -0x1f) = 0;
              *(undefined4 *)(puVar33 + -0x1e) = 0;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              *(undefined4 *)(puVar33 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(auVar53._0_12_,x,y,z,puVar33 + -0x1f);
              uVar17 = *(undefined4 *)((int)puVar33 - 0xe4);
              uVar43 = *(undefined4 *)((int)puVar33 - 0xf4);
              uVar38 = *(undefined4 *)(puVar33 + -0x1e);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              *(undefined4 *)(puVar33 + -0x3a) = uVar17;
              *(undefined4 *)((int)puVar33 - 0x1cc) = *(undefined4 *)(puVar33 + -0x1f);
              *(undefined4 *)(puVar33 + -0x39) = uVar43;
              *(undefined4 *)((int)puVar33 - 0x1c4) = uVar38;
              *(undefined4 *)(puVar33 + -0x38) = 0;
              UVar52.x = auVar53._12_4_;
              UVar52.y = (float)extraout_s4;
              UVar52.z = extraout_s5;
              auVar54._0_12_ =
                   UnityEngine.Vector3::op_Addition
                             ((void *)((int)puVar33 - 0x104),auVar53._0_12_,UVar52,(void *)0x0);
              auVar54._12_4_ = extraout_s3;
              if (iVar22 != 0) {
                pvVar23 = *(void **)((int)puVar33 - 100);
                __this_08 = (undefined4 *)((int)puVar33 - 0x114);
                *(undefined4 *)(puVar33 + -0x2f) = *(undefined4 *)((int)puVar33 - 0x104);
                *(undefined4 *)((int)puVar33 - 0x17c) = *(undefined4 *)(puVar33 + -0x20);
                *(undefined4 *)(puVar33 + -0x30) = *(undefined4 *)((int)puVar33 - 0xfc);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_08,pvVar23);
                uVar17 = *(undefined4 *)(puVar33 + -0x22);
                uVar38 = *(undefined4 *)((int)puVar33 - 0x10c);
                uVar43 = *(undefined4 *)(puVar33 + -0x21);
                bVar13 = 0;
                auVar55._4_12_ = auVar54._4_12_;
                auVar55._0_4_ = 0x461c3c00;
                *(undefined4 *)((int)puVar33 - 0x84) = *__this_08;
                *(undefined4 *)(puVar33 + -0x10) = uVar17;
                *(undefined4 *)((int)puVar33 - 0x7c) = uVar38;
                *(undefined4 *)(puVar33 + -0xf) = uVar43;
                do {
                  *(byte *)((int)puVar33 - 0x54) = bVar13 & 1;
                  *(uint *)((int)puVar33 - 0x184) = *(byte *)((int)puVar33 - 0x54) ^ 1;
                  do {
                    *(int *)(puVar33 + -10) = auVar55._0_4_;
                    do {
                      do {
                        do {
                          pvVar23 = (void *)**(undefined4 **)(puVar33 + -0x2b);
                          *(undefined4 *)(puVar33 + -6) = 0xe;
                          bVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext((int)puVar33 - 0x84,pvVar23);
                          auVar75._0_4_ = *(undefined4 *)(puVar33 + -10);
                          if (!bVar12) {
                            piVar44 = *(int **)((int)puVar33 - 0x16c);
                            uVar17 = *(undefined4 *)(puVar33 + -0x10);
                            uVar38 = *(undefined4 *)((int)puVar33 - 0x7c);
                            uVar43 = *(undefined4 *)(puVar33 + -0xf);
                            uVar48 = **(undefined4 **)(puVar33 + -0x2e);
                            *(undefined4 *)((int)puVar33 - 0x154) =
                                 *(undefined4 *)((int)puVar33 - 0x84);
                            *(undefined4 *)(puVar33 + -0x2a) = uVar17;
                            *(undefined4 *)((int)puVar33 - 0x14c) = uVar38;
                            *(undefined4 *)(puVar33 + -0x29) = uVar43;
                            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                            iVar22 = func_0x00e91990(uVar48);
                            if (iVar22 == 0) goto LAB_00074310;
                            uVar17 = **(undefined4 **)((int)puVar33 - 0x174);
                            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar33 - 0x74,0,uVar17);
                            uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
                            pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
                            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                            (*pcVar32)(uVar17);
                            __this_08 = (undefined4 *)0x0;
                            fVar30 = auVar75._0_4_;
                            if (*(char *)((int)puVar33 - 0x54) == '\x01') {
                              uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
                              uVar38 = *(undefined4 *)(puVar33 + -9);
                              uVar43 = *(undefined4 *)((int)puVar33 - 0x44);
                              fVar51 = *(float *)(puVar33 + -8);
                              if (*(float *)((int)puVar33 - 0x44) < fVar30) {
                                uVar38 = *(undefined4 *)(puVar33 + -9);
                                fVar51 = *(float *)(puVar33 + -8);
                                uVar17 = *(undefined4 *)((int)puVar33 - 0x3c);
                                auVar74 = auVar75;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar42 = *(undefined4 **)((int)puVar33 - 0x3c);
                              if (225.0 <= fVar30) goto LAB_00074184;
                              uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
                              uVar38 = *(undefined4 *)(puVar33 + -9);
                              uVar43 = *(undefined4 *)((int)puVar33 - 0x44);
                              fVar51 = *(float *)(puVar33 + -8);
                              if (*(float *)(puVar33 + -8) < fVar30) {
                                uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
                                uVar43 = *(undefined4 *)((int)puVar33 - 0x44);
                                uVar38 = *(undefined4 *)((int)puVar33 - 0x3c);
                                fVar51 = fVar30;
                              }
                            }
                            auVar74._4_4_ = extraout_s5_02;
                            auVar74._0_4_ = uVar43;
                            auVar74._8_8_ = auVar75._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar23 = (void *)**(undefined4 **)((int)puVar33 - 0x15c);
                          *(undefined4 *)(puVar33 + -6) = 0xf;
                          pPVar39 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar33 - 0x84,pvVar23);
                        } while (pPVar39 == (Player *)0x0);
                        *(undefined4 *)(puVar33 + -6) = 1;
                        *(Player **)(puVar33 + -0x2c) = pPVar39;
                        bVar12 = Player::InPlayingState(pPVar39,pPVar39);
                      } while (!bVar12);
                      pPVar39 = *(Player **)((int)puVar33 - 0x6c);
                      *(undefined4 *)(puVar33 + -6) = 2;
                      bVar12 = Player::IsSameTeam(pPVar39,*(Player **)(puVar33 + -0x2c),
                                                  *(Player **)(puVar33 + -0x2c));
                    } while (bVar12);
                    pvVar23 = *(void **)(*(int *)(puVar33 + -0x2c) + 0xc);
                    if (pvVar23 == (void *)0x0) {
                      *(undefined4 *)(puVar33 + -6) = 3;
                      func_0x00e899f0();
                      pvVar23 = extraout_r1;
                    }
                    *(undefined4 *)(puVar33 + -6) = 4;
                    auVar56._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)(puVar33 + -0x24),pvVar23);
                    auVar56._12_4_ = x_00;
                    *(undefined4 *)(puVar33 + -0x25) = 0;
                    *(undefined4 *)((int)puVar33 - 300) = 0;
                    *(undefined4 *)((int)puVar33 - 0x124) = 0;
                    *(undefined4 *)(puVar33 + -6) = 5;
                    *(undefined4 *)(puVar33 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar56._0_12_,x_00,y_00,z_00,(void *)((int)puVar33 - 300));
                    __this_08 = (undefined4 *)0x6;
                    uVar17 = *(undefined4 *)((int)puVar33 - 300);
                    uVar43 = *(undefined4 *)(puVar33 + -0x25);
                    uVar38 = *(undefined4 *)((int)puVar33 - 0x124);
                    *(undefined4 *)(puVar33 + -6) = 6;
                    *(undefined4 *)(puVar33 + -0x3a) = *(undefined4 *)(puVar33 + -0x23);
                    *(undefined4 *)((int)puVar33 - 0x1cc) = uVar17;
                    *(undefined4 *)(puVar33 + -0x39) = uVar43;
                    *(undefined4 *)((int)puVar33 - 0x1c4) = uVar38;
                    *(undefined4 *)(puVar33 + -0x38) = 0;
                    b.x = auVar56._12_4_;
                    b.y = (float)extraout_s4_00;
                    b.z = extraout_s5_00;
                    UVar52 = UnityEngine.Vector3::op_Addition
                                       (puVar33 + -0x27,auVar56._0_12_,b,(void *)0x0);
                    *(undefined4 *)(puVar33 + -6) = 7;
                    *(undefined4 *)(puVar33 + -0x3a) = *(undefined4 *)(puVar33 + -0x26);
                    *(undefined4 *)((int)puVar33 - 0x1cc) = *(undefined4 *)(puVar33 + -0x2f);
                    *(undefined4 *)(puVar33 + -0x39) = *(undefined4 *)((int)puVar33 - 0x17c);
                    *(undefined4 *)((int)puVar33 - 0x1c4) = *(undefined4 *)(puVar33 + -0x30);
                    *(undefined4 *)(puVar33 + -0x38) = 0;
                    b_00.y = (float)b.y;
                    b_00.x = (float)b.x;
                    b_00.z = b.z;
                    auVar57._0_12_ =
                         UnityEngine.Vector3::op_Subtraction
                                   ((void *)((int)puVar33 - 0x144),UVar52,b_00,(void *)0x0);
                    auVar57._12_4_ = x_01;
                    uVar17 = *(undefined4 *)((int)puVar33 - 0x144);
                    *(undefined4 *)(puVar33 + -0x11) = *(undefined4 *)((int)puVar33 - 0x13c);
                    *(undefined4 *)(puVar33 + -0x12) = uVar17;
                    *(undefined4 *)((int)puVar33 - 0x8c) = *(undefined4 *)(puVar33 + -0x28);
                    *(undefined4 *)(puVar33 + -6) = 8;
                    *(undefined4 *)(puVar33 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(auVar57._0_12_,x_01,b_00.y,b_00.z,puVar33 + -0x1c);
                    *(undefined4 *)(puVar33 + -6) = 9;
                    UnityEngine.Vector3::get_sqrMagnitude(auVar57._0_12_,puVar33 + -0x1c);
                    auVar58._0_8_ = extraout_var._0_8_ << 0x20;
                    auVar58._12_4_ = extraout_r0;
                    auVar58._8_4_ = extraout_r0;
                    auVar55._4_12_ = auVar58._4_12_;
                    fVar51 = *(float *)(puVar33 + -10);
                    if (extraout_r0 < *(float *)(puVar33 + -10)) {
                      fVar51 = extraout_r0;
                    }
                    *(float *)(puVar33 + -0xb) = fVar51;
                    auVar55._0_4_ = *(undefined4 *)(puVar33 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar33 - 0x184)) == 0);
                  uVar17 = *(undefined4 *)((int)puVar33 - 0x8c);
                  uVar38 = *(undefined4 *)(puVar33 + -0x11);
                  *(undefined4 *)(puVar33 + -6) = 10;
                  *(undefined4 *)(puVar33 + -0x3a) = *(undefined4 *)(puVar33 + -0x12);
                  *(undefined4 *)((int)puVar33 - 0x1cc) = uVar17;
                  *(undefined4 *)(puVar33 + -0x39) = uVar38;
                  uVar17 = *(undefined4 *)(puVar33 + -0x2f);
                  uVar38 = *(undefined4 *)((int)puVar33 - 0x17c);
                  uVar43 = *(undefined4 *)(puVar33 + -0x30);
                  *(undefined4 *)((int)puVar33 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar17;
                  __this_00.m_Origin.x = (float)(puVar33 + -0x15);
                  __this_00.m_Direction.x = (float)uVar43;
                  __this_00.m_Origin.z = (float)uVar38;
                  __this_00.m_Direction._4_8_ = puVar33[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  auVar59._0_12_ = auVar55._0_12_;
                  auVar59._12_4_ = extraout_r0;
                  UnityEngine.Ray::_ctor
                            (__this_00,auVar59._0_12_,direction,*(void **)(puVar33 + -0x39));
                  *(undefined4 *)(puVar33 + -6) = 0xb;
                  UnityEngine.Vector3::get_magnitude(auVar59._0_12_,puVar33 + -0x12);
                  auVar60._12_4_ = 0;
                  auVar60._0_12_ = extraout_var_00;
                  auVar60 = auVar60 << 0x20;
                  *(undefined4 *)(puVar33 + -0x2c) = extraout_r0_00;
                  uVar48 = *(undefined4 *)(puVar33 + -0x15);
                  iVar22 = **(int **)((int)puVar33 - 0x18c);
                  uVar17 = *(undefined4 *)((int)puVar33 - 0xa4);
                  fVar51 = *(float *)(puVar33 + -0x14);
                  uVar50 = *(undefined4 *)((int)puVar33 - 0x9c);
                  uVar38 = *(undefined4 *)((int)puVar33 - 0x94);
                  uVar43 = *(undefined4 *)(puVar33 + -0x13);
                  if ((*(byte *)(iVar22 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar33 + -0x34) = uVar38;
                    *(undefined4 *)((int)puVar33 - 0x19c) = uVar43;
                    *(undefined4 *)(puVar33 + -0x33) = uVar50;
                    iVar26 = *(int *)(iVar22 + 0x60);
                    *(float *)((int)puVar33 - 0x194) = fVar51;
                    *(undefined4 *)(puVar33 + -0x32) = uVar17;
                    *(undefined4 *)((int)puVar33 - 0x184) = uVar48;
                    if (iVar26 == 0) {
                      *(undefined4 *)(puVar33 + -6) = 0xc;
                      func_0x00e97f1c();
                      auVar2._12_4_ = 0;
                      auVar2._0_12_ = extraout_var_01;
                      auVar60 = auVar2 << 0x20;
                      iVar22 = **(int **)((int)puVar33 - 0x18c);
                    }
                    uVar48 = *(undefined4 *)((int)puVar33 - 0x184);
                    uVar17 = *(undefined4 *)(puVar33 + -0x32);
                    fVar51 = *(float *)((int)puVar33 - 0x194);
                    uVar38 = *(undefined4 *)(puVar33 + -0x34);
                    uVar43 = *(undefined4 *)((int)puVar33 - 0x19c);
                    uVar50 = *(undefined4 *)(puVar33 + -0x33);
                  }
                  iVar22 = *(int *)(iVar22 + 0x50);
                  fVar30 = *(float *)(puVar33 + -0x2c);
                  uVar34 = *(uint *)(iVar22 + 4);
                  uVar46 = *(uint *)(iVar22 + 8);
                  auVar61._8_8_ = auVar60._8_8_;
                  auVar61._4_4_ = fVar30;
                  auVar61._0_4_ = fVar30;
                  uVar16 = *(uint *)(iVar22 + 0x10);
                  *(undefined4 *)(puVar33 + -6) = 0xd;
                  *(undefined4 *)(puVar33 + -0x37) = 0;
                  __this_08 = (undefined4 *)(1 << (uVar46 & 0x1f));
                  *(uint *)((int)puVar33 - 0x1bc) =
                       1 << (uVar16 & 0x1f) | 1 << (uVar34 & 0x1f) | (uint)__this_08;
                  *(float *)(puVar33 + -0x38) = fVar30;
                  *(uint *)((int)puVar33 - 0x1c4) = (int)puVar33 - 0xd4;
                  *(undefined4 *)(puVar33 + -0x39) = uVar38;
                  *(undefined4 *)((int)puVar33 - 0x1cc) = uVar43;
                  *(undefined4 *)(puVar33 + -0x3a) = uVar50;
                  ray.m_Origin.y = (float)uVar17;
                  ray.m_Origin.x = (float)uVar48;
                  ray.m_Origin.z = fVar51;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar33 + -0x3a);
                  bVar12 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,
                                      *(UnityEngine_RaycastHit **)((int)puVar33 - 0x1c4),fVar30,
                                      *(int *)(puVar33 + -0x38),*(void **)((int)puVar33 - 0x1bc));
                  auVar55._4_12_ = auVar61._4_12_;
                  auVar55._0_4_ = *(undefined4 *)(puVar33 + -0xb);
                  bVar13 = !bVar12 | *(byte *)((int)puVar33 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar22 = *(int *)((int)puVar33 - 0x3c) + 1;
      }
LAB_00074184:
      __this_08 = *(undefined4 **)(puVar33 + -9);
      puVar45 = *(undefined4 **)((int)puVar33 - 0x4c);
      iVar22 = *(int *)(puVar33 + -0xc);
      uVar38 = *(undefined4 *)(*(int *)(puVar33 + -0xd) + 0xc);
      uVar17 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      __this_02 = (PlayerRebirthRequest *)func_0x00e919f4(uVar17);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      if (puVar42 != (undefined4 *)0xffffffff) {
        __this_08 = puVar42;
      }
      if (__this_08 == (undefined4 *)0xffffffff) {
        __this_08 = puVar45;
      }
      if (__this_08 != (undefined4 *)0xffffffff) {
        iVar22 = iVar22 + (int)__this_08;
      }
      bVar13 = func_0x00e0c25c(iVar22,uVar38);
      PlayerRebirthRequest::_ctor(__this_02,bVar13,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar33 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar33 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        __this_08 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        __this_03 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
        if (__this_03 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        puVar10 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar33 - 0x6c) + 0x140) = 1;
        pvVar23 = *(void **)(*(int *)((int)puVar33 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar29 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pSVar24 = System.String::Concat((void *)0x0,pvVar29,pvVar23,(void *)0x0);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
        pSVar24 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar24,(void *)0x0);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) goto LAB_000742f4;
        __this_08 = (undefined4 *)0x0;
        if (pUVar14 != (UnityEngine_GameObject *)0x0) {
          pvVar23 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          __this_04 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar14,pvVar23);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar12) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar33 - 0x34);
            return;
          }
          __this_08 = (undefined4 *)0x0;
          if (__this_04 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_04,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar33 + -6) = __this_08;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar33 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
