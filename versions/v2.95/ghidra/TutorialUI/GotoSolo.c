// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUI__GotoSolo (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::GotoSolo(TutorialUI *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  UserState *__this_01;
  TutorialUI *pTVar3;
  uint uVar4;
  AudioManager *__this_02;
  undefined4 extraout_r0;
  UIPanelX *__this_03;
  UIImage *__this_04;
  UINumericButton *__this_05;
  int extraout_r2;
  float extraout_r3;
  undefined4 unaff_r4;
  UIScroller *__this_06;
  undefined4 unaff_r5;
  UIScroller *__this_07;
  int *piVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar6;
  undefined8 uVar7;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141e658 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd,method);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar2;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (UserState::SetFirstLunchApp(__this_01,false,(void *)0x0),
          __this->stateMgr != (UIStateManager *)0x0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                (*(undefined4 *)((int)register0x00000054 + -0x18));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
      return;
    }
    uVar7 = func_0x00e899f0();
    __this_06 = (UIScroller *)((ulonglong)uVar7 >> 0x20);
    pTVar3 = (TutorialUI *)uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2186b7;
    *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x141e658;
    *(TutorialUI **)((int)register0x00000054 + -0x2c) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    uVar4 = (uint)bRam0141e65c;
    method = __this_06;
    if (uVar4 == 0) {
      uVar2 = func_0x00e8e7f8(0x284);
      method = PTR_DAT_0127e1d0;
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
      uVar4 = 1;
      bRam0141e65c = 1;
    }
    __this_07 = pTVar3->m_scroller;
    if (__this_06 != __this_07) {
      return;
    }
    if (extraout_r2 == 4) break;
    if (extraout_r2 == 3) {
      uVar7 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      uVar4 = (uint)uVar7;
      pTVar3->m_selectIndex = uVar4;
      piVar5 = pTVar3->pageNavImg;
      if (piVar5 != (int *)0x0) {
        __this_06 = (UIScroller *)pTVar3->selectStagePageImg;
        if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
        if ((void *)*puVar1 != (void *)0x0) {
          piVar5 = (int *)0x0;
          UVar6 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x54),(void *)*puVar1);
          if (__this_06 != (UIScroller *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x5c) =
                 *(undefined4 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
            UIImage::set_Rect((UIImage *)__this_06,UVar6,*(void **)((int)register0x00000054 + -0x54)
                             );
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
      uVar4 = pTVar3->m_selectIndex;
    }
    if (extraout_r2 != 1 || uVar4 != 5) {
      return;
    }
    if (extraout_r3 <= 0.0) {
      return;
    }
LAB_0021887e:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x1c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    __this = pTVar3;
  }
  if (pTVar3->m_selectIndex == 5) goto LAB_0021887e;
  __this_06 = (UIScroller *)((pTVar3->m_selectIndex + 1) % 6);
  pTVar3->m_selectIndex = (int)__this_06;
  piVar5 = (int *)0x0;
  if (__this_07 != (UIScroller *)0x0) {
    UIScroller::get_Spacing(__this_07,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44(__this_06,__this_06),0,0,0,0x20);
    uVar7 = FloatVectorMult(uVar7,CONCAT44(extraout_r0,extraout_r0),2,0x20);
    UIScroller::set_ScrollerPos(__this_07,(float)uVar7,(void *)(float)uVar7);
    piVar5 = pTVar3->pageNavImg;
    if (piVar5 != (int *)0x0) {
      uVar4 = pTVar3->m_selectIndex;
      __this_06 = (UIScroller *)pTVar3->selectStagePageImg;
      if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
      if ((void *)*puVar1 != (void *)0x0) {
        piVar5 = (int *)0x0;
        UVar6 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x44),(void *)*puVar1);
        if (__this_06 != (UIScroller *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x5c) =
               *(undefined4 *)((int)register0x00000054 + -0x38);
          *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
          UIImage::set_Rect((UIImage *)__this_06,UVar6,*(void **)((int)register0x00000054 + -0x44));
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
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0x21889f;
  *(undefined1 **)((int)register0x00000054 + -100) = (undefined1 *)((int)register0x00000054 + -0x20)
  ;
  *(int **)((int)register0x00000054 + -0x68) = piVar5;
  *(UIScroller **)((int)register0x00000054 + -0x6c) = __this_06;
  if (cRam0141e660 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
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
