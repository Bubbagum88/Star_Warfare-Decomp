// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsUI__InitSound (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x1f9184

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::InitSound(OptionsUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  System_Collections_ArrayList *pSVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *x;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  UserState *pUVar11;
  System_String *pSVar12;
  System_IO_FileStream *stream;
  System_IO_BinaryReader *pSVar13;
  AudioManager *pAVar14;
  AudioManager *__this_01;
  Res2DManager *pRVar15;
  void **extraout_r0;
  UISliderSwitch *pUVar16;
  void **extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar17;
  UIControl *pUVar18;
  int iVar19;
  UISliderSwitch *pUVar20;
  undefined8 *extraout_r0_02;
  int iVar21;
  undefined8 *extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UIManager *pUVar22;
  UserState *pUVar23;
  UIScroller *pUVar24;
  UIStateManager *pUVar25;
  GameApp *pGVar26;
  uint uVar27;
  UISliderNum *__this_02;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_RuntimeTypeHandle SVar28;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  undefined *extraout_r1_06;
  void *method_00;
  int iVar29;
  UIImage *extraout_r1_07;
  UIImage *pUVar30;
  UIImage *extraout_r1_08;
  UIImage *extraout_r1_09;
  UIImage *extraout_r1_10;
  UIImage *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  UIImage *extraout_r1_14;
  undefined4 uVar31;
  undefined *puVar32;
  NavigationMenuUI *pNVar33;
  uint extraout_r2;
  UIControl *extraout_r2_00;
  System_String *pSVar34;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 uVar35;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 uVar36;
  UIScroller *extraout_r3_02;
  uint uVar37;
  System_IO_FileStream *pSVar38;
  int b;
  OptionsUI *pOVar39;
  undefined8 *puVar40;
  OptionsUI *pOVar41;
  UIScroller *pUVar42;
  NetworkManager *pNVar43;
  UISliderSwitch *unaff_r5;
  code *pcVar44;
  UIImage *unaff_r6;
  void *pvVar45;
  UnityEngine_GameObject *pUVar46;
  System_IO_BinaryWriter *__this_03;
  undefined4 *******pppppppuVar47;
  System_Text_Encoding *pSVar48;
  void **method_01;
  undefined8 *puVar49;
  undefined8 *puVar50;
  undefined *puVar51;
  System_String *pSVar52;
  void **method_02;
  undefined8 *puVar53;
  int extraout_r12;
  uint *puVar54;
  uint uVar55;
  undefined1 uVar56;
  int *piVar57;
  int *piVar58;
  uint *puVar59;
  undefined4 *puVar60;
  float fVar61;
  UnityEngine_Rect UVar62;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  ulonglong uVar66;
  undefined8 uVar67;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uStackY_114;
  undefined4 *puStackY_110;
  OptionsUI *pOStackY_10c;
  undefined4 *******pppppppuStackY_108;
  undefined4 uStackY_104;
  OptionsUI *pOStackY_100;
  UISliderSwitch *pUStackY_fc;
  undefined4 *******pppppppuStackY_f8;
  undefined4 uStackY_f4;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_01 = &pvStack_50;
  method_02 = &pvStack_60;
  auStack_90._16_8_ = ZEXT48(pvStack_6c) << 0x20;
  auStack_90._28_4_ = fStack_64;
  auStack_90._24_4_ = pvStack_68;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_5c = pvStack_6c;
  pvStack_58 = pvStack_68;
  fStack_54 = fStack_64;
  pvStack_4c = pvStack_6c;
  pvStack_48 = pvStack_68;
  fStack_44 = fStack_64;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->sound != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)(unaff_r5->m_ClipRect).m_Height;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground(__this->sound,(UnitUI *)unaff_r5,0,0x28,(void *)0x0);
      if (__this->sound != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->sound,(UnitUI *)unaff_r5,0,0x27,(void *)0x0);
        unaff_r5 = __this->sound;
        pUVar30 = extraout_r1_07;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar30 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar30 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_90;
          UVar62 = UIImage::get_Rect(unaff_r6,pUVar30);
          pvStack_50 = (void *)auStack_90._0_4_;
          pvStack_4c = (void *)auStack_90._4_4_;
          pvStack_48 = (void *)auStack_90._8_4_;
          fStack_44 = (float)auStack_90._12_4_;
          UnityEngine.Rect::get_x(UVar62,method_01);
          pUVar16 = __this->sound;
          pUVar30 = extraout_r1_08;
          if (pUVar16 != (UISliderSwitch *)0x0) {
            pUVar30 = pUVar16->backgroundImg;
          }
          method_01 = extraout_r0;
          if (pUVar16 != (UISliderSwitch *)0x0 && pUVar30 != (UIImage *)0x0) {
            unaff_r6 = (UIImage *)(auStack_b0 + 0x10);
            UVar62 = UIImage::get_Rect(unaff_r6,pUVar30);
            pvStack_60 = (void *)auStack_b0._16_4_;
            pvStack_5c = pvStack_9c;
            pvStack_58 = pvStack_98;
            fStack_54 = fStack_94;
            UnityEngine.Rect::get_y(UVar62,method_02);
            pUVar16 = __this->sound;
            pUVar30 = extraout_r1_09;
            if (pUVar16 != (UISliderSwitch *)0x0) {
              pUVar30 = pUVar16->backgroundImg;
            }
            method_02 = extraout_r0_00;
            if (pUVar16 != (UISliderSwitch *)0x0 && pUVar30 != (UIImage *)0x0) {
              unaff_r6 = (UIImage *)auStack_b0;
              UVar62 = UIImage::get_Rect(unaff_r6,pUVar30);
              pvStack_70 = (void *)auStack_b0._0_4_;
              pvStack_6c = (void *)auStack_b0._4_4_;
              pvStack_68 = (void *)auStack_b0._8_4_;
              fStack_64 = (float)auStack_b0._12_4_;
              UnityEngine.Rect::get_width(UVar62,&pvStack_70);
              pUVar16 = __this->sound;
              pUVar30 = (UIImage *)0x0;
              if (pUVar16 != (UISliderSwitch *)0x0) {
                pUVar30 = pUVar16->backgroundImg;
              }
              if (pUVar16 != (UISliderSwitch *)0x0 && pUVar30 != (UIImage *)0x0) {
                unaff_r6 = (UIImage *)(auStack_d0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                method_01 = (void **)0x0;
                UVar62 = UIImage::get_Rect(unaff_r6,pUVar30);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                auStack_90._16_8_ = auStack_d0._16_8_;
                auStack_90._24_8_ = auStack_d0._24_8_;
                fVar61 = UnityEngine.Rect::get_height(UVar62,auStack_90 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,fVar61,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           (void *)unaff_d8);
                unaff_r5 = __this->sound;
                pUVar30 = extraout_r1_10;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar30 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar30 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar62 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar30);
                  rct.m_XMin = UVar62.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar62.m_XMin,UVar62.m_YMin,UVar62.m_Width,rct,(void *)0x0);
                  if (__this->userState != (UserState *)0x0) {
                    bVar3 = UserState::GetPlaySound(__this->userState,(void *)0x0);
                    __this->bPlaySound = bVar3;
                    if (__this->sound != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection(__this->sound,bVar3 ^ 1,(void *)0x0);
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
  uVar66 = func_0x00e899f0();
  pUVar16 = (UISliderSwitch *)(uVar66 >> 0x20);
  pOVar41 = (OptionsUI *)uVar66;
  uStackY_f4 = 0x1fd349;
  pOVar41->curType = (byte)(uVar66 >> 0x20);
  pOStackY_100 = __this;
  pUStackY_fc = unaff_r5;
  pppppppuStackY_f8 = (undefined4 *******)(auStack_90 + 0x88);
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar17 = (void *)0x0;
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar17 = pRVar15->vUI;
  }
  if (pRVar15 == (Res2DManager *)0x0 || pvVar17 == (void *)0x0) {
    uVar67 = func_0x00e899f0();
    pOVar39 = (OptionsUI *)uVar67;
    uStackY_104 = 0x1fd3ab;
    pppppppuVar47 = &pppppppuStackY_108;
    puVar60 = &uStackY_114;
    pOStackY_10c = pOVar41;
    pppppppuStackY_108 = &pppppppuStackY_f8;
    if (pOVar39->musicVolumeSlider != (UISliderCustomize *)0x0) {
      if ((int)((ulonglong)uVar67 >> 0x20) == 1) {
        func_0x00e97d5c(&uStackY_114,0xe);
        (*(code *)*puStackY_110)(uStackY_114);
        if (pOVar39->soundVolumeSlider != (UISliderCustomize *)0x0) {
          func_0x00e97d5c(&uStackY_114,0xe);
          (*(code *)*puStackY_110)(uStackY_114);
          if (pOVar39->music != (UISliderSwitch *)0x0) {
            func_0x00e97d5c(&uStackY_114,0xe);
            (*(code *)*puStackY_110)(uStackY_114);
            if (pOVar39->sound != (UISliderSwitch *)0x0) {
              func_0x00e97d5c(&uStackY_114,0xe);
              (*(code *)*puStackY_110)(uStackY_114);
              if (pOVar39->SFXTitle != (FrUIText *)0x0) {
                UIControl::set_Visible((UIControl *)pOVar39->SFXTitle,true,(void *)0x0);
                if (pOVar39->BGMTitle != (FrUIText *)0x0) {
                  UIControl::set_Visible((UIControl *)pOVar39->BGMTitle,true,(void *)0x0);
                  pUVar30 = pOVar39->decorateImg;
                  if (pUVar30 != (UIImage *)0x0) {
                    bVar3 = true;
LAB_001fd4a0:
                    UIControl::set_Visible((UIControl *)pUVar30,bVar3,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      else {
        func_0x00e97d5c(&uStackY_114,0xd);
        (*(code *)*puStackY_110)(uStackY_114);
        if (pOVar39->soundVolumeSlider != (UISliderCustomize *)0x0) {
          func_0x00e97d5c(&uStackY_114,0xd);
          (*(code *)*puStackY_110)(uStackY_114);
          if (pOVar39->music != (UISliderSwitch *)0x0) {
            func_0x00e97d5c(&uStackY_114,0xd);
            (*(code *)*puStackY_110)(uStackY_114);
            if (pOVar39->sound != (UISliderSwitch *)0x0) {
              func_0x00e97d5c(&uStackY_114,0xd);
              (*(code *)*puStackY_110)(uStackY_114);
              if (pOVar39->SFXTitle != (FrUIText *)0x0) {
                UIControl::set_Visible((UIControl *)pOVar39->SFXTitle,false,(void *)0x0);
                if (pOVar39->BGMTitle != (FrUIText *)0x0) {
                  UIControl::set_Visible((UIControl *)pOVar39->BGMTitle,false,(void *)0x0);
                  pUVar30 = pOVar39->decorateImg;
                  if (pUVar30 != (UIImage *)0x0) {
                    bVar3 = false;
                    goto LAB_001fd4a0;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar31 = 0x1fd4af;
    uVar66 = func_0x00e899f0();
  }
  else {
    pvVar45 = extraout_r2_01;
    if (*(uint *)((int)pvVar17 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar45 = extraout_r2_02;
    }
    if (pUVar16 == (UISliderSwitch *)0x0) {
      SetEnableForSoundPanel(pOVar41,true,pvVar45);
      uVar66 = uVar66 & 0xffffffff;
      puVar60 = (undefined4 *)(auStack_d0 + -0x20);
      pOVar39 = pOStackY_100;
      pUVar16 = pUStackY_fc;
      pppppppuVar47 = pppppppuStackY_f8;
      uVar31 = uStackY_f4;
    }
    else {
      if (pUVar16 != (UISliderSwitch *)0x1) {
        return;
      }
      SetEnableForSoundPanel(pOVar41,false,pvVar45);
      uVar66 = CONCAT44(1,pOVar41);
      puVar60 = (undefined4 *)(auStack_d0 + -0x20);
      pOVar39 = pOStackY_100;
      pUVar16 = pUStackY_fc;
      pppppppuVar47 = pppppppuStackY_f8;
      uVar31 = uStackY_f4;
    }
  }
  iVar21 = (int)uVar66;
  *(undefined4 *)((int)puVar60 + -4) = uVar31;
  *(int *)((int)puVar60 + -8) = (int)pppppppuVar47;
  *(OptionsUI **)((int)puVar60 + -0xc) = pOVar39;
  if (*(int *)(iVar21 + 0x30) != 0) {
    if ((int)(uVar66 >> 0x20) == 1) {
      func_0x00e97d5c((undefined1 *)((int)puVar60 + -0x14),0xe);
      (*(code *)**(undefined4 **)((int)puVar60 + -0x10))(*(undefined4 *)((int)puVar60 + -0x14));
      pUVar18 = *(UIControl **)(iVar21 + 0x4c);
      if (pUVar18 != (UIControl *)0x0) {
        bVar3 = true;
LAB_001fd4ec:
        UIControl::set_Visible(pUVar18,bVar3,(void *)0x0);
        return;
      }
    }
    else {
      func_0x00e97d5c((undefined1 *)((int)puVar60 + -0x14),0xd);
      (*(code *)**(undefined4 **)((int)puVar60 + -0x10))(*(undefined4 *)((int)puVar60 + -0x14));
      pUVar18 = *(UIControl **)(iVar21 + 0x4c);
      if (pUVar18 != (UIControl *)0x0) {
        bVar3 = false;
        goto LAB_001fd4ec;
      }
    }
  }
  iVar19 = func_0x00e899f0();
  *(undefined4 *)((int)puVar60 + -0x18) = 0x1fd4fb;
  *(int **)((int)puVar60 + -0x1c) = (int *)((int)puVar60 + -8);
  *(UIImage **)((int)puVar60 + -0x20) = unaff_r6;
  *(UISliderSwitch **)((int)puVar60 + -0x24) = pUVar16;
  *(int *)((int)puVar60 + -0x28) = iVar21;
  *(void ***)((int)puVar60 + -0x2c) = method_02;
  *(void ***)((int)puVar60 + -0x30) = &pvStack_70;
  *(void ***)((int)puVar60 + -0x34) = method_01;
  puVar40 = (undefined8 *)((uint)((int)puVar60 + -0x4c) & 0xfffffff0);
  *puVar40 = unaff_d8;
  puVar40[1] = unaff_d9;
  puVar40[2] = unaff_d10;
  uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar49 = puVar40 + -2;
  puVar53 = puVar40 + -4;
  puVar50 = puVar40 + -6;
  *(undefined4 *)(puVar40 + -8) = 0;
  *(undefined4 *)((int)puVar40 - 0x3c) = uVar31;
  *(undefined4 *)(puVar40 + -7) = uVar35;
  *(undefined4 *)((int)puVar40 - 0x34) = uVar36;
  *(undefined4 *)puVar49 = 0;
  *(undefined4 *)((int)puVar40 - 0xc) = uVar31;
  *(undefined4 *)(puVar40 + -1) = uVar35;
  *(undefined4 *)((int)puVar40 - 4) = uVar36;
  *(undefined4 *)puVar53 = 0;
  *(undefined4 *)((int)puVar40 - 0x1c) = uVar31;
  *(undefined4 *)(puVar40 + -3) = uVar35;
  *(undefined4 *)((int)puVar40 - 0x14) = uVar36;
  *(undefined4 *)puVar50 = 0;
  *(undefined4 *)((int)puVar40 - 0x2c) = uVar31;
  *(undefined4 *)(puVar40 + -5) = uVar35;
  *(undefined4 *)((int)puVar40 - 0x24) = uVar36;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar16 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pUVar16 != (UISliderSwitch *)0x0) {
    if ((Frame *)pUVar16->m_Id < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar20 = *(UISliderSwitch **)(iVar19 + 0x68);
    if (pUVar20 != (UISliderSwitch *)0x0) {
      pUVar16 = (UISliderSwitch *)(pUVar16->m_ClipRect).m_Height;
      unaff_r6 = (UIImage *)0x0;
      *(undefined4 *)(puVar40 + -0x16) = 0;
      UISliderSwitch::SetBackground(pUVar20,(UnitUI *)pUVar16,1,6,*(void **)(puVar40 + -0x16));
      pUVar20 = *(UISliderSwitch **)(iVar19 + 0x68);
      if (pUVar20 != (UISliderSwitch *)0x0) {
        *(undefined4 *)(puVar40 + -0x16) = 0;
        UISliderSwitch::SetSlider(pUVar20,(UnitUI *)pUVar16,1,5,*(void **)(puVar40 + -0x16));
        pUVar16 = *(UISliderSwitch **)(iVar19 + 0x68);
        pUVar30 = extraout_r1_11;
        if (pUVar16 != (UISliderSwitch *)0x0) {
          pUVar30 = pUVar16->backgroundImg;
        }
        if (pUVar16 != (UISliderSwitch *)0x0 && pUVar30 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)(puVar40 + -10);
          UVar62 = UIImage::get_Rect(unaff_r6,pUVar30);
          uVar31 = *(undefined4 *)((int)puVar40 - 0x4c);
          uVar35 = *(undefined4 *)(puVar40 + -9);
          uVar36 = *(undefined4 *)((int)puVar40 - 0x44);
          *(void **)puVar49 = unaff_r6->klass;
          *(undefined4 *)((int)puVar40 - 0xc) = uVar31;
          *(undefined4 *)(puVar40 + -1) = uVar35;
          *(undefined4 *)((int)puVar40 - 4) = uVar36;
          UnityEngine.Rect::get_x(UVar62,puVar49);
          iVar21 = *(int *)(iVar19 + 0x68);
          pvVar17 = extraout_r1_12;
          if (iVar21 != 0) {
            pvVar17 = *(void **)(iVar21 + 0x54);
          }
          puVar49 = extraout_r0_02;
          if (iVar21 != 0 && pvVar17 != (void *)0x0) {
            unaff_r6 = (UIImage *)(puVar40 + -0xc);
            UVar62 = UIImage::get_Rect(unaff_r6,pvVar17);
            uVar31 = *(undefined4 *)((int)puVar40 - 0x5c);
            uVar35 = *(undefined4 *)(puVar40 + -0xb);
            uVar36 = *(undefined4 *)((int)puVar40 - 0x54);
            *(void **)puVar53 = unaff_r6->klass;
            *(undefined4 *)((int)puVar40 - 0x1c) = uVar31;
            *(undefined4 *)(puVar40 + -3) = uVar35;
            *(undefined4 *)((int)puVar40 - 0x14) = uVar36;
            UnityEngine.Rect::get_y(UVar62,puVar53);
            iVar21 = *(int *)(iVar19 + 0x68);
            pvVar17 = extraout_r1_13;
            if (iVar21 != 0) {
              pvVar17 = *(void **)(iVar21 + 0x54);
            }
            puVar53 = extraout_r0_03;
            if (iVar21 != 0 && pvVar17 != (void *)0x0) {
              unaff_r6 = (UIImage *)(puVar40 + -0xe);
              UVar62 = UIImage::get_Rect(unaff_r6,pvVar17);
              uVar31 = *(undefined4 *)((int)puVar40 - 0x6c);
              uVar35 = *(undefined4 *)(puVar40 + -0xd);
              uVar36 = *(undefined4 *)((int)puVar40 - 100);
              *(void **)puVar50 = unaff_r6->klass;
              *(undefined4 *)((int)puVar40 - 0x2c) = uVar31;
              *(undefined4 *)(puVar40 + -5) = uVar35;
              *(undefined4 *)((int)puVar40 - 0x24) = uVar36;
              UnityEngine.Rect::get_width(UVar62,puVar50);
              iVar21 = *(int *)(iVar19 + 0x68);
              pvVar17 = (void *)0x0;
              if (iVar21 != 0) {
                pvVar17 = *(void **)(iVar21 + 0x54);
              }
              if (iVar21 != 0 && pvVar17 != (void *)0x0) {
                unaff_r6 = (UIImage *)(puVar40 + -0x10);
                unaff_d10 = CONCAT44(extraout_r0_04,extraout_r0_04);
                puVar49 = (undefined8 *)0x0;
                UVar62 = UIImage::get_Rect(unaff_r6,pvVar17);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000
                                          ,2);
                puVar40[-8] = *(undefined8 *)unaff_r6;
                puVar40[-7] = puVar40[-0xf];
                fVar61 = UnityEngine.Rect::get_height(UVar62,puVar40 + -8);
                *(undefined4 *)(puVar40 + -0x16) = extraout_r0_05;
                *(undefined4 *)((int)puVar40 - 0xac) = 0;
                UISliderSwitch::SetClipRect
                          (pUVar16,fVar61,extraout_var_00._0_4_,extraout_var_00._4_4_,
                           extraout_var_00._8_4_,(void *)unaff_d8);
                pUVar16 = *(UISliderSwitch **)(iVar19 + 0x68);
                pUVar30 = extraout_r1_14;
                if (pUVar16 != (UISliderSwitch *)0x0) {
                  pUVar30 = pUVar16->backgroundImg;
                }
                if (pUVar16 != (UISliderSwitch *)0x0 && pUVar30 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar62 = UIImage::get_Rect((UIImage *)(puVar40 + -0x12),pUVar30);
                  uVar31 = *(undefined4 *)((int)puVar40 - 0x8c);
                  uVar35 = *(undefined4 *)(puVar40 + -0x11);
                  uVar36 = *(undefined4 *)((int)puVar40 - 0x84);
                  *(undefined4 *)(puVar40 + -0x16) = *(undefined4 *)(puVar40 + -0x12);
                  *(undefined4 *)((int)puVar40 - 0xac) = uVar31;
                  *(undefined4 *)(puVar40 + -0x15) = uVar35;
                  *(undefined4 *)((int)puVar40 - 0xa4) = uVar36;
                  *(undefined4 *)(puVar40 + -0x14) = 0;
                  rct_00.m_XMin = UVar62.m_Height;
                  rct_00.m_YMin = (float)extraout_s4_00;
                  rct_00.m_Height = (float)extraout_s6_00;
                  rct_00.m_Width = (float)extraout_s5_00;
                  UISliderSwitch::SetScroller
                            (pUVar16,UVar62.m_XMin,UVar62.m_YMin,UVar62.m_Width,rct_00,(void *)0x0);
                  if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
                    bVar3 = UserState::GetBladePad(*(UserState **)(iVar19 + 0xc),(void *)0x0);
                    *(bool *)(iVar19 + 0x6e) = bVar3;
                    if (*(UISliderSwitch **)(iVar19 + 0x68) != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection
                                (*(UISliderSwitch **)(iVar19 + 0x68),bVar3 ^ 1,(void *)0x0);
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
  uVar67 = func_0x00e899f0();
  puVar32 = (undefined *)((ulonglong)uVar67 >> 0x20);
  *(undefined4 *)((int)puVar40 - 0xb4) = 0x1fd6c1;
  *(undefined1 **)(puVar40 + -0x17) = (undefined1 *)((int)puVar60 + -0x1c);
  *(UIImage **)((int)puVar40 - 0xbc) = unaff_r6;
  *(UISliderSwitch **)(puVar40 + -0x18) = pUVar16;
  *(int *)((int)puVar40 - 0xc4) = iVar19;
  *(undefined8 **)(puVar40 + -0x19) = puVar53;
  *(undefined8 **)((int)puVar40 - 0xcc) = puVar50;
  *(undefined8 **)(puVar40 + -0x1a) = puVar49;
  *(int *)((int)puVar40 - 0xd4) = (int)uVar67;
  uVar31 = 0x141e4f0;
  if (cRam0141e4f0 == '\0') {
    uVar35 = func_0x00e8e7f8(0x182);
    puVar32 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar35;
    cRam0141e4f0 = '\x01';
  }
  cVar4 = *(char *)(*(int *)((int)puVar40 - 0xd4) + 0x10);
  if (cVar4 != '\x02') {
    if (cVar4 == '\x01') {
      pOVar41 = *(OptionsUI **)((int)puVar40 - 0xd4);
      Create(pOVar41,puVar32);
      pOVar41->state = 2;
    }
    else {
      bVar3 = cVar4 == '\0';
      if (bVar3) {
        cVar4 = '\x01';
        puVar32 = *(undefined **)((int)puVar40 - 0xd4);
      }
      if (bVar3) {
        puVar32[0x10] = cVar4;
      }
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar17 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  *(void **)(puVar40 + -0x1d) = pvVar17;
  if (pvVar17 != (void *)0x0) {
    puVar53 = (undefined8 *)((int)pvVar17 + 0x2c);
    puVar49 = (undefined8 *)0x0;
    do {
      if ((int)*(undefined8 **)((int)pvVar17 + 0xc) <= (int)puVar49) {
        return;
      }
      if (*(undefined8 **)((int)pvVar17 + 0xc) <= puVar49) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar21 = *(int *)(*(int *)((int)puVar40 - 0xd4) + 8);
      if (iVar21 == 0) break;
      *(undefined4 *)(puVar40 + -0x1b) = *(undefined4 *)((int)puVar53 + -0x1c);
      *(undefined4 *)((int)puVar40 - 0xdc) = *(undefined4 *)(puVar53 + -3);
      *(undefined4 *)(puVar40 + -0x1c) = *(undefined4 *)((int)puVar53 + -0x14);
      puVar50 = *(undefined8 **)(puVar53 + -2);
      unaff_r6 = *(UIImage **)((int)puVar53 + -4);
      pUVar16 = *(UISliderSwitch **)(puVar53 + -1);
      uVar31 = *(undefined4 *)((int)puVar53 + -0xc);
      *(undefined4 *)((int)puVar40 - 0xe4) = *(undefined4 *)puVar53;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar21 + 0x24),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        iVar21 = *(int *)(*(int *)((int)puVar40 - 0xd4) + 8);
        pUVar22 = (UIManager *)0x0;
        if (iVar21 != 0) {
          pUVar22 = *(UIManager **)(iVar21 + 0x24);
        }
        if (iVar21 == 0 || pUVar22 == (UIManager *)0x0) break;
        *(undefined8 **)(puVar40 + -0x20) = puVar50;
        *(undefined4 *)((int)puVar40 - 0xfc) = uVar31;
        *(UISliderSwitch **)(puVar40 + -0x1f) = pUVar16;
        *(UIImage **)((int)puVar40 - 0xf4) = unaff_r6;
        *(undefined4 *)(puVar40 + -0x1e) = *(undefined4 *)((int)puVar40 - 0xe4);
        *(undefined4 *)((int)puVar40 - 0xec) = 0;
        touch.position.x = (float)*(undefined4 *)((int)puVar40 - 0xdc);
        touch.fingerId = *(undefined4 *)(puVar40 + -0x1b);
        touch.position.y = (float)*(undefined4 *)(puVar40 + -0x1c);
        touch._12_20_ = *(undefined1 (*) [20])(puVar40 + -0x20);
        UIManager::HandleInput(pUVar22,touch,*(void **)((int)puVar40 - 0xec));
      }
      pvVar17 = *(void **)(puVar40 + -0x1d);
      puVar53 = puVar53 + 4;
      puVar49 = (undefined8 *)((int)puVar49 + 1);
    } while( true );
  }
  uVar67 = func_0x00e899f0();
  pNVar33 = (NavigationMenuUI *)((ulonglong)uVar67 >> 0x20);
  pOVar41 = (OptionsUI *)uVar67;
  uVar67 = extraout_var_01._4_8_;
  *(undefined4 *)((int)puVar40 - 0x104) = 0x1fd7dd;
  *(undefined8 **)(puVar40 + -0x21) = puVar40 + -0x17;
  *(UIImage **)((int)puVar40 - 0x10c) = unaff_r6;
  *(UISliderSwitch **)(puVar40 + -0x22) = pUVar16;
  *(undefined4 *)((int)puVar40 - 0x114) = uVar31;
  *(undefined8 **)(puVar40 + -0x23) = puVar50;
  puVar60 = (undefined4 *)((int)puVar40 - 0x11c);
  *puVar60 = puVar49;
  puVar49 = (undefined8 *)0x141e4f4;
  pvVar17 = extraout_r2_03;
  if (cRam0141e4f4 == '\0') {
    uVar31 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar31;
    uVar31 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar31;
    uVar31 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar31;
    uVar31 = func_0x00e8f1d0(0x3a3);
    uVar67 = extraout_var_02._4_8_;
    *(undefined4 *)PTR_DAT_0127e698 = uVar31;
    cRam0141e4f4 = '\x01';
    pvVar17 = extraout_r2_04;
  }
  if (pNVar33 == (NavigationMenuUI *)pOVar41->navigationBar) {
    pSVar52 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    pUVar42 = extraout_r3_02;
    if (pSVar52 != (System_String *)0x0) {
      bVar3 = System.String::Equals(pSVar52,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pUVar24 = (UIScroller *)pOVar41->stateMgr;
      pUVar42 = pUVar24;
      if (pUVar24 != (UIScroller *)0x0) {
        if (bVar3) {
          func_0x00e97d5c((int)puVar40 - 0x124,7,pUVar24);
          (*(code *)**(undefined4 **)(puVar40 + -0x24))(*(undefined4 *)((int)puVar40 - 0x124));
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          return;
        }
        iVar21 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar24,(void *)0x0);
        *(undefined4 *)((int)puVar40 - 0x14c) = 0;
        *(undefined4 *)(puVar40 + -0x29) = 0;
        goto code_r0x001fd996;
      }
    }
  }
  else {
    pUVar42 = extraout_r3_02;
    if (pNVar33 == pOVar41->navigationMenu) {
      switch(extraout_r2_03) {
      case (void *)0x0:
        pUVar25 = pOVar41->stateMgr;
        pUVar22 = (UIManager *)0x0;
        if (pUVar25 != (UIStateManager *)0x0) {
          pUVar22 = pUVar25->m_UIManager;
        }
        if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x001fdb82:
          pUVar22->m_Enable = bVar3;
          return;
        }
        break;
      case (void *)0x1:
        pUVar25 = pOVar41->stateMgr;
        pUVar22 = (UIManager *)0x0;
        if (pUVar25 != (UIStateManager *)0x0) {
          pUVar22 = pUVar25->m_UIManager;
        }
        if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x001fdb82;
        }
        break;
      case (void *)0x2:
        pUVar24 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar24 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar40 - 0x14c) = 1;
          *(undefined4 *)(puVar40 + -0x29) = 0;
          iVar21 = 4;
code_r0x001fd996:
          UIStateManager::FrGoToPhase
                    ((UIStateManager *)pUVar24,iVar21,false,false,*(bool *)((int)puVar40 - 0x14c),
                     *(void **)(puVar40 + -0x29));
          return;
        }
        break;
      case (void *)0x3:
        pUVar24 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar24 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar40 - 0x14c) = 1;
          *(undefined4 *)(puVar40 + -0x29) = 0;
          iVar21 = 3;
          goto code_r0x001fd996;
        }
        break;
      case (void *)0x4:
        return;
      case (void *)0x5:
        pUVar24 = (UIScroller *)pOVar41->stateMgr;
        if (pUVar24 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar40 - 0x14c) = 1;
          *(undefined4 *)(puVar40 + -0x29) = 0;
          iVar21 = 0xb;
          goto code_r0x001fd996;
        }
        break;
      default:
        goto LAB_001fd99e;
      }
    }
    else {
      auVar63._0_8_ = CONCAT44(extraout_r3_02,extraout_r3_02);
      auVar63._8_8_ = uVar67;
      if (pNVar33 == (NavigationMenuUI *)pOVar41->sound) {
        pUVar42 = extraout_r3_02;
        if (pOVar41 != (OptionsUI *)0x0) {
          pOVar41->bPlaySound = (float)extraout_r3_02 == 0.0;
          pUVar11 = pOVar41->userState;
          pUVar42 = extraout_r3_02;
          if (pUVar11 != (UserState *)0x0) {
            puVar32 = (undefined *)*puVar60;
            puVar51 = *(undefined **)(puVar40 + -0x23);
            uVar31 = *(undefined4 *)((int)puVar40 - 0x114);
            uVar27 = *(uint *)(puVar40 + -0x22);
            pUVar46 = *(UnityEngine_GameObject **)((int)puVar40 - 0x10c);
            uVar35 = *(undefined4 *)(puVar40 + -0x21);
            *(undefined4 *)((int)puVar40 - 0x104) = *(undefined4 *)((int)puVar40 - 0x104);
            puVar49 = puVar40 + -0x21;
            *(undefined4 *)puVar49 = uVar35;
            puVar50 = (undefined8 *)((int)puVar40 - 0x10c);
            *(undefined4 *)puVar50 = uVar31;
            pUVar11->bPlaySound = (float)extraout_r3_02 == 0.0;
            pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar3) {
              return;
            }
            pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (pAVar14 == (AudioManager *)0x0) {
              uVar31 = 0x167c13;
              pUVar23 = (UserState *)func_0x00e899f0();
              uVar56 = extraout_r1_00;
              goto code_r0x00167c14;
            }
            bVar3 = pUVar11->bPlaySound;
            uVar31 = *(undefined4 *)puVar50;
            uVar35 = *(undefined4 *)puVar49;
            *(undefined4 *)((int)puVar40 - 0x104) = *(undefined4 *)((int)puVar40 - 0x104);
            *(undefined4 *)puVar49 = uVar35;
            *(UnityEngine_GameObject **)((int)puVar40 - 0x10c) = pUVar46;
            *(uint *)(puVar40 + -0x22) = uVar27;
            *(undefined4 *)((int)puVar40 - 0x114) = uVar31;
            *(undefined8 **)(puVar40 + -0x23) = puVar53;
            *puVar60 = puVar51;
            *(undefined **)(puVar40 + -0x24) = puVar32;
            puVar40[-0x2c] = unaff_d8;
            puVar40[-0x2b] = unaff_d9;
            puVar40[-0x2a] = unaff_d10;
            puVar40[-0x29] = unaff_d11;
            puVar40[-0x28] = unaff_d12;
            puVar40[-0x27] = unaff_d13;
            puVar40[-0x26] = unaff_d14;
            puVar40[-0x25] = unaff_d15;
            puVar50 = puVar40 + -0x3a;
            *(bool *)(puVar40 + -0x34) = bVar3 == false;
            pUVar46 = (UnityEngine_GameObject *)(uint)bRam0141c444;
            *(undefined **)((int)puVar40 - 0x17c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar40 + -0x2f) = &UNK_01257d78;
            *(undefined8 **)((int)puVar40 - 0x174) = puVar49;
            *(undefined8 **)((int)puVar40 - 0x16c) = puVar40 + -0x3a;
            *(undefined **)(puVar40 + -0x2e) = &UNK_00066e55;
            func_0x00e0bfbc((int)puVar40 - 0x194);
            if (pUVar46 == (UnityEngine_GameObject *)0x0) {
              pUVar46 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar31;
              bRam0141c444 = 1;
            }
            uVar27 = 0xffffffff;
            pAVar14->bMuteSound = *(bool *)(puVar40 + -0x34);
            uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
            uVar31 = func_0x00e919f4(uVar31);
            *(undefined4 *)((int)puVar40 - 0x19c) = uVar31;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar40 - 0x19c);
            *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pAVar14,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              func_0x00e97d5c(puVar40 + -0x35,4);
              pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x1a4);
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              uVar31 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x35));
              *(undefined4 *)(puVar40 + -0x33) = uVar31;
              if (*(int *)(puVar40 + -0x33) == 0) {
                *(undefined4 *)(puVar40 + -0x32) = 0xc;
                uVar67 = func_0x00e899f0();
              }
              else {
                pUVar46 = (UnityEngine_GameObject *)0xd;
                uVar67 = CONCAT44(PTR_DAT_0127c754,puVar40 + -0x36);
                *(undefined **)((int)puVar40 - 0x1c4) = PTR_DAT_0127c754;
                *(undefined **)(puVar40 + -0x39) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar40 - 0x1cc) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar31 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
                *(UnityEngine_GameObject **)(puVar40 + -0x32) = pUVar46;
                func_0x00e97d9c((int)uVar67,1,uVar31,*(undefined4 *)(puVar40 + -0x33));
                pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x1ac);
                *(undefined4 *)(puVar40 + -0x32) = 0xe;
                iVar21 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x36));
                pAVar14 = (AudioManager *)PTR_DAT_0127c314;
                if (iVar21 == 0) break;
                uVar31 = **(undefined4 **)((int)puVar40 - 0x1c4);
                *(undefined4 *)(puVar40 + -0x32) = 1;
                func_0x00e97d9c(puVar40 + -0x38,0,uVar31,*(undefined4 *)(puVar40 + -0x33));
                pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x1bc);
                *(undefined4 *)(puVar40 + -0x32) = 2;
                uVar31 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x38));
                uVar35 = **(undefined4 **)(puVar40 + -0x39);
                *(undefined4 *)(puVar40 + -0x32) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar40 + -0x32) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_01;
                }
                *(undefined4 *)(puVar40 + -0x32) = 5;
                *(UnityEngine_Object **)(puVar40 + -0x3a) = pUVar9;
                pSVar52 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar52 == (System_String *)0x0) {
                  *(undefined4 *)(puVar40 + -0x32) = 6;
                  pSVar52 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar40 - 0x1cc);
                *(undefined4 *)(puVar40 + -0x32) = 7;
                bVar3 = System.String::StartsWith(pSVar52,pSVar12,(void *)0x0);
                uVar67 = CONCAT44(*(undefined4 *)((int)puVar40 - 0x1c4),puVar40 + -0x36);
                pUVar46 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar40 + -0x32) = 8;
                  pUVar46 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar40 + -0x3a),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar40 + -0x3a) = pUVar46;
                  if (*(int *)((int)puVar40 - 0x19c) == 0) {
                    *(undefined4 *)(puVar40 + -0x32) = 9;
                    func_0x00e899f0();
                  }
                  uVar31 = *(undefined4 *)((int)puVar40 - 0x19c);
                  *(undefined4 *)(puVar40 + -0x32) = 10;
                  func_0x00e97d5c(puVar40 + -0x37,0x1e,uVar31);
                  pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x1b4);
                  *(undefined4 *)(puVar40 + -0x32) = 0xb;
                  (*pcVar44)(*(undefined4 *)(puVar40 + -0x37),*(undefined4 *)(puVar40 + -0x3a));
                  pUVar46 = (UnityEngine_GameObject *)0xd;
                  uVar67 = CONCAT44(*(undefined4 *)((int)puVar40 - 0x1c4),puVar40 + -0x36);
                }
              }
              puVar32 = (undefined *)0x0;
              uVar27 = 0x71;
              pUVar46 = (UnityEngine_GameObject *)0xffffffff;
              uVar31 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              iVar21 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -0x33),uVar31);
              if (iVar21 != 0) {
                uVar31 = pAVar14->klass;
                *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                func_0x00e97d9c(puVar40 + -0x35,0,uVar31);
                pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x1a4);
                *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                (*pcVar44)(*(undefined4 *)(puVar40 + -0x35));
              }
              if (*(int *)((int)puVar40 - 0x19c) != 0) {
                uVar31 = *(undefined4 *)((int)puVar40 - 0x19c);
                pAVar14 = (AudioManager *)0xffffffff;
                *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                func_0x00e97d5c(puVar40 + -0x35,0x17,uVar31);
                pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x1a4);
                *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                iVar21 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x35));
                *(int *)((int)puVar40 - 0x1c4) = iVar21;
                if (0 < iVar21) {
                  uVar27 = 0;
                  *(undefined **)(puVar40 + -0x39) = PTR_DAT_0127c750;
                  puVar51 = PTR_DAT_0127c9a8;
                  puVar53 = (undefined8 *)PTR_DAT_0127c9a4;
                  puVar32 = PTR_DAT_0127c388;
                  do {
                    uVar31 = *(undefined4 *)((int)puVar40 - 0x19c);
                    *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                    func_0x00e97d5c(puVar40 + -0x35,0x15,uVar31);
                    pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x1a4);
                    *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                    uVar31 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x35),uVar27);
                    uVar35 = **(undefined4 **)(puVar40 + -0x39);
                    *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                    pUVar46 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                      *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar28.value = *(void **)puVar53;
                    *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar28,(void *)0x0);
                    if (pUVar46 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                    *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar46,pSVar7,(void *)0x0);
                    if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                        (pUVar8->klass != *(void **)puVar51)) ||
                       (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                    *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar40 + -0x34),
                               (void *)0x0);
                    uVar27 = uVar27 + 1;
                  } while ((int)uVar27 < *(int *)((int)puVar40 - 0x1c4));
                }
                func_0x00e0bfa4((int)puVar40 - 0x194);
                return;
              }
