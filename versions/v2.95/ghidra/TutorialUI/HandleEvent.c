// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUI__HandleEvent (TutorialUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2146b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::HandleEvent
               (TutorialUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 *puVar1;
  GameApp *__this_00;
  UserState *__this_01;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  AudioManager *__this_02;
  undefined4 extraout_r0;
  UIPanelX *__this_03;
  UIImage *__this_04;
  UINumericButton *__this_05;
  int extraout_r2;
  void *extraout_r3;
  int unaff_r4;
  UIScroller *__this_06;
  undefined4 unaff_r5;
  UIScroller *__this_07;
  int *piVar5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  undefined8 uVar6;
  UnityEngine_Rect UVar7;
  
  uVar6 = CONCAT44(control,__this);
  do {
    __this_06 = (UIScroller *)((ulonglong)uVar6 >> 0x20);
    iVar2 = (int)uVar6;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    uVar3 = (uint)bRam0141e65c;
    if (uVar3 == 0) {
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      uVar3 = 1;
      bRam0141e65c = 1;
    }
    __this_07 = *(UIScroller **)(iVar2 + 0x14);
    if (__this_06 != __this_07) {
      return;
    }
    if (command == 4) {
      if (*(int *)(iVar2 + 0x30) != 5) {
        __this_06 = (UIScroller *)((*(int *)(iVar2 + 0x30) + 1) % 6);
        *(UIScroller **)(iVar2 + 0x30) = __this_06;
        piVar5 = (int *)0x0;
        if (__this_07 != (UIScroller *)0x0) {
          UIScroller::get_Spacing(__this_07,(void *)0x0);
          uVar6 = FixedToFP(CONCAT44(__this_06,__this_06),0,0,0,0x20);
          uVar6 = FloatVectorMult(uVar6,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          UIScroller::set_ScrollerPos(__this_07,(float)uVar6,(void *)(float)uVar6);
          piVar5 = *(int **)(iVar2 + 0x34);
          if (piVar5 != (int *)0x0) {
            uVar3 = *(uint *)(iVar2 + 0x30);
            __this_06 = *(UIScroller **)(iVar2 + 0x38);
            if (*(uint *)((int)piVar5 + 0xc) <= uVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = (undefined4 *)((int)piVar5 + uVar3 * 4 + 0x10);
            if ((void *)*puVar1 != (void *)0x0) {
              piVar5 = (int *)0x0;
              UVar7 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x2c),(void *)*puVar1
                                       );
              if (__this_06 != (UIScroller *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x44) =
                     *(undefined4 *)((int)register0x00000054 + -0x20);
                *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
                UIImage::set_Rect((UIImage *)__this_06,UVar7,
                                  *(void **)((int)register0x00000054 + -0x2c));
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
        goto LAB_00218896;
      }
    }
    else {
      if (command == 3) {
        uVar6 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
        uVar3 = (uint)uVar6;
        *(uint *)(iVar2 + 0x30) = uVar3;
        piVar5 = *(int **)(iVar2 + 0x34);
        if (piVar5 != (int *)0x0) {
          __this_06 = *(UIScroller **)(iVar2 + 0x38);
          if (*(uint *)((int)piVar5 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = (undefined4 *)((int)piVar5 + uVar3 * 4 + 0x10);
          if ((void *)*puVar1 != (void *)0x0) {
            piVar5 = (int *)0x0;
            UVar7 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x3c),(void *)*puVar1);
            if (__this_06 != (UIScroller *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x44) =
                   *(undefined4 *)((int)register0x00000054 + -0x30);
              *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
              UIImage::set_Rect((UIImage *)__this_06,UVar7,
                                *(void **)((int)register0x00000054 + -0x3c));
              __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              piVar5 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (__this_02 != (AudioManager *)0x0) {
LAB_00218858:
                AudioManager::PlaySound
                          (__this_02,*(System_String **)(*(int *)(*piVar5 + 0x50) + 0x14),
                           (void *)0x0);
                return;
              }
              __this_06 = (UIScroller *)0x0;
            }
          }
        }
LAB_00218896:
        func_0x00e899f0();
LAB_0021889a:
        __this_03 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0x21889f;
        *(undefined1 **)((int)register0x00000054 + -0x4c) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x50) = piVar5;
        *(UIScroller **)((int)register0x00000054 + -0x54) = __this_06;
        if (cRam0141e660 == '\0') {
          uVar4 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x3c7);
          *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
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
      if (command == 1) {
        uVar3 = *(uint *)(iVar2 + 0x30);
      }
      if (command != 1 || uVar3 != 5) {
        return;
      }
      if ((float)method <= 0.0) {
        return;
      }
    }
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x18);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    unaff_r5 = 0x141e658;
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
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (UserState::SetFirstLunchApp(__this_01,false,(void *)0x0), *(int *)(iVar2 + 8) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                (*(undefined4 *)((int)register0x00000054 + -0x18));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
      return;
    }
    unaff_lr = 0x2186b7;
    uVar6 = func_0x00e899f0();
    command = extraout_r2;
    method = extraout_r3;
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
