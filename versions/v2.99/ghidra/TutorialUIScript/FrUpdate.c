// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__FrUpdate (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x19a530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrUpdate(TutorialUIScript *__this,int phase,void *method)

{
  UITouchInner touch;
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *__this_00;
  void *pvVar4;
  int phase_00;
  void *extraout_r1;
  UIStateManager *pUVar5;
  UIManager *pUVar6;
  TutorialUI *__this_01;
  uint uVar7;
  
  if (phase == 0x14) {
    __this_01 = __this->tutorialUI;
    pvVar4 = (void *)0x14;
    if (__this_01 == (TutorialUI *)0x0) {
      func_0x00bbf674();
      pvVar4 = extraout_r1;
    }
    if (cRam00e72333 == '\0') {
      func_0x00b9583c(0x2a84);
      pvVar4 = (void *)0x1;
      cRam00e72333 = '\x01';
    }
    if (__this_01->state == 2) {
      TutorialUI::UpdateTutorial(__this_01,pvVar4);
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar4 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar7 = 0;
      puVar2 = &DAT_00e64378;
      while( true ) {
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674(puVar2);
        }
        if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar7) break;
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pUVar5 = __this_01->stateMgr;
        touch = *(UITouchInner *)((int)pvVar4 + uVar7 * 0x20 + 0x10);
        if (pUVar5 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = pUVar5->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        puVar2 = (undefined *)(uint)bVar1;
        if (puVar2 == (undefined *)0x1) {
          pUVar5 = __this_01->stateMgr;
          if (pUVar5 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = pUVar5->m_UIManager;
          if (pUVar6 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UIManager::HandleInput(pUVar6,touch,(void *)0x0);
          puVar2 = (undefined *)(uint)bVar1;
        }
        uVar7 = uVar7 + 1;
      }
    }
    else if (__this_01->state == 0) {
      TutorialUI::Create(__this_01,pvVar4);
      __this_01->state = 2;
    }
    return;
  }
  if (phase == 1) {
    __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    phase_00 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
    bVar1 = true;
  }
  else {
    if (phase != 0) {
      return;
    }
    phase_00 = 0x14;
    bVar1 = false;
  }
  UIStateManager::FrGoToPhase((UIStateManager *)__this,phase_00,bVar1,false,false,(void *)0x0);
  return;
}