LAB_00066fce:
              *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
              func_0x00e899f0();
            }
            *(uint *)(puVar40 + -0x32) = uVar27;
            func_0x00e899f0();
            *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
            func_0x00047c54(puVar32);
            *(undefined4 *)(puVar40 + -0x32) = 0xffffffff;
            uVar31 = 0x66ff5;
            func_0x00e0bfa0();
            __this_01 = (AudioManager *)((int)uVar27 >> 5);
            iVar21 = extraout_r3 << 4;
            uVar56 = extraout_r1;
AudioManager_SetMusicMute:
            *(undefined4 *)((int)puVar50 + -4) = uVar31;
            *(int *)((int)puVar50 + -8) = iVar21;
            *(UnityEngine_GameObject **)((int)puVar50 + -0xc) = pUVar46;
            *(uint *)((int)puVar50 + -0x10) = uVar27;
            *(AudioManager **)((int)puVar50 + -0x14) = pAVar14;
            *(undefined8 **)((int)puVar50 + -0x18) = puVar53;
            *(undefined **)((int)puVar50 + -0x1c) = puVar51;
            *(undefined **)((int)puVar50 + -0x20) = puVar32;
            puVar49 = (undefined8 *)((uint)((int)puVar50 + -0x60) & 0xfffffff0);
            *puVar49 = unaff_d8;
            puVar49[1] = unaff_d9;
            puVar49[2] = unaff_d10;
            puVar49[3] = unaff_d11;
            puVar49[4] = unaff_d12;
            puVar49[5] = unaff_d13;
            puVar49[6] = unaff_d14;
            puVar49[7] = unaff_d15;
            puVar40 = puVar49 + -0xe;
            *(undefined1 *)(puVar49 + -8) = uVar56;
            pUVar46 = (UnityEngine_GameObject *)(uint)bRam0141c448;
            *(undefined **)((int)puVar49 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar49 + -3) = &UNK_01257da0;
            *(undefined1 **)((int)puVar49 - 0x14) = (undefined1 *)((int)puVar50 + -8);
            *(undefined8 **)((int)puVar49 - 0xc) = puVar49 + -0xe;
            *(undefined **)(puVar49 + -2) = &UNK_000672a9;
            func_0x00e0bfbc((int)puVar49 - 0x34);
            if (pUVar46 == (UnityEngine_GameObject *)0x0) {
              pUVar46 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar31;
              bRam0141c448 = 1;
            }
            uVar27 = 0xffffffff;
            __this_01->bMuteMusic = *(bool *)(puVar49 + -8);
            uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            uVar31 = func_0x00e919f4(uVar31);
            *(undefined4 *)((int)puVar49 - 0x3c) = uVar31;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar49 - 0x3c);
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_01,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar49 + -9,4);
              pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = (*pcVar44)(*(undefined4 *)(puVar49 + -9));
              *(undefined4 *)(puVar49 + -7) = uVar31;
              if (*(int *)(puVar49 + -7) == 0) {
                *(undefined4 *)(puVar49 + -6) = 0xc;
                uVar67 = func_0x00e899f0();
              }
              else {
                pUVar46 = (UnityEngine_GameObject *)0xd;
                uVar67 = CONCAT44(PTR_DAT_0127c754,puVar49 + -10);
                *(undefined **)((int)puVar49 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar49 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar49 - 0x6c) = PTR_DAT_0127cf58;
              }
              while( true ) {
                uVar31 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
                *(UnityEngine_GameObject **)(puVar49 + -6) = pUVar46;
                func_0x00e97d9c((int)uVar67,1,uVar31,*(undefined4 *)(puVar49 + -7));
                pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x4c);
                *(undefined4 *)(puVar49 + -6) = 0xe;
                iVar21 = (*pcVar44)(*(undefined4 *)(puVar49 + -10));
                puVar2 = PTR_DAT_0127c314;
                if (iVar21 == 0) break;
                uVar31 = **(undefined4 **)((int)puVar49 - 100);
                *(undefined4 *)(puVar49 + -6) = 1;
                func_0x00e97d9c(puVar49 + -0xc,0,uVar31,*(undefined4 *)(puVar49 + -7));
                pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x5c);
                *(undefined4 *)(puVar49 + -6) = 2;
                uVar31 = (*pcVar44)(*(undefined4 *)(puVar49 + -0xc));
                uVar35 = **(undefined4 **)(puVar49 + -0xd);
                *(undefined4 *)(puVar49 + -6) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar49 + -6) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_02;
                }
                *(undefined4 *)(puVar49 + -6) = 5;
                *(UnityEngine_Object **)(puVar49 + -0xe) = pUVar9;
                pSVar52 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar52 == (System_String *)0x0) {
                  *(undefined4 *)(puVar49 + -6) = 6;
                  pSVar52 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar49 - 0x6c);
                *(undefined4 *)(puVar49 + -6) = 7;
                bVar3 = System.String::StartsWith(pSVar52,pSVar12,(void *)0x0);
                uVar67 = CONCAT44(*(undefined4 *)((int)puVar49 - 100),puVar49 + -10);
                pUVar46 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar49 + -6) = 8;
                  pUVar46 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar49 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar49 + -0xe) = pUVar46;
                  if (*(int *)((int)puVar49 - 0x3c) == 0) {
                    *(undefined4 *)(puVar49 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar31 = *(undefined4 *)((int)puVar49 - 0x3c);
                  *(undefined4 *)(puVar49 + -6) = 10;
                  func_0x00e97d5c(puVar49 + -0xb,0x1e,uVar31);
                  pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x54);
                  *(undefined4 *)(puVar49 + -6) = 0xb;
                  (*pcVar44)(*(undefined4 *)(puVar49 + -0xb),*(undefined4 *)(puVar49 + -0xe));
                  pUVar46 = (UnityEngine_GameObject *)0xd;
                  uVar67 = CONCAT44(*(undefined4 *)((int)puVar49 - 100),puVar49 + -10);
                }
              }
              puVar32 = (undefined *)0x0;
              pUVar46 = (UnityEngine_GameObject *)0xffffffff;
              uVar31 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              iVar21 = func_0x00e91ac4(*(undefined4 *)(puVar49 + -7),uVar31);
              if (iVar21 != 0) {
                uVar31 = *(undefined4 *)puVar2;
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar49 + -9,0,uVar31);
                pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                (*pcVar44)(*(undefined4 *)(puVar49 + -9));
              }
              pSVar52 = *(System_String **)PTR_DAT_0127cf60;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              x = UnityEngine.GameObject::Find((void *)0x0,pSVar52,(void *)0x0);
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar3) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                uVar27 = 0xffffffff;
                SVar28.value = *(void **)PTR_DAT_0127c9a4;
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar28,(void *)0x0);
                if (x == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                pUVar8 = UnityEngine.GameObject::GetComponent(x,pSVar7,(void *)0x0);
                if (((pUVar8 != (UnityEngine_Component *)0x0) &&
                    (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
                   (pUVar8 != (UnityEngine_Component *)0x0)) {
                  *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar49 + -8),(void *)0x0);
                  goto LAB_000673d8;
                }
              }
              else {
LAB_000673d8:
                uVar27 = 0xffffffff;
                if (*(int *)((int)puVar49 - 0x3c) != 0) {
                  uVar31 = *(undefined4 *)((int)puVar49 - 0x3c);
                  *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar49 + -9,0x17,uVar31);
                  pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
                  *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                  iVar21 = (*pcVar44)(*(undefined4 *)(puVar49 + -9));
                  *(int *)((int)puVar49 - 100) = iVar21;
                  if (0 < iVar21) {
                    uVar27 = 0;
                    *(undefined **)(puVar49 + -0xd) = PTR_DAT_0127c750;
                    puVar51 = PTR_DAT_0127c9a8;
                    puVar53 = (undefined8 *)PTR_DAT_0127c9a4;
                    puVar32 = PTR_DAT_0127c388;
                    do {
                      uVar31 = *(undefined4 *)((int)puVar49 - 0x3c);
                      *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                      func_0x00e97d5c(puVar49 + -9,0x15,uVar31);
                      pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
                      *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                      uVar31 = (*pcVar44)(*(undefined4 *)(puVar49 + -9),uVar27);
                      uVar35 = **(undefined4 **)(puVar49 + -0xd);
                      *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                      pUVar46 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                      if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                        *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      SVar28.value = *(void **)puVar53;
                      *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                      pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar28,(void *)0x0);
                      if (pUVar46 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                      *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar46,pSVar7,(void *)0x0);
                      if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                          (pUVar8->klass != *(void **)puVar51)) ||
                         (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                      *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                      UnityEngine.AudioSource::set_mute
                                ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar49 + -8),
                                 (void *)0x0);
                      uVar27 = uVar27 + 1;
                    } while ((int)uVar27 < *(int *)((int)puVar49 - 100));
                  }
                  func_0x00e0bfa4((int)puVar49 - 0x34);
                  return;
                }
              }
