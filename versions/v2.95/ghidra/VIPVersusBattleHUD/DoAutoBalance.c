// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPVersusBattleHUD__DoAutoBalance (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22246c

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::DoAutoBalance(VIPVersusBattleHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_03;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_03;
  UnityEngine_Color color_04;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  UIControl *pUVar3;
  undefined4 *******pppppppuVar4;
  undefined *puVar5;
  char cVar6;
  byte bVar7;
  void *pvVar8;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *method_00;
  Player *pPVar10;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar11;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  InGameUIScript *__this_09;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  int iVar14;
  GameApp *pGVar15;
  GameWorld *pGVar16;
  LocalPlayer *pLVar17;
  BattleHUD *__this_10;
  int iVar18;
  undefined4 extraout_r0_01;
  System_String *pSVar19;
  void *pvVar20;
  System_String *value_00;
  void *extraout_r1;
  int iVar21;
  float fVar22;
  UIControl *control;
  void *extraout_r1_00;
  undefined4 uVar23;
  code *UNRECOVERED_JUMPTABLE;
  int command;
  code *pcVar24;
  undefined4 uVar25;
  void *method_01;
  undefined8 *puVar26;
  undefined4 *__this_11;
  uint uVar27;
  UIControl *pUVar28;
  undefined4 uVar29;
  UserState *unaff_r5;
  UserState *pUVar30;
  UINumeric *__this_12;
  int iVar31;
  undefined4 *puVar32;
  UIImage *unaff_r6;
  UIImage *pUVar33;
  int *piVar34;
  undefined4 *puVar35;
  undefined *unaff_r8;
  uint uVar36;
  UINumeric *unaff_r10;
  undefined1 *puVar37;
  undefined4 uVar38;
  bool bVar39;
  float fVar40;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  float wparam;
  undefined4 uVar41;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float lparam;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 uVar42;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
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
  float fVar43;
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
  float fVar44;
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
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar48;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_48 [8];
  UIControl *pUStackY_40;
  UserState *pUStackY_3c;
  undefined4 *******pppppppuStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  pUVar28 = (UIControl *)&cRam0141e7a8;
  if (cRam0141e7a8 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e7a8 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && unaff_r5 != (UserState *)0x0) {
    if (unaff_r5->serverVersion == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = unaff_r5->advertVersion;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar13->vUI;
    }
    if (pRVar13 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
      if ((void *)unaff_r6->m_Id < (void *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar39 = unaff_r5 == (UserState *)0x0;
      if (!bVar39) {
        unaff_r5 = unaff_r6[2].monitor;
      }
      if (bVar39 || unaff_r5 == (UserState *)0x0) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        iVar14 = Player::get_Team(__this->player,(void *)0x0);
        __this->mMyTeamName = iVar14;
        if (__this->player != (Player *)0x0) {
          unaff_r6 = __this->mPlayerIconImage;
          pUVar28 = (UIControl *)0x0;
          bVar7 = Player::GetSeatID(__this->player,(void *)0x0);
          if (unaff_r6 != (UIImage *)0x0) {
            UIImage::SetTexture(unaff_r6,(UnitUI *)unaff_r5,1,(uint)bVar7,(void *)0x0);
            unaff_r8 = PTR_DAT_0127ccd8;
            unaff_r10 = (UINumeric *)__this->mPlayerIconImage;
            iVar14 = *(int *)PTR_DAT_0127ccd8;
            uVar12 = extraout_s0_03;
            uVar29 = extraout_s1_09;
            uVar23 = extraout_s2_03;
            fVar40 = extraout_s3_02;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)unaff_r8;
              uVar12 = extraout_s0_04;
              uVar29 = extraout_s1_10;
              uVar23 = extraout_s2_04;
              fVar40 = extraout_s3_03;
            }
            pUVar30 = *(UserState **)(*(int *)(iVar14 + 0x50) + 600);
            unaff_r5 = pUVar30;
            if (pUVar30 != (UserState *)0x0) {
              unaff_r6 = (UIImage *)__this->mMyTeamName;
              if (pUVar30->serverVersion <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = extraout_s0_05;
                uVar29 = extraout_s1_11;
                uVar23 = extraout_s2_05;
                fVar40 = extraout_s3_04;
              }
              if (unaff_r10 != (UINumeric *)0x0) {
                unaff_r5 = (UserState *)0x0;
                color.g = (float)uVar29;
                color.r = (float)uVar12;
                color.b = (float)uVar23;
                color.a = fVar40;
                UIImage::SetColor((UIImage *)unaff_r10,color,
                                  (&pUVar30->advertVersion)[(int)unaff_r6 * 4]);
                if (__this->mPlayerIconImage != (UIImage *)0x0) {
                  pUVar28 = (UIControl *)(__this->mPlayerIconRect).m_Height;
                  value.m_YMin = (float)extraout_s1_12;
                  value.m_XMin = (float)extraout_s0_06;
                  value.m_Width = (float)extraout_s2_06;
                  value.m_Height = extraout_s3_05;
                  UIImage::set_Rect(__this->mPlayerIconImage,value,
                                    (void *)(__this->mPlayerIconRect).m_XMin);
                  unaff_r6 = (UIImage *)__this->mMyTeamName;
                  __this->mOppositeTeamName = (uint)(unaff_r6 == (UIImage *)0x0);
                  iVar14 = *(int *)unaff_r8;
                  unaff_r10 = __this->mLeftTeamScoreNumeric;
                  uVar12 = extraout_s0_07;
                  uVar29 = extraout_s1_13;
                  uVar23 = extraout_s2_07;
                  fVar40 = extraout_s3_06;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    unaff_r6 = (UIImage *)__this->mMyTeamName;
                    iVar14 = *(int *)unaff_r8;
                    uVar12 = extraout_s0_08;
                    uVar29 = extraout_s1_14;
                    uVar23 = extraout_s2_08;
                    fVar40 = extraout_s3_07;
                  }
                  unaff_r5 = *(UserState **)(*(int *)(iVar14 + 0x50) + 600);
                  if (unaff_r5 != (UserState *)0x0) {
                    if (unaff_r5->serverVersion <= unaff_r6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar12 = extraout_s0_09;
                      uVar29 = extraout_s1_15;
                      uVar23 = extraout_s2_09;
                      fVar40 = extraout_s3_08;
                    }
                    if (unaff_r10 != (UINumeric *)0x0) {
                      color_00.g = (float)uVar29;
                      color_00.r = (float)uVar12;
                      color_00.b = (float)uVar23;
                      color_00.a = fVar40;
                      UINumeric::SetColor(unaff_r10,color_00,
                                          (&unaff_r5->advertVersion)[(int)unaff_r6 * 4]);
                      unaff_r6 = *(UIImage **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (unaff_r6 != (UIImage *)0x0) {
                        __this_12 = __this->mRightTeamScoreNumeric;
                        pUVar28 = (UIControl *)__this->mOppositeTeamName;
                        uVar12 = extraout_s0_10;
                        uVar29 = extraout_s1_16;
                        uVar23 = extraout_s2_10;
                        fVar40 = extraout_s3_09;
                        if ((UIControl *)unaff_r6->m_Id <= pUVar28) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          uVar12 = extraout_s0_11;
                          uVar29 = extraout_s1_17;
                          uVar23 = extraout_s2_11;
                          fVar40 = extraout_s3_10;
                        }
                        unaff_r5 = (UserState *)0x0;
                        if (__this_12 != (UINumeric *)0x0) {
                          color_04.g = (float)uVar29;
                          color_04.r = (float)uVar12;
                          color_04.b = (float)uVar23;
                          color_04.a = fVar40;
                          UINumeric::SetColor(__this_12,color_04,
                                              (void *)(&unaff_r6->m_Rect)[(int)pUVar28].m_XMin);
                          func_0x00e97d5c(&uStack_28,0x16,__this);
                          (*(code *)*ppppppuStack_24)(uStack_28);
                          if (__this->mVSRebirth == (WaitVSRebirthHUD *)0x0) {
                            return;
                          }
                          __this->mVSRebirth->mIsAutoBalanced = true;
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
  pUVar30 = (UserState *)func_0x00e899f0();
  uStackY_34 = 0x226681;
  pppppppuVar4 = &pppppppuStackY_38;
  puVar37 = auStackY_48;
  pUStackY_40 = pUVar28;
  pUStackY_3c = unaff_r5;
  pppppppuStackY_38 = (undefined4 *******)(auStackY_48 + 0x40);
  BattleHUD::HandleEvent((BattleHUD *)pUVar30,control,command,wparam,lparam,method_01);
  pUVar28 = *(UIControl **)&(pUVar30->soloSuccBossTime).ticks._ticks;
  if (control != pUVar28) {
    return;
  }
  if (pUVar28 == (UIControl *)0x0) {
    uVar12 = 0x2266ad;
    pUVar28 = (UIControl *)func_0x00e899f0();
    pUVar3 = control;
  }
  else {
    puVar37 = auStackY_48 + 0x18;
    uVar12 = uStackY_34;
    pUVar3 = pUStackY_40;
    pUVar30 = pUStackY_3c;
    pppppppuVar4 = pppppppuStackY_38;
  }
  *(undefined4 *)(puVar37 + -4) = uVar12;
  *(undefined4 ********)(puVar37 + -8) = pppppppuVar4;
  *(UserState **)(puVar37 + -0xc) = pUVar30;
  *(UIControl **)(puVar37 + -0x10) = pUVar3;
  if (cRam0141e7c8 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)&pUVar28[2].monitor = 1;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar15 == (GameApp *)0x0) ||
      (pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0), pGVar16 == (GameWorld *)0x0)) ||
     (pLVar17 = GameWorld::GetPlayer(pGVar16,(void *)0x0), pLVar17 == (LocalPlayer *)0x0)) {
    uVar48 = func_0x00e899f0();
    *(undefined4 *)(puVar37 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar37 + -0x18) = puVar37 + -8;
    *(UIControl **)(puVar37 + -0x1c) = pUVar28;
    BattleHUD::HideUI((BattleHUD *)uVar48,(void *)((ulonglong)uVar48 >> 0x20));
    pvVar8 = ((BattleHUD *)uVar48)[1].monitor;
    if (pvVar8 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar37 + -0x14) = *(undefined4 *)(puVar37 + -0x14);
    *(int *)(puVar37 + -0x18) = *(int *)(puVar37 + -0x18);
    *(int *)(puVar37 + -0x1c) = *(int *)(puVar37 + -0x1c);
    *(undefined1 *)((int)pvVar8 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar8 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar8 + 0x54) == (UIControl *)0x0) {
        uVar48 = func_0x00e899f0();
        __this_10 = (BattleHUD *)uVar48;
        *(undefined4 *)(puVar37 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar37 + -0x24) = puVar37 + -0x18;
        *(void **)(puVar37 + -0x28) = pvVar8;
        BattleHUD::HideUIWhenWaitingRebirth(__this_10,(void *)((ulonglong)uVar48 >> 0x20));
        if (__this_10->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar37 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar37 + -0x2c))(*(undefined4 *)(puVar37 + -0x30));
          return;
        }
        iVar14 = func_0x00e899f0();
        iVar14 = *(int *)(iVar14 + 0x94);
        if (iVar14 == 0) {
          return;
        }
        *(undefined4 *)(puVar37 + -0x34) = 0x226805;
        *(undefined1 **)(puVar37 + -0x38) = puVar37 + -0x24;
        *(UIImage **)(puVar37 + -0x3c) = unaff_r6;
        *(char **)(puVar37 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar37 + -0x44) = __this_10;
        *(VIPVersusBattleHUD **)(puVar37 + -0x48) = __this;
        *(UINumeric **)(puVar37 + -0x4c) = unaff_r10;
        *(undefined **)(puVar37 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar37 + -0x58) = unaff_d14;
        puVar26 = (undefined8 *)((uint)(puVar37 + -0x80) & 0xfffffff0);
        *puVar26 = in_q4._0_8_;
        puVar26[1] = in_q4._8_8_;
        puVar26[2] = unaff_d10;
        puVar26[3] = unaff_d11;
        puVar26[4] = unaff_d12;
        if (0 < *(int *)(iVar14 + 0x4c)) {
          uVar12 = 0;
          uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar21 = 4;
          uVar38 = extraout_s1_18;
          uVar42 = extraout_s2_12;
          fVar40 = extraout_s3_11;
          fVar22 = extraout_s4_01;
          fVar43 = extraout_s5_03;
          fVar44 = extraout_s6;
          fVar45 = extraout_s7;
          do {
            iVar31 = *(int *)(iVar14 + 0x3c);
            if (iVar31 == 0) goto LAB_00227bdc;
            pvVar8 = (void *)(iVar21 + -4);
            if (*(void **)(iVar31 + 0xc) <= pvVar8) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar38 = extraout_s1_19;
              uVar42 = extraout_s2_13;
              fVar40 = extraout_s3_12;
              fVar22 = extraout_s4_02;
              fVar43 = extraout_s5_04;
              fVar44 = extraout_s6_00;
              fVar45 = extraout_s7_00;
            }
            if (*(int *)(iVar31 + iVar21 * 4) != 0) {
              iVar31 = *(int *)(iVar14 + 0x3c);
              if (iVar31 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar38 = extraout_s1_20;
                uVar42 = extraout_s2_14;
                fVar40 = extraout_s3_13;
                fVar22 = extraout_s4_03;
                fVar43 = extraout_s5_05;
                fVar44 = extraout_s6_01;
                fVar45 = extraout_s7_01;
              }
              iVar18 = *(int *)(iVar31 + iVar21 * 4);
              if (iVar18 != 0) {
                unaff_r6 = *(UIImage **)(iVar14 + 0x3c);
              }
              if (iVar18 == 0 || unaff_r6 == (UIImage *)0x0) goto LAB_00227bdc;
              pvVar20 = (void *)unaff_r6->m_Id;
              if (*(float *)(iVar18 + 0x48) <= 0.0) {
                if (pvVar20 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar20 = extraout_r1_00;
                }
                if ((&unaff_r6->klass)[iVar21] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy((&unaff_r6->klass)[iVar21],pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar38 = extraout_s1_38;
                uVar42 = extraout_s2_33;
                fVar40 = extraout_s3_32;
                fVar22 = extraout_s4_19;
                fVar43 = extraout_s5_21;
                fVar44 = extraout_s6_17;
                fVar45 = extraout_s7_17;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_39;
                  uVar42 = extraout_s2_34;
                  fVar40 = extraout_s3_33;
                  fVar22 = extraout_s4_20;
                  fVar43 = extraout_s5_22;
                  fVar44 = extraout_s6_18;
                  fVar45 = extraout_s7_18;
                }
                *(undefined4 *)(iVar31 + iVar21 * 4) = 0;
              }
              else {
                if (pvVar20 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_21;
                  uVar42 = extraout_s2_15;
                  fVar40 = extraout_s3_14;
                  fVar22 = extraout_s4_04;
                  fVar43 = extraout_s5_06;
                  fVar44 = extraout_s6_02;
                  fVar45 = extraout_s7_02;
                }
                pvVar20 = (&unaff_r6->klass)[iVar21];
                if (pvVar20 != (void *)0x0) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (pvVar20 == (void *)0x0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)((int)pvVar20 + 0x3c);
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_22;
                  uVar42 = extraout_s2_16;
                  fVar40 = extraout_s3_15;
                  fVar22 = extraout_s4_05;
                  fVar43 = extraout_s5_07;
                  fVar44 = extraout_s6_03;
                  fVar45 = extraout_s7_03;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_23;
                  uVar42 = extraout_s2_17;
                  fVar40 = extraout_s3_16;
                  fVar22 = extraout_s4_06;
                  fVar43 = extraout_s5_08;
                  fVar44 = extraout_s6_04;
                  fVar45 = extraout_s7_04;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_24;
                  uVar42 = extraout_s2_18;
                  fVar40 = extraout_s3_17;
                  fVar22 = extraout_s4_07;
                  fVar43 = extraout_s5_09;
                  fVar44 = extraout_s6_05;
                  fVar45 = extraout_s7_05;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_25;
                  uVar42 = extraout_s2_19;
                  fVar40 = extraout_s3_18;
                  fVar22 = extraout_s4_08;
                  fVar43 = extraout_s5_10;
                  fVar44 = extraout_s6_06;
                  fVar45 = extraout_s7_06;
                }
                iVar31 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar41 = *(undefined4 *)(iVar31 + 0x48);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                *(undefined4 *)(puVar26 + -2) = uVar12;
                *(undefined4 *)((int)puVar26 - 0xc) = uVar29;
                *(undefined4 *)(puVar26 + -1) = uVar23;
                *(undefined4 *)((int)puVar26 - 4) = uVar25;
                *(undefined4 *)(puVar26 + -10) = uVar41;
                __this_03.g = (float)uVar38;
                __this_03.r = (float)uVar41;
                __this_03.b = (float)uVar42;
                __this_03.a = fVar40;
                UnityEngine.Color::_ctor(__this_03,fVar22,fVar43,fVar44,fVar45,puVar26 + -2);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar20 = *(void **)(puVar26 + -2);
                *(undefined4 *)(puVar26 + -10) = *(undefined4 *)((int)puVar26 - 4);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                color_01.g = (float)extraout_s1_26;
                color_01.r = (float)extraout_s0_12;
                color_01.b = (float)extraout_s2_20;
                color_01.a = extraout_s3_19;
                UIImage::SetColor(pUVar33,color_01,pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar38 = extraout_s1_27;
                uVar42 = extraout_s2_21;
                fVar40 = extraout_s3_20;
                fVar22 = extraout_s4_09;
                fVar43 = extraout_s5_11;
                fVar44 = extraout_s6_07;
                fVar45 = extraout_s7_07;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_28;
                  uVar42 = extraout_s2_22;
                  fVar40 = extraout_s3_21;
                  fVar22 = extraout_s4_10;
                  fVar43 = extraout_s5_12;
                  fVar44 = extraout_s6_08;
                  fVar45 = extraout_s7_08;
                }
                iVar18 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar18 != 0) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (iVar18 == 0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)(iVar18 + 0x40);
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_29;
                  uVar42 = extraout_s2_23;
                  fVar40 = extraout_s3_22;
                  fVar22 = extraout_s4_11;
                  fVar43 = extraout_s5_13;
                  fVar44 = extraout_s6_09;
                  fVar45 = extraout_s7_09;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_30;
                  uVar42 = extraout_s2_24;
                  fVar40 = extraout_s3_23;
                  fVar22 = extraout_s4_12;
                  fVar43 = extraout_s5_14;
                  fVar44 = extraout_s6_10;
                  fVar45 = extraout_s7_10;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_31;
                  uVar42 = extraout_s2_25;
                  fVar40 = extraout_s3_24;
                  fVar22 = extraout_s4_13;
                  fVar43 = extraout_s5_15;
                  fVar44 = extraout_s6_11;
                  fVar45 = extraout_s7_11;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_32;
                  uVar42 = extraout_s2_26;
                  fVar40 = extraout_s3_25;
                  fVar22 = extraout_s4_14;
                  fVar43 = extraout_s5_16;
                  fVar44 = extraout_s6_12;
                  fVar45 = extraout_s7_12;
                }
                iVar31 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar41 = *(undefined4 *)(iVar31 + 0x48);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                *(undefined4 *)(puVar26 + -4) = uVar12;
                *(undefined4 *)((int)puVar26 - 0x1c) = uVar29;
                *(undefined4 *)(puVar26 + -3) = uVar23;
                *(undefined4 *)((int)puVar26 - 0x14) = uVar25;
                *(undefined4 *)(puVar26 + -10) = uVar41;
                __this_04.g = (float)uVar38;
                __this_04.r = (float)uVar41;
                __this_04.b = (float)uVar42;
                __this_04.a = fVar40;
                UnityEngine.Color::_ctor(__this_04,fVar22,fVar43,fVar44,fVar45,puVar26 + -4);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar20 = *(void **)(puVar26 + -4);
                *(undefined4 *)(puVar26 + -10) = *(undefined4 *)((int)puVar26 - 0x14);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                color_02.g = (float)extraout_s1_33;
                color_02.r = (float)extraout_s0_13;
                color_02.b = (float)extraout_s2_27;
                color_02.a = extraout_s3_26;
                UIImage::SetColor(pUVar33,color_02,pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar38 = extraout_s1_34;
                uVar42 = extraout_s2_28;
                fVar40 = extraout_s3_27;
                fVar22 = extraout_s4_15;
                fVar43 = extraout_s5_17;
                fVar44 = extraout_s6_13;
                fVar45 = extraout_s7_13;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_35;
                  uVar42 = extraout_s2_29;
                  fVar40 = extraout_s3_28;
                  fVar22 = extraout_s4_16;
                  fVar43 = extraout_s5_18;
                  fVar44 = extraout_s6_14;
                  fVar45 = extraout_s7_14;
                }
                iVar18 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar18 != 0) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (iVar18 == 0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)(iVar18 + 0x44);
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_36;
                  uVar42 = extraout_s2_30;
                  fVar40 = extraout_s3_29;
                  fVar22 = extraout_s4_17;
                  fVar43 = extraout_s5_19;
                  fVar44 = extraout_s6_15;
                  fVar45 = extraout_s7_15;
                }
                iVar31 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar41 = *(undefined4 *)(iVar31 + 0x48);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                *(undefined4 *)(puVar26 + -6) = uVar12;
                *(undefined4 *)((int)puVar26 - 0x2c) = uVar29;
                *(undefined4 *)(puVar26 + -5) = uVar23;
                *(undefined4 *)((int)puVar26 - 0x24) = uVar25;
                *(undefined4 *)(puVar26 + -10) = uVar41;
                __this_05.g = (float)uVar38;
                __this_05.r = (float)uVar41;
                __this_05.b = (float)uVar42;
                __this_05.a = fVar40;
                UnityEngine.Color::_ctor(__this_05,fVar22,fVar43,fVar44,fVar45,puVar26 + -6);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar20 = *(void **)(puVar26 + -6);
                *(undefined4 *)(puVar26 + -10) = *(undefined4 *)((int)puVar26 - 0x24);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                color_03.g = (float)extraout_s1_37;
                color_03.r = (float)extraout_s0_14;
                color_03.b = (float)extraout_s2_31;
                color_03.a = extraout_s3_30;
                UIImage::SetColor(pUVar33,color_03,pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(UIImage **)(iVar31 + iVar21 * 4);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),(void *)unaff_r6[1].m_Id);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar14 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar48 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar48 = FloatVectorSub(unaff_d10,uVar48,2,0x20);
                uVar38 = (undefined4)((ulonglong)uVar48 >> 0x20);
                unaff_r6[1].m_Id = (int)(void *)uVar48;
                uVar42 = extraout_s2_32;
                fVar40 = extraout_s3_31;
                fVar22 = extraout_s4_18;
                fVar43 = extraout_s5_20;
                fVar44 = extraout_s6_16;
                fVar45 = extraout_s7_16;
              }
            }
            iVar31 = iVar21 + -3;
            iVar21 = iVar21 + 1;
          } while (iVar31 < *(int *)(iVar14 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar8 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar8 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar12 = *(undefined4 *)(puVar37 + -0x10);
  iVar14 = *(int *)(puVar37 + -0xc);
  *(undefined4 *)(puVar37 + -4) = *(undefined4 *)(puVar37 + -4);
  *(undefined4 *)(puVar37 + -8) = *(undefined4 *)(puVar37 + -8);
  *(UIImage **)(puVar37 + -0xc) = unaff_r6;
  *(int *)(puVar37 + -0x10) = iVar14;
  *(undefined4 *)(puVar37 + -0x14) = uVar12;
  *(VIPVersusBattleHUD **)(puVar37 + -0x18) = __this;
  *(UINumeric **)(puVar37 + -0x1c) = unaff_r10;
  *(undefined **)(puVar37 + -0x20) = unaff_r8;
  puVar26 = (undefined8 *)((uint)(puVar37 + -0x60) & 0xfffffff0);
  *puVar26 = in_q4._0_8_;
  puVar26[1] = in_q4._8_8_;
  puVar26[2] = unaff_d10;
  puVar26[3] = unaff_d11;
  puVar26[4] = unaff_d12;
  puVar26[5] = unaff_d13;
  puVar26[6] = unaff_d14;
  puVar26[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar26 - 0x6c) = pLVar17;
  cVar6 = cRam0141c4d8;
  *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar26 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar26 - 0x14) = puVar37 + -8;
  *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -0x3a;
  *(undefined **)(puVar26 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar26 - 0x34);
  if (cVar6 == '\0') {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar12;
  }
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar26 + -0x15) = 0;
  *(undefined4 *)((int)puVar26 - 0xa4) = uVar12;
  *(undefined4 *)(puVar26 + -0x14) = uVar29;
  *(undefined4 *)((int)puVar26 - 0x9c) = uVar23;
  *(undefined4 *)(puVar26 + -0x17) = 0;
  *(undefined4 *)((int)puVar26 - 0xb4) = uVar12;
  *(undefined4 *)(puVar26 + -0x16) = uVar29;
  *(undefined4 *)((int)puVar26 - 0xac) = uVar23;
  *(undefined4 *)((int)puVar26 - 0x8c) = 0;
  *(undefined4 *)(puVar26 + -0x12) = 0;
  *(undefined4 *)((int)puVar26 - 0x94) = 0;
  *(undefined4 *)((int)puVar26 - 0xc4) = 0;
  *(undefined4 *)(puVar26 + -0x18) = uVar12;
  *(undefined4 *)((int)puVar26 - 0xbc) = uVar29;
  *(undefined4 *)(puVar26 + -0x17) = uVar23;
  *(undefined4 *)((int)puVar26 - 0xdc) = 0;
  *(undefined4 *)(puVar26 + -0x1c) = 0;
  *(undefined4 *)((int)puVar26 - 0x84) = 0;
  *(undefined4 *)(puVar26 + -0x10) = uVar12;
  *(undefined4 *)((int)puVar26 - 0x7c) = uVar29;
  *(undefined4 *)(puVar26 + -0xf) = uVar23;
  *(undefined4 *)(puVar26 + -0x11) = 0;
  *(undefined4 *)(puVar26 + -0x13) = 0;
  *(undefined4 *)((int)puVar26 - 0xd4) = 0;
  *(undefined4 *)(puVar26 + -0x1a) = uVar12;
  *(undefined4 *)((int)puVar26 - 0xcc) = uVar29;
  *(undefined4 *)(puVar26 + -0x19) = uVar23;
  *(undefined4 *)(puVar26 + -0x1b) = 0;
  puVar5 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar26 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar14 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar14 = *(int *)puVar5;
  }
  __this_11 = (undefined4 *)0xffffffff;
  pSVar19 = *(System_String **)(*(int *)(iVar14 + 0x50) + 0x14);
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  pvVar8 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar19,(void *)0x0);
  *(void **)(puVar26 + -0xd) = pvVar8;
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 != (GameApp *)0x0) {
    __this_11 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
    if (pGVar16 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    pvVar8 = GameWorld::GetRemotePlayers(pGVar16,(void *)0x0);
    *(void **)((int)puVar26 - 100) = pvVar8;
    if (*(int *)(puVar26 + -0xd) != 0) {
      iVar14 = *(int *)(*(int *)(puVar26 + -0xd) + 0xc);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      iVar14 = UnityEngine.Random::Range((void *)0x0,0,iVar14,(void *)0x0);
      *(int *)(puVar26 + -0xc) = iVar14;
      uVar12 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar12 = func_0x00e919f4(uVar12);
      *(undefined4 *)((int)puVar26 - 0x5c) = uVar12;
      pvVar20 = *(void **)PTR_DAT_0127cbac;
      pvVar8 = *(void **)((int)puVar26 - 0x5c);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar8,pvVar20);
      uVar12 = extraout_s1;
      for (__this_11 = *(undefined4 **)(puVar26 + -0xc);
          (int)__this_11 < (int)*(undefined4 **)(*(int *)(puVar26 + -0xd) + 0xc);
          __this_11 = (undefined4 *)((int)__this_11 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar26 + -0xd) + 0xc) <= __this_11) {
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar26 - 0x5c) == 0) goto LAB_00074310;
        uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
        uVar29 = *(undefined4 *)(*(int *)(puVar26 + -0xd) + (int)__this_11 * 4 + 0x10);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar26 - 0x74,0x16,uVar12);
        uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
        pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        (*pcVar24)(uVar12,uVar29);
        uVar12 = extraout_s1_00;
      }
      if (*(int *)(puVar26 + -0xc) < 1) {
        *(undefined **)(puVar26 + -0x31) = puVar5;
        if (*(int *)((int)puVar26 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar26 + -0x31) = puVar5;
        iVar14 = *(int *)(puVar26 + -0xd);
        __this_11 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar26 + -0xd) + 0xc) <= __this_11) {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar26 - 0x5c) == 0) goto LAB_00074310;
          uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
          uVar29 = *(undefined4 *)(iVar14 + 0x10 + (int)__this_11 * 4);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar26 - 0x74,0x16,uVar12);
          uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
          pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          (*pcVar24)(uVar12,uVar29);
          __this_11 = (undefined4 *)((int)__this_11 + 1);
          uVar12 = extraout_s1_01;
        } while ((int)__this_11 < *(int *)(puVar26 + -0xc));
      }
      piVar34 = (int *)PTR_DAT_0127cc0c;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = in_q4._8_8_;
      auVar46 = auVar2 << 0x40;
      uVar29 = 0xffffffff;
      *(undefined **)((int)puVar26 - 0x16c) = PTR_DAT_0127cc0c;
      uVar23 = 0xffffffff;
      fVar40 = 0.0;
      __this_11 = (undefined4 *)0x0;
      *(undefined **)((int)puVar26 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar26 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar26 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar26 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar26 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar26 + -0x2d) = 0;
      *(undefined **)((int)puVar26 - 0x174) = PTR_DAT_0127c314;
      iVar14 = 0;
      while( true ) {
        iVar21 = (int)puVar26 - 0x74;
        *(int *)((int)puVar26 - 0x3c) = iVar14;
        *(undefined4 *)((int)puVar26 - 0x4c) = uVar29;
        *(undefined4 **)(puVar26 + -7) = __this_11;
        *(float *)(puVar26 + -8) = fVar40;
        *(int *)((int)puVar26 - 0x44) = auVar46._0_4_;
        *(undefined4 *)(puVar26 + -9) = uVar23;
        uVar29 = *(undefined4 *)((int)puVar26 - 0x5c);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar40,uVar12,iVar21,0x14,uVar29);
        uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
        pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        iVar14 = (*pcVar24)(uVar12);
        puVar32 = (undefined4 *)0xffffffff;
        if (iVar14 <= *(int *)((int)puVar26 - 0x3c)) break;
        uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar21,0x1f,uVar12);
        uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
        pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
        uVar29 = *(undefined4 *)((int)puVar26 - 0x3c);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        __this_06 = (UnityEngine_Object *)(*pcVar24)(uVar12,uVar29);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        pSVar19 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        if (((*(byte *)(*piVar34 + 0xad) & 1) != 0) && (*(int *)(*piVar34 + 0x60) == 0)) {
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_11 = (undefined4 *)0x0;
        if (pSVar19 == (System_String *)0x0) goto LAB_00074310;
        value_00 = *(System_String **)(*(int *)(*piVar34 + 0x50) + 8);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        bVar39 = System.String::StartsWith(pSVar19,value_00,(void *)0x0);
        uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
        uVar23 = *(undefined4 *)(puVar26 + -9);
        auVar47._4_12_ = auVar46._4_12_;
        auVar47._0_4_ = *(undefined4 *)((int)puVar26 - 0x44);
        fVar40 = *(float *)(puVar26 + -8);
        __this_11 = *(undefined4 **)(puVar26 + -7);
        uVar12 = extraout_s1_02;
        auVar46 = auVar47;
        if (bVar39) {
          uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar21,0x1f,uVar12);
          uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
          pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
          uVar29 = *(undefined4 *)((int)puVar26 - 0x3c);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)(*pcVar24)(uVar12,uVar29);
          if (pUVar9 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            method_00 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (method_00 != (UnityEngine_Transform *)0x0) {
              iVar14 = *(int *)((int)puVar26 - 100);
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)((int)puVar26 - 0xec),method_00);
              __this_11 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar26 - 0xf4) = 0;
              *(undefined4 *)(puVar26 + -0x1f) = 0;
              *(undefined4 *)(puVar26 + -0x1e) = 0;
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              *(undefined4 *)(puVar26 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,puVar26 + -0x1f);
              uVar12 = *(undefined4 *)((int)puVar26 - 0xe4);
              uVar23 = *(undefined4 *)((int)puVar26 - 0xf4);
              uVar29 = *(undefined4 *)(puVar26 + -0x1e);
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              *(undefined4 *)(puVar26 + -0x3a) = uVar12;
              *(undefined4 *)((int)puVar26 - 0x1cc) = *(undefined4 *)(puVar26 + -0x1f);
              *(undefined4 *)(puVar26 + -0x39) = uVar23;
              *(undefined4 *)((int)puVar26 - 0x1c4) = uVar29;
              *(undefined4 *)(puVar26 + -0x38) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition((void *)((int)puVar26 - 0x104),UVar1,b,(void *)0x0);
              if (iVar14 != 0) {
                pvVar8 = *(void **)((int)puVar26 - 100);
                __this_11 = (undefined4 *)((int)puVar26 - 0x114);
                *(undefined4 *)(puVar26 + -0x2f) = *(undefined4 *)((int)puVar26 - 0x104);
                *(undefined4 *)((int)puVar26 - 0x17c) = *(undefined4 *)(puVar26 + -0x20);
                *(undefined4 *)(puVar26 + -0x30) = *(undefined4 *)((int)puVar26 - 0xfc);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_11,pvVar8);
                uVar12 = *(undefined4 *)(puVar26 + -0x22);
                uVar29 = *(undefined4 *)((int)puVar26 - 0x10c);
                uVar23 = *(undefined4 *)(puVar26 + -0x21);
                bVar7 = 0;
                *(undefined4 *)((int)puVar26 - 0x84) = *__this_11;
                *(undefined4 *)(puVar26 + -0x10) = uVar12;
                *(undefined4 *)((int)puVar26 - 0x7c) = uVar29;
                *(undefined4 *)(puVar26 + -0xf) = uVar23;
                uVar12 = 0x461c3c00;
                do {
                  *(byte *)((int)puVar26 - 0x54) = bVar7 & 1;
                  *(uint *)((int)puVar26 - 0x184) = *(byte *)((int)puVar26 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar26 + -10) = uVar12;
                    do {
                      do {
                        do {
                          pvVar8 = (void *)**(undefined4 **)(puVar26 + -0x2b);
                          *(undefined4 *)(puVar26 + -6) = 0xe;
                          bVar39 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext((int)puVar26 - 0x84,pvVar8);
                          auVar47._0_4_ = *(undefined4 *)(puVar26 + -10);
                          if (!bVar39) {
                            piVar34 = *(int **)((int)puVar26 - 0x16c);
                            uVar12 = *(undefined4 *)(puVar26 + -0x10);
                            uVar29 = *(undefined4 *)((int)puVar26 - 0x7c);
                            uVar23 = *(undefined4 *)(puVar26 + -0xf);
                            uVar25 = **(undefined4 **)(puVar26 + -0x2e);
                            *(undefined4 *)((int)puVar26 - 0x154) =
                                 *(undefined4 *)((int)puVar26 - 0x84);
                            *(undefined4 *)(puVar26 + -0x2a) = uVar12;
                            *(undefined4 *)((int)puVar26 - 0x14c) = uVar29;
                            *(undefined4 *)(puVar26 + -0x29) = uVar23;
                            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                            iVar14 = func_0x00e91990(uVar25);
                            if (iVar14 == 0) goto LAB_00074310;
                            uVar12 = **(undefined4 **)((int)puVar26 - 0x174);
                            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar26 - 0x74,0,uVar12);
                            uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
                            pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
                            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                            (*pcVar24)(uVar12);
                            __this_11 = (undefined4 *)0x0;
                            fVar22 = auVar47._0_4_;
                            uVar12 = extraout_s1_08;
                            if (*(char *)((int)puVar26 - 0x54) == '\x01') {
                              uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
                              uVar23 = *(undefined4 *)(puVar26 + -9);
                              uVar25 = *(undefined4 *)((int)puVar26 - 0x44);
                              fVar40 = *(float *)(puVar26 + -8);
                              if (*(float *)((int)puVar26 - 0x44) < fVar22) {
                                uVar23 = *(undefined4 *)(puVar26 + -9);
                                fVar40 = *(float *)(puVar26 + -8);
                                uVar29 = *(undefined4 *)((int)puVar26 - 0x3c);
                                auVar46 = auVar47;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar32 = *(undefined4 **)((int)puVar26 - 0x3c);
                              if (225.0 <= fVar22) goto LAB_00074184;
                              uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
                              uVar23 = *(undefined4 *)(puVar26 + -9);
                              uVar25 = *(undefined4 *)((int)puVar26 - 0x44);
                              fVar40 = *(float *)(puVar26 + -8);
                              if (*(float *)(puVar26 + -8) < fVar22) {
                                uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
                                uVar25 = *(undefined4 *)((int)puVar26 - 0x44);
                                uVar23 = *(undefined4 *)((int)puVar26 - 0x3c);
                                fVar40 = fVar22;
                              }
                            }
                            auVar46._4_4_ = extraout_s5_02;
                            auVar46._0_4_ = uVar25;
                            auVar46._8_8_ = auVar47._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar8 = (void *)**(undefined4 **)((int)puVar26 - 0x15c);
                          *(undefined4 *)(puVar26 + -6) = 0xf;
                          pPVar10 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar26 - 0x84,pvVar8);
                        } while (pPVar10 == (Player *)0x0);
                        *(undefined4 *)(puVar26 + -6) = 1;
                        *(Player **)(puVar26 + -0x2c) = pPVar10;
                        bVar39 = Player::InPlayingState(pPVar10,pPVar10);
                      } while (!bVar39);
                      pPVar10 = *(Player **)((int)puVar26 - 0x6c);
                      *(undefined4 *)(puVar26 + -6) = 2;
                      bVar39 = Player::IsSameTeam(pPVar10,*(Player **)(puVar26 + -0x2c),
                                                  *(Player **)(puVar26 + -0x2c));
                    } while (bVar39);
                    pvVar8 = *(void **)(*(int *)(puVar26 + -0x2c) + 0xc);
                    if (pvVar8 == (void *)0x0) {
                      *(undefined4 *)(puVar26 + -6) = 3;
                      func_0x00e899f0();
                      pvVar8 = extraout_r1;
                    }
                    *(undefined4 *)(puVar26 + -6) = 4;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(puVar26 + -0x24),pvVar8);
                    *(undefined4 *)(puVar26 + -0x25) = 0;
                    *(undefined4 *)((int)puVar26 - 300) = 0;
                    *(undefined4 *)((int)puVar26 - 0x124) = 0;
                    *(undefined4 *)(puVar26 + -6) = 5;
                    *(undefined4 *)(puVar26 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,(void *)((int)puVar26 - 300));
                    __this_11 = (undefined4 *)0x6;
                    uVar12 = *(undefined4 *)((int)puVar26 - 300);
                    uVar23 = *(undefined4 *)(puVar26 + -0x25);
                    uVar29 = *(undefined4 *)((int)puVar26 - 0x124);
                    *(undefined4 *)(puVar26 + -6) = 6;
                    *(undefined4 *)(puVar26 + -0x3a) = *(undefined4 *)(puVar26 + -0x23);
                    *(undefined4 *)((int)puVar26 - 0x1cc) = uVar12;
                    *(undefined4 *)(puVar26 + -0x39) = uVar23;
                    *(undefined4 *)((int)puVar26 - 0x1c4) = uVar29;
                    *(undefined4 *)(puVar26 + -0x38) = 0;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(puVar26 + -0x27,a,b_00,(void *)0x0);
                    *(undefined4 *)(puVar26 + -6) = 7;
                    *(undefined4 *)(puVar26 + -0x3a) = *(undefined4 *)(puVar26 + -0x26);
                    *(undefined4 *)((int)puVar26 - 0x1cc) = *(undefined4 *)(puVar26 + -0x2f);
                    *(undefined4 *)(puVar26 + -0x39) = *(undefined4 *)((int)puVar26 - 0x17c);
                    *(undefined4 *)((int)puVar26 - 0x1c4) = *(undefined4 *)(puVar26 + -0x30);
                    *(undefined4 *)(puVar26 + -0x38) = 0;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction
                                      ((void *)((int)puVar26 - 0x144),UVar1,b_01,(void *)0x0);
                    uVar12 = *(undefined4 *)((int)puVar26 - 0x144);
                    *(undefined4 *)(puVar26 + -0x11) = *(undefined4 *)((int)puVar26 - 0x13c);
                    *(undefined4 *)(puVar26 + -0x12) = uVar12;
                    *(undefined4 *)((int)puVar26 - 0x8c) = *(undefined4 *)(puVar26 + -0x28);
                    *(undefined4 *)(puVar26 + -6) = 8;
                    *(undefined4 *)(puVar26 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_01,b_01.y,b_01.z,puVar26 + -0x1c);
                    *(undefined4 *)(puVar26 + -6) = 9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude(__this_01,puVar26 + -0x1c);
                    fVar40 = *(float *)(puVar26 + -10);
                    if (extraout_r0 < *(float *)(puVar26 + -10)) {
                      fVar40 = extraout_r0;
                    }
                    *(float *)(puVar26 + -0xb) = fVar40;
                    uVar12 = *(undefined4 *)(puVar26 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar26 - 0x184)) == 0);
                  uVar29 = *(undefined4 *)((int)puVar26 - 0x8c);
                  uVar23 = *(undefined4 *)(puVar26 + -0x11);
                  *(undefined4 *)(puVar26 + -6) = 10;
                  *(undefined4 *)(puVar26 + -0x3a) = *(undefined4 *)(puVar26 + -0x12);
                  *(undefined4 *)((int)puVar26 - 0x1cc) = uVar29;
                  *(undefined4 *)(puVar26 + -0x39) = uVar23;
                  uVar29 = *(undefined4 *)(puVar26 + -0x2f);
                  uVar23 = *(undefined4 *)((int)puVar26 - 0x17c);
                  uVar25 = *(undefined4 *)(puVar26 + -0x30);
                  *(undefined4 *)((int)puVar26 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar29;
                  __this_00.m_Origin.x = (float)(puVar26 + -0x15);
                  __this_00.m_Direction.x = (float)uVar25;
                  __this_00.m_Origin.z = (float)uVar23;
                  __this_00.m_Direction._4_8_ = puVar26[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)uVar12;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,*(void **)(puVar26 + -0x39));
                  *(undefined4 *)(puVar26 + -6) = 0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,puVar26 + -0x12);
                  *(undefined4 *)(puVar26 + -0x2c) = extraout_r0_00;
                  uVar25 = *(undefined4 *)(puVar26 + -0x15);
                  iVar14 = **(int **)((int)puVar26 - 0x18c);
                  uVar12 = *(undefined4 *)((int)puVar26 - 0xa4);
                  fVar40 = *(float *)(puVar26 + -0x14);
                  uVar38 = *(undefined4 *)((int)puVar26 - 0x9c);
                  uVar29 = *(undefined4 *)((int)puVar26 - 0x94);
                  uVar23 = *(undefined4 *)(puVar26 + -0x13);
                  if ((*(byte *)(iVar14 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar26 + -0x34) = uVar29;
                    *(undefined4 *)((int)puVar26 - 0x19c) = uVar23;
                    *(undefined4 *)(puVar26 + -0x33) = uVar38;
                    iVar21 = *(int *)(iVar14 + 0x60);
                    *(float *)((int)puVar26 - 0x194) = fVar40;
                    *(undefined4 *)(puVar26 + -0x32) = uVar12;
                    *(undefined4 *)((int)puVar26 - 0x184) = uVar25;
                    if (iVar21 == 0) {
                      *(undefined4 *)(puVar26 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar14 = **(int **)((int)puVar26 - 0x18c);
                    }
                    uVar25 = *(undefined4 *)((int)puVar26 - 0x184);
                    uVar12 = *(undefined4 *)(puVar26 + -0x32);
                    fVar40 = *(float *)((int)puVar26 - 0x194);
                    uVar29 = *(undefined4 *)(puVar26 + -0x34);
                    uVar23 = *(undefined4 *)((int)puVar26 - 0x19c);
                    uVar38 = *(undefined4 *)(puVar26 + -0x33);
                  }
                  iVar14 = *(int *)(iVar14 + 0x50);
                  fVar22 = *(float *)(puVar26 + -0x2c);
                  uVar27 = *(uint *)(iVar14 + 4);
                  uVar36 = *(uint *)(iVar14 + 8);
                  uVar11 = *(uint *)(iVar14 + 0x10);
                  *(undefined4 *)(puVar26 + -6) = 0xd;
                  *(undefined4 *)(puVar26 + -0x37) = 0;
                  __this_11 = (undefined4 *)(1 << (uVar36 & 0x1f));
                  *(uint *)((int)puVar26 - 0x1bc) =
                       1 << (uVar11 & 0x1f) | 1 << (uVar27 & 0x1f) | (uint)__this_11;
                  *(float *)(puVar26 + -0x38) = fVar22;
                  *(uint *)((int)puVar26 - 0x1c4) = (int)puVar26 - 0xd4;
                  *(undefined4 *)(puVar26 + -0x39) = uVar29;
                  *(undefined4 *)((int)puVar26 - 0x1cc) = uVar23;
                  *(undefined4 *)(puVar26 + -0x3a) = uVar38;
                  ray.m_Origin.y = (float)uVar12;
                  ray.m_Origin.x = (float)uVar25;
                  ray.m_Origin.z = fVar40;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar26 + -0x3a);
                  bVar39 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,
                                      *(UnityEngine_RaycastHit **)((int)puVar26 - 0x1c4),fVar22,
                                      *(int *)(puVar26 + -0x38),*(void **)((int)puVar26 - 0x1bc));
                  uVar12 = *(undefined4 *)(puVar26 + -0xb);
                  bVar7 = !bVar39 | *(byte *)((int)puVar26 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar14 = *(int *)((int)puVar26 - 0x3c) + 1;
      }
