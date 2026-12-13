// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUI__UpdateTutorial (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::UpdateTutorial(TutorialUI *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar2;
  GameApp *__this_00;
  UserState *__this_01;
  int iVar3;
  uint uVar4;
  AudioManager *__this_02;
  undefined4 extraout_r0_05;
  UIPanelX *__this_03;
  UIImage *__this_04;
  UINumericButton *__this_05;
  int extraout_r2;
  float extraout_r3;
  UIScroller *__this_06;
  UnityEngine_Rect *unaff_r5;
  UIScroller *__this_07;
  int *piVar5;
  UIImage *unaff_r6;
  float *pfVar6;
  int unaff_r8;
  void **unaff_r10;
  undefined4 uVar7;
  float *pfVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect UVar10;
  undefined4 extraout_s5;
  undefined8 uVar11;
  void *pvVar12;
  undefined4 uVar14;
  undefined1 in_q7 [16];
  undefined1 auVar13 [16];
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float afStack_70 [4];
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  
  pfVar6 = afStack_70 + 0x1a;
  pfVar8 = afStack_70;
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UVar10.m_XMin = UIScroller::get_Spacing(__this->m_scroller,(void *)0x0);
      UVar10.m_YMin = (float)extraout_var._0_4_;
      UVar10.m_Width = (float)extraout_var._4_4_;
      UVar10.m_Height = (float)extraout_var._8_4_;
      unaff_r5 = &__this->m_showRect;
      __this_08.m_XMin = UnityEngine.Rect::get_x(UVar10,unaff_r5);
      __this_08.m_YMin = (float)extraout_var_00._0_4_;
      __this_08.m_Width = (float)extraout_var_00._4_4_;
      __this_08.m_Height = (float)extraout_var_00._8_4_;
      auVar13._8_8_ = in_q7._8_8_;
      auVar13._0_8_ = 0x3f0000003f000000;
      __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,unaff_r5);
      __this_09.m_YMin = (float)extraout_var_01._0_4_;
      __this_09.m_Width = (float)extraout_var_01._4_4_;
      __this_09.m_Height = (float)extraout_var_01._8_4_;
      uVar11 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar13._0_8_,2,0x20);
      __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,unaff_r5);
      __this_10.m_YMin = (float)extraout_var_02._0_4_;
      __this_10.m_Width = (float)extraout_var_02._4_4_;
      __this_10.m_Height = (float)extraout_var_02._8_4_;
      UnityEngine.Rect::get_height(__this_10,unaff_r5);
      unaff_r6 = __this->tutorialImg;
      uVar16 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),auVar13._0_8_,2,0x20);
      if (unaff_r6 != (UIImage *)0x0) {
        unaff_r8 = unaff_r6->m_Id;
        if (unaff_r8 < 1) {
          return;
        }
        uVar11 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar11,2);
        uVar16 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar16,2);
        unaff_r10 = &pvStack_60;
        unaff_r5 = (UnityEngine_Rect *)0x0;
        pvVar12 = (void *)0x0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        while (unaff_r6 != (UIImage *)0x0) {
          if ((undefined1 *)unaff_r6->m_Id <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->m_scroller == (UIScroller *)0x0) break;
          unaff_r6 = (UIImage *)(&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
          UIScroller::get_Spacing(__this->m_scroller,(void *)0x0);
          if (__this->m_scroller == (UIScroller *)0x0) break;
          UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0);
          auVar9._0_4_ = __this->m_IconWidth;
          auVar9._4_12_ = extraout_var_03;
          uVar17 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          __this_11._8_8_ = FixedToFP(auVar9._0_8_,0,0,0,0x20);
          __this_11._0_8_ = FixedToFP(CONCAT44(extraout_s5,__this->m_IconHeight),0,0,0,0x20);
          uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          afStack_70[1] = 0.0;
          uVar19 = FloatVectorMult(__this_11._8_8_,0x3f0000003f000000,2,0x20);
          afStack_70[0] = (float)__this_11._0_8_;
          uVar17 = FloatVectorAdd(uVar11,uVar17,2);
          uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          uVar18 = FloatVectorMult(__this_11._0_8_,0x3f0000003f000000,2,0x20);
          uVar17 = FloatVectorSub(uVar17,uVar19,2,0x20);
          uVar18 = FloatVectorSub(uVar16,uVar18,2,0x20);
          pvStack_60 = pvVar12;
          uStack_5c = uVar7;
          uStack_58 = uVar14;
          fStack_54 = fVar15;
          UnityEngine.Rect::_ctor
                    (__this_11,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),(float)uVar18,
                     (float)((ulonglong)uVar18 >> 0x20),unaff_r10);
          if (unaff_r6 == (UIImage *)0x0) break;
          afStack_70[0] = fStack_54;
          afStack_70[1] = 0.0;
          UIImage::set_Rect(unaff_r6,__this_11,pvStack_60);
          afStack_70[0] = (__this->m_showRect).m_Height;
          afStack_70[1] = 0.0;
          UIControlVisible::SetClip
                    ((UIControlVisible *)unaff_r6,__this_11,(void *)(__this->m_showRect).m_XMin);
          unaff_r5 = (UnityEngine_Rect *)((int)&unaff_r5->m_XMin + 1);
          if (unaff_r8 <= (int)unaff_r5) {
            return;
          }
          unaff_r6 = __this->tutorialImg;
        }
      }
    }
  }
  uVar7 = 0x218603;
  iVar2 = func_0x00e899f0();
  while( true ) {
    *(undefined4 *)((int)pfVar8 + -4) = uVar7;
    *(float **)((int)pfVar8 + -8) = pfVar6;
    *(UnityEngine_Rect **)((int)pfVar8 + -0xc) = unaff_r5;
    *(TutorialUI **)((int)pfVar8 + -0x10) = __this;
    if (cRam0141e658 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar7;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (UserState::SetFirstLunchApp(__this_01,false,(void *)0x0), *(int *)(iVar2 + 8) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)pfVar8 + -0x18),7);
      (*(code *)**(undefined4 **)((int)pfVar8 + -0x14))(*(undefined4 *)((int)pfVar8 + -0x18));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
      return;
    }
    uVar11 = func_0x00e899f0();
    __this_06 = (UIScroller *)((ulonglong)uVar11 >> 0x20);
    iVar3 = (int)uVar11;
    *(undefined4 *)((int)pfVar8 + -0x1c) = 0x2186b7;
    *(undefined1 **)((int)pfVar8 + -0x20) = (undefined1 *)((int)pfVar8 + -8);
    *(UIImage **)((int)pfVar8 + -0x24) = unaff_r6;
    *(undefined4 *)((int)pfVar8 + -0x28) = 0x141e658;
    *(int *)((int)pfVar8 + -0x2c) = iVar2;
    *(void ***)((int)pfVar8 + -0x30) = unaff_r10;
    *(int *)((int)pfVar8 + -0x34) = unaff_r8;
    uVar4 = (uint)bRam0141e65c;
    if (uVar4 == 0) {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar4 = 1;
      bRam0141e65c = 1;
    }
    __this_07 = *(UIScroller **)(iVar3 + 0x14);
    if (__this_06 != __this_07) {
      return;
    }
    if (extraout_r2 == 4) break;
    if (extraout_r2 == 3) {
      uVar11 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      uVar4 = (uint)uVar11;
      *(uint *)(iVar3 + 0x30) = uVar4;
      piVar5 = *(int **)(iVar3 + 0x34);
      if (piVar5 != (int *)0x0) {
        __this_06 = *(UIScroller **)(iVar3 + 0x38);
        if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
        if ((void *)*puVar1 != (void *)0x0) {
          piVar5 = (int *)0x0;
          UVar10 = UIImage::get_Rect((UIImage *)((int)pfVar8 + -0x54),(void *)*puVar1);
          if (__this_06 != (UIScroller *)0x0) {
            *(undefined4 *)((int)pfVar8 + -0x5c) = *(undefined4 *)((int)pfVar8 + -0x48);
            *(undefined4 *)((int)pfVar8 + -0x58) = 0;
            UIImage::set_Rect((UIImage *)__this_06,UVar10,*(void **)((int)pfVar8 + -0x54));
            __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            piVar5 = (int *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (__this_02 != (AudioManager *)0x0) {
LAB_00218858:
              AudioManager::PlaySound
                        (__this_02,*(System_String **)(*(int *)(*piVar5 + 0x50) + 0x14),(void *)0x0)
              ;
              return;
            }
            __this_06 = (UIScroller *)0x0;
          }
        }
      }
      goto LAB_00218896;
    }
    if (extraout_r2 == 1) {
      uVar4 = *(uint *)(iVar3 + 0x30);
    }
    if (extraout_r2 != 1 || uVar4 != 5) {
      return;
    }
    if (extraout_r3 <= 0.0) {
      return;
    }
LAB_0021887e:
    unaff_r8 = *(int *)((int)pfVar8 + -0x34);
    unaff_r10 = *(void ***)((int)pfVar8 + -0x30);
    __this = *(TutorialUI **)((int)pfVar8 + -0x2c);
    unaff_r5 = *(UnityEngine_Rect **)((int)pfVar8 + -0x28);
    unaff_r6 = *(UIImage **)((int)pfVar8 + -0x24);
    pfVar6 = *(float **)((int)pfVar8 + -0x20);
    uVar7 = *(undefined4 *)((int)pfVar8 + -0x1c);
    pfVar8 = (float *)((int)pfVar8 + -0x18);
    iVar2 = iVar3;
  }
  if (*(int *)(iVar3 + 0x30) == 5) goto LAB_0021887e;
  __this_06 = (UIScroller *)((*(int *)(iVar3 + 0x30) + 1) % 6);
  *(UIScroller **)(iVar3 + 0x30) = __this_06;
  piVar5 = (int *)0x0;
  if (__this_07 != (UIScroller *)0x0) {
    UIScroller::get_Spacing(__this_07,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44(__this_06,__this_06),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
    UIScroller::set_ScrollerPos(__this_07,(float)uVar11,(void *)(float)uVar11);
    piVar5 = *(int **)(iVar3 + 0x34);
    if (piVar5 != (int *)0x0) {
      uVar4 = *(uint *)(iVar3 + 0x30);
      __this_06 = *(UIScroller **)(iVar3 + 0x38);
      if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
      if ((void *)*puVar1 != (void *)0x0) {
        piVar5 = (int *)0x0;
        UVar10 = UIImage::get_Rect((UIImage *)((int)pfVar8 + -0x44),(void *)*puVar1);
        if (__this_06 != (UIScroller *)0x0) {
          *(undefined4 *)((int)pfVar8 + -0x5c) = *(undefined4 *)((int)pfVar8 + -0x38);
          *(undefined4 *)((int)pfVar8 + -0x58) = 0;
          UIImage::set_Rect((UIImage *)__this_06,UVar10,*(void **)((int)pfVar8 + -0x44));
          __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          piVar5 = (int *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_06 = (UIScroller *)0x0;
          if (__this_02 != (AudioManager *)0x0) goto LAB_00218858;
          goto LAB_0021889a;
        }
      }
    }
  }
LAB_00218896:
  func_0x00e899f0();
LAB_0021889a:
  __this_03 = (UIPanelX *)func_0x00e899f0();
  *(undefined4 *)((int)pfVar8 + -0x60) = 0x21889f;
  *(undefined1 **)((int)pfVar8 + -100) = (undefined1 *)((int)pfVar8 + -0x20);
  *(int **)((int)pfVar8 + -0x68) = piVar5;
  *(UIScroller **)((int)pfVar8 + -0x6c) = __this_06;
  if (cRam0141e660 == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor(__this_03,(void *)0x0);
  __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(__this_04,(void *)0x0);
  __this_03[1].klass = __this_04;
  __this_05 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(__this_05,(void *)0x0);
  __this_03[1].monitor = __this_05;
  return;
}
