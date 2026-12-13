// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool TutorialUI__Update (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TutorialUI::Update(TutorialUI *__this,void *method)

{
  undefined4 *puVar1;
  UITouchInner touch;
  undefined1 auVar2 [12];
  bool bVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined4 uVar4;
  void *pvVar5;
  UIStateManager *pUVar6;
  UIManager *__this_00;
  int iVar7;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar8;
  GameApp *__this_01;
  UserState *__this_02;
  int iVar9;
  uint uVar10;
  AudioManager *__this_03;
  undefined4 extraout_r0_08;
  uint extraout_r0_09;
  UIPanelX *__this_04;
  UIImage *__this_05;
  UINumericButton *__this_06;
  int extraout_r2;
  float extraout_r3;
  UIScroller *__this_07;
  UIScroller *__this_08;
  int *piVar11;
  UIImage *unaff_r6;
  int **ppiVar12;
  uint unaff_r8;
  void **unaff_r10;
  undefined4 *puVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect UVar15;
  undefined4 extraout_s5;
  undefined8 uVar16;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 in_q7 [16];
  undefined1 auVar17 [16];
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStackY_c0;
  undefined4 uStackY_bc;
  void *pvStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStackY_a4;
  int *piStackY_58;
  undefined4 uStackY_54;
  
  if (cRam0141e654 == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141e654 = '\x01';
  }
  if (__this->state == 2) {
    UpdateTutorial(__this,method);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
LAB_0021846e:
      iVar7 = func_0x00e899f0();
      uStackY_54 = 0x218473;
      ppiVar12 = &piStackY_58;
      puVar13 = &uStackY_c0;
      piStackY_58 = (int *)((int)register0x00000054 + -8);
      if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
        UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
        if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
          UVar15.m_XMin = UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
          UVar15.m_YMin = (float)extraout_var._0_4_;
          UVar15.m_Width = (float)extraout_var._4_4_;
          UVar15.m_Height = (float)extraout_var._8_4_;
          __this = (TutorialUI *)(iVar7 + 0x20);
          __this_09.m_XMin = UnityEngine.Rect::get_x(UVar15,__this);
          __this_09.m_YMin = (float)extraout_var_00._0_4_;
          __this_09.m_Width = (float)extraout_var_00._4_4_;
          __this_09.m_Height = (float)extraout_var_00._8_4_;
          auVar17._8_8_ = in_q7._8_8_;
          auVar17._0_8_ = 0x3f0000003f000000;
          __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,__this);
          __this_10.m_YMin = (float)extraout_var_01._0_4_;
          __this_10.m_Width = (float)extraout_var_01._4_4_;
          __this_10.m_Height = (float)extraout_var_01._8_4_;
          uVar16 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),auVar17._0_8_,2,0x20);
          __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,__this);
          __this_11.m_YMin = (float)extraout_var_02._0_4_;
          __this_11.m_Width = (float)extraout_var_02._4_4_;
          __this_11.m_Height = (float)extraout_var_02._8_4_;
          UnityEngine.Rect::get_height(__this_11,__this);
          unaff_r6 = *(UIImage **)(iVar7 + 0x10);
          uVar21 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),auVar17._0_8_,2,0x20);
          if (unaff_r6 != (UIImage *)0x0) {
            unaff_r8 = unaff_r6->m_Id;
            uVar4 = extraout_r0_04;
            if ((int)unaff_r8 < 1) {
LAB_002185e0:
              return SUB41(uVar4,0);
            }
            uVar16 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar16,2);
            uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar21,2);
            unaff_r10 = &pvStackY_b0;
            __this = (TutorialUI *)0x0;
            pvVar5 = (void *)0x0;
            uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (unaff_r6 != (UIImage *)0x0) {
              if ((TutorialUI *)unaff_r6->m_Id <= __this) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              unaff_r6 = (UIImage *)(&(unaff_r6->m_Rect).m_XMin)[(int)__this];
              UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              auVar14._0_4_ = *(undefined4 *)(iVar7 + 0x18);
              auVar14._4_12_ = extraout_var_03;
              uVar22 = FixedToFP(CONCAT44(__this,__this),0,0,0,0x20);
              __this_12._8_8_ = FixedToFP(auVar14._0_8_,0,0,0,0x20);
              __this_12._0_8_ =
                   FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar7 + 0x1c)),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar22,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
              uStackY_bc = 0;
              uVar24 = FloatVectorMult(__this_12._8_8_,0x3f0000003f000000,2,0x20);
              uStackY_c0 = (undefined4)__this_12._0_8_;
              uVar22 = FloatVectorAdd(uVar16,uVar22,2);
              uVar22 = FloatVectorSub(uVar22,CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              uVar23 = FloatVectorMult(__this_12._0_8_,0x3f0000003f000000,2,0x20);
              uVar22 = FloatVectorSub(uVar22,uVar24,2,0x20);
              uVar23 = FloatVectorSub(uVar21,uVar23,2,0x20);
              pvStackY_b0 = pvVar5;
              uStackY_ac = uVar18;
              uStackY_a8 = uVar19;
              uStackY_a4 = uVar20;
              UnityEngine.Rect::_ctor
                        (__this_12,(float)uVar22,(float)((ulonglong)uVar22 >> 0x20),(float)uVar23,
                         (float)((ulonglong)uVar23 >> 0x20),unaff_r10);
              if (unaff_r6 == (UIImage *)0x0) break;
              uStackY_c0 = uStackY_a4;
              uStackY_bc = 0;
              UIImage::set_Rect(unaff_r6,__this_12,pvStackY_b0);
              uStackY_c0 = *(undefined4 *)(iVar7 + 0x2c);
              uStackY_bc = 0;
              UIControlVisible::SetClip
                        ((UIControlVisible *)unaff_r6,__this_12,*(void **)(iVar7 + 0x20));
              __this = (TutorialUI *)((int)&__this->klass + 1);
              uVar4 = extraout_r0_07;
              if ((int)unaff_r8 <= (int)__this) goto LAB_002185e0;
              unaff_r6 = *(UIImage **)(iVar7 + 0x10);
            }
          }
        }
      }
      uVar4 = 0x218603;
      iVar8 = func_0x00e899f0();
