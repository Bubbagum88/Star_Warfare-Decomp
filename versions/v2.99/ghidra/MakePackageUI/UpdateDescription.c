// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__UpdateDescription (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x287680

/* WARNING: Removing unreachable block (ram,0x0029809c) */
/* WARNING: Removing unreachable block (ram,0x002980a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::UpdateDescription(MakePackageUI *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  Weapon *__this_00;
  Item *__this_01;
  int *piVar5;
  uint *puVar6;
  float fVar7;
  void *extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  UnitUI *ui;
  void *pvVar8;
  int iVar9;
  FrUIText *pFVar10;
  UserState *pUVar11;
  ItemEffect *pIVar12;
  System_String *pSVar13;
  uint uVar14;
  UIDialog *pUVar15;
  System_String *pSVar16;
  int iVar17;
  UIImage *pUVar18;
  UIControl *pUVar19;
  System_String *pSVar20;
  uint uVar21;
  void **ppvVar22;
  uint uVar23;
  uint in_fpscr;
  float x;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar24;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s1;
  float extraout_s2;
  UnityEngine_Color in_q0;
  float extraout_s1_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float height;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Color clr;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  System_String *pSStack_b4;
  System_String *pSStack_a4;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  UnitUI UStack_88;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  
  if (cRam00e72787 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x1a19);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e72787 = '\x01';
  }
  pFStack_3c = (Frame *)0x0;
  pAStack_40 = (Anim *)0x0;
  pvStack_44 = (void *)0x0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  pFStack_6c = (Frame *)0x0;
  pAStack_70 = (Anim *)0x0;
  UStack_88.sDibInfo = (void *)0x0;
  pvStack_48 = (void *)0x0;
  uStack_58 = 0;
  iStack_5c = 0;
  iStack_60 = 0;
  uStack_64 = 0;
  UStack_88.vModule = (void *)0x0;
  if (__this->mNeedUpdateDescrition != false) {
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    pvVar8 = pRVar3->vUI;
    if (pvVar8 == (void *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    if (*(uint *)((int)pvVar8 + 0xc) < 0xd) {
      uVar4 = func_0x00bc04b4();
      in_q0.r = (float)func_0x00bbf534(uVar4,0);
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    ui = *(UnitUI **)((int)pvVar8 + 0x40);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    uVar21 = 0;
    pSStack_a4 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    do {
      pvVar8 = __this->mPropertiesTexts;
      if (pvVar8 == (void *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_04._0_4_;
        in_q0.b = (float)extraout_var_04._4_4_;
        in_q0.a = (float)extraout_var_04._8_4_;
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar21) {
        uVar4 = func_0x00bc04b4();
        in_q0.r = (float)func_0x00bbf534(uVar4,0);
        in_q0.g = (float)extraout_var_05._0_4_;
        in_q0.b = (float)extraout_var_05._4_4_;
        in_q0.a = (float)extraout_var_05._8_4_;
      }
      pFVar10 = *(FrUIText **)((int)pvVar8 + uVar21 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_06._0_4_;
        in_q0.b = (float)extraout_var_06._4_4_;
        in_q0.a = (float)extraout_var_06._8_4_;
      }
      pSVar16 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      if (pFVar10 == (FrUIText *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_07._0_4_;
        in_q0.b = (float)extraout_var_07._4_4_;
        in_q0.a = (float)extraout_var_07._8_4_;
      }
      FrUIText::SetText(pFVar10,pSVar16,(void *)0x0);
      uVar21 = uVar21 + 1;
    } while (uVar21 != 4);
    uVar21 = __this->setectedIndex;
    if ((int)uVar21 < 0x51) {
      if ((int)uVar21 < 0) {
        uVar21 = 0;
        do {
          uVar23 = 0;
          do {
            iVar17 = __this->mLevelIcon;
            if (iVar17 == 0) {
              in_q0.r = (float)func_0x00bbf674();
              in_q0.g = (float)extraout_var_08._0_4_;
              in_q0.b = (float)extraout_var_08._4_4_;
              in_q0.a = (float)extraout_var_08._8_4_;
            }
            puVar6 = *(uint **)(iVar17 + 8);
            if (*puVar6 <= uVar21) {
              uVar4 = func_0x00bc04b4();
              in_q0.r = (float)func_0x00bbf534(uVar4,0);
              in_q0.g = (float)extraout_var_09._0_4_;
              in_q0.b = (float)extraout_var_09._4_4_;
              in_q0.a = (float)extraout_var_09._8_4_;
              puVar6 = *(uint **)(iVar17 + 8);
            }
            uVar14 = puVar6[2];
            if (uVar14 <= uVar23) {
              uVar4 = func_0x00bc04b4();
              in_q0.r = (float)func_0x00bbf534(uVar4,0);
              in_q0.g = (float)extraout_var_10._0_4_;
              in_q0.b = (float)extraout_var_10._4_4_;
              in_q0.a = (float)extraout_var_10._8_4_;
            }
            pUVar19 = *(UIControl **)(iVar17 + (uVar21 * uVar14 + uVar23) * 4 + 0x10);
            if (pUVar19 == (UIControl *)0x0) {
              in_q0.r = (float)func_0x00bbf674();
              in_q0.g = (float)extraout_var_11._0_4_;
              in_q0.b = (float)extraout_var_11._4_4_;
              in_q0.a = (float)extraout_var_11._8_4_;
            }
            UIControl::set_Visible(pUVar19,false,(void *)0x0);
            uVar23 = uVar23 + 1;
          } while (uVar23 != 7);
          uVar21 = uVar21 + 1;
        } while (uVar21 != 2);
        pUVar18 = __this->mGunIcon;
        if (pUVar18 == (UIImage *)0x0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_12._0_4_;
          in_q0.b = (float)extraout_var_12._4_4_;
          in_q0.a = (float)extraout_var_12._8_4_;
        }
        UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
        pSVar16 = pSStack_a4;
        pSStack_b4 = pSStack_a4;
      }
      else {
        pUVar11 = __this->userState;
        if (pUVar11 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = UserState::GetWeapons(pUVar11,(void *)0x0);
        iVar17 = __this->setectedIndex;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar8,iVar17,_DAT_00e689ec);
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pSStack_b4 = Weapon::get_Name(__this_00,(void *)0x0);
        pUVar18 = __this->mGunIcon;
        if (pUVar18 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar18,true,(void *)0x0);
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                           (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
        if (iVar17 == 7) {
          pUVar18 = __this->mGunIcon;
          if (pUVar18 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          iVar17 = 0;
        }
        else {
          iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
          if (((iVar17 == 5) ||
              (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
              iVar17 == 8)) ||
             (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar17 == 0xf)) {
            pUVar18 = __this->mGunIcon;
            if (pUVar18 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            iVar17 = 2;
          }
          else {
            iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                               (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
            if (((((iVar17 == 3) ||
                  (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                  iVar17 == 4)) ||
                 ((iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                  iVar17 == 0x18 ||
                  ((iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                   iVar17 == 9 ||
                   (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                   iVar17 == 10)))))) ||
                (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                iVar17 == 0xe)) ||
               (((iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                 iVar17 == 0xd ||
                 (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                 iVar17 == 0x2a)) ||
                (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                iVar17 == 0x2b)))) {
              pUVar18 = __this->mGunIcon;
              if (pUVar18 == (UIImage *)0x0) {
                func_0x00bbf674();
              }
              iVar17 = 4;
            }
            else {
              iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
              if ((iVar17 == 0xc) ||
                 (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                 iVar17 == 0x10)) {
                pUVar18 = __this->mGunIcon;
                if (pUVar18 == (UIImage *)0x0) {
                  func_0x00bbf674();
                }
                iVar17 = 8;
              }
              else {
                iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
                if (((iVar17 == 0x11) ||
                    (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                        (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                    iVar17 == 0x12)) ||
                   (iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                   iVar17 == 0x29)) {
                  pUVar18 = __this->mGunIcon;
                  if (pUVar18 == (UIImage *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar17 = 10;
                }
                else {
                  iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
                  if (iVar17 == 0x14) {
                    pUVar18 = __this->mGunIcon;
                    if (pUVar18 == (UIImage *)0x0) {
                      func_0x00bbf674();
                    }
                    iVar17 = 0xe;
                  }
                  else {
                    iVar17 = (**(code **)((int)__this_00->klass + 0xe4))
                                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
                    pUVar18 = __this->mGunIcon;
                    if (pUVar18 == (UIImage *)0x0) {
                      func_0x00bbf674();
                    }
                    if (iVar17 == 0x13) {
                      iVar17 = 0xc;
                    }
                    else {
                      iVar17 = 6;
                    }
                  }
                }
              }
            }
          }
        }
        UIImage::SetTexture(pUVar18,ui,1,iVar17,(void *)0x0);
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
        UStack_88.klass = (void *)CONCAT31(UStack_88.klass._1_3_,bVar2);
        pvVar8 = (void *)func_0x00bcd24c(_DAT_00e6379c,&UStack_88);
        clr.g = (float)extraout_var_18._0_4_;
        clr.b = (float)extraout_var_18._4_4_;
        clr.a = (float)extraout_var_18._8_4_;
        clr.r = extraout_s0_00;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          clr.r = (float)func_0x00ba83b8();
          clr.g = (float)extraout_var_19._0_4_;
          clr.b = (float)extraout_var_19._4_4_;
          clr.a = (float)extraout_var_19._8_4_;
        }
        pSStack_a4 = System.String::Concat((void *)0x0,_DAT_00e71034,pvVar8,(void *)0x0);
        pFVar10 = __this->mLevelText;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          clr.r = (float)func_0x00ba83b8();
          clr.g = (float)extraout_var_20._0_4_;
          clr.b = (float)extraout_var_20._4_4_;
          clr.a = (float)extraout_var_20._8_4_;
        }
        pvVar8 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x134);
        if (pFVar10 == (FrUIText *)0x0) {
          clr.r = (float)func_0x00bbf674();
          clr.g = (float)extraout_var_21._0_4_;
          clr.b = (float)extraout_var_21._4_4_;
          clr.a = (float)extraout_var_21._8_4_;
        }
        uVar23 = 0;
        FrUIText::SetColor(pFVar10,clr,pvVar8);
        while( true ) {
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
          if ((int)(bVar2 - 1) <= (int)uVar23) break;
          iVar17 = __this->mLevelIcon;
          if (iVar17 == 0) {
            func_0x00bbf674();
          }
          piVar5 = *(int **)(iVar17 + 8);
          if (*piVar5 == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            piVar5 = *(int **)(iVar17 + 8);
          }
          if ((uint)piVar5[2] <= uVar23) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pUVar19 = *(UIControl **)(iVar17 + uVar23 * 4 + 0x10);
          if (pUVar19 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible(pUVar19,false,(void *)0x0);
          iVar17 = __this->mLevelIcon;
          if (iVar17 == 0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)(iVar17 + 8);
          if (*puVar6 < 2) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            puVar6 = *(uint **)(iVar17 + 8);
          }
          uVar14 = puVar6[2];
          if (uVar14 <= uVar23) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pUVar19 = *(UIControl **)(iVar17 + (uVar23 + uVar14) * 4 + 0x10);
          if (pUVar19 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible(pUVar19,true,(void *)0x0);
          uVar23 = uVar23 + 1;
        }
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
        if ((int)(bVar2 - 1) < 7) {
          iVar17 = bVar2 + 3;
          do {
            iVar9 = __this->mLevelIcon;
            if (iVar9 == 0) {
              func_0x00bbf674();
            }
            piVar5 = *(int **)(iVar9 + 8);
            if (*piVar5 == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              piVar5 = *(int **)(iVar9 + 8);
            }
            if ((uint)piVar5[2] <= iVar17 - 4U) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            pUVar19 = *(UIControl **)(iVar9 + iVar17 * 4);
            if (pUVar19 == (UIControl *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible(pUVar19,true,(void *)0x0);
            iVar9 = __this->mLevelIcon;
            if (iVar9 == 0) {
              func_0x00bbf674();
            }
            puVar6 = *(uint **)(iVar9 + 8);
            if (*puVar6 < 2) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              puVar6 = *(uint **)(iVar9 + 8);
            }
            uVar23 = puVar6[2];
            if (uVar23 <= iVar17 - 4U) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            pUVar19 = *(UIControl **)((iVar17 + uVar23) * 4 + iVar9);
            if (pUVar19 == (UIControl *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible(pUVar19,false,(void *)0x0);
            iVar17 = iVar17 + 1;
          } while (iVar17 != 0xb);
        }
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        fVar7 = (float)(**(code **)((int)__this_00->klass + 0x124))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
        iStack_5c = (int)fVar7;
        pSVar16 = (System_String *)func_0x00891a7c(&iStack_5c,0);
        color.g = (float)extraout_var_22._0_4_;
        color.b = (float)extraout_var_22._4_4_;
        color.a = (float)extraout_var_22._8_4_;
        color.r = extraout_s0_01;
        if (__this_00 == (Weapon *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_23._0_4_;
          color.b = (float)extraout_var_23._4_4_;
          color.a = (float)extraout_var_23._8_4_;
        }
        bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          color.r = (float)func_0x00ba83b8();
          color.g = (float)extraout_var_24._0_4_;
          color.b = (float)extraout_var_24._4_4_;
          color.a = (float)extraout_var_24._8_4_;
        }
        uVar4 = _DAT_00e63614;
        if ((int)(uint)bVar2 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84)) {
          func_0x00b89484(_DAT_00e63614);
          piVar5 = (int *)func_0x00bd28a4(uVar4,4);
          if (piVar5 == (int *)0x0) {
            func_0x00bbf674();
          }
          if ((pSVar16 != (System_String *)0x0) &&
             (iVar17 = func_0x00bcd4d4(pSVar16,*(undefined4 *)(*piVar5 + 0x18)), iVar17 == 0)) {
            uVar4 = func_0x00bc061c();
            func_0x00bbf534(uVar4,0);
          }
          if (piVar5[3] == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          piVar5[4] = (int)pSVar16;
          if ((_DAT_00e7103c != 0) &&
             (iVar17 = func_0x00bcd4d4(_DAT_00e7103c,*(undefined4 *)(*piVar5 + 0x18)), iVar17 == 0))
          {
            uVar4 = func_0x00bc061c();
            func_0x00bbf534(uVar4,0);
          }
          iVar17 = _DAT_00e7103c;
          if ((uint)piVar5[3] < 2) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          piVar5[5] = iVar17;
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
            bVar2 = Weapon::get_Level((Weapon *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
          }
          fVar7 = (float)(**(code **)((int)__this_00->klass + 300))
                                   (__this_00,bVar2 + 1,
                                    *(undefined4 *)((int)__this_00->klass + 0x130));
          fVar24 = (float)VectorSignedToFloat(iStack_5c,(byte)(in_fpscr >> 0x16) & 3);
          UStack_88.klass = (void *)(int)(fVar7 - fVar24);
          iVar17 = func_0x00bcd24c(_DAT_00e635dc,&UStack_88);
          color.g = (float)extraout_var_25._0_4_;
          color.b = (float)extraout_var_25._4_4_;
          color.a = (float)extraout_var_25._8_4_;
          color.r = extraout_s0_02;
          if (iVar17 != 0) {
            iVar9 = func_0x00bcd4d4(iVar17,*(undefined4 *)(*piVar5 + 0x18));
            color.g = (float)extraout_var_26._0_4_;
            color.b = (float)extraout_var_26._4_4_;
            color.a = (float)extraout_var_26._8_4_;
            color.r = extraout_s0_03;
            if (iVar9 == 0) {
              uVar4 = func_0x00bc061c();
              color.r = (float)func_0x00bbf534(uVar4,0);
              color.g = (float)extraout_var_27._0_4_;
              color.b = (float)extraout_var_27._4_4_;
              color.a = (float)extraout_var_27._8_4_;
            }
          }
          if ((uint)piVar5[3] < 3) {
            uVar4 = func_0x00bc04b4();
            color.r = (float)func_0x00bbf534(uVar4,0);
            color.g = (float)extraout_var_28._0_4_;
            color.b = (float)extraout_var_28._4_4_;
            color.a = (float)extraout_var_28._8_4_;
          }
          piVar5[6] = iVar17;
          if (_DAT_00e6c4d0 != 0) {
            iVar17 = func_0x00bcd4d4(_DAT_00e6c4d0,*(undefined4 *)(*piVar5 + 0x18));
            color.g = (float)extraout_var_29._0_4_;
            color.b = (float)extraout_var_29._4_4_;
            color.a = (float)extraout_var_29._8_4_;
            color.r = extraout_s0_04;
            if (iVar17 == 0) {
              uVar4 = func_0x00bc061c();
              color.r = (float)func_0x00bbf534(uVar4,0);
              color.g = (float)extraout_var_30._0_4_;
              color.b = (float)extraout_var_30._4_4_;
              color.a = (float)extraout_var_30._8_4_;
            }
          }
          iVar17 = _DAT_00e6c4d0;
          if ((uint)piVar5[3] < 4) {
            uVar4 = func_0x00bc04b4();
            color.r = (float)func_0x00bbf534(uVar4,0);
            color.g = (float)extraout_var_31._0_4_;
            color.b = (float)extraout_var_31._4_4_;
            color.a = (float)extraout_var_31._8_4_;
          }
          piVar5[7] = iVar17;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color.r = (float)func_0x00ba83b8();
            color.g = (float)extraout_var_32._0_4_;
            color.b = (float)extraout_var_32._4_4_;
            color.a = (float)extraout_var_32._8_4_;
          }
          pSVar16 = System.String::Concat((void *)0x0,piVar5,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          color.r = (float)func_0x00ba83b8();
          color.g = (float)extraout_var_33._0_4_;
          color.b = (float)extraout_var_33._4_4_;
          color.a = (float)extraout_var_33._8_4_;
        }
        iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x294);
        if (__this_00 == (Weapon *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_34._0_4_;
          color.b = (float)extraout_var_34._4_4_;
          color.a = (float)extraout_var_34._8_4_;
        }
        uVar23 = Weapon::get_GunID(__this_00,(void *)0x0);
        if (iVar17 == 0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_35._0_4_;
          color.b = (float)extraout_var_35._4_4_;
          color.a = (float)extraout_var_35._8_4_;
        }
        if (*(uint *)(iVar17 + 0xc) <= uVar23) {
          uVar4 = func_0x00bc04b4();
          color.r = (float)func_0x00bbf534(uVar4,0);
          color.g = (float)extraout_var_36._0_4_;
          color.b = (float)extraout_var_36._4_4_;
          color.a = (float)extraout_var_36._8_4_;
        }
        pSVar20 = *(System_String **)(iVar17 + uVar23 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          color.r = (float)func_0x00ba83b8();
          color.g = (float)extraout_var_37._0_4_;
          color.b = (float)extraout_var_37._4_4_;
          color.a = (float)extraout_var_37._8_4_;
        }
        pSVar16 = System.String::Concat((void *)0x0,_DAT_00e71040,pSVar16,pSVar20,(void *)0x0);
        pvVar8 = __this->mPropertiesTexts;
        if (pvVar8 == (void *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_38._0_4_;
          color.b = (float)extraout_var_38._4_4_;
          color.a = (float)extraout_var_38._8_4_;
        }
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          uVar4 = func_0x00bc04b4();
          color.r = (float)func_0x00bbf534(uVar4,0);
          color.g = (float)extraout_var_39._0_4_;
          color.b = (float)extraout_var_39._4_4_;
          color.a = (float)extraout_var_39._8_4_;
        }
        pFVar10 = *(FrUIText **)((int)pvVar8 + 0x10);
        iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
        if (iVar17 == 0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_40._0_4_;
          color.b = (float)extraout_var_40._4_4_;
          color.a = (float)extraout_var_40._8_4_;
        }
        if (pFVar10 == (FrUIText *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_41._0_4_;
          color.b = (float)extraout_var_41._4_4_;
          color.a = (float)extraout_var_41._8_4_;
        }
        pSVar20 = _DAT_00e71008;
        if (*(uint *)(iVar17 + 0xc) < 2) {
          uVar4 = func_0x00bc04b4();
          color.r = (float)func_0x00bbf534(uVar4,0);
          color.g = (float)extraout_var_42._0_4_;
          color.b = (float)extraout_var_42._4_4_;
          color.a = (float)extraout_var_42._8_4_;
        }
        FrUIText::Set(pFVar10,pSVar20,pSVar16,color,*(void **)(iVar17 + 0x20));
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_AttackFrequency(__this_00,(void *)0x0);
        UStack_88.klass = extraout_r0;
        pvVar8 = (void *)func_0x00bcd24c(_DAT_00e637f0,&UStack_88);
        color_00.g = (float)extraout_var_43._0_4_;
        color_00.b = (float)extraout_var_43._4_4_;
        color_00.a = (float)extraout_var_43._8_4_;
        color_00.r = extraout_s0_05;
        pSVar16 = System.String::Format((void *)0x0,_DAT_00e71048,pvVar8,(void *)0x0);
        pSVar16 = System.String::Concat((void *)0x0,_DAT_00e71044,pSVar16,(void *)0x0);
        pvVar8 = __this->mPropertiesTexts;
        if (pvVar8 == (void *)0x0) {
          color_00.r = (float)func_0x00bbf674();
          color_00.g = (float)extraout_var_44._0_4_;
          color_00.b = (float)extraout_var_44._4_4_;
          color_00.a = (float)extraout_var_44._8_4_;
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          uVar4 = func_0x00bc04b4();
          color_00.r = (float)func_0x00bbf534(uVar4,0);
          color_00.g = (float)extraout_var_45._0_4_;
          color_00.b = (float)extraout_var_45._4_4_;
          color_00.a = (float)extraout_var_45._8_4_;
        }
        pFVar10 = *(FrUIText **)((int)pvVar8 + 0x14);
        iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
        if (iVar17 == 0) {
          color_00.r = (float)func_0x00bbf674();
          color_00.g = (float)extraout_var_46._0_4_;
          color_00.b = (float)extraout_var_46._4_4_;
          color_00.a = (float)extraout_var_46._8_4_;
        }
        if (pFVar10 == (FrUIText *)0x0) {
          color_00.r = (float)func_0x00bbf674();
          color_00.g = (float)extraout_var_47._0_4_;
          color_00.b = (float)extraout_var_47._4_4_;
          color_00.a = (float)extraout_var_47._8_4_;
        }
        pSVar20 = _DAT_00e71008;
        if (*(uint *)(iVar17 + 0xc) < 2) {
          uVar4 = func_0x00bc04b4();
          color_00.r = (float)func_0x00bbf534(uVar4,0);
          color_00.g = (float)extraout_var_48._0_4_;
          color_00.b = (float)extraout_var_48._4_4_;
          color_00.a = (float)extraout_var_48._8_4_;
        }
        FrUIText::Set(pFVar10,pSVar20,pSVar16,color_00,*(void **)(iVar17 + 0x20));
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iStack_60 = Weapon::get_EnegyConsume(__this_00,(void *)0x0);
        pSVar16 = (System_String *)func_0x00891a7c(&iStack_60,0);
        color_01.g = (float)extraout_var_49._0_4_;
        color_01.b = (float)extraout_var_49._4_4_;
        color_01.a = (float)extraout_var_49._8_4_;
        color_01.r = extraout_s0_06;
        pSVar16 = System.String::Concat((void *)0x0,_DAT_00e7104c,pSVar16,(void *)0x0);
        pvVar8 = __this->mPropertiesTexts;
        if (pvVar8 == (void *)0x0) {
          color_01.r = (float)func_0x00bbf674();
          color_01.g = (float)extraout_var_50._0_4_;
          color_01.b = (float)extraout_var_50._4_4_;
          color_01.a = (float)extraout_var_50._8_4_;
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 3) {
          uVar4 = func_0x00bc04b4();
          color_01.r = (float)func_0x00bbf534(uVar4,0);
          color_01.g = (float)extraout_var_51._0_4_;
          color_01.b = (float)extraout_var_51._4_4_;
          color_01.a = (float)extraout_var_51._8_4_;
        }
        pFVar10 = *(FrUIText **)((int)pvVar8 + 0x18);
        iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
        if (iVar17 == 0) {
          color_01.r = (float)func_0x00bbf674();
          color_01.g = (float)extraout_var_52._0_4_;
          color_01.b = (float)extraout_var_52._4_4_;
          color_01.a = (float)extraout_var_52._8_4_;
        }
        if (pFVar10 == (FrUIText *)0x0) {
          color_01.r = (float)func_0x00bbf674();
          color_01.g = (float)extraout_var_53._0_4_;
          color_01.b = (float)extraout_var_53._4_4_;
          color_01.a = (float)extraout_var_53._8_4_;
        }
        pSVar20 = _DAT_00e71008;
        if (*(uint *)(iVar17 + 0xc) < 2) {
          uVar4 = func_0x00bc04b4();
          color_01.r = (float)func_0x00bbf534(uVar4,0);
          color_01.g = (float)extraout_var_54._0_4_;
          color_01.b = (float)extraout_var_54._4_4_;
          color_01.a = (float)extraout_var_54._8_4_;
        }
        FrUIText::Set(pFVar10,pSVar20,pSVar16,color_01,*(void **)(iVar17 + 0x20));
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetSpeedDrag(__this_00,(void *)0x0);
        if (extraout_r0_00 != 0.0) {
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          Weapon::GetSpeedDrag(__this_00,(void *)0x0);
          uStack_64 = extraout_r0_01;
          pSVar16 = (System_String *)func_0x00784a94(&uStack_64,0);
          color_02.g = (float)extraout_var_55._0_4_;
          color_02.b = (float)extraout_var_55._4_4_;
          color_02.a = (float)extraout_var_55._8_4_;
          color_02.r = extraout_s0_07;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color_02.r = (float)func_0x00ba83b8();
            color_02.g = (float)extraout_var_56._0_4_;
            color_02.b = (float)extraout_var_56._4_4_;
            color_02.a = (float)extraout_var_56._8_4_;
          }
          pSVar16 = System.String::Concat((void *)0x0,_DAT_00e71050,pSVar16,(void *)0x0);
          pvVar8 = __this->mPropertiesTexts;
          if (pvVar8 == (void *)0x0) {
            color_02.r = (float)func_0x00bbf674();
            color_02.g = (float)extraout_var_57._0_4_;
            color_02.b = (float)extraout_var_57._4_4_;
            color_02.a = (float)extraout_var_57._8_4_;
          }
          if (*(uint *)((int)pvVar8 + 0xc) < 4) {
            uVar4 = func_0x00bc04b4();
            color_02.r = (float)func_0x00bbf534(uVar4,0);
            color_02.g = (float)extraout_var_58._0_4_;
            color_02.b = (float)extraout_var_58._4_4_;
            color_02.a = (float)extraout_var_58._8_4_;
          }
          pFVar10 = *(FrUIText **)((int)pvVar8 + 0x1c);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            color_02.r = (float)func_0x00ba83b8();
            color_02.g = (float)extraout_var_59._0_4_;
            color_02.b = (float)extraout_var_59._4_4_;
            color_02.a = (float)extraout_var_59._8_4_;
          }
          iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
          if (iVar17 == 0) {
            color_02.r = (float)func_0x00bbf674();
            color_02.g = (float)extraout_var_60._0_4_;
            color_02.b = (float)extraout_var_60._4_4_;
            color_02.a = (float)extraout_var_60._8_4_;
          }
          if (pFVar10 == (FrUIText *)0x0) {
            color_02.r = (float)func_0x00bbf674();
            color_02.g = (float)extraout_var_61._0_4_;
            color_02.b = (float)extraout_var_61._4_4_;
            color_02.a = (float)extraout_var_61._8_4_;
          }
          pSVar20 = _DAT_00e71008;
          if (*(uint *)(iVar17 + 0xc) < 2) {
            uVar4 = func_0x00bc04b4();
            color_02.r = (float)func_0x00bbf534(uVar4,0);
            color_02.g = (float)extraout_var_62._0_4_;
            color_02.b = (float)extraout_var_62._4_4_;
            color_02.a = (float)extraout_var_62._8_4_;
          }
          FrUIText::Set(pFVar10,pSVar20,pSVar16,color_02,*(void **)(iVar17 + 0x20));
        }
        if (ui == (UnitUI *)0x0) {
          func_0x00bbf674();
        }
        UnitUI::GetModulePositionRect(&UStack_88,(int)ui,0,0,(void *)0x25);
        ppvVar22 = &UStack_88.vModule;
        UStack_88.vModule = UStack_88.klass;
        UStack_88.sDibInfo = UStack_88.monitor;
        pAStack_70 = UStack_88.vAnim;
        pFStack_6c = UStack_88.vFrame;
        pUVar15 = __this->mDescription;
        pvVar8 = (void *)func_0x00ae9118(ppvVar22,0);
        func_0x00ae9138(ppvVar22,0);
        func_0x00ae9298(ppvVar22,0);
        in_q0.r = (float)func_0x00ae92b8(ppvVar22,0);
        in_q0.g = (float)extraout_var_63._0_4_;
        in_q0.b = (float)extraout_var_63._4_4_;
        in_q0.a = (float)extraout_var_63._8_4_;
        if (pUVar15 == (UIDialog *)0x0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_64._0_4_;
          in_q0.b = (float)extraout_var_64._4_4_;
          in_q0.a = (float)extraout_var_64._8_4_;
        }
        UIDialog::SetTextShowRect(pUVar15,in_q0.r,in_q0.g,in_q0.b,in_q0.a,pvVar8);
        pvVar8 = __this->mWeaponDescriptions;
        if (pvVar8 == (void *)0x0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_65._0_4_;
          in_q0.b = (float)extraout_var_65._4_4_;
          in_q0.a = (float)extraout_var_65._8_4_;
        }
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar21) {
          uVar4 = func_0x00bc04b4();
          in_q0.r = (float)func_0x00bbf534(uVar4,0);
          in_q0.g = (float)extraout_var_66._0_4_;
          in_q0.b = (float)extraout_var_66._4_4_;
          in_q0.a = (float)extraout_var_66._8_4_;
        }
        pSVar16 = *(System_String **)((int)pvVar8 + uVar21 * 4 + 0x10);
      }
    }
    else {
      uVar21 = 0;
      do {
        uVar23 = 0;
        do {
          iVar17 = __this->mLevelIcon;
          if (iVar17 == 0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)(iVar17 + 8);
          if (*puVar6 <= uVar21) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            puVar6 = *(uint **)(iVar17 + 8);
          }
          uVar14 = puVar6[2];
          if (uVar14 <= uVar23) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pUVar19 = *(UIControl **)(iVar17 + (uVar21 * uVar14 + uVar23) * 4 + 0x10);
          if (pUVar19 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible(pUVar19,false,(void *)0x0);
          uVar23 = uVar23 + 1;
        } while (uVar23 != 7);
        uVar21 = uVar21 + 1;
      } while (uVar21 != 2);
      pUVar18 = __this->mGunIcon;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
      if (ui == (UnitUI *)0x0) {
        func_0x00bbf674();
      }
      UnitUI::GetModulePositionRect(&UStack_88,(int)ui,0,0,(void *)0x3);
      pvStack_48 = UStack_88.klass;
      pvStack_44 = UStack_88.monitor;
      pAStack_40 = UStack_88.vAnim;
      pFStack_3c = UStack_88.vFrame;
      pUVar15 = __this->mDescription;
      pvVar8 = (void *)func_0x00ae9118(&pvStack_48,0);
      func_0x00ae9138(&pvStack_48,0);
      func_0x00ae9298(&pvStack_48,0);
      x = (float)func_0x00ae92b8(&pvStack_48,0);
      fVar7 = extraout_s1;
      fVar24 = extraout_s2;
      height = extraout_s3;
      if (pUVar15 == (UIDialog *)0x0) {
        x = (float)func_0x00bbf674();
        fVar7 = extraout_s1_00;
        fVar24 = extraout_s2_00;
        height = extraout_s3_00;
      }
      UIDialog::SetTextShowRect(pUVar15,x,fVar7,fVar24,height,pvVar8);
      pvVar8 = __this->mPropsDescriptions;
      uVar21 = __this->setectedIndex - 0x51;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar21) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar11 = __this->userState;
      pSVar16 = *(System_String **)((int)pvVar8 + uVar21 * 4 + 0x10);
      if (pUVar11 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = UserState::GetItem(pUVar11,(void *)0x0);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar8,uVar21,_DAT_00e68fb8);
      if (__this_01 == (Item *)0x0) {
        func_0x00bbf674();
        pSStack_b4 = Item::get_Name((Item *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        pSStack_b4 = Item::get_Name(__this_01,(void *)0x0);
      }
      pIVar12 = __this_01->itemEffect;
      if (pIVar12 == (ItemEffect *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = ItemEffect::GetEffect(pIVar12,(void *)0x0);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_98,pvVar8);
      uStack_58 = uStack_98;
      uStack_54 = uStack_94;
      uStack_50 = uStack_90;
      uStack_4c = uStack_8c;
      while (iVar17 = func_0x0097fc68(&uStack_58,_DAT_00e68fc4), iVar17 != 0) {
        iVar17 = func_0x0097fd2c(&uStack_58,_DAT_00e68fc0);
        fVar7 = extraout_s0;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          fVar7 = (float)func_0x00ba83b8();
        }
        pSVar20 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
        if (__this_01 == (Item *)0x0) {
          fVar7 = (float)func_0x00bbf674();
        }
        pIVar12 = __this_01->itemEffect;
        if (iVar17 == 0) {
          fVar7 = (float)func_0x00bbf674();
        }
        iVar9 = *(int *)(iVar17 + 8);
        if (pIVar12 == (ItemEffect *)0x0) {
          fVar7 = (float)func_0x00bbf674();
        }
        bVar1 = ItemEffect::HasSign(pIVar12,iVar9,(void *)0x0);
        if (bVar1) {
          if (iVar17 == 0) {
            func_0x00bbf674();
          }
          fVar7 = *(float *)(iVar17 + 0xc);
          if (0.0 < fVar7) {
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              fVar7 = (float)func_0x00ba83b8();
            }
            pSVar20 = System.String::Concat((void *)0x0,pSVar20,_DAT_00e6c80c,(void *)0x0);
          }
        }
        if (__this_01 == (Item *)0x0) {
          fVar7 = (float)func_0x00bbf674();
        }
        pIVar12 = __this_01->itemEffect;
        if (iVar17 == 0) {
          fVar7 = (float)func_0x00bbf674();
        }
        iVar9 = *(int *)(iVar17 + 8);
        if (pIVar12 == (ItemEffect *)0x0) {
          fVar7 = (float)func_0x00bbf674();
        }
        bVar1 = ItemEffect::IsPercetage(pIVar12,iVar9,(void *)0x0);
        if (bVar1) {
          if (iVar17 == 0) {
            func_0x00bbf674();
          }
          fStack_9c = *(float *)(iVar17 + 0xc) * 100.0;
          pvVar8 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_9c);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar20,pvVar8,_DAT_00e6c800,(void *)0x0);
        }
        else {
          if (iVar17 == 0) {
            fVar7 = (float)func_0x00bbf674();
          }
          pvVar8 = *(void **)(iVar17 + 0xc);
          if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0))
          {
            fVar7 = (float)func_0x00ba83b8();
          }
          pSVar13 = System.Convert::ToString((void *)0x0,fVar7,pvVar8);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar20,pSVar13,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a4);
        if (iVar17 == 0) {
          func_0x00bbf674();
        }
        uVar21 = *(uint *)(iVar17 + 8);
        if (iVar9 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar9 + 0xc) <= uVar21) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pSVar13 = *(System_String **)(iVar9 + uVar21 * 4 + 0x10);
        if (pSVar16 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar16 = System.String::Replace(pSVar16,pSVar13,pSVar20,(void *)0x0);
      }
      in_q0.r = (float)func_0x0097fc48(&uStack_58,_DAT_00e68fc8);
      in_q0.g = (float)extraout_var_13._0_4_;
      in_q0.b = (float)extraout_var_13._4_4_;
      in_q0.a = (float)extraout_var_13._8_4_;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_14._0_4_;
        in_q0.b = (float)extraout_var_14._4_4_;
        in_q0.a = (float)extraout_var_14._8_4_;
      }
      pSVar20 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a8);
      if (__this_01 == (Item *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_15._0_4_;
        in_q0.b = (float)extraout_var_15._4_4_;
        in_q0.a = (float)extraout_var_15._8_4_;
      }
      iVar17 = Item::get_Duration(__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_16._0_4_;
        in_q0.b = (float)extraout_var_16._4_4_;
        in_q0.a = (float)extraout_var_16._8_4_;
      }
      pSVar13 = System.Convert::ToString((void *)0x0,iVar17,(void *)0x0);
      if (pSVar16 == (System_String *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_17._0_4_;
        in_q0.b = (float)extraout_var_17._4_4_;
        in_q0.a = (float)extraout_var_17._8_4_;
      }
      pSVar16 = System.String::Replace(pSVar16,pSVar20,pSVar13,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_67._0_4_;
      in_q0.b = (float)extraout_var_67._4_4_;
      in_q0.a = (float)extraout_var_67._8_4_;
    }
    pSVar20 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pSVar16 == (System_String *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_68._0_4_;
      in_q0.b = (float)extraout_var_68._4_4_;
      in_q0.a = (float)extraout_var_68._8_4_;
    }
    pSVar16 = System.String::Replace(pSVar16,_DAT_00e71054,pSVar20,(void *)0x0);
    if (pSVar16 == (System_String *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_69._0_4_;
      in_q0.b = (float)extraout_var_69._4_4_;
      in_q0.a = (float)extraout_var_69._8_4_;
    }
    pSVar16 = System.String::Replace(pSVar16,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
    pFVar10 = __this->mTitleText;
    if (pFVar10 == (FrUIText *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_70._0_4_;
      in_q0.b = (float)extraout_var_70._4_4_;
      in_q0.a = (float)extraout_var_70._8_4_;
    }
    FrUIText::SetText(pFVar10,pSStack_b4,(void *)0x0);
    pFVar10 = __this->mLevelText;
    if (pFVar10 == (FrUIText *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_71._0_4_;
      in_q0.b = (float)extraout_var_71._4_4_;
      in_q0.a = (float)extraout_var_71._8_4_;
    }
    FrUIText::SetText(pFVar10,pSStack_a4,(void *)0x0);
    pUVar15 = __this->mDescription;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_72._0_4_;
      in_q0.b = (float)extraout_var_72._4_4_;
      in_q0.a = (float)extraout_var_72._8_4_;
    }
    iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
    pvVar8 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x158);
    if (pUVar15 == (UIDialog *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_73._0_4_;
      in_q0.b = (float)extraout_var_73._4_4_;
      in_q0.a = (float)extraout_var_73._8_4_;
    }
    UIDialog::SetText(pUVar15,_DAT_00e71008,pSVar16,in_q0,iVar17,pvVar8);
    __this->mNeedUpdateDescrition = false;
  }
  return;
}