LAB_000674d8:
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
LAB_000674e2:
            *(uint *)(puVar49 + -6) = uVar27;
            func_0x00e899f0();
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            func_0x00047c54(puVar32);
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            uVar31 = 0x674ff;
            uVar67 = func_0x00e0bfa0();
            uVar37 = extraout_r2 >> 0x15;
            iVar21 = extraout_r3_00 << 4;
AudioManager_SetSoundVolume:
            pUVar8 = (UnityEngine_Component *)uVar67;
            *(undefined4 *)((int)puVar40 + -4) = uVar31;
            *(int *)((int)puVar40 + -8) = iVar21;
            *(UnityEngine_GameObject **)((int)puVar40 + -0xc) = pUVar46;
            *(uint *)((int)puVar40 + -0x10) = uVar27;
            *(uint *)((int)puVar40 + -0x14) = uVar37;
            *(undefined8 **)((int)puVar40 + -0x18) = puVar53;
            *(undefined **)((int)puVar40 + -0x1c) = puVar51;
            *(undefined **)((int)puVar40 + -0x20) = puVar32;
            puVar49 = (undefined8 *)((uint)((int)puVar40 + -0x60) & 0xfffffff0);
            *puVar49 = unaff_d8;
            puVar49[1] = unaff_d9;
            puVar49[2] = unaff_d10;
            puVar49[3] = unaff_d11;
            puVar49[4] = unaff_d12;
            puVar49[5] = unaff_d13;
            puVar49[6] = unaff_d14;
            puVar49[7] = unaff_d15;
            puVar54 = (uint *)(puVar49 + -0xe);
            *(int *)(puVar49 + -8) = (int)((ulonglong)uVar67 >> 0x20);
            pUVar46 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
            *(undefined **)((int)puVar49 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar49 + -3) = &UNK_01257dc8;
            *(undefined4 **)((int)puVar49 - 0x14) = (undefined4 *)((int)puVar40 + -8);
            *(undefined8 **)((int)puVar49 - 0xc) = puVar49 + -0xe;
            *(undefined **)(puVar49 + -2) = &UNK_00067799;
            func_0x00e0bfbc((int)puVar49 - 0x34);
            if (pUVar46 == (UnityEngine_GameObject *)0x0) {
              pUVar46 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar31;
              bRam0141c44c = 1;
            }
            uVar27 = 0xffffffff;
            pUVar8[1].monitor = *(void **)(puVar49 + -8);
            uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            uVar31 = func_0x00e919f4(uVar31);
            *(undefined4 *)((int)puVar49 - 0x3c) = uVar31;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar49 - 0x3c);
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar49 + -9,4);
              pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              uVar31 = (*pcVar44)(*(undefined4 *)(puVar49 + -9));
              *(undefined4 *)(puVar49 + -7) = uVar31;
              if (*(int *)(puVar49 + -7) == 0) {
                *(undefined4 *)(puVar49 + -6) = 0xc;
                uVar67 = func_0x00e899f0();
              }
              else {
                pUVar46 = (UnityEngine_GameObject *)0xd;
                uVar67 = CONCAT44(PTR_DAT_0127c754,puVar49 + -10);
                *(undefined **)((int)puVar49 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar49 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar49 - 0x6c) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar31 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
                *(UnityEngine_GameObject **)(puVar49 + -6) = pUVar46;
                func_0x00e97d9c((int)uVar67,1,uVar31,*(undefined4 *)(puVar49 + -7));
                pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x4c);
                *(undefined4 *)(puVar49 + -6) = 0xe;
                iVar21 = (*pcVar44)(*(undefined4 *)(puVar49 + -10));
                pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
                if (iVar21 == 0) break;
                uVar31 = **(undefined4 **)((int)puVar49 - 100);
                *(undefined4 *)(puVar49 + -6) = 1;
                func_0x00e97d9c(puVar49 + -0xc,0,uVar31,*(undefined4 *)(puVar49 + -7));
                pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x5c);
                *(undefined4 *)(puVar49 + -6) = 2;
                uVar31 = (*pcVar44)(*(undefined4 *)(puVar49 + -0xc));
                uVar35 = **(undefined4 **)(puVar49 + -0xd);
                *(undefined4 *)(puVar49 + -6) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar49 + -6) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_03;
                }
                *(undefined4 *)(puVar49 + -6) = 5;
                *(UnityEngine_Object **)(puVar49 + -0xe) = pUVar9;
                pSVar52 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar52 == (System_String *)0x0) {
                  *(undefined4 *)(puVar49 + -6) = 6;
                  pSVar52 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar49 - 0x6c);
                *(undefined4 *)(puVar49 + -6) = 7;
                bVar3 = System.String::StartsWith(pSVar52,pSVar12,(void *)0x0);
                uVar67 = CONCAT44(*(undefined4 *)((int)puVar49 - 100),puVar49 + -10);
                pUVar46 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar49 + -6) = 8;
                  pUVar46 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar49 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar49 + -0xe) = pUVar46;
                  if (*(int *)((int)puVar49 - 0x3c) == 0) {
                    *(undefined4 *)(puVar49 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar31 = *(undefined4 *)((int)puVar49 - 0x3c);
                  *(undefined4 *)(puVar49 + -6) = 10;
                  func_0x00e97d5c(puVar49 + -0xb,0x1e,uVar31);
                  pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x54);
                  *(undefined4 *)(puVar49 + -6) = 0xb;
                  (*pcVar44)(*(undefined4 *)(puVar49 + -0xb),*(undefined4 *)(puVar49 + -0xe));
                  pUVar46 = (UnityEngine_GameObject *)0xd;
                  uVar67 = CONCAT44(*(undefined4 *)((int)puVar49 - 100),puVar49 + -10);
                }
              }
              puVar32 = (undefined *)0x0;
              uVar27 = 0x71;
              pUVar46 = (UnityEngine_GameObject *)0xffffffff;
              uVar31 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              iVar21 = func_0x00e91ac4(*(undefined4 *)(puVar49 + -7),uVar31);
              if (iVar21 != 0) {
                uVar31 = pUVar8->klass;
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar49 + -9,0,uVar31);
                pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                (*pcVar44)(*(undefined4 *)(puVar49 + -9));
              }
              if (*(int *)((int)puVar49 - 0x3c) != 0) {
                uVar31 = *(undefined4 *)((int)puVar49 - 0x3c);
                pUVar8 = (UnityEngine_Component *)0xffffffff;
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar49 + -9,0x17,uVar31);
                pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
                *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                iVar21 = (*pcVar44)(*(undefined4 *)(puVar49 + -9));
                *(int *)((int)puVar49 - 100) = iVar21;
                if (0 < iVar21) {
                  uVar27 = 0;
                  *(undefined **)(puVar49 + -0xd) = PTR_DAT_0127c750;
                  puVar51 = PTR_DAT_0127c9a8;
                  puVar53 = (undefined8 *)PTR_DAT_0127c9a4;
                  puVar32 = PTR_DAT_0127c388;
                  do {
                    uVar31 = *(undefined4 *)((int)puVar49 - 0x3c);
                    *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                    func_0x00e97d5c(puVar49 + -9,0x15,uVar31);
                    pcVar44 = (code *)**(undefined4 **)((int)puVar49 - 0x44);
                    *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                    uVar31 = (*pcVar44)(*(undefined4 *)(puVar49 + -9),uVar27);
                    uVar35 = **(undefined4 **)(puVar49 + -0xd);
                    *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                    pUVar46 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                      *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar28.value = *(void **)puVar53;
                    *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar28,(void *)0x0);
                    if (pUVar46 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                    *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                    __this_00 = UnityEngine.GameObject::GetComponent(pUVar46,pSVar7,(void *)0x0);
                    if (((__this_00 == (UnityEngine_Component *)0x0) ||
                        (__this_00->klass != *(void **)puVar51)) ||
                       (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                    *(undefined4 *)(puVar49 + -6) = 0xffffffff;
                    UnityEngine.AudioSource::set_volume
                              ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar49 + -8),
                               (void *)*(float *)(puVar49 + -8));
                    uVar27 = uVar27 + 1;
                  } while ((int)uVar27 < *(int *)((int)puVar49 - 100));
                }
                func_0x00e0bfa4((int)puVar49 - 0x34);
                return;
              }