LAB_00074184:
      __this_11 = *(undefined4 **)(puVar26 + -9);
      puVar35 = *(undefined4 **)((int)puVar26 - 0x4c);
      iVar14 = *(int *)(puVar26 + -0xc);
      uVar29 = *(undefined4 *)(*(int *)(puVar26 + -0xd) + 0xc);
      uVar12 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      __this_07 = (PlayerRebirthRequest *)func_0x00e919f4(uVar12);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      if (puVar32 != (undefined4 *)0xffffffff) {
        __this_11 = puVar32;
      }
      if (__this_11 == (undefined4 *)0xffffffff) {
        __this_11 = puVar35;
      }
      if (__this_11 != (undefined4 *)0xffffffff) {
        iVar14 = iVar14 + (int)__this_11;
      }
      bVar7 = func_0x00e0c25c(iVar14,uVar29);
      PlayerRebirthRequest::_ctor(__this_07,bVar7,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar26 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar26 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        __this_11 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        __this_08 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
        if (__this_08 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        puVar5 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar26 - 0x6c) + 0x140) = 1;
        pvVar8 = *(void **)(*(int *)((int)puVar26 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar20 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        pSVar19 = System.String::Concat((void *)0x0,pvVar20,pvVar8,(void *)0x0);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
        pSVar19 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar19,(void *)0x0);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        bVar39 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar39) goto LAB_000742f4;
        __this_11 = (undefined4 *)0x0;
        if (pUVar9 != (UnityEngine_GameObject *)0x0) {
          pvVar8 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          __this_09 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar9,pvVar8);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          bVar39 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_09,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar39) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar26 - 0x34);
            return;
          }
          __this_11 = (undefined4 *)0x0;
          if (__this_09 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_09,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar26 + -6) = __this_11;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar26 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
