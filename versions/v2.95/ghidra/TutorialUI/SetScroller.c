// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUI__SetScroller (TutorialUI_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x2142f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::SetScroller
               (TutorialUI *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  undefined4 *puVar1;
  UITouchInner touch;
  undefined1 auVar2 [12];
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UIStateManager *pUVar6;
  UIManager *__this_00;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar8;
  GameApp *__this_01;
  UserState *__this_02;
  int iVar9;
  uint uVar10;
  AudioManager *__this_03;
  undefined4 extraout_r0_05;
  UIPanelX *__this_04;
  UIImage *__this_05;
  UINumericButton *__this_06;
  undefined *method_00;
  uint in_r2;
  int extraout_r2;
  float in_r3;
  float extraout_r3;
  UIScroller *__this_07;
  TutorialUI *__this_08;
  UIScroller *__this_09;
  int *piVar11;
  int ***pppiVar12;
  void **unaff_r10;
  undefined4 *puVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_14;
  UnityEngine_Rect UVar16;
  undefined4 extraout_s5;
  undefined4 uVar18;
  undefined1 in_q7 [16];
  undefined1 auVar17 [16];
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *in_stack_00000000;
  undefined4 uStackY_f0;
  undefined4 uStackY_ec;
  void *pvStackY_e0;
  undefined4 uStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  int **ppiStackY_7c;
  undefined4 uStackY_78;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_20;
  
  auVar14._4_4_ = spacing;
  auVar14._0_4_ = max;
  auVar14._8_4_ = rct.m_XMin;
  auVar14._12_4_ = 0;
  auVar14 = auVar14 << 0x20;
  if (__this->m_scroller != (UIScroller *)0x0) {
    unaff_r10 = (void **)0x0;
    UIScroller::set_Loop(__this->m_scroller,false,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UVar16._8_8_ = auVar14._8_8_;
      UVar16.m_YMin = in_r3;
      UVar16.m_XMin = in_r3;
      iStack_20 = 0;
      UIScroller::SetScroller(__this->m_scroller,0,in_r3,in_r3,auVar14._8_4_,method);
      if (__this->m_scroller != (UIScroller *)0x0) {
        iStack_20 = 0;
        UIControl::set_Rect((UIControl *)__this->m_scroller,UVar16,in_stack_00000000);
        return;
      }
    }
  }
  uVar24 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar24 >> 0x20);
  __this_08 = (TutorialUI *)uVar24;
  uStack_28 = 0x218359;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e654 == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    method_00 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141e654 = '\x01';
  }
  if (__this_08->state == 2) {
    UpdateTutorial(__this_08,method_00);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
LAB_0021846e:
      iVar7 = func_0x00e899f0();
      uStackY_78 = 0x218473;
      pppiVar12 = &ppiStackY_7c;
      puVar13 = &uStackY_f0;
      ppiStackY_7c = &piStack_2c;
      if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
        UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
        if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
          __this_10.m_XMin = UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
          __this_10.m_YMin = (float)extraout_var._0_4_;
          __this_10.m_Width = (float)extraout_var._4_4_;
          __this_10.m_Height = (float)extraout_var._8_4_;
          __this_08 = (TutorialUI *)(iVar7 + 0x20);
          __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,__this_08);
          __this_11.m_YMin = (float)extraout_var_00._0_4_;
          __this_11.m_Width = (float)extraout_var_00._4_4_;
          __this_11.m_Height = (float)extraout_var_00._8_4_;
          auVar17._8_8_ = in_q7._8_8_;
          auVar17._0_8_ = 0x3f0000003f000000;
          __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,__this_08);
          __this_12.m_YMin = (float)extraout_var_01._0_4_;
          __this_12.m_Width = (float)extraout_var_01._4_4_;
          __this_12.m_Height = (float)extraout_var_01._8_4_;
          uVar24 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar17._0_8_,2,0x20);
          __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,__this_08);
          __this_13.m_YMin = (float)extraout_var_02._0_4_;
          __this_13.m_Width = (float)extraout_var_02._4_4_;
          __this_13.m_Height = (float)extraout_var_02._8_4_;
          UnityEngine.Rect::get_height(__this_13,__this_08);
          method = *(void **)(iVar7 + 0x10);
          uVar20 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),auVar17._0_8_,2,0x20);
          if (method != (UIImage *)0x0) {
            in_r2 = ((UIImage *)method)->m_Id;
            if ((int)in_r2 < 1) {
              return;
            }
            uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar24,2);
            uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar20,2);
            unaff_r10 = &pvStackY_e0;
            __this_08 = (TutorialUI *)0x0;
            pvVar5 = (void *)0x0;
            uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (method != (UIImage *)0x0) {
              if ((TutorialUI *)((UIImage *)method)->m_Id <= __this_08) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              method = (void *)(&(((UIImage *)method)->m_Rect).m_XMin)[(int)__this_08];
              UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              auVar15._0_4_ = *(undefined4 *)(iVar7 + 0x18);
              auVar15._4_12_ = extraout_var_03;
              uVar21 = FixedToFP(CONCAT44(__this_08,__this_08),0,0,0,0x20);
              __this_14._8_8_ = FixedToFP(auVar15._0_8_,0,0,0,0x20);
              __this_14._0_8_ =
                   FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar7 + 0x1c)),0,0,0,0x20);
              uVar21 = FloatVectorMult(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
              uStackY_ec = 0;
              uVar23 = FloatVectorMult(__this_14._8_8_,0x3f0000003f000000,2,0x20);
              uStackY_f0 = (undefined4)__this_14._0_8_;
              uVar21 = FloatVectorAdd(uVar24,uVar21,2);
              uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
              uVar22 = FloatVectorMult(__this_14._0_8_,0x3f0000003f000000,2,0x20);
              uVar21 = FloatVectorSub(uVar21,uVar23,2,0x20);
              uVar22 = FloatVectorSub(uVar20,uVar22,2,0x20);
              pvStackY_e0 = pvVar5;
              uStackY_dc = uVar4;
              uStackY_d8 = uVar18;
              uStackY_d4 = uVar19;
              UnityEngine.Rect::_ctor
                        (__this_14,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),(float)uVar22,
                         (float)((ulonglong)uVar22 >> 0x20),unaff_r10);
              if (method == (UIImage *)0x0) break;
              uStackY_f0 = uStackY_d4;
              uStackY_ec = 0;
              UIImage::set_Rect(method,__this_14,pvStackY_e0);
              uStackY_f0 = *(undefined4 *)(iVar7 + 0x2c);
              uStackY_ec = 0;
              UIControlVisible::SetClip(method,__this_14,*(void **)(iVar7 + 0x20));
              __this_08 = (TutorialUI *)((int)&__this_08->klass + 1);
              if ((int)in_r2 <= (int)__this_08) {
                return;
              }
              method = *(void **)(iVar7 + 0x10);
            }
          }
        }
      }
      uVar4 = 0x218603;
      iVar8 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar13 + -4) = uVar4;
        *(int ****)((int)puVar13 + -8) = pppiVar12;
        *(TutorialUI **)((int)puVar13 + -0xc) = __this_08;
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
            (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0), __this_02 != (UserState *)0x0
            )) && (UserState::SetFirstLunchApp(__this_02,false,(void *)0x0),
                  *(int *)(iVar8 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar13 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar13 + -0x14))(*(undefined4 *)((int)puVar13 + -0x18));
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
          return;
        }
        uVar24 = func_0x00e899f0();
        __this_07 = (UIScroller *)((ulonglong)uVar24 >> 0x20);
        iVar9 = (int)uVar24;
        *(undefined4 *)((int)puVar13 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar13 + -0x20) = (undefined1 *)((int)puVar13 + -8);
        *(void **)((int)puVar13 + -0x24) = method;
        *(undefined4 *)((int)puVar13 + -0x28) = 0x141e658;
        *(int *)((int)puVar13 + -0x2c) = iVar8;
        *(void ***)((int)puVar13 + -0x30) = unaff_r10;
        *(uint *)((int)puVar13 + -0x34) = in_r2;
        uVar10 = (uint)bRam0141e65c;
        if (uVar10 == 0) {
          uVar4 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
          uVar10 = 1;
          bRam0141e65c = 1;
        }
        __this_09 = *(UIScroller **)(iVar9 + 0x14);
        if (__this_07 != __this_09) {
          return;
        }
        if (extraout_r2 == 4) break;
        if (extraout_r2 == 3) {
          uVar24 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          uVar10 = (uint)uVar24;
          *(uint *)(iVar9 + 0x30) = uVar10;
          piVar11 = *(int **)(iVar9 + 0x34);
          if (piVar11 != (int *)0x0) {
            __this_07 = *(UIScroller **)(iVar9 + 0x38);
            if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = (undefined4 *)((int)piVar11 + uVar10 * 4 + 0x10);
            if ((void *)*puVar1 != (void *)0x0) {
              piVar11 = (int *)0x0;
              UVar16 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x54),(void *)*puVar1);
              if (__this_07 != (UIScroller *)0x0) {
                *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x48);
                *(undefined4 *)((int)puVar13 + -0x58) = 0;
                UIImage::set_Rect((UIImage *)__this_07,UVar16,*(void **)((int)puVar13 + -0x54));
                __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                piVar11 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (__this_03 != (AudioManager *)0x0) {
LAB_00218858:
                  AudioManager::PlaySound
                            (__this_03,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x14),
                             (void *)0x0);
                  return;
                }
                __this_07 = (UIScroller *)0x0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2 == 1) {
          uVar10 = *(uint *)(iVar9 + 0x30);
        }
        if (extraout_r2 != 1 || uVar10 != 5) {
          return;
        }
        if (extraout_r3 <= 0.0) {
          return;
        }