LAB_00067916:
              *(undefined4 *)(puVar49 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
            *(uint *)(puVar49 + -6) = uVar27;
            func_0x00e899f0();
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            func_0x00047c54(puVar32);
            *(undefined4 *)(puVar49 + -6) = 0xffffffff;
            uVar55 = 0x6793d;
            func_0x00e0bfa0();
            uVar37 = extraout_r3_01 << 4;
            pAVar14 = (AudioManager *)(extraout_r1_04 << 9);
            iVar21 = extraout_r1_04;
            goto AudioManager_SetMusicVolume;
          }
        }
      }
      else if (pNVar33 == (NavigationMenuUI *)pOVar41->music) {
        pOVar41->bPlayMusic = (float)extraout_r3_02 == 0.0;
        pUVar23 = pOVar41->userState;
        pUVar42 = extraout_r3_02;
        if (pUVar23 != (UserState *)0x0) {
          uVar56 = (float)extraout_r3_02 == 0.0;
          puVar32 = (undefined *)*puVar60;
          puVar51 = *(undefined **)(puVar40 + -0x23);
          pUVar11 = *(UserState **)((int)puVar40 - 0x114);
          uVar27 = *(uint *)(puVar40 + -0x22);
          pUVar46 = *(UnityEngine_GameObject **)((int)puVar40 - 0x10c);
          puVar49 = *(undefined8 **)(puVar40 + -0x21);
          uVar31 = *(undefined4 *)((int)puVar40 - 0x104);
          puVar50 = puVar40 + -0x20;
code_r0x00167c14:
          *(undefined4 *)((int)puVar50 + -4) = uVar31;
          piVar57 = (int *)(puVar50 + -1);
          *piVar57 = (int)puVar49;
          *(undefined4 *)((int)puVar50 + -0xc) = pUVar11;
          pUVar23->bPlayMusic = (bool)uVar56;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 != (AudioManager *)0x0) {
            uVar56 = pUVar23->bPlayMusic == false;
            pAVar14 = *(AudioManager **)((int)puVar50 + -0xc);
            iVar21 = *piVar57;
            uVar31 = *(undefined4 *)((int)puVar50 + -4);
            goto AudioManager_SetMusicMute;
          }
          uVar67 = func_0x00e899f0();
          uVar31 = (undefined4)((ulonglong)uVar67 >> 0x20);
          *(undefined4 *)(puVar50 + -2) = 0x167c5f;
          piVar58 = (int *)((int)puVar50 - 0x14);
          *piVar58 = (int)piVar57;
          puVar54 = (uint *)(puVar50 + -3);
          *puVar54 = (uint)pUVar23;
          *(undefined4 *)((int)uVar67 + 0x6c) = uVar31;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          uVar67 = CONCAT44(uVar31,pAVar14);
          if (pAVar14 != (AudioManager *)0x0) {
            uVar37 = *puVar54;
            iVar21 = *piVar58;
            uVar31 = *(undefined4 *)(puVar50 + -2);
            puVar40 = (undefined8 *)((int)puVar50 + -0xc);
            goto AudioManager_SetSoundVolume;
          }
          uVar67 = func_0x00e899f0();
          iVar21 = (int)((ulonglong)uVar67 >> 0x20);
          *(undefined4 *)((int)puVar50 + -0x1c) = 0x167c9f;
          puVar59 = (uint *)(puVar50 + -4);
          *puVar59 = (uint)piVar58;
          *(undefined4 *)((int)puVar50 + -0x24) = uVar31;
          *(int *)((int)uVar67 + 0x68) = iVar21;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar14 == (AudioManager *)0x0) {
            uVar67 = func_0x00e899f0();
            b = (int)((ulonglong)uVar67 >> 0x20);
            iVar19 = (int)uVar67;
            *(undefined4 *)(puVar50 + -5) = 0x167cdf;
            *(uint **)((int)puVar50 + -0x2c) = puVar59;
            *(UnityEngine_GameObject **)(puVar50 + -6) = pUVar46;
            *(uint *)((int)puVar50 + -0x34) = uVar27;
            *(int *)(puVar50 + -7) = iVar21;
            *(undefined8 **)((int)puVar50 + -0x3c) = puVar53;
            *(undefined **)(puVar50 + -8) = puVar51;
            *(undefined **)((int)puVar50 + -0x44) = puVar32;
            puVar53 = (undefined8 *)((uint)((int)puVar50 + -0x84) & 0xfffffff0);
            *puVar53 = unaff_d8;
            puVar53[1] = unaff_d9;
            puVar53[2] = unaff_d10;
            puVar53[3] = unaff_d11;
            puVar53[4] = unaff_d12;
            puVar53[5] = unaff_d13;
            puVar53[6] = unaff_d14;
            puVar53[7] = unaff_d15;
            cVar4 = cRam0141da00;
            *(undefined **)((int)puVar53 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar53 + -3) = &UNK_0125a59c;
            *(undefined4 **)((int)puVar53 - 0x14) = (undefined4 *)((int)puVar50 + -0x2c);
            *(undefined8 **)((int)puVar53 - 0xc) = puVar53 + -10;
            *(undefined **)(puVar53 + -2) = &UNK_00167e1d;
            __Unwind_SjLj_Register((int)puVar53 - 0x34);
            if (cVar4 == '\0') {
              *(undefined4 *)(puVar53 + -6) = 0xffffffff;
              uVar31 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar31;
              *(undefined4 *)(puVar53 + -6) = 0xffffffff;
              uVar31 = func_0x00e8f1d0(0x3a4);
              *(undefined4 *)PTR_DAT_0127e69c = uVar31;
              cRam0141da00 = '\x01';
            }
            *(undefined4 *)(puVar53 + -7) = *(undefined4 *)(iVar19 + 0xa8);
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar53 + -7),(void *)0x0);
            iVar21 = *(int *)PTR_DAT_0127cb44;
            if ((*(byte *)(iVar21 + 0xad) & 1) == 0) {
              *(int *)((int)puVar53 - 0x3c) = iVar19;
            }
            else {
              iVar29 = *(int *)(iVar21 + 0x60);
              *(undefined **)(puVar53 + -8) = PTR_DAT_0127cb44;
              *(int *)((int)puVar53 - 0x3c) = iVar19;
              if (iVar29 == 0) {
                *(int *)((int)puVar53 - 0x44) = b;
                *(undefined4 *)(puVar53 + -6) = 1;
                func_0x00e97f1c();
                b = *(int *)((int)puVar53 - 0x44);
                iVar21 = **(int **)(puVar53 + -8);
              }
            }
            iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0x80);
            *(undefined4 *)(puVar53 + -6) = 2;
            iVar21 = UnityEngine.Mathf::Min((void *)0x0,iVar21,b,(void *)0x0);
            pSVar52 = *(System_String **)PTR_DAT_0127e69c;
            *(undefined4 *)(puVar53 + -6) = 3;
            pSVar52 = AntiCracking::CryptBufferStr((void *)0x0,iVar21,pSVar52,(void *)0x0);
            *(System_String **)(*(int *)((int)puVar53 - 0x3c) + 0x38) = pSVar52;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar53 + -7),(void *)0x0);
            __Unwind_SjLj_Unregister((int)puVar53 - 0x34);
            return;
          }
          pUVar8 = *(UnityEngine_Component **)((int)puVar50 + -0x24);
          uVar37 = *puVar59;
          uVar55 = *(uint *)((int)puVar50 + -0x1c);
