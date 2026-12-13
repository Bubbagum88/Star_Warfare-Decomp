// OptionsInGameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsInGameUI__InitSound (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f7798

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::InitSound(OptionsInGameUI *__this,void *method)

{
  float *pfVar1;
  UITouchInner touch;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  bool bVar11;
  System_Collections_ArrayList *pSVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_GameObject *pUVar14;
  System_Type *pSVar15;
  UnityEngine_Component *pUVar16;
  UnityEngine_Object *pUVar17;
  AudioManager *pAVar18;
  int iVar19;
  Res2DManager *pRVar20;
  UIImage *extraout_r0;
  UISliderSwitch *pUVar21;
  UIImage *extraout_r0_00;
  undefined4 extraout_r0_01;
  UIScroller *pUVar22;
  OptionsInGameUI *__this_00;
  undefined4 uVar23;
  void *pvVar24;
  UIStateManager *pUVar25;
  UIManager *__this_01;
  int iVar26;
  UIImage *pUVar27;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar28;
  System_RuntimeTypeHandle SVar29;
  undefined4 uVar30;
  UnityEngine_Object *extraout_r1_03;
  UIImage *extraout_r1_04;
  System_String *pSVar31;
  UnityEngine_Object *extraout_r1_05;
  int iVar32;
  UIImage *extraout_r1_06;
  UIImage *pUVar33;
  UIImage *extraout_r1_07;
  UIImage *extraout_r1_08;
  UIImage *extraout_r1_09;
  void *pvVar34;
  code *pcVar35;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar36;
  int iVar37;
  UISliderSwitch *unaff_r5;
  uint uVar38;
  UIImage *unaff_r6;
  UIImage *pUVar39;
  UIImage *method_00;
  UIImage *method_01;
  UIImage *method_02;
  UIImage **ppUVar40;
  UIImage **ppUVar41;
  UIImage **ppUVar42;
  UIImage *pUVar43;
  UIImage *pUVar44;
  undefined1 uVar45;
  float x;
  UnityEngine_Rect UVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar50;
  UnityEngine_Rect rct;
  UnityEngine_GameObject *pUStackY_210;
  undefined4 *puStackY_20c;
  undefined4 *puStackY_208;
  undefined4 *puStackY_204;
  undefined4 uStackY_200;
  undefined4 *puStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 *puStackY_1f4;
  undefined4 uStackY_1f0;
  undefined4 *puStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 *puStackY_1e4;
  bool bStackY_1e0;
  System_Collections_ArrayList *pSStackY_1dc;
  int iStackY_1d8;
  undefined1 auStackY_1d4 [4];
  UISliderSwitch *pUStackY_1d0;
  undefined *puStackY_1bc;
  undefined *puStackY_1b8;
  UIImage *pUStackY_1b4;
  undefined *puStackY_1b0;
  undefined1 *puStackY_1ac;
  undefined8 uStackY_1a0;
  undefined8 uStackY_198;
  undefined1 auStack_15e [2];
  UIImage *pUStack_15c;
  UIImage *pUStack_158;
  UIImage *pUStack_154;
  UISliderSwitch *pUStack_150;
  UIImage *pUStack_14c;
  UIImage *pUStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_f8;
  void *pvStack_f4;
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
  method_00 = (UIImage *)&pvStack_50;
  method_02 = (UIImage *)&pvStack_60;
  method_01 = (UIImage *)&pvStack_70;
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
  pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar20 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar20->vUI;
  }
  if (pRVar20 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0xa) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->sound != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)unaff_r5->m_Controls;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground(__this->sound,(UnitUI *)unaff_r5,0,0x24,(void *)0x0);
      if (__this->sound != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->sound,(UnitUI *)unaff_r5,0,0x23,(void *)0x0);
        unaff_r5 = __this->sound;
        pUVar33 = extraout_r1_06;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar33 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_90;
          UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
          pvStack_50 = (void *)auStack_90._0_4_;
          pvStack_4c = (void *)auStack_90._4_4_;
          pvStack_48 = (void *)auStack_90._8_4_;
          fStack_44 = (float)auStack_90._12_4_;
          UnityEngine.Rect::get_x(UVar46,method_00);
          pUVar21 = __this->sound;
          pUVar33 = extraout_r1_07;
          if (pUVar21 != (UISliderSwitch *)0x0) {
            pUVar33 = pUVar21->backgroundImg;
          }
          method_00 = extraout_r0;
          if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
            unaff_r6 = (UIImage *)(auStack_b0 + 0x10);
            UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
            pvStack_60 = (void *)auStack_b0._16_4_;
            pvStack_5c = pvStack_9c;
            pvStack_58 = pvStack_98;
            fStack_54 = fStack_94;
            UnityEngine.Rect::get_y(UVar46,method_02);
            pUVar21 = __this->sound;
            pUVar33 = extraout_r1_08;
            if (pUVar21 != (UISliderSwitch *)0x0) {
              pUVar33 = pUVar21->backgroundImg;
            }
            method_02 = extraout_r0_00;
            if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
              unaff_r6 = (UIImage *)auStack_b0;
              UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
              pvStack_70 = (void *)auStack_b0._0_4_;
              pvStack_6c = (void *)auStack_b0._4_4_;
              pvStack_68 = (void *)auStack_b0._8_4_;
              fStack_64 = (float)auStack_b0._12_4_;
              UnityEngine.Rect::get_width(UVar46,method_01);
              pUVar21 = __this->sound;
              pUVar33 = (UIImage *)0x0;
              if (pUVar21 != (UISliderSwitch *)0x0) {
                pUVar33 = pUVar21->backgroundImg;
              }
              if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
                unaff_r6 = (UIImage *)(auStack_d0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                method_00 = (UIImage *)0x0;
                UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                auStack_90._16_8_ = auStack_d0._16_8_;
                auStack_90._24_8_ = auStack_d0._24_8_;
                x = UnityEngine.Rect::get_height(UVar46,auStack_90 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,x,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           (void *)unaff_d8);
                unaff_r5 = __this->sound;
                pUVar33 = extraout_r1_09;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar33 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar33);
                  rct.m_XMin = UVar46.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar46.m_XMin,UVar46.m_YMin,UVar46.m_Width,rct,(void *)0x0);
                  pUVar21 = __this->sound;
                  pUVar22 = (UIScroller *)0x0;
                  if (pUVar21 != (UISliderSwitch *)0x0) {
                    pUVar22 = pUVar21->m_scroller;
                  }
                  if (pUVar21 != (UISliderSwitch *)0x0 && pUVar22 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar22,UVar46.m_XMin,(void *)0x3c83126f);
                    if (__this->userState != (UserState *)0x0) {
                      bVar11 = UserState::GetPlaySound(__this->userState,(void *)0x0);
                      __this->bPlaySound = bVar11;
                      if (__this->sound != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection(__this->sound,bVar11 ^ 1,(void *)0x0);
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
  __this_00 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_f4 = (void *)0x1fb977;
  pUVar33 = (UIImage *)0x141e4e0;
  puStack_f8 = auStack_90 + 0x88;
  if (cRam0141e4e0 == '\0') {
    uVar23 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar23;
    cRam0141e4e0 = '\x01';
  }
  if (__this_00->state != 2) {
    if (__this_00->state == 0) {
      __this_00->state = 2;
      Create(__this_00,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar24 != (void *)0x0) {
    method_02 = (UIImage *)((int)pvVar24 + 0x2c);
    method_00 = (UIImage *)0x0;
    do {
      if ((int)*(UIImage **)((int)pvVar24 + 0xc) <= (int)method_00) {
        return;
      }
      if (*(UIImage **)((int)pvVar24 + 0xc) <= method_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_00->stateMgr == (UIStateManager *)0x0) break;
      uVar2 = method_02[-0xffffffff00000001].m_Visible;
      uVar3 = method_02[-0xffffffff00000001].m_Enable;
      uVar4 = method_02[-0xffffffff00000001].m_Clip;
      uVar5 = method_02[-0xffffffff00000001].field_0x23;
      uVar6 = method_02[-0xffffffff00000001].m_ClipRect.m_XMin;
      uVar7 = method_02[-0xffffffff00000001].m_ClipRect.m_YMin;
      touch.position.y = (float)uVar7;
      touch.position.x = (float)uVar6;
      touch.fingerId._3_1_ = uVar5;
      touch.fingerId._2_1_ = uVar4;
      touch.fingerId._1_1_ = uVar3;
      touch.fingerId._0_1_ = uVar2;
      pfVar1 = &method_02[-1].m_ClipRect.m_Width;
      method_01 = (UIImage *)*pfVar1;
      unaff_r6 = (UIImage *)method_02[-1].m_TouchFingerId;
      unaff_r5 = method_02[-1].m_SpriteSet;
      pUVar33 = (UIImage *)method_02[-1].m_ClipRect.m_Height;
      auVar47 = *(undefined1 (*) [16])pfVar1;
      pvVar34 = method_02->klass;
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_00->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar11) {
        pUVar25 = __this_00->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar25 != (UIStateManager *)0x0) {
          __this_01 = pUVar25->m_UIManager;
        }
        if (pUVar25 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar34;
        touch._12_16_ = auVar47;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      method_02 = (UIImage *)&method_02->m_Visible;
      method_00 = (UIImage *)((int)&method_00->klass + 1);
    } while( true );
  }
  uVar50 = func_0x00e899f0();
  iVar37 = (int)((ulonglong)uVar50 >> 0x20);
  iVar26 = (int)uVar50;
  uStack_144 = HandleEvent + 1;
  auVar47._8_8_ = extraout_var_00._4_8_;
  auVar47._4_4_ = extraout_r3_02;
  auVar47._0_4_ = extraout_r3_02;
  pUStack_154 = pUVar33;
  pUStack_150 = unaff_r5;
  pUStack_14c = unaff_r6;
  pUStack_148 = (UIImage *)&puStack_f8;
  if (iVar37 == *(int *)(iVar26 + 0x40)) {
    *(bool *)(iVar26 + 0x45) = extraout_r3_02 == 0.0;
    pUVar43 = *(UIImage **)(iVar26 + 0xc);
    if (pUVar43 != (UIImage *)0x0) {
      uStack_144 = HandleEvent + 1;
      pUVar39 = (UIImage *)&pUStack_148;
      ppUVar40 = &pUStack_14c;
      *(bool *)((int)&pUVar43[1].m_ClipRect.m_YMin + 1) = extraout_r3_02 == 0.0;
      pUStack_14c = pUVar33;
      pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar11) {
        return;
      }
      pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar33 == (UIImage *)0x0) {
        pUVar44 = (UIImage *)0x167c13;
        pUVar27 = (UIImage *)func_0x00e899f0();
        uVar45 = extraout_r1_00;
code_r0x00167c14:
        ppUVar40[-1] = pUVar44;
        pUVar44 = (UIImage *)(ppUVar40 + -2);
        pUVar44->klass = pUVar39;
        ppUVar40[-3] = pUVar43;
        *(undefined1 *)&pUVar27[1].m_ClipRect.m_YMin = uVar45;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar18 != (AudioManager *)0x0) {
          uVar45 = *(char *)&pUVar27[1].m_ClipRect.m_YMin == '\0';
          pUVar33 = ppUVar40[-3];
          pUVar27 = pUVar44->klass;
          pUVar43 = ppUVar40[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar50 = func_0x00e899f0();
        pUVar33 = (UIImage *)((ulonglong)uVar50 >> 0x20);
        ppUVar40[-4] = (UIImage *)0x167c5f;
        pUVar43 = (UIImage *)(ppUVar40 + -5);
        pUVar43->klass = pUVar44;
        ppUVar42 = ppUVar40 + -6;
        *ppUVar42 = pUVar27;
        *(UIImage **)((int)uVar50 + 0x6c) = pUVar33;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar50 = CONCAT44(pUVar33,pAVar18);
        if (pAVar18 != (AudioManager *)0x0) {
          pUVar33 = *ppUVar42;
          pUVar27 = pUVar43->klass;
          pUVar43 = ppUVar40[-4];
          ppUVar41 = ppUVar40 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar50 = func_0x00e899f0();
        pUVar27 = (UIImage *)((ulonglong)uVar50 >> 0x20);
        ppUVar40[-7] = (UIImage *)0x167c9f;
        pUVar39 = (UIImage *)(ppUVar40 + -8);
        pUVar39->klass = pUVar43;
        ppUVar40[-9] = pUVar33;
        *(UIImage **)((int)uVar50 + 0x68) = pUVar27;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar18 == (AudioManager *)0x0) {
          uVar50 = func_0x00e899f0();
          iVar37 = (int)((ulonglong)uVar50 >> 0x20);
          iVar26 = (int)uVar50;
          ppUVar40[-10] = (UIImage *)0x167cdf;
          ppUVar40[-0xb] = pUVar39;
          ppUVar40[-0xc] = unaff_r6;
          ppUVar40[-0xd] = (UIImage *)unaff_r5;
          ppUVar40[-0xe] = pUVar27;
          ppUVar40[-0xf] = method_02;
          ppUVar40[-0x10] = method_01;
          ppUVar40[-0x11] = method_00;
          puVar36 = (undefined8 *)((uint)(ppUVar40 + -0x21) & 0xfffffff0);
          *puVar36 = unaff_d8;
          puVar36[1] = unaff_d9;
          puVar36[2] = unaff_d10;
          puVar36[3] = unaff_d11;
          puVar36[4] = unaff_d12;
          puVar36[5] = unaff_d13;
          puVar36[6] = unaff_d14;
          puVar36[7] = unaff_d15;
          cVar10 = cRam0141da00;
          *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar36 + -3) = &UNK_0125a59c;
          *(UIImage ***)((int)puVar36 - 0x14) = ppUVar40 + -0xb;
          *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -10;
          *(undefined **)(puVar36 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar36 - 0x34);
          if (cVar10 == '\0') {
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            uVar23 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar23;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            uVar23 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar23;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar36 + -7) = *(undefined4 *)(iVar26 + 0xa8);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar36 + -7),(void *)0x0);
          iVar19 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar19 + 0xad) & 1) == 0) {
            *(int *)((int)puVar36 - 0x3c) = iVar26;
          }
          else {
            iVar32 = *(int *)(iVar19 + 0x60);
            *(undefined **)(puVar36 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar36 - 0x3c) = iVar26;
            if (iVar32 == 0) {
              *(int *)((int)puVar36 - 0x44) = iVar37;
              *(undefined4 *)(puVar36 + -6) = 1;
              func_0x00e97f1c();
              iVar37 = *(int *)((int)puVar36 - 0x44);
              iVar19 = **(int **)(puVar36 + -8);
            }
          }
          iVar26 = *(int *)(*(int *)(iVar19 + 0x50) + 0x80);
          *(undefined4 *)(puVar36 + -6) = 2;
          iVar26 = UnityEngine.Mathf::Min((void *)0x0,iVar26,iVar37,(void *)0x0);
          pSVar28 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar36 + -6) = 3;
          pSVar28 = AntiCracking::CryptBufferStr((void *)0x0,iVar26,pSVar28,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar36 - 0x3c) + 0x38) = pSVar28;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar36 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar36 - 0x34);
          return;
        }
        pUVar44 = ppUVar40[-9];
        pUVar33 = pUVar39->klass;
        pUVar43 = ppUVar40[-7];
      }
      else {
        bStackY_1e0 = *(char *)((int)&pUVar43[1].m_ClipRect.m_YMin + 1) == '\0';
        pUStack_154 = pUStack_14c;
        puStackY_1ac = (undefined1 *)&pUStackY_210;
        ppUVar40 = (UIImage **)&pUStackY_210;
        pUVar27 = (UIImage *)(uint)bRam0141c444;
        puStackY_1bc = PTR____gxx_personality_sj0_0127c070;
        puStackY_1b8 = &UNK_01257d78;
        puStackY_1b0 = &UNK_00066e55;
        pUStackY_1b4 = pUVar39;
        uStackY_1a0 = unaff_d8;
        uStackY_198 = unaff_d9;
        pUStack_15c = method_01;
        pUStack_158 = method_02;
        pUStack_150 = unaff_r5;
        pUStack_14c = unaff_r6;
        func_0x00e0bfbc(auStackY_1d4);
        unaff_r6 = pUVar27;
        if (pUVar27 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar23;
          bRam0141c444 = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        *(bool *)&(pUVar33->m_Rect).m_XMin = bStackY_1e0;
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        pSStackY_1dc = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_1dc,(void *)0x0);
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar33,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          func_0x00e97d5c(&uStackY_1e8,4);
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          iStackY_1d8 = (*(code *)*puStackY_1e4)(uStackY_1e8);
          if (iStackY_1d8 == 0) {
            pUStackY_1d0 = (UISliderSwitch *)0xc;
            uVar50 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar50 = CONCAT44(PTR_DAT_0127c754,&uStackY_1f0);
            puStackY_204 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_208 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_20c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pUStackY_1d0 = (UISliderSwitch *)unaff_r6;
            func_0x00e97d9c((int)uVar50,1,*(undefined4 *)((ulonglong)uVar50 >> 0x20),iStackY_1d8);
            pUStackY_1d0 = (UISliderSwitch *)0xe;
            iVar26 = (*(code *)*puStackY_1ec)(uStackY_1f0);
            pUVar33 = (UIImage *)PTR_DAT_0127c314;
            if (iVar26 == 0) break;
            pUStackY_1d0 = (UISliderSwitch *)0x1;
            func_0x00e97d9c(&uStackY_200,0,*puStackY_204,iStackY_1d8);
            pUStackY_1d0 = (UISliderSwitch *)0x2;
            uVar23 = (*(code *)*puStackY_1fc)(uStackY_200);
            pUStackY_1d0 = (UISliderSwitch *)0x3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,*puStackY_208);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              pUStackY_1d0 = (UISliderSwitch *)0x4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_01;
            }
            pUStackY_1d0 = (UISliderSwitch *)0x5;
            pUStackY_210 = (UnityEngine_GameObject *)pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              pUStackY_1d0 = (UISliderSwitch *)0x6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pUStackY_1d0 = (UISliderSwitch *)0x7;
            bVar11 = System.String::StartsWith(pSVar28,(System_String *)*puStackY_20c,(void *)0x0);
            uVar50 = CONCAT44(puStackY_204,&uStackY_1f0);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              pUStackY_1d0 = (UISliderSwitch *)0x8;
              pUStackY_210 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_210,(void *)0x0);
              if (pSStackY_1dc == (System_Collections_ArrayList *)0x0) {
                pUStackY_1d0 = (UISliderSwitch *)0x9;
                func_0x00e899f0();
              }
              pUStackY_1d0 = (UISliderSwitch *)0xa;
              func_0x00e97d5c(&uStackY_1f8,0x1e,pSStackY_1dc);
              pUStackY_1d0 = (UISliderSwitch *)0xb;
              (*(code *)*puStackY_1f4)(uStackY_1f8,pUStackY_210);
              unaff_r6 = (UIImage *)0xd;
              uVar50 = CONCAT44(puStackY_204,&uStackY_1f0);
            }
          }
          method_00 = (UIImage *)0x0;
          unaff_r5 = (UISliderSwitch *)0x71;
          unaff_r6 = (UIImage *)0xffffffff;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          iVar26 = func_0x00e91ac4(iStackY_1d8,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar26 != 0) {
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            func_0x00e97d9c(&uStackY_1e8,0,pUVar33->klass);
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            (*(code *)*puStackY_1e4)(uStackY_1e8);
          }
          if (pSStackY_1dc != (System_Collections_ArrayList *)0x0) {
            pUVar33 = (UIImage *)0xffffffff;
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            func_0x00e97d5c(&uStackY_1e8,0x17,pSStackY_1dc);
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            puStackY_204 = (undefined4 *)(*(code *)*puStackY_1e4)(uStackY_1e8);
            method_01 = (UIImage *)PTR_DAT_0127c9a8;
            method_02 = (UIImage *)PTR_DAT_0127c9a4;
            method_00 = (UIImage *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_204) {
              unaff_r5 = (UISliderSwitch *)0x0;
              puStackY_208 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                func_0x00e97d5c(&uStackY_1e8,0x15,pSStackY_1dc);
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                uVar23 = (*(code *)*puStackY_1e4)(uStackY_1e8,unaff_r5);
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                unaff_r6 = (UIImage *)func_0x00065ed8(uVar23,*puStackY_208);
                if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                  pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_02->klass,
                                     (void *)0x0);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00066fce;
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                    (pUVar16->klass != method_01->klass)) ||
                   (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar16,bStackY_1e0,(void *)0x0);
                unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_204);
            }
            func_0x00e0bfa4(auStackY_1d4);
            return;
          }