LAB_0021887e:
        in_r2 = *(uint *)((int)puVar13 + -0x34);
        unaff_r10 = *(void ***)((int)puVar13 + -0x30);
        iVar7 = *(int *)((int)puVar13 + -0x2c);
        __this_08 = *(TutorialUI **)((int)puVar13 + -0x28);
        method = *(void **)((int)puVar13 + -0x24);
        pppiVar12 = *(int ****)((int)puVar13 + -0x20);
        uVar4 = *(undefined4 *)((int)puVar13 + -0x1c);
        puVar13 = (undefined4 *)((int)puVar13 + -0x18);
        iVar8 = iVar9;
      }
      if (*(int *)(iVar9 + 0x30) == 5) goto LAB_0021887e;
      __this_07 = (UIScroller *)((*(int *)(iVar9 + 0x30) + 1) % 6);
      *(UIScroller **)(iVar9 + 0x30) = __this_07;
      piVar11 = (int *)0x0;
      if (__this_09 != (UIScroller *)0x0) {
        UIScroller::get_Spacing(__this_09,(void *)0x0);
        uVar24 = FixedToFP(CONCAT44(__this_07,__this_07),0,0,0,0x20);
        uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
        UIScroller::set_ScrollerPos(__this_09,(float)uVar24,(void *)(float)uVar24);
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
            UVar16 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x44),(void *)*puVar1);
            if (__this_07 != (UIScroller *)0x0) {
              *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x38);
              *(undefined4 *)((int)puVar13 + -0x58) = 0;
              UIImage::set_Rect((UIImage *)__this_07,UVar16,*(void **)((int)puVar13 + -0x44));
              __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              piVar11 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_07 = (UIScroller *)0x0;
              if (__this_03 != (AudioManager *)0x0) goto LAB_00218858;
              goto LAB_0021889a;
            }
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
      return;
    }
    puVar13 = (undefined4 *)((int)pvVar5 + 0x2c);
    for (in_r2 = 0; (int)in_r2 < (int)*(uint *)((int)pvVar5 + 0xc); in_r2 = in_r2 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= in_r2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_08->stateMgr == (UIStateManager *)0x0) goto LAB_0021846e;
      auVar2 = *(undefined1 (*) [12])(puVar13 + -7);
      uVar4 = *puVar13;
      unaff_r10 = *(void ***)*(undefined1 (*) [16])(puVar13 + -4);
      method = (void *)puVar13[-1];
      auVar14 = *(undefined1 (*) [16])(puVar13 + -4);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_08->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        pUVar6 = __this_08->stateMgr;
        __this_00 = (UIManager *)0x0;
        if (pUVar6 != (UIStateManager *)0x0) {
          __this_00 = pUVar6->m_UIManager;
        }
        if (pUVar6 == (UIStateManager *)0x0 || __this_00 == (UIManager *)0x0) goto LAB_0021846e;
        touch.phase = uVar4;
        touch._12_16_ = auVar14;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(__this_00,touch,(void *)0x0);
      }
      puVar13 = puVar13 + 8;
    }
  }
  else if (__this_08->state == 0) {
    Create(__this_08,method_00);
    __this_08->state = 2;
  }
  return;
}