AudioManager_SetMusicVolume:
          puVar54[-1] = uVar55;
          puVar54[-2] = uVar37;
          puVar54[-3] = (uint)pUVar46;
          puVar54[-4] = uVar27;
          puVar54[-5] = (uint)pUVar8;
          puVar54[-6] = (uint)puVar53;
          puVar54[-7] = (uint)puVar51;
          puVar54[-8] = (uint)puVar32;
          puVar53 = (undefined8 *)((uint)(puVar54 + -0x18) & 0xfffffff0);
          *puVar53 = unaff_d8;
          puVar53[1] = unaff_d9;
          puVar53[2] = unaff_d10;
          puVar53[3] = unaff_d11;
          puVar53[4] = unaff_d12;
          puVar53[5] = unaff_d13;
          puVar53[6] = unaff_d14;
          puVar53[7] = unaff_d15;
          *(int *)(puVar53 + -8) = iVar21;
          uVar27 = (uint)bRam0141c450;
          *(undefined **)((int)puVar53 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar53 + -3) = &UNK_01257df0;
          *(uint **)((int)puVar53 - 0x14) = puVar54 + -2;
          *(undefined8 **)((int)puVar53 - 0xc) = puVar53 + -0xe;
          *(undefined **)(puVar53 + -2) = &UNK_00067bed;
          func_0x00e0bfbc((int)puVar53 - 0x34);
          if (uVar27 == 0) {
            uVar27 = 0xffffffff;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8f1d0(0x126);
            *(undefined4 *)PTR_DAT_0127cf58 = uVar31;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            uVar31 = func_0x00e8f1d0(0x128);
            *(undefined4 *)PTR_DAT_0127cf60 = uVar31;
            bRam0141c450 = 1;
          }
          iVar21 = -1;
          pAVar14->musicVolume = *(float *)(puVar53 + -8);
          uVar31 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          uVar31 = func_0x00e919f4(uVar31);
          *(undefined4 *)((int)puVar53 - 0x3c) = uVar31;
          pSVar5 = *(System_Collections_ArrayList **)((int)puVar53 - 0x3c);
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          pUVar6 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pAVar14,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar53 + -9,4);
          pcVar44 = (code *)**(undefined4 **)((int)puVar53 - 0x44);
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          uVar31 = (*pcVar44)(*(undefined4 *)(puVar53 + -9));
          *(undefined4 *)(puVar53 + -7) = uVar31;
          if (*(int *)(puVar53 + -7) == 0) {
            *(undefined4 *)(puVar53 + -6) = 0xc;
            uVar67 = func_0x00e899f0();
          }
          else {
            uVar27 = 0xd;
            uVar67 = CONCAT44(PTR_DAT_0127c754,puVar53 + -10);
            *(undefined **)((int)puVar53 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar53 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar53 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar31 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
            *(uint *)(puVar53 + -6) = uVar27;
            func_0x00e97d9c((int)uVar67,1,uVar31,*(undefined4 *)(puVar53 + -7));
            pcVar44 = (code *)**(undefined4 **)((int)puVar53 - 0x4c);
            *(undefined4 *)(puVar53 + -6) = 0xe;
            iVar21 = (*pcVar44)(*(undefined4 *)(puVar53 + -10));
            puVar51 = PTR_DAT_0127c314;
            if (iVar21 == 0) break;
            uVar31 = **(undefined4 **)((int)puVar53 - 100);
            *(undefined4 *)(puVar53 + -6) = 1;
            func_0x00e97d9c(puVar53 + -0xc,0,uVar31,*(undefined4 *)(puVar53 + -7));
            pcVar44 = (code *)**(undefined4 **)((int)puVar53 - 0x5c);
            *(undefined4 *)(puVar53 + -6) = 2;
            uVar31 = (*pcVar44)(*(undefined4 *)(puVar53 + -0xc));
            uVar35 = **(undefined4 **)(puVar53 + -0xd);
            *(undefined4 *)(puVar53 + -6) = 3;
            pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar31,uVar35);
            if (pUVar9 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar53 + -6) = 4;
              func_0x00e899f0();
              pUVar9 = extraout_r1_05;
            }
            *(undefined4 *)(puVar53 + -6) = 5;
            *(UnityEngine_Object **)(puVar53 + -0xe) = pUVar9;
            pSVar52 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
            if (pSVar52 == (System_String *)0x0) {
              *(undefined4 *)(puVar53 + -6) = 6;
              pSVar52 = (System_String *)func_0x00e899f0();
            }
            pSVar12 = (System_String *)**(undefined4 **)((int)puVar53 - 0x6c);
            *(undefined4 *)(puVar53 + -6) = 7;
            bVar3 = System.String::StartsWith(pSVar52,pSVar12,(void *)0x0);
            uVar67 = CONCAT44(*(undefined4 *)((int)puVar53 - 100),puVar53 + -10);
            uVar27 = 0xd;
            if (bVar3) {
              *(undefined4 *)(puVar53 + -6) = 8;
              pUVar46 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar53 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar53 + -0xe) = pUVar46;
              if (*(int *)((int)puVar53 - 0x3c) == 0) {
                *(undefined4 *)(puVar53 + -6) = 9;
                func_0x00e899f0();
              }
              uVar31 = *(undefined4 *)((int)puVar53 - 0x3c);
              *(undefined4 *)(puVar53 + -6) = 10;
              func_0x00e97d5c(puVar53 + -0xb,0x1e,uVar31);
              pcVar44 = (code *)**(undefined4 **)((int)puVar53 - 0x54);
              *(undefined4 *)(puVar53 + -6) = 0xb;
              (*pcVar44)(*(undefined4 *)(puVar53 + -0xb),*(undefined4 *)(puVar53 + -0xe));
              uVar27 = 0xd;
              uVar67 = CONCAT44(*(undefined4 *)((int)puVar53 - 100),puVar53 + -10);
            }
          }
          puVar32 = (undefined *)0x0;
          uVar31 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          iVar21 = func_0x00e91ac4(*(undefined4 *)(puVar53 + -7),uVar31);
          if (iVar21 != 0) {
            uVar31 = *(undefined4 *)puVar51;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar53 + -9,0,uVar31);
            pcVar44 = (code *)**(undefined4 **)((int)puVar53 - 0x44);
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            (*pcVar44)(*(undefined4 *)(puVar53 + -9));
          }
          pSVar52 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          pUVar46 = UnityEngine.GameObject::Find((void *)0x0,pSVar52,(void *)0x0);
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar46,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar3) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar53 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            iVar21 = -1;
            SVar28.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar28,(void *)0x0);
            if (pUVar46 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
            *(undefined4 *)(puVar53 + -6) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar46,pSVar7,(void *)0x0);
            if (((pUVar8 != (UnityEngine_Component *)0x0) &&
                (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar8 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar53 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar53 + -8),
                         (void *)*(float *)(puVar53 + -8));
              goto LAB_00067d20;
            }
          }
          else {
LAB_00067d20:
            iVar21 = -1;
            if (*(int *)((int)puVar53 - 0x3c) != 0) {
              uVar31 = *(undefined4 *)((int)puVar53 - 0x3c);
              *(undefined4 *)(puVar53 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar53 + -9,0x17,uVar31);
              pcVar44 = (code *)**(undefined4 **)((int)puVar53 - 0x44);
              *(undefined4 *)(puVar53 + -6) = 0xffffffff;
              iVar21 = (*pcVar44)(*(undefined4 *)(puVar53 + -9));
              *(int *)((int)puVar53 - 100) = iVar21;
              if (0 < iVar21) {
                iVar21 = 0;
                *(undefined **)(puVar53 + -0xd) = PTR_DAT_0127c750;
                puVar2 = PTR_DAT_0127c9a8;
                puVar51 = PTR_DAT_0127c9a4;
                puVar32 = PTR_DAT_0127c388;
                do {
                  uVar31 = *(undefined4 *)((int)puVar53 - 0x3c);
                  *(undefined4 *)(puVar53 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar53 + -9,0x15,uVar31);
                  pcVar44 = (code *)**(undefined4 **)((int)puVar53 - 0x44);
                  *(undefined4 *)(puVar53 + -6) = 0xffffffff;
                  uVar31 = (*pcVar44)(*(undefined4 *)(puVar53 + -9),iVar21);
                  uVar35 = **(undefined4 **)(puVar53 + -0xd);
                  *(undefined4 *)(puVar53 + -6) = 0xffffffff;
                  pUVar46 = (UnityEngine_GameObject *)func_0x00065ed8(uVar31,uVar35);
                  if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                    *(undefined4 *)(puVar53 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar28.value = *(void **)puVar51;
                  *(undefined4 *)(puVar53 + -6) = 0xffffffff;
                  pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar28,(void *)0x0);
                  if (pUVar46 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
                  *(undefined4 *)(puVar53 + -6) = 0xffffffff;
                  pUVar8 = UnityEngine.GameObject::GetComponent(pUVar46,pSVar7,(void *)0x0);
                  if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                      (pUVar8->klass != *(void **)puVar2)) ||
                     (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
                  *(undefined4 *)(puVar53 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_volume
                            ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar53 + -8),
                             (void *)*(float *)(puVar53 + -8));
                  iVar21 = iVar21 + 1;
                } while (iVar21 < *(int *)((int)puVar53 - 100));
              }
              func_0x00e0bfa4((int)puVar53 - 0x34);
              return;
            }
          }
