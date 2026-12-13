// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUI__HandleEvent (TutorialUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x199b48

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::HandleEvent
               (TutorialUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  GameApp *__this_00;
  UserState *__this_01;
  undefined4 uVar1;
  AudioManager *__this_02;
  float extraout_r0;
  float extraout_r0_00;
  UIStateManager *pUVar2;
  UIImage *pUVar3;
  int iVar4;
  void *unaff_r5;
  UIScroller *__this_03;
  void *pvVar5;
  uint uVar6;
  System_String *name;
  uint in_fpscr;
  float fVar7;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  float fVar8;
  void *apvStackY_38 [4];
  
  if (cRam00e72335 == '\0') {
    func_0x00b9583c(0x2a83);
    cRam00e72335 = '\x01';
  }
  __this_03 = __this->m_scroller;
  if ((UIScroller *)control != __this_03) {
    return;
  }
  if (command == 4) {
    if (__this->m_selectIndex == 5) goto TutorialUI_GotoSolo;
    iVar4 = (__this->m_selectIndex + 1) % 6;
    __this->m_selectIndex = iVar4;
    if (__this_03 == (UIScroller *)0x0) {
      func_0x00bbf674();
      UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
      func_0x00bbf674();
      fVar8 = extraout_r0_00;
    }
    else {
      UIScroller::get_Spacing(__this_03,(void *)0x0);
      fVar8 = extraout_r0;
    }
    fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    UIScroller::set_ScrollerPos(__this_03,fVar7 * fVar8,(void *)(fVar7 * fVar8));
    pvVar5 = __this->pageNavImg;
    uVar6 = __this->m_selectIndex;
    pUVar3 = __this->selectStagePageImg;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pvVar5 = *(void **)((int)pvVar5 + uVar6 * 4 + 0x10);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_00 = UIImage::get_Rect((UIImage *)apvStackY_38,pvVar5);
    if (pUVar3 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar3,value_00,apvStackY_38[0]);
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  else {
    if (command != 3) {
      if (command != 1) {
        return;
      }
      if ((float)method <= 0.0) {
        return;
      }
      if (__this->m_selectIndex != 5) {
        return;
      }
TutorialUI_GotoSolo:
      if (cRam00e72334 == '\0') {
        func_0x00b9583c(0x2a82);
        cRam00e72334 = '\x01';
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
      if (__this_01 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetFirstLunchApp(__this_01,false,(void *)0x0);
      pUVar2 = __this->stateMgr;
      if (pUVar2 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
      UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
                ((void *)0x0,_DAT_00e716c4,-1,false,true,unaff_r5);
      return;
    }
    __this->m_selectIndex = (int)(float)method;
    pvVar5 = __this->pageNavImg;
    pUVar3 = __this->selectStagePageImg;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)(int)(float)method) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pvVar5 = *(void **)((int)pvVar5 + (int)(float)method * 4 + 0x10);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::get_Rect((UIImage *)apvStackY_38,pvVar5);
    if (pUVar3 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar3,value,apvStackY_38[0]);
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  name = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
  if (__this_02 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_02,name,(void *)0x0);
  return;
}
