// FreyrUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FreyrUIScript__FrUpdate (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x245a9c

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrUpdate(FreyrUIScript *__this,int phase,void *method)

{
  UITouchInner touch;
  bool bVar1;
  int iVar2;
  FadeAnimationScript *pFVar3;
  undefined *puVar4;
  undefined4 uVar5;
  Res2DManager *__this_00;
  void *pvVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UIManager *pUVar7;
  uint uVar8;
  void *unaff_r10;
  
  if (cRam00e72685 == '\0') {
    func_0x00b9583c(0x1260);
    cRam00e72685 = '\x01';
  }
  pvVar6 = (void *)(phase + -0x11);
  iVar2 = 0;
  if (pvVar6 < (void *)0x3) {
    iVar2 = phase + -0xe;
  }
  if (iVar2 == 5) {
    pFVar3 = FadeAnimationScript::GetInstance((void *)0x5,pvVar6);
    pvVar6 = extraout_r1;
    if (pFVar3 == (FadeAnimationScript *)0x0) {
      func_0x00bbf674();
      pvVar6 = extraout_r1_00;
    }
    bVar1 = FadeAnimationScript::FadeInComplete(pFVar3,pvVar6);
    if (bVar1) {
      (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
      UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
                ((void *)0x0,_DAT_00e71100,-1,false,true,unaff_r10);
      return;
    }
  }
  else if (iVar2 == 4) {
    pFVar3 = FadeAnimationScript::GetInstance((void *)0x4,pvVar6);
    pvVar6 = extraout_r1_01;
    if (pFVar3 == (FadeAnimationScript *)0x0) {
      func_0x00bbf674();
      pvVar6 = extraout_r1_02;
    }
    bVar1 = FadeAnimationScript::FadeOutComplete(pFVar3,pvVar6);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar8 = 0;
      puVar4 = &DAT_00e64378;
      while( true ) {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674(puVar4);
        }
        if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar8) break;
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar8) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        touch = *(UITouchInner *)((int)pvVar6 + uVar8 * 0x20 + 0x10);
        pUVar7 = __this->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        puVar4 = (undefined *)(uint)bVar1;
        if (puVar4 == (undefined *)0x1) {
          pUVar7 = __this->m_UIManager;
          if (pUVar7 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UIManager::HandleInput(pUVar7,touch,(void *)0x0);
          puVar4 = (undefined *)(uint)bVar1;
        }
        uVar8 = uVar8 + 1;
      }
    }
  }
  else if (iVar2 == 0) {
    if (phase == 1) {
      __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      iVar2 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      bVar1 = true;
    }
    else {
      if (phase != 0) {
        return;
      }
      iVar2 = 0x12;
      bVar1 = false;
    }
    UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar2,bVar1,false,false,(void *)0x0);
  }
  return;
}