LAB_00066fce:
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          func_0x00e899f0();
        }
        pUStackY_1d0 = unaff_r5;
        func_0x00e899f0();
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        func_0x00047c54(method_00);
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        pUVar43 = (UIImage *)0x66ff5;
        func_0x00e0bfa0();
        pAVar18 = (AudioManager *)((int)unaff_r5 >> 5);
        pUVar27 = (UIImage *)(extraout_r3 << 4);
        uVar45 = extraout_r1;
AudioManager_SetMusicMute:
        *(UIImage **)((int)ppUVar40 + -4) = pUVar43;
        *(UIImage **)((int)ppUVar40 + -8) = pUVar27;
        *(UIImage **)((int)ppUVar40 + -0xc) = unaff_r6;
        *(UISliderSwitch **)((int)ppUVar40 + -0x10) = unaff_r5;
        *(UIImage **)((int)ppUVar40 + -0x14) = pUVar33;
        *(UIImage **)((int)ppUVar40 + -0x18) = method_02;
        *(UIImage **)((int)ppUVar40 + -0x1c) = method_01;
        *(UIImage **)((int)ppUVar40 + -0x20) = method_00;
        puVar36 = (undefined8 *)((uint)((int)ppUVar40 + -0x60) & 0xfffffff0);
        *puVar36 = unaff_d8;
        puVar36[1] = unaff_d9;
        puVar36[2] = unaff_d10;
        puVar36[3] = unaff_d11;
        puVar36[4] = unaff_d12;
        puVar36[5] = unaff_d13;
        puVar36[6] = unaff_d14;
        puVar36[7] = unaff_d15;
        ppUVar41 = (UIImage **)(puVar36 + -0xe);
        *(undefined1 *)(puVar36 + -8) = uVar45;
        unaff_r6 = (UIImage *)(uint)bRam0141c448;
        *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar36 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar36 - 0x14) = (undefined1 *)((int)ppUVar40 + -8);
        *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -0xe;
        *(undefined **)(puVar36 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar36 - 0x34);
        if (unaff_r6 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar23;
          bRam0141c448 = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        pAVar18->bMuteMusic = *(bool *)(puVar36 + -8);
        uVar23 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e919f4(uVar23);
        *(undefined4 *)((int)puVar36 - 0x3c) = uVar23;
        pSVar12 = *(System_Collections_ArrayList **)((int)puVar36 - 0x3c);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar18,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar36 + -9,4);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          *(undefined4 *)(puVar36 + -7) = uVar23;
          if (*(int *)(puVar36 + -7) == 0) {
            *(undefined4 *)(puVar36 + -6) = 0xc;
            uVar50 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar50 = CONCAT44(PTR_DAT_0127c754,puVar36 + -10);
            *(undefined **)((int)puVar36 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar36 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar23 = *(undefined4 *)((ulonglong)uVar50 >> 0x20);
            *(UIImage **)(puVar36 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar50,1,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x4c);
            *(undefined4 *)(puVar36 + -6) = 0xe;
            iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -10));
            puVar8 = PTR_DAT_0127c314;
            if (iVar26 == 0) break;
            uVar23 = **(undefined4 **)((int)puVar36 - 100);
            *(undefined4 *)(puVar36 + -6) = 1;
            func_0x00e97d9c(puVar36 + -0xc,0,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x5c);
            *(undefined4 *)(puVar36 + -6) = 2;
            uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -0xc));
            uVar30 = **(undefined4 **)(puVar36 + -0xd);
            *(undefined4 *)(puVar36 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,uVar30);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_02;
            }
            *(undefined4 *)(puVar36 + -6) = 5;
            *(UnityEngine_Object **)(puVar36 + -0xe) = pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pSVar31 = (System_String *)**(undefined4 **)((int)puVar36 - 0x6c);
            *(undefined4 *)(puVar36 + -6) = 7;
            bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
            uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              *(undefined4 *)(puVar36 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar36 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar36 + -0xe) = pUVar14;
              if (*(int *)((int)puVar36 - 0x3c) == 0) {
                *(undefined4 *)(puVar36 + -6) = 9;
                func_0x00e899f0();
              }
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 10;
              func_0x00e97d5c(puVar36 + -0xb,0x1e,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x54);
              *(undefined4 *)(puVar36 + -6) = 0xb;
              (*pcVar35)(*(undefined4 *)(puVar36 + -0xb),*(undefined4 *)(puVar36 + -0xe));
              unaff_r6 = (UIImage *)0xd;
              uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            }
          }
          method_00 = (UIImage *)0x0;
          unaff_r6 = (UIImage *)0xffffffff;
          uVar23 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar36 + -7),uVar23);
          if (iVar26 != 0) {
            uVar23 = *(undefined4 *)puVar8;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar36 + -9,0,uVar23);
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          }
          pSVar28 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar28,(void *)0x0);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          bVar11 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar11) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (UISliderSwitch *)0xffffffff;
            SVar29.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
            if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar16 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar36 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (UISliderSwitch *)0xffffffff;
            if (*(int *)((int)puVar36 - 0x3c) != 0) {
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar36 + -9,0x17,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
              *(int *)((int)puVar36 - 100) = iVar26;
              if (0 < iVar26) {
                unaff_r5 = (UISliderSwitch *)0x0;
                *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127c750;
                method_01 = (UIImage *)PTR_DAT_0127c9a8;
                method_02 = (UIImage *)PTR_DAT_0127c9a4;
                method_00 = (UIImage *)PTR_DAT_0127c388;
                do {
                  uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar36 + -9,0x15,uVar23);
                  pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9),unaff_r5);
                  uVar30 = **(undefined4 **)(puVar36 + -0xd);
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  unaff_r6 = (UIImage *)func_0x00065ed8(uVar23,uVar30);
                  if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                    *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar29.value = method_02->klass;
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
                  if (unaff_r6 == (UIImage *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  pUVar16 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                  if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                      (pUVar16->klass != method_01->klass)) ||
                     (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar36 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar36 - 100));
              }
              func_0x00e0bfa4((int)puVar36 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(UISliderSwitch **)(puVar36 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        func_0x00047c54(method_00);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar43 = (UIImage *)0x674ff;
        uVar50 = func_0x00e0bfa0();
        pUVar33 = (UIImage *)(extraout_r2 >> 0x15);
        pUVar27 = (UIImage *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pUVar44 = (UIImage *)uVar50;
        ppUVar41[-1] = pUVar43;
        ppUVar41[-2] = pUVar27;
        ppUVar41[-3] = unaff_r6;
        ppUVar41[-4] = (UIImage *)unaff_r5;
        ppUVar41[-5] = pUVar33;
        ppUVar41[-6] = method_02;
        ppUVar41[-7] = method_01;
        ppUVar41[-8] = method_00;
        puVar36 = (undefined8 *)((uint)(ppUVar41 + -0x18) & 0xfffffff0);
        *puVar36 = unaff_d8;
        puVar36[1] = unaff_d9;
        puVar36[2] = unaff_d10;
        puVar36[3] = unaff_d11;
        puVar36[4] = unaff_d12;
        puVar36[5] = unaff_d13;
        puVar36[6] = unaff_d14;
        puVar36[7] = unaff_d15;
        ppUVar42 = (UIImage **)(puVar36 + -0xe);
        *(int *)(puVar36 + -8) = (int)((ulonglong)uVar50 >> 0x20);
        unaff_r6 = (UIImage *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar36 + -3) = &UNK_01257dc8;
        *(UIImage ***)((int)puVar36 - 0x14) = ppUVar41 + -2;
        *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -0xe;
        *(undefined **)(puVar36 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar36 - 0x34);
        if (unaff_r6 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar23;
          bRam0141c44c = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        (pUVar44->m_Rect).m_YMin = *(float *)(puVar36 + -8);
        uVar23 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e919f4(uVar23);
        *(undefined4 *)((int)puVar36 - 0x3c) = uVar23;
        pSVar12 = *(System_Collections_ArrayList **)((int)puVar36 - 0x3c);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar44,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar36 + -9,4);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          *(undefined4 *)(puVar36 + -7) = uVar23;
          if (*(int *)(puVar36 + -7) == 0) {
            *(undefined4 *)(puVar36 + -6) = 0xc;
            uVar50 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar50 = CONCAT44(PTR_DAT_0127c754,puVar36 + -10);
            *(undefined **)((int)puVar36 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar36 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar23 = *(undefined4 *)((ulonglong)uVar50 >> 0x20);
            *(UIImage **)(puVar36 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar50,1,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x4c);
            *(undefined4 *)(puVar36 + -6) = 0xe;
            iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -10));
            pUVar44 = (UIImage *)PTR_DAT_0127c314;
            if (iVar26 == 0) break;
            uVar23 = **(undefined4 **)((int)puVar36 - 100);
            *(undefined4 *)(puVar36 + -6) = 1;
            func_0x00e97d9c(puVar36 + -0xc,0,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x5c);
            *(undefined4 *)(puVar36 + -6) = 2;
            uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -0xc));
            uVar30 = **(undefined4 **)(puVar36 + -0xd);
            *(undefined4 *)(puVar36 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,uVar30);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_03;
            }
            *(undefined4 *)(puVar36 + -6) = 5;
            *(UnityEngine_Object **)(puVar36 + -0xe) = pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pSVar31 = (System_String *)**(undefined4 **)((int)puVar36 - 0x6c);
            *(undefined4 *)(puVar36 + -6) = 7;
            bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
            uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              *(undefined4 *)(puVar36 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar36 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar36 + -0xe) = pUVar14;
              if (*(int *)((int)puVar36 - 0x3c) == 0) {
                *(undefined4 *)(puVar36 + -6) = 9;
                func_0x00e899f0();
              }
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 10;
              func_0x00e97d5c(puVar36 + -0xb,0x1e,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x54);
              *(undefined4 *)(puVar36 + -6) = 0xb;
              (*pcVar35)(*(undefined4 *)(puVar36 + -0xb),*(undefined4 *)(puVar36 + -0xe));
              unaff_r6 = (UIImage *)0xd;
              uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            }
          }
          method_00 = (UIImage *)0x0;
          unaff_r5 = (UISliderSwitch *)0x71;
          unaff_r6 = (UIImage *)0xffffffff;
          uVar23 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar36 + -7),uVar23);
          if (iVar26 != 0) {
            uVar23 = pUVar44->klass;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar36 + -9,0,uVar23);
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          }
          if (*(int *)((int)puVar36 - 0x3c) != 0) {
            uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
            pUVar44 = (UIImage *)0xffffffff;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar36 + -9,0x17,uVar23);
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
            *(int *)((int)puVar36 - 100) = iVar26;
            if (0 < iVar26) {
              unaff_r5 = (UISliderSwitch *)0x0;
              *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127c750;
              method_01 = (UIImage *)PTR_DAT_0127c9a8;
              method_02 = (UIImage *)PTR_DAT_0127c9a4;
              method_00 = (UIImage *)PTR_DAT_0127c388;
              do {
                uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar36 + -9,0x15,uVar23);
                pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9),unaff_r5);
                uVar30 = **(undefined4 **)(puVar36 + -0xd);
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                unaff_r6 = (UIImage *)func_0x00065ed8(uVar23,uVar30);
                if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar29.value = method_02->klass;
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                    (pUVar16->klass != method_01->klass)) ||
                   (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar36 + -8),
                           (void *)*(float *)(puVar36 + -8));
                unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar36 - 100));
            }
            func_0x00e0bfa4((int)puVar36 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(UISliderSwitch **)(puVar36 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        func_0x00047c54(method_00);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar43 = (UIImage *)0x6793d;
        func_0x00e0bfa0();
        pUVar33 = (UIImage *)(extraout_r3_01 << 4);
        pAVar18 = (AudioManager *)((int)extraout_r1_04 << 9);
        pUVar27 = extraout_r1_04;
      }
      ppUVar42[-1] = pUVar43;
      ppUVar42[-2] = pUVar33;
      ppUVar42[-3] = unaff_r6;
      ppUVar42[-4] = (UIImage *)unaff_r5;
      ppUVar42[-5] = pUVar44;
      ppUVar42[-6] = method_02;
      ppUVar42[-7] = method_01;
      ppUVar42[-8] = method_00;
      puVar36 = (undefined8 *)((uint)(ppUVar42 + -0x18) & 0xfffffff0);
      *puVar36 = unaff_d8;
      puVar36[1] = unaff_d9;
      puVar36[2] = unaff_d10;
      puVar36[3] = unaff_d11;
      puVar36[4] = unaff_d12;
      puVar36[5] = unaff_d13;
      puVar36[6] = unaff_d14;
      puVar36[7] = unaff_d15;
      *(UIImage **)(puVar36 + -8) = pUVar27;
      uVar38 = (uint)bRam0141c450;
      *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar36 + -3) = &UNK_01257df0;
      *(UIImage ***)((int)puVar36 - 0x14) = ppUVar42 + -2;
      *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -0xe;
      *(undefined **)(puVar36 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar36 - 0x34);
      if (uVar38 == 0) {
        uVar38 = 0xffffffff;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar23;
        bRam0141c450 = 1;
      }
      iVar26 = -1;
      pAVar18->musicVolume = *(float *)(puVar36 + -8);
      uVar23 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      uVar23 = func_0x00e919f4(uVar23);
      *(undefined4 *)((int)puVar36 - 0x3c) = uVar23;
      pSVar12 = *(System_Collections_ArrayList **)((int)puVar36 - 0x3c);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar18,(void *)0x0);
      if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar36 + -9,4);
      pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
      *(undefined4 *)(puVar36 + -7) = uVar23;
      if (*(int *)(puVar36 + -7) == 0) {
        *(undefined4 *)(puVar36 + -6) = 0xc;
        uVar50 = func_0x00e899f0();
      }
      else {
        uVar38 = 0xd;
        uVar50 = CONCAT44(PTR_DAT_0127c754,puVar36 + -10);
        *(undefined **)((int)puVar36 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar36 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar23 = *(undefined4 *)((ulonglong)uVar50 >> 0x20);
        *(uint *)(puVar36 + -6) = uVar38;
        func_0x00e97d9c((int)uVar50,1,uVar23,*(undefined4 *)(puVar36 + -7));
        pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x4c);
        *(undefined4 *)(puVar36 + -6) = 0xe;
        iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -10));
        puVar8 = PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        uVar23 = **(undefined4 **)((int)puVar36 - 100);
        *(undefined4 *)(puVar36 + -6) = 1;
        func_0x00e97d9c(puVar36 + -0xc,0,uVar23,*(undefined4 *)(puVar36 + -7));
        pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x5c);
        *(undefined4 *)(puVar36 + -6) = 2;
        uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -0xc));
        uVar30 = **(undefined4 **)(puVar36 + -0xd);
        *(undefined4 *)(puVar36 + -6) = 3;
        pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,uVar30);
        if (pUVar17 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 4;
          func_0x00e899f0();
          pUVar17 = extraout_r1_05;
        }
        *(undefined4 *)(puVar36 + -6) = 5;
        *(UnityEngine_Object **)(puVar36 + -0xe) = pUVar17;
        pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
        if (pSVar28 == (System_String *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 6;
          pSVar28 = (System_String *)func_0x00e899f0();
        }
        pSVar31 = (System_String *)**(undefined4 **)((int)puVar36 - 0x6c);
        *(undefined4 *)(puVar36 + -6) = 7;
        bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
        uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
        uVar38 = 0xd;
        if (bVar11) {
          *(undefined4 *)(puVar36 + -6) = 8;
          pUVar14 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar36 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar36 + -0xe) = pUVar14;
          if (*(int *)((int)puVar36 - 0x3c) == 0) {
            *(undefined4 *)(puVar36 + -6) = 9;
            func_0x00e899f0();
          }
          uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
          *(undefined4 *)(puVar36 + -6) = 10;
          func_0x00e97d5c(puVar36 + -0xb,0x1e,uVar23);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x54);
          *(undefined4 *)(puVar36 + -6) = 0xb;
          (*pcVar35)(*(undefined4 *)(puVar36 + -0xb),*(undefined4 *)(puVar36 + -0xe));
          uVar38 = 0xd;
          uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
        }
      }
      method_00 = (UIImage *)0x0;
      uVar23 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar36 + -7),uVar23);
      if (iVar26 != 0) {
        uVar23 = *(undefined4 *)puVar8;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar36 + -9,0,uVar23);
        pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        (*pcVar35)(*(undefined4 *)(puVar36 + -9));
      }
      pSVar28 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar28,(void *)0x0);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar11) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar26 = -1;
        SVar29.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
        if (((pUVar16 != (UnityEngine_Component *)0x0) &&
            (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar16 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar36 + -8),
                     (void *)*(float *)(puVar36 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar26 = -1;
        if (*(int *)((int)puVar36 - 0x3c) != 0) {
          uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar36 + -9,0x17,uVar23);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          *(int *)((int)puVar36 - 100) = iVar26;
          if (0 < iVar26) {
            iVar26 = 0;
            *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127c750;
            puVar9 = PTR_DAT_0127c9a8;
            puVar8 = PTR_DAT_0127c9a4;
            method_00 = (UIImage *)PTR_DAT_0127c388;
            do {
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar36 + -9,0x15,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9),iVar26);
              uVar30 = **(undefined4 **)(puVar36 + -0xd);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              pUVar14 = (UnityEngine_GameObject *)func_0x00065ed8(uVar23,uVar30);
              if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar29.value = *(void **)puVar8;
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
              if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
              if (((pUVar16 == (UnityEngine_Component *)0x0) || (pUVar16->klass != *(void **)puVar9)
                  ) || (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar36 + -8),
                         (void *)*(float *)(puVar36 + -8));
              iVar26 = iVar26 + 1;
            } while (iVar26 < *(int *)((int)puVar36 - 100));
          }
          func_0x00e0bfa4((int)puVar36 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar36 + -6) = iVar26;
      func_0x00e899f0();
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00047c54(method_00);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar37 == *(int *)(iVar26 + 0x3c)) {
    *(bool *)(iVar26 + 0x44) = extraout_r3_02 == 0.0;
    pUVar27 = *(UIImage **)(iVar26 + 0xc);
    if (pUVar27 != (UIImage *)0x0) {
      uVar45 = extraout_r3_02 == 0.0;
      pUVar44 = (UIImage *)(HandleEvent + 1);
      ppUVar40 = (UIImage **)(auStack_15e + 0x1e);
      pUVar43 = pUVar33;
      pUVar39 = (UIImage *)&puStack_f8;
      goto code_r0x00167c14;
    }
  }
  else if (iVar37 == *(int *)(iVar26 + 0x38)) {
    if (*(UIStateManager **)(iVar26 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar26 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar48._4_12_ = auVar47._4_12_;
    if (iVar37 == *(int *)(iVar26 + 0x28)) {
      auVar49._0_4_ = extraout_r3_02 / 100.0;
      auVar49._4_12_ = auVar48._4_12_;
      *(float *)(iVar26 + 0x48) = auVar49._0_4_;
      if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar26 + 0xc),auVar49._0_4_,(void *)auVar49._0_4_)
        ;
        if (*(char *)(iVar26 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar26 + 0x44) = 1;
        if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar26 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar26 + 0x3c) != 0) {
            pUVar22 = *(UIScroller **)(*(int *)(iVar26 + 0x3c) + 0x3c);
            pUStack_158 = (UIImage *)0x0;
            pUStack_15c = (UIImage *)0x0;
            UnityEngine.Vector2::_ctor(auVar49._0_8_,auVar49._8_4_,auVar49._12_4_,&pUStack_15c);
            if (pUVar22 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar22,auVar49._0_8_,pUStack_15c);
              if (*(int *)(iVar26 + 0x3c) != 0) {
                pUVar22 = *(UIScroller **)(*(int *)(iVar26 + 0x3c) + 0x3c);
                if (pUVar22 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar37 != *(int *)(iVar26 + 0x2c)) {
        return;
      }
      auVar48._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar26 + 0x4c) = auVar48._0_4_;
      if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar26 + 0xc),auVar48._0_4_,(void *)auVar48._0_4_)
        ;
        if (*(char *)(iVar26 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar26 + 0x45) = 1;
        if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar26 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar26 + 0x40) != 0) {
            pUVar22 = *(UIScroller **)(*(int *)(iVar26 + 0x40) + 0x3c);
            pvVar24 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,auStack_15e + -6);
            if (pUVar22 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar22,auVar48._0_8_,pvVar24);
              iVar26 = *(int *)(iVar26 + 0x40);
              pUVar22 = (UIScroller *)0x0;
              if (iVar26 != 0) {
                pUVar22 = *(UIScroller **)(iVar26 + 0x3c);
              }
              if (iVar26 != 0 && pUVar22 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar22,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar50 = func_0x00e899f0();
  pvVar24 = (void *)uVar50;
  *(undefined4 *)((int)pvVar24 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar24 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar24 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar24 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar24 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar24 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar24 + 0x78) = 1;
  System.Object::_ctor(pvVar24,(void *)0x0);
  *(int *)((int)pvVar24 + 8) = (int)((ulonglong)uVar50 >> 0x20);
  *(undefined1 *)((int)pvVar24 + 0x10) = 0;
  return;
}