TutorialUI_GotoSolo:
      *(undefined4 *)((int)puVar13 + -4) = uVar4;
      *(int ***)((int)puVar13 + -8) = ppiVar12;
      *(TutorialUI **)((int)puVar13 + -0xc) = __this;
      *(int *)((int)puVar13 + -0x10) = iVar7;
      if (cRam0141e658 == '\0') {
        uVar4 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
        uVar4 = func_0x00e8f1d0(0x496);
        *(undefined4 *)PTR_DAT_0127f040 = uVar4;
        cRam0141e658 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((__this_01 != (GameApp *)0x0) &&
          (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0), __this_02 != (UserState *)0x0))
         && (UserState::SetFirstLunchApp(__this_02,false,(void *)0x0), *(int *)(iVar8 + 8) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)puVar13 + -0x18),7);
        (*(code *)**(undefined4 **)((int)puVar13 + -0x14))(*(undefined4 *)((int)puVar13 + -0x18));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        return (bool)extraout_r0;
      }
      uVar16 = func_0x00e899f0();
      __this_07 = (UIScroller *)((ulonglong)uVar16 >> 0x20);
      iVar9 = (int)uVar16;
      *(undefined4 *)((int)puVar13 + -0x1c) = 0x2186b7;
      *(undefined1 **)((int)puVar13 + -0x20) = (undefined1 *)((int)puVar13 + -8);
      *(UIImage **)((int)puVar13 + -0x24) = unaff_r6;
      *(undefined4 *)((int)puVar13 + -0x28) = 0x141e658;
      *(int *)((int)puVar13 + -0x2c) = iVar8;
      *(void ***)((int)puVar13 + -0x30) = unaff_r10;
      *(uint *)((int)puVar13 + -0x34) = unaff_r8;
      uVar10 = (uint)bRam0141e65c;
      if (uVar10 == 0) {
        uVar4 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
        uVar10 = 1;
        bRam0141e65c = 1;
      }
      __this_08 = *(UIScroller **)(iVar9 + 0x14);
      if (__this_07 != __this_08) goto LAB_0021888e;
      if (extraout_r2 == 4) {
        if (*(int *)(iVar9 + 0x30) == 5) goto LAB_0021887e;
        __this_07 = (UIScroller *)((*(int *)(iVar9 + 0x30) + 1) % 6);
        *(UIScroller **)(iVar9 + 0x30) = __this_07;
        piVar11 = (int *)0x0;
        if (__this_08 != (UIScroller *)0x0) {
          UIScroller::get_Spacing(__this_08,(void *)0x0);
          uVar16 = FixedToFP(CONCAT44(__this_07,__this_07),0,0,0,0x20);
          uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          UIScroller::set_ScrollerPos(__this_08,(float)uVar16,(void *)(float)uVar16);
          piVar11 = *(int **)(iVar9 + 0x34);
          if (piVar11 != (int *)0x0) {
            uVar10 = *(uint *)(iVar9 + 0x30);
            __this_07 = *(UIScroller **)(iVar9 + 0x38);
            if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = (undefined4 *)((int)piVar11 + uVar10 * 4 + 0x10);
            if ((void *)*puVar1 != (void *)0x0) {
              piVar11 = (int *)0x0;
              UVar15 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x44),(void *)*puVar1);
              if (__this_07 != (UIScroller *)0x0) {
                *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x38);
                *(undefined4 *)((int)puVar13 + -0x58) = 0;
                UIImage::set_Rect((UIImage *)__this_07,UVar15,*(void **)((int)puVar13 + -0x44));
                __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                piVar11 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_07 = (UIScroller *)0x0;
                if (__this_03 == (AudioManager *)0x0) goto LAB_0021889a;
                goto LAB_00218858;
              }
            }
          }
        }
      }
      else {
        if (extraout_r2 != 3) {
          if (extraout_r2 == 1) {
            uVar10 = *(uint *)(iVar9 + 0x30);
          }
          if ((extraout_r2 != 1 || uVar10 != 5) || (extraout_r3 <= 0.0)) goto LAB_0021888e;
LAB_0021887e:
          unaff_r8 = *(uint *)((int)puVar13 + -0x34);
          unaff_r10 = *(void ***)((int)puVar13 + -0x30);
          iVar7 = *(int *)((int)puVar13 + -0x2c);
          __this = *(TutorialUI **)((int)puVar13 + -0x28);
          unaff_r6 = *(UIImage **)((int)puVar13 + -0x24);
          ppiVar12 = *(int ***)((int)puVar13 + -0x20);
          uVar4 = *(undefined4 *)((int)puVar13 + -0x1c);
          puVar13 = (undefined4 *)((int)puVar13 + -0x18);
          iVar8 = iVar9;
          goto TutorialUI_GotoSolo;
        }
        uVar16 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        uVar10 = (uint)uVar16;
        *(uint *)(iVar9 + 0x30) = uVar10;
        piVar11 = *(int **)(iVar9 + 0x34);
        if (piVar11 == (int *)0x0) goto LAB_00218896;
        __this_07 = *(UIScroller **)(iVar9 + 0x38);
        if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = (undefined4 *)((int)piVar11 + uVar10 * 4 + 0x10);
        if ((void *)*puVar1 != (void *)0x0) {
          piVar11 = (int *)0x0;
          UVar15 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x54),(void *)*puVar1);
          if (__this_07 != (UIScroller *)0x0) {
            *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x48);
            *(undefined4 *)((int)puVar13 + -0x58) = 0;
            UIImage::set_Rect((UIImage *)__this_07,UVar15,*(void **)((int)puVar13 + -0x54));
            __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            piVar11 = (int *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (__this_03 != (AudioManager *)0x0) {
LAB_00218858:
              AudioManager::PlaySound
                        (__this_03,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x14),(void *)0x0
                        );
              uVar10 = extraout_r0_09;
LAB_0021888e:
              return SUB41(uVar10,0);
            }
            __this_07 = (UIScroller *)0x0;
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      __this_04 = (UIPanelX *)func_0x00e899f0();
      *(undefined4 *)((int)puVar13 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar13 + -100) = (undefined1 *)((int)puVar13 + -0x20);
      *(int **)((int)puVar13 + -0x68) = piVar11;
      *(UIScroller **)((int)puVar13 + -0x6c) = __this_07;
      if (cRam0141e660 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(__this_04,(void *)0x0);
      __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(__this_05,(void *)0x0);
      __this_04[1].klass = __this_05;
      __this_06 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor(__this_06,(void *)0x0);
      __this_04[1].monitor = __this_06;
      return (bool)extraout_r0_00;
    }
    puVar13 = (undefined4 *)((int)pvVar5 + 0x2c);
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar5 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0021846e;
      auVar2 = *(undefined1 (*) [12])(puVar13 + -7);
      uVar4 = *puVar13;
      unaff_r10 = *(void ***)*(undefined1 (*) [16])(puVar13 + -4);
      unaff_r6 = (UIImage *)puVar13[-1];
      auVar17 = *(undefined1 (*) [16])(puVar13 + -4);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        pUVar6 = __this->stateMgr;
        __this_00 = (UIManager *)0x0;
        if (pUVar6 != (UIStateManager *)0x0) {
          __this_00 = pUVar6->m_UIManager;
        }
        if (pUVar6 == (UIStateManager *)0x0 || __this_00 == (UIManager *)0x0) goto LAB_0021846e;
        touch.phase = uVar4;
        touch._12_16_ = auVar17;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(__this_00,touch,(void *)0x0);
      }
      puVar13 = puVar13 + 8;
    }
  }
  else if (__this->state == 0) {
    Create(__this,method);
    __this->state = 2;
  }
  return false;
}