LAB_00067e24:
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          func_0x00e899f0();
LAB_00067e2e:
          *(int *)(puVar53 + -6) = iVar21;
          func_0x00e899f0();
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          func_0x00047c54(puVar32);
          *(undefined4 *)(puVar53 + -6) = 0xffffffff;
          func_0x00e0bfa0();
          return;
        }
      }
      else {
        auVar64._4_12_ = auVar63._4_12_;
        if (pNVar33 == (NavigationMenuUI *)pOVar41->musicVolumeSlider) {
          auVar64._0_4_ = (float)extraout_r3_02 / 100.0;
          pOVar41->musicVolume = auVar64._0_4_;
          pUVar42 = extraout_r3_02;
          if (pOVar41->userState != (UserState *)0x0) {
            UserState::SetMusicVolume(pOVar41->userState,auVar64._0_4_,(void *)auVar64._0_4_);
            if (pOVar41->bPlayMusic != false) {
              return;
            }
            pOVar41->bPlayMusic = true;
            pUVar42 = extraout_r3_02;
            if (pOVar41->userState != (UserState *)0x0) {
              UserState::SetPlayMusic(pOVar41->userState,true,(void *)0x0);
              pUVar42 = extraout_r3_02;
              if (pOVar41->music != (UISliderSwitch *)0x0) {
                pUVar42 = pOVar41->music->m_scroller;
                *(undefined4 *)(puVar40 + -0x25) = 0;
                *(undefined4 *)((int)puVar40 - 300) = 0;
                UnityEngine.Vector2::_ctor
                          (auVar64._0_8_,auVar64._8_4_,auVar64._12_4_,(void *)((int)puVar40 - 300));
                if (pUVar42 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar42,auVar64._0_8_,*(void **)((int)puVar40 - 300));
                  pUVar16 = pOVar41->music;
                  pUVar24 = (UIScroller *)0x0;
                  if (pUVar16 != (UISliderSwitch *)0x0) {
                    pUVar24 = pUVar16->m_scroller;
                  }
                  if (pUVar16 != (UISliderSwitch *)0x0 && pUVar24 != (UIScroller *)0x0) {
LAB_001fdb3e:
                    UIScroller::set_Moving(pUVar24,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar33 == (NavigationMenuUI *)pOVar41->soundVolumeSlider) {
          auVar65._0_4_ = (float)extraout_r3_02 / 100.0;
          auVar65._4_12_ = auVar64._4_12_;
          pOVar41->soundVolume = auVar65._0_4_;
          pUVar42 = extraout_r3_02;
          if (pOVar41->userState != (UserState *)0x0) {
            UserState::SetSoundVolume(pOVar41->userState,auVar65._0_4_,(void *)auVar65._0_4_);
            if (pOVar41->bPlaySound != false) {
              return;
            }
            pOVar41->bPlaySound = true;
            pUVar42 = extraout_r3_02;
            if (pOVar41->userState != (UserState *)0x0) {
              UserState::SetPlaySound(pOVar41->userState,true,(void *)0x0);
              pUVar42 = extraout_r3_02;
              if (pOVar41->sound != (UISliderSwitch *)0x0) {
                pUVar42 = pOVar41->sound->m_scroller;
                *(undefined4 *)(puVar40 + -0x26) = 0;
                *(undefined4 *)((int)puVar40 - 0x134) = 0;
                UnityEngine.Vector2::_ctor
                          (auVar65._0_8_,auVar65._8_4_,auVar65._12_4_,(void *)((int)puVar40 - 0x134)
                          );
                if (pUVar42 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar42,auVar65._0_8_,*(void **)((int)puVar40 - 0x134));
                  if (pOVar41->sound != (UISliderSwitch *)0x0) {
                    pUVar24 = pOVar41->sound->m_scroller;
                    if (pUVar24 != (UIScroller *)0x0) goto LAB_001fdb3e;
                    func_0x00e899f0();
                    *(undefined4 *)(puVar40 + -0x2a) = 0x1fdcc3;
                    *(undefined8 **)((int)puVar40 - 0x154) = puVar40 + -0x21;
                    *(undefined4 *)(puVar40 + -0x2b) = 0;
                    *(UIScroller **)((int)puVar40 - 0x15c) = pUVar42;
                    if (cRam0141e4f8 == '\x01') {
                      uVar31 = *(undefined4 *)PTR_DAT_0127ca38;
                    }
                    else {
                      uVar31 = func_0x00e8e7f8(0x3ac);
                      *(undefined4 *)PTR_DAT_0127ee9c = uVar31;
                      uVar31 = func_0x00e8e7f8(0x132);
                      *(undefined4 *)PTR_DAT_0127ca38 = uVar31;
                      cRam0141e4f8 = '\x01';
                    }
                    puVar32 = PTR_DAT_0127ee9c;
                    **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
                    func_0x00e87108(uVar31);
                    iVar21 = func_0x00e860a0(uVar31,3);
                    if (iVar21 != 0) {
                      uVar27 = *(uint *)(iVar21 + 0xc);
                      if (uVar27 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar27 = *(uint *)(iVar21 + 0xc);
                      }
                      *(undefined1 *)(iVar21 + 0x10) = 0x17;
                      if (uVar27 < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar27 = *(uint *)(iVar21 + 0xc);
                      }
                      *(undefined1 *)(iVar21 + 0x11) = 0x18;
                      if (uVar27 < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar21 + 0x12) = 0x19;
                      *(int *)(*(int *)(*(int *)puVar32 + 0x50) + 4) = iVar21;
                      return;
                    }
                    iVar21 = func_0x00e899f0();
                    *(undefined4 *)(puVar40 + -0x2c) = 0x1fdd87;
                    *(uint *)((int)puVar40 - 0x164) = (int)puVar40 - 0x154;
                    *(undefined4 *)(puVar40 + -0x2d) = 0x141e4f4;
                    *(undefined **)((int)puVar40 - 0x16c) = puVar32;
                    *(undefined4 *)(puVar40 + -0x2e) = 0;
                    *(undefined8 **)((int)puVar40 - 0x174) = puVar53;
                    *(void **)(puVar40 + -0x2f) = extraout_r2_03;
                    *(OptionsUI **)((int)puVar40 - 0x17c) = pOVar41;
                    iVar19 = *(int *)(iVar21 + 100);
                    pvVar17 = extraout_r2_03;
                    if (iVar19 != 0) {
                      puVar32 = (undefined *)0x0;
                      if ((int)*(undefined8 **)(iVar19 + 0xc) < 1) {
                        return;
                      }
                      pvVar17 = (void *)0x1;
                      puVar53 = *(undefined8 **)(iVar19 + 0xc);
                      while (iVar19 != 0) {
                        puVar49 = (undefined8 *)((int)puVar53 + -1);
                        if (*(undefined8 **)(iVar19 + 0xc) <= puVar49) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_02 = *(UISliderNum **)(iVar19 + (int)puVar53 * 4 + 0xc);
                        if (__this_02 == (UISliderNum *)0x0) break;
                        iVar19 = UISliderNum::GetSelectedIndex(__this_02,(void *)0x0);
                        puVar32 = puVar32 + iVar19 * (int)pvVar17;
                        if ((int)puVar49 < 1) {
                          return;
                        }
                        pvVar17 = (void *)((int)pvVar17 * 10);
                        puVar53 = puVar49;
                        iVar19 = *(int *)(iVar21 + 100);
                      }
                    }
                    pUVar18 = (UIControl *)func_0x00e899f0();
                    *(undefined4 *)(puVar40 + -0x30) = 0x1fddf1;
                    *(uint *)((int)puVar40 - 0x184) = (int)puVar40 - 0x164;
                    *(undefined8 **)(puVar40 + -0x31) = puVar49;
                    *(undefined **)((int)puVar40 - 0x18c) = puVar32;
                    *(int *)(puVar40 + -0x32) = iVar19;
                    *(undefined8 **)((int)puVar40 - 0x194) = puVar53;
                    *(void **)(puVar40 + -0x33) = pvVar17;
                    *(int *)((int)puVar40 - 0x19c) = iVar21;
                    puVar40[-0x3c] = unaff_d8;
                    puVar40[-0x3b] = unaff_d9;
                    puVar40[-0x3a] = unaff_d10;
                    puVar40[-0x39] = unaff_d11;
                    puVar40[-0x38] = unaff_d12;
                    puVar40[-0x37] = unaff_d13;
                    puVar40[-0x36] = unaff_d14;
                    puVar40[-0x35] = unaff_d15;
                    uVar27 = (uint)bRam0141c690;
                    *(undefined **)((int)puVar40 - 0x1fc) = PTR____gxx_personality_sj0_0127c070;
                    *(undefined **)(puVar40 + -0x3f) = &UNK_012580f0;
                    *(uint *)((int)puVar40 - 500) = (int)puVar40 - 0x184U;
                    *(undefined8 **)((int)puVar40 - 0x1ec) = puVar40 + -0x4a;
                    *(undefined **)(puVar40 + -0x3e) = &UNK_00088745;
                    func_0x00e0bfbc((int)puVar40 - 0x214);
                    if (uVar27 == 0) {
                      uVar27 = 0xffffffff;
                      *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                      uVar31 = func_0x00e8e7f8(0x65);
                      *(undefined4 *)PTR_DAT_0127c754 = uVar31;
                      *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                      uVar31 = func_0x00e8e7f8(0x173);
                      *(undefined4 *)PTR_DAT_0127d398 = uVar31;
                      *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                      uVar31 = func_0x00e8e7f8(7);
                      *(undefined4 *)PTR_DAT_0127c314 = uVar31;
                      bRam0141c690 = 1;
                    }
                    *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                    UIControl::Draw(pUVar18,(void *)0x0);
                    *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                    bVar3 = UIControl::get_Visible(pUVar18,(void *)0x0);
                    if (bVar3) {
                      if (pUVar18[1].klass == (void *)0x0) {
                        *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                        func_0x00e899f0();
                        *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                        func_0x00e0bfa0();
                        *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                        iVar19 = func_0x00085808(iVar21);
                        *(undefined4 *)((int)puVar40 - 0x254) = 0x887fb;
                        *(uint *)(puVar40 + -0x4b) = (int)puVar40 - 0x184U;
                        *(uint *)((int)puVar40 - 0x25c) = uVar27;
                        *(undefined4 *)(puVar40 + -0x4c) = 0xffffffff;
                        *(UIControl **)((int)puVar40 - 0x264) = pUVar18;
                        *(undefined8 **)(puVar40 + -0x4d) = puVar53;
                        *(void **)((int)puVar40 - 0x26c) = pvVar17;
                        *(int *)(puVar40 + -0x4e) = iVar21;
                        puVar40[-0x56] = unaff_d8;
                        puVar40[-0x55] = unaff_d9;
                        puVar40[-0x54] = unaff_d10;
                        puVar40[-0x53] = unaff_d11;
                        puVar40[-0x52] = unaff_d12;
                        puVar40[-0x51] = unaff_d13;
                        puVar40[-0x50] = unaff_d14;
                        puVar40[-0x4f] = unaff_d15;
                        *(int *)(puVar40 + -0x5d) = (iVar19 - extraout_r12 * extraout_r12) * 0x20;
                        cVar4 = cRam0141c65c;
                        *(undefined **)((int)puVar40 - 0x2cc) = PTR____gxx_personality_sj0_0127c070;
                        *(undefined **)(puVar40 + -0x59) = &UNK_01258110;
                        *(undefined8 **)((int)puVar40 - 0x2c4) = puVar40 + -0x4b;
                        *(undefined8 **)((int)puVar40 - 700) = puVar40 + -100;
                        *(undefined **)(puVar40 + -0x58) = &UNK_0008897b;
                        func_0x00e0bfbc((int)puVar40 - 0x2e4);
                        puVar32 = extraout_r1_06;
                        if (cVar4 == '\0') {
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e7f8(0x46e);
                          *(undefined4 *)PTR_DAT_0127d1d8 = uVar31;
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e7f8(7);
                          *(undefined4 *)PTR_DAT_0127c314 = uVar31;
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e864(0x8000026e);
                          *(undefined4 *)PTR_DAT_0127d2ac = uVar31;
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e864(0x8000026f);
                          *(undefined4 *)PTR_DAT_0127d18c = uVar31;
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          uVar31 = func_0x00e8e864(0x80000270);
                          puVar32 = PTR_DAT_0127d140;
                          *(undefined4 *)PTR_DAT_0127d140 = uVar31;
                          cRam0141c65c = '\x01';
                        }
                        *(undefined4 *)(puVar40 + -0x61) = 0;
                        *(undefined4 *)((int)puVar40 - 0x304) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                        *(undefined4 *)(puVar40 + -0x60) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                        *(undefined4 *)((int)puVar40 - 0x2fc) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                        *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                        UIPanelX::Destory(*(UIPanelX **)(puVar40 + -0x5d),puVar32);
                        pvVar17 = *(void **)(*(int *)(puVar40 + -0x5d) + 0x4c);
                        if (pvVar17 == (void *)0x0) {
LAB_00088a24:
                          if (*(int *)(*(int *)(puVar40 + -0x5d) + 0x50) != 0) {
                            *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar40 + -0x5e,7);
                            pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x2ec);
                            *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                            (*pcVar44)(*(undefined4 *)(puVar40 + -0x5e));
                          }
                          if (*(int *)(*(int *)(puVar40 + -0x5d) + 0x54) != 0) {
                            *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar40 + -0x5e,7);
                            pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x2ec);
                            *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                            (*pcVar44)(*(undefined4 *)(puVar40 + -0x5e));
                          }
                          func_0x00e0bfa4((int)puVar40 - 0x2e4);
                          return;
                        }
                        *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                        System.Collections.Generic.List<Cookie>::GetEnumerator
                                  (puVar40 + -0x61,pvVar17);
                        *(undefined **)((int)puVar40 - 0x31c) = PTR_DAT_0127d140;
                        *(undefined **)(puVar40 + -100) = PTR_DAT_0127d18c;
                        while( true ) {
                          pvVar17 = (void *)**(undefined4 **)((int)puVar40 - 0x31c);
                          *(undefined4 *)(puVar40 + -0x5c) = 3;
                          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(puVar40 + -0x61,pvVar17);
                          puVar32 = PTR_DAT_0127d1d8;
                          if (!bVar3) break;
                          pvVar17 = (void *)**(undefined4 **)(puVar40 + -100);
                          *(undefined4 *)(puVar40 + -0x5c) = 4;
                          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(puVar40 + -0x61,pvVar17);
                          if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
                            *(undefined4 *)(puVar40 + -0x5c) = 1;
                            func_0x00e97d5c(puVar40 + -0x5f,7);
                            pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x2f4);
                            *(undefined4 *)(puVar40 + -0x5c) = 2;
                            (*pcVar44)(*(undefined4 *)(puVar40 + -0x5f));
                          }
                        }
                        uVar31 = *(undefined4 *)((int)puVar40 - 0x304);
                        uVar35 = *(undefined4 *)(puVar40 + -0x60);
                        uVar36 = *(undefined4 *)((int)puVar40 - 0x2fc);
                        *(undefined4 *)(puVar40 + -99) = *(undefined4 *)(puVar40 + -0x61);
                        *(undefined4 *)((int)puVar40 - 0x314) = uVar31;
                        *(undefined4 *)(puVar40 + -0x62) = uVar35;
                        *(undefined4 *)((int)puVar40 - 0x30c) = uVar36;
                        uVar31 = *(undefined4 *)puVar32;
                        *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                        iVar21 = func_0x00e91990(uVar31);
                        if (iVar21 == 0) {
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          func_0x00e899f0();
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          func_0x00085808(0);
                        }
                        else {
                          uVar31 = *(undefined4 *)PTR_DAT_0127c314;
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          func_0x00e97d9c(puVar40 + -0x5e,0,uVar31);
                          pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x2ec);
                          *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                          (*pcVar44)(*(undefined4 *)(puVar40 + -0x5e));
                          if (*(int *)(*(int *)(puVar40 + -0x5d) + 0x4c) != 0) {
                            *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar40 + -0x5e,0x17);
                            pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x2ec);
                            *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                            (*pcVar44)(*(undefined4 *)(puVar40 + -0x5e));
                            goto LAB_00088a24;
                          }
                        }
                        *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                        func_0x00e899f0();
                        *(undefined4 *)(puVar40 + -0x5c) = 0xffffffff;
                        func_0x00e0bfa0();
                        return;
                      }
                      *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                      func_0x00e97d5c(puVar40 + -0x44,0x2b);
                      pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x21c);
                      *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                      uVar31 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x44));
                      *(undefined4 *)(puVar40 + -0x43) = uVar31;
                      if (*(int *)(puVar40 + -0x43) == 0) {
                        *(undefined4 *)(puVar40 + -0x42) = 8;
                        func_0x00e899f0();
                      }
                      else {
                        *(undefined **)((int)puVar40 - 0x23c) = PTR_DAT_0127c754;
                        *(undefined **)(puVar40 + -0x48) = PTR_DAT_0127d398;
                      }
                      while( true ) {
                        uVar31 = **(undefined4 **)((int)puVar40 - 0x23c);
                        *(undefined4 *)(puVar40 + -0x42) = 9;
                        func_0x00e97d9c(puVar40 + -0x45,1,uVar31,*(undefined4 *)(puVar40 + -0x43));
                        pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x224);
                        *(undefined4 *)(puVar40 + -0x42) = 10;
                        iVar21 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x45));
                        puVar32 = PTR_DAT_0127c314;
                        if (iVar21 == 0) break;
                        uVar31 = **(undefined4 **)((int)puVar40 - 0x23c);
                        *(undefined4 *)(puVar40 + -0x42) = 1;
                        func_0x00e97d9c(puVar40 + -0x47,0,uVar31,*(undefined4 *)(puVar40 + -0x43));
                        pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x234);
                        *(undefined4 *)(puVar40 + -0x42) = 2;
                        uVar31 = (*pcVar44)(*(undefined4 *)(puVar40 + -0x47));
                        uVar35 = **(undefined4 **)(puVar40 + -0x48);
                        *(undefined4 *)(puVar40 + -0x42) = 3;
                        pUVar18 = (UIControl *)func_0x0008a690(uVar31,uVar35);
                        if (pUVar18 == (UIControl *)0x0) {
                          *(undefined4 *)(puVar40 + -0x42) = 4;
                          func_0x00e899f0();
                          pUVar18 = extraout_r2_00;
                        }
                        *(undefined4 *)(puVar40 + -0x42) = 5;
                        *(UIControl **)((int)puVar40 - 0x244) = pUVar18;
                        bVar3 = UIControl::get_Visible(pUVar18,(void *)0x0);
                        uVar31 = *(undefined4 *)((int)puVar40 - 0x244);
                        if (bVar3) {
                          *(undefined4 *)(puVar40 + -0x42) = 6;
                          func_0x00e97d5c(puVar40 + -0x46,5,uVar31);
                          pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x22c);
                          *(undefined4 *)(puVar40 + -0x42) = 7;
                          (*pcVar44)(*(undefined4 *)(puVar40 + -0x46));
                        }
                      }
                      uVar31 = *(undefined4 *)PTR_DAT_0127c314;
                      *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                      iVar21 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -0x43),uVar31);
                      if (iVar21 != 0) {
                        uVar31 = *(undefined4 *)puVar32;
                        *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                        func_0x00e97d9c(puVar40 + -0x44,0,uVar31);
                        pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x21c);
                        *(undefined4 *)(puVar40 + -0x42) = 0xffffffff;
                        (*pcVar44)(*(undefined4 *)(puVar40 + -0x44));
                      }
                    }
                    func_0x00e0bfa4((int)puVar40 - 0x214);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar33 == (NavigationMenuUI *)pOVar41->sensitivitySlider) {
          uVar67 = FPToFixed(auVar63._0_8_,0,0,3,0x20);
          pOVar41->sensitivity = (byte)uVar67;
          if (pOVar41->userState != (UserState *)0x0) {
            pOVar41->userState-><TouchInputSensitivity>k__BackingField = (int)uVar67;
            return;
          }
        }
        else if (pNVar33 == (NavigationMenuUI *)pOVar41->confirmBtn) {
          pUVar42 = (UIScroller *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar32 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar42 != (UIScroller *)0x0) {
            AudioManager::PlaySound
                      ((AudioManager *)pUVar42,
                       (System_String *)**(undefined4 **)(*(int *)puVar32 + 0x50),(void *)0x0);
            pUVar42 = (UIScroller *)pOVar41->stateMgr;
            if (pUVar42 != (UIScroller *)0x0) {
              iVar21 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar42,(void *)0x0);
              *(undefined4 *)((int)puVar40 - 0x14c) = 0;
              *(undefined4 *)(puVar40 + -0x29) = 0;
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)pUVar42,iVar21,false,false,
                         *(bool *)((int)puVar40 - 0x14c),*(void **)(puVar40 + -0x29));
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar26 != (GameApp *)0x0) {
                uVar36 = *puVar60;
                pSVar52 = *(System_String **)(puVar40 + -0x23);
                uVar31 = *(undefined4 *)((int)puVar40 - 0x114U);
                puVar32 = *(undefined **)(puVar40 + -0x22);
                __this_03 = *(System_IO_BinaryWriter **)((int)puVar40 - 0x10c);
                uVar35 = *(undefined4 *)(puVar40 + -0x21);
                *(undefined4 *)((int)puVar40 - 0x104) = *(undefined4 *)((int)puVar40 - 0x104);
                *(undefined4 *)(puVar40 + -0x21) = uVar35;
                *(System_IO_BinaryWriter **)((int)puVar40 - 0x10c) = __this_03;
                *(undefined **)(puVar40 + -0x22) = puVar32;
                *(undefined4 *)((int)puVar40 - 0x114U) = uVar31;
                *(undefined8 **)(puVar40 + -0x23) = puVar53;
                *(System_String **)((int)puVar40 - 0x11c) = pSVar52;
                *(undefined4 *)(puVar40 + -0x24) = uVar36;
                pSVar38 = (System_IO_FileStream *)0x141d78c;
                if (cRam0141d78c == '\0') {
                  puVar32 = (undefined *)0x1;
                  uVar31 = func_0x00e8e7f8(1,0);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar31;
                  uVar31 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar31;
                  uVar31 = func_0x00e8e7f8(0x265);
                  *(undefined4 *)PTR_DAT_0127ddf4 = uVar31;
                  uVar31 = func_0x00e8e7f8(0x132);
                  *(undefined4 *)PTR_DAT_0127ca38 = uVar31;
                  uVar31 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar31;
                  uVar31 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar31;
                  uVar31 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar31;
                  uVar31 = func_0x00e8f1d0(0x2ab);
                  cRam0141d78c = '\x01';
                  *(undefined4 *)PTR_DAT_0127e080 = uVar31;
                }
                if (pGVar26->userState != (UserState *)0x0) {
                  if (pGVar26->userState->bInit == false) {
                    return;
                  }
                  pSVar52 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  puVar53 = (undefined8 *)PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar32 = PTR_DAT_0127c93c;
                  pSVar52 = System.String::Concat
                                      ((void *)0x0,pSVar52,*(System_String **)PTR_DAT_0127c93c,
                                       (void *)0x0);
                  iVar21 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar21 == 0xb) {
                    pSVar52 = UnityEngine.Application::get_persistentDataPath
                                        ((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar53 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar53 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar52 = System.String::Concat
                                        ((void *)0x0,pSVar52,*(System_String **)puVar32,(void *)0x0)
                    ;
                  }
                  bVar3 = System.IO.Directory::Exists((void *)0x0,pSVar52,(void *)0x0);
                  if (!bVar3) {
                    System.IO.Directory::CreateDirectory((void *)0x0,pSVar52,(void *)0x0);
                  }
                  pSVar38 = (System_IO_FileStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
                  ;
                  System.IO.MemoryStream::_ctor((System_IO_MemoryStream *)pSVar38,(void *)0x0);
                  __this_03 = (System_IO_BinaryWriter *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                  System.IO.BinaryWriter::_ctor(__this_03,(System_IO_Stream *)pSVar38,(void *)0x0);
                  if ((pGVar26->userState != (UserState *)0x0) &&
                     (UserState::SaveData(pGVar26->userState,__this_03,(void *)0x0),
                     pSVar38 != (System_IO_FileStream *)0x0)) {
                    func_0x00e97d5c(puVar40 + -0x25,0x1c,pSVar38);
                    puVar32 = (undefined *)
                              (*(code *)**(undefined4 **)((int)puVar40 - 0x124))
                                        (*(undefined4 *)(puVar40 + -0x25));
                    func_0x00e97d5c(puVar40 + -0x25,0xc,pSVar38);
                    (*(code *)**(undefined4 **)((int)puVar40 - 0x124))
                              (*(undefined4 *)(puVar40 + -0x25));
                    if (__this_03 != (System_IO_BinaryWriter *)0x0) {
                      func_0x00e97d5c(puVar40 + -0x25,5,__this_03);
                      (*(code *)**(undefined4 **)((int)puVar40 - 0x124))
                                (*(undefined4 *)(puVar40 + -0x25));
                      pUVar11 = pGVar26->userState;
                      *(GameApp **)((int)puVar40 - 300) = pGVar26;
                      if (pUVar11 != (UserState *)0x0) {
                        pGVar26 = UserState::CryptBuffer(pUVar11,puVar32,(void *)0x0);
                        if (((*(byte *)(*(int *)puVar53 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar53 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar12 = System.String::Concat
                                            ((void *)0x0,pSVar52,*(System_String **)PTR_DAT_0127e078
                                             ,(void *)0x0);
                        pSVar38 = System.IO.File::Open((void *)0x0,pSVar12,2,(void *)0x0);
                        if (pGVar26 != (GameApp *)0x0 && pSVar38 != (System_IO_FileStream *)0x0) {
                          pNVar43 = pGVar26->networkMgr;
                          func_0x00e97d5c(puVar40 + -0x25,0x14,pSVar38);
                          pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x124);
                          *(undefined4 **)(puVar40 + -0x26) = *(undefined4 **)((int)puVar40 - 0x124)
                          ;
                          (*pcVar44)(*(undefined4 *)(puVar40 + -0x25),pGVar26,0,pNVar43);
                          func_0x00e97d5c(puVar40 + -0x25,0xf,pSVar38);
                          (*(code *)**(undefined4 **)((int)puVar40 - 0x124))
                                    (*(undefined4 *)(puVar40 + -0x25));
                          func_0x00e97d5c(puVar40 + -0x25,0xc,pSVar38);
                          (*(code *)**(undefined4 **)((int)puVar40 - 0x124))
                                    (*(undefined4 *)(puVar40 + -0x25));
                          pNVar43 = pGVar26->networkMgr;
                          puVar32 = *(undefined **)PTR_DAT_0127ca38;
                          func_0x00e87108(puVar32);
                          pSVar38 = (System_IO_FileStream *)func_0x00e860a0(puVar32,pNVar43);
                          func_0x00e97d5c(puVar40 + -0x25,9,pGVar26);
                          __this_03 = (System_IO_BinaryWriter *)
                                      **(undefined4 **)((int)puVar40 - 0x124);
                          (*(code *)__this_03)(*(undefined4 *)(puVar40 + -0x25),pSVar38,0);
                          pUVar11 = *(UserState **)(*(int *)((int)puVar40 - 300) + 0x1c);
                          if (pUVar11 != (UserState *)0x0) {
                            __this_03 = UserState::CryptMD5Buffer(pUVar11,pSVar38,(void *)0x0);
                            pSVar12 = System.String::Concat
                                                ((void *)0x0,pSVar52,
                                                 *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                            pSVar38 = System.IO.File::Open((void *)0x0,pSVar12,2,(void *)0x0);
                            if (__this_03 != (System_IO_BinaryWriter *)0x0 &&
                                pSVar38 != (System_IO_FileStream *)0x0) {
                              pSVar48 = __this_03->m_encoding;
                              func_0x00e97d5c(puVar40 + -0x25,0x14,pSVar38);
                              pcVar44 = (code *)**(undefined4 **)((int)puVar40 - 0x124);
                              *(undefined4 **)(puVar40 + -0x26) =
                                   *(undefined4 **)((int)puVar40 - 0x124);
                              (*pcVar44)(*(undefined4 *)(puVar40 + -0x25),__this_03,0,pSVar48);
                              func_0x00e97d5c(puVar40 + -0x25,0xf,pSVar38);
                              (*(code *)**(undefined4 **)((int)puVar40 - 0x124))
                                        (*(undefined4 *)(puVar40 + -0x25));
                              func_0x00e97d5c(puVar40 + -0x25,0xc,pSVar38);
                              (*(code *)**(undefined4 **)((int)puVar40 - 0x124))
                                        (*(undefined4 *)(puVar40 + -0x25));
                              UnityEngine.Debug::Log
                                        ((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar31 = func_0x00e899f0();
                *(undefined4 *)((int)puVar40 - 0x134) = 0x1593f9;
                *(undefined8 **)(puVar40 + -0x27) = puVar40 + -0x21;
                *(System_IO_BinaryWriter **)((int)puVar40 - 0x13c) = __this_03;
                *(undefined **)(puVar40 + -0x28) = puVar32;
                *(System_IO_FileStream **)((int)puVar40 - 0x144) = pSVar38;
                *(undefined8 **)(puVar40 + -0x29) = puVar53;
                *(System_String **)((int)puVar40 - 0x14c) = pSVar52;
                *(GameApp **)(puVar40 + -0x2a) = pGVar26;
                puVar40[-0x32] = unaff_d8;
                puVar40[-0x31] = unaff_d9;
                puVar40[-0x30] = unaff_d10;
                puVar40[-0x2f] = unaff_d11;
                puVar40[-0x2e] = unaff_d12;
                puVar40[-0x2d] = unaff_d13;
                puVar40[-0x2c] = unaff_d14;
                puVar40[-0x2b] = unaff_d15;
                *(undefined4 *)((int)puVar40 - 0x1dc) = uVar31;
                cVar4 = cRam0141d790;
                *(undefined **)((int)puVar40 - 0x1ac) = PTR____gxx_personality_sj0_0127c070;
                *(undefined **)(puVar40 + -0x35) = &UNK_0125a2fc;
                *(undefined8 **)((int)puVar40 - 0x1a4) = puVar40 + -0x27;
                *(undefined8 **)((int)puVar40 - 0x19c) = puVar40 + -0x3e;
                *(undefined **)(puVar40 + -0x34) = &UNK_0015994f;
                __Unwind_SjLj_Register((int)puVar40 - 0x1c4);
                if (cVar4 == '\0') {
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(0x156);
                  *(undefined4 *)PTR_DAT_0127d680 = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2ac);
                  *(undefined4 *)PTR_DAT_0127e084 = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2ad);
                  *(undefined4 *)PTR_DAT_0127e088 = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2ae);
                  *(undefined4 *)PTR_DAT_0127e08c = uVar31;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  uVar31 = func_0x00e8f1d0(0x2af);
                  cRam0141d790 = '\x01';
                  *(undefined4 *)PTR_DAT_0127e090 = uVar31;
                }
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                pSVar52 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                puVar32 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                puVar51 = PTR_DAT_0127c93c;
                pSVar12 = *(System_String **)PTR_DAT_0127c93c;
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                pSVar52 = System.String::Concat((void *)0x0,pSVar52,pSVar12,(void *)0x0);
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                iVar21 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar21 == 0xb) {
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  pSVar52 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                    *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  pSVar12 = *(System_String **)puVar51;
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  pSVar52 = System.String::Concat((void *)0x0,pSVar52,pSVar12,(void *)0x0);
                }
                if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                puVar51 = PTR_DAT_0127e078;
                pSVar12 = *(System_String **)PTR_DAT_0127e078;
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                pSVar12 = System.String::Concat((void *)0x0,pSVar52,pSVar12,(void *)0x0);
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                bVar3 = System.IO.File::Exists((void *)0x0,pSVar12,(void *)0x0);
                if (!bVar3) {
LAB_0015990c:
                  __Unwind_SjLj_Unregister((int)puVar40 - 0x1c4);
                  return;
                }
                if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                pSVar12 = (System_String *)PTR_DAT_0127e07c;
                pSVar34 = *(System_String **)PTR_DAT_0127e07c;
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                pSVar34 = System.String::Concat((void *)0x0,pSVar52,pSVar34,(void *)0x0);
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                bVar3 = System.IO.File::Exists((void *)0x0,pSVar34,(void *)0x0);
                if (!bVar3) goto LAB_0015990c;
                if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                pSVar34 = *(System_String **)puVar51;
                pvVar17 = (void *)0xffffffff;
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                pSVar34 = System.String::Concat((void *)0x0,pSVar52,pSVar34,(void *)0x0);
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                pSVar38 = System.IO.File::Open((void *)0x0,pSVar34,3,(void *)0x0);
                pSVar34 = pSVar12->klass;
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                pSVar34 = System.String::Concat((void *)0x0,pSVar52,pSVar34,(void *)0x0);
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                stream = System.IO.File::Open((void *)0x0,pSVar34,3,(void *)0x0);
                pUVar11 = *(UserState **)(*(int *)((int)puVar40 - 0x1dc) + 0x1c);
                if (pUVar11 != (UserState *)0x0) {
                  *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                  pvVar17 = UserState::GetBytesFromStream
                                      (pUVar11,(System_IO_Stream *)pSVar38,(void *)0x0);
                  pUVar11 = *(UserState **)(*(int *)((int)puVar40 - 0x1dc) + 0x1c);
                  if (pUVar11 == (UserState *)0x0) {
LAB_001599f6:
                    *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                    func_0x00e899f0();
                  }
                  else {
                    pSVar52 = (System_String *)0xffffffff;
                    *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                    pvVar45 = UserState::GetBytesFromStream
                                        (pUVar11,(System_IO_Stream *)stream,(void *)0x0);
                    pUVar11 = *(UserState **)(*(int *)((int)puVar40 - 0x1dc) + 0x1c);
                    if (pUVar11 != (UserState *)0x0) {
                      *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                      bVar3 = UserState::VerifyMD5(pUVar11,pvVar17,pvVar45,(void *)0x0);
                      if (!bVar3) goto LAB_0015990c;
                      pUVar11 = *(UserState **)(*(int *)((int)puVar40 - 0x1dc) + 0x1c);
                      if (pUVar11 != (UserState *)0x0) {
                        pSVar12 = (System_String *)0xffffffff;
                        *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                        pvVar17 = UserState::DecryptBuffer(pUVar11,pvVar17,(void *)0x0);
                        if (pSVar38 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                        *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                        func_0x00e97d5c((int)puVar40 - 0x1e4,0xc,pSVar38);
                        uVar31 = *(undefined4 *)((int)puVar40 - 0x1e4);
                        pcVar44 = (code *)**(undefined4 **)(puVar40 + -0x3c);
                        *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                        (*pcVar44)(uVar31);
                        if (stream != (System_IO_FileStream *)0x0) {
                          *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                          func_0x00e97d5c((int)puVar40 - 0x1e4,0xc,stream);
                          uVar31 = *(undefined4 *)((int)puVar40 - 0x1e4);
                          pcVar44 = (code *)**(undefined4 **)(puVar40 + -0x3c);
                          *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                          (*pcVar44)(uVar31);
                          uVar31 = *(undefined4 *)PTR_DAT_0127d7f0;
                          *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                          uVar31 = func_0x00e919f4(uVar31);
                          *(undefined4 *)(puVar40 + -0x3b) = uVar31;
                          *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                          pSVar52 = (System_String *)0x0;
                          System.IO.MemoryStream::_ctor
                                    (*(System_IO_MemoryStream **)(puVar40 + -0x3b),pvVar17,
                                     (void *)0x0);
                          uVar31 = *(undefined4 *)PTR_DAT_0127d680;
                          *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                          uVar31 = func_0x00e919f4(uVar31);
                          *(undefined4 *)((int)puVar40 - 0x1d4) = uVar31;
                          pSVar13 = *(System_IO_BinaryReader **)((int)puVar40 - 0x1d4);
                          *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                          System.IO.BinaryReader::_ctor
                                    (pSVar13,*(System_IO_Stream **)(puVar40 + -0x3b),(void *)0x0);
                          *(undefined4 *)(puVar40 + -0x39) = 0;
                          pvVar17 = *(void **)PTR_DAT_0127e084;
                          *(undefined4 *)(puVar40 + -0x38) = 1;
                          UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
                          pUVar11 = *(UserState **)(*(int *)((int)puVar40 - 0x1dc) + 0x1c);
                          if (pUVar11 == (UserState *)0x0) {
                            *(undefined4 *)(puVar40 + -0x39) = 0;
                            *(undefined4 *)(puVar40 + -0x38) = 2;
                            pUVar11 = (UserState *)func_0x00e899f0();
                          }
                          pSVar13 = *(System_IO_BinaryReader **)((int)puVar40 - 0x1d4);
                          *(undefined4 *)(puVar40 + -0x39) = 0;
                          *(undefined4 *)(puVar40 + -0x38) = 3;
                          pSVar12 = UserState::LoadData(pUVar11,pSVar13,(void *)0x0);
                          *(System_String **)(puVar40 + -0x39) = pSVar12;
                          pvVar17 = *(void **)PTR_DAT_0127e088;
                          *(undefined4 *)(puVar40 + -0x38) = 4;
                          *(undefined4 *)((int)puVar40 - 0x1ec) = 0;
                          *(System_String **)(puVar40 + -0x3d) = pSVar12;
                          UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
                          pSVar12 = *(System_String **)(puVar40 + -0x3d);
                          pvVar17 = (void *)0x0;
                          if (*(int *)((int)puVar40 - 0x1d4) != 0) {
                            uVar31 = *(undefined4 *)((int)puVar40 - 0x1d4);
                            pSVar52 = (System_String *)0xffffffff;
                            *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                            func_0x00e97d5c((int)puVar40 - 0x1e4,6,uVar31);
                            uVar31 = *(undefined4 *)((int)puVar40 - 0x1e4);
                            pcVar44 = (code *)**(undefined4 **)(puVar40 + -0x3c);
                            *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                            (*pcVar44)(uVar31);
                            if (*(int *)(puVar40 + -0x3b) == 0) goto LAB_00159a00;
                            *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                            func_0x00e97d5c((int)puVar40 - 0x1e4,0xc,
                                            *(undefined4 *)(puVar40 + -0x3b));
                            uVar31 = *(undefined4 *)((int)puVar40 - 0x1e4);
                            pcVar44 = (code *)**(undefined4 **)(puVar40 + -0x3c);
                            *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                            (*pcVar44)(uVar31);
                            iVar21 = *(int *)(*(int *)((int)puVar40 - 0x1dc) + 0x1c);
                            if (iVar21 != 0 && pSVar12 != (System_String *)0x0) {
                              pSVar52 = *(System_String **)(iVar21 + 8);
                              *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                              bVar3 = System.String::Equals(pSVar12,pSVar52,(void *)0x0);
                              if (!bVar3) {
                                pvVar17 = *(void **)PTR_DAT_0127e08c;
                                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                                UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
                                pGVar26 = *(GameApp **)((int)puVar40 - 0x1dc);
                                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                                GameApp::Save(pGVar26,method_00);
                                pvVar17 = *(void **)PTR_DAT_0127e090;
                                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                                UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
                              }
                              goto LAB_0015990c;
                            }
                          }
                        }
                      }
                      goto LAB_001599f6;
                    }
                  }
LAB_00159a00:
                  *(System_String **)(puVar40 + -0x38) = pSVar52;
                  func_0x00e899f0();
                }
                *(void **)(puVar40 + -0x38) = pvVar17;
                func_0x00e899f0();
LAB_00159a0c:
                *(System_String **)(puVar40 + -0x38) = pSVar12;
                func_0x00e899f0();
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                func_0x0014db34(*(undefined4 *)((int)puVar40 - 0x1ec));
                *(undefined4 *)(puVar40 + -0x38) = 0xffffffff;
                __Unwind_SjLj_Resume();
                return;
              }
            }
          }
        }
        else {
          pvVar45 = pOVar41->categoryBtn;
          pUVar42 = extraout_r3_02;
          if (pvVar45 != (void *)0x0) {
            pUVar42 = (UIScroller *)0x0;
            do {
              if ((int)*(UIScroller **)((int)pvVar45 + 0xc) <= (int)pUVar42) {
                return;
              }
              if (*(UIScroller **)((int)pvVar45 + 0xc) <= pUVar42) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar17 = extraout_r2_05;
              }
              if (*(NavigationMenuUI **)((int)pvVar45 + (int)pUVar42 * 4 + 0x10) == pNVar33)
              goto LAB_001fdc6e;
              pvVar45 = pOVar41->categoryBtn;
              pUVar42 = (UIScroller *)((int)&pUVar42->klass + 1);
            } while (pvVar45 != (void *)0x0);
          }
        }
      }
    }
  }
  do {
    do {
      func_0x00e899f0();
      pvVar17 = extraout_r2_06;
LAB_001fdc6e:
      SetOption(pOVar41,(byte)pUVar42,pvVar17);
      pvVar17 = pOVar41->categoryBtn;
    } while (pvVar17 == (void *)0x0);
    pUVar42 = (UIScroller *)pOVar41->selectCategoryImg;
    bVar1 = pOVar41->curType;
    if (*(uint *)((int)pvVar17 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = *(void **)((int)pvVar17 + (uint)bVar1 * 4 + 0x10);
  } while ((pvVar17 == (void *)0x0) ||
          (UVar62 = UIClickButton::get_Rect((UIClickButton *)((int)puVar40 - 0x144),pvVar17),
          pUVar42 == (UIScroller *)0x0));
  pvVar17 = *(void **)((int)puVar40 - 0x144);
  *(undefined4 *)((int)puVar40 - 0x14c) = *(undefined4 *)(puVar40 + -0x27);
  *(undefined4 *)(puVar40 + -0x29) = 0;
  UIImage::set_Rect((UIImage *)pUVar42,UVar62,pvVar17);
LAB_001fd99e:
  return;
}
