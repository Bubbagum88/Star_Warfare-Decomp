// FreyrUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FreyrUIScript__FrUpdate (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x215fd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrUpdate(FreyrUIScript *__this,int phase,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  bool bVar3;
  undefined4 uVar4;
  FadeAnimationScript *pFVar5;
  void *pvVar6;
  Res2DManager *__this_00;
  int phase_00;
  int extraout_r2;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e68c == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141e68c = '\x01';
  }
  if (phase < 0x12) {
    if (phase == 0) {
      phase_00 = 0x12;
      bVar3 = false;
    }
    else {
      if (phase != 1) {
        return;
      }
      __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Res2DManager *)0x0) goto LAB_0021a182;
      bVar3 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
      if (!bVar3) {
        return;
      }
      phase_00 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      bVar3 = true;
    }
    UIStateManager::FrGoToPhase((UIStateManager *)__this,phase_00,bVar3,false,false,(void *)0x0);
  }
  else if (phase == 0x12) {
    pFVar5 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar5 == (FadeAnimationScript *)0x0) {
LAB_0021a182:
      uVar9 = func_0x00e899f0();
      if ((void *)((ulonglong)uVar9 >> 0x20) == ((UIStateManager *)uVar9)[1].klass &&
          extraout_r2 == 0) {
        UIStateManager::FrGoToPhase((UIStateManager *)uVar9,0x13,false,false,false,(void *)0x0);
      }
      return;
    }
    bVar3 = FadeAnimationScript::FadeOutComplete(pFVar5,(void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar6 == (void *)0x0) goto LAB_0021a182;
      puVar8 = (undefined4 *)((int)pvVar6 + 0x2c);
      for (uVar7 = 0; (int)uVar7 < (int)*(uint *)((int)pvVar6 + 0xc); uVar7 = uVar7 + 1) {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        auVar2 = *(undefined1 (*) [12])(puVar8 + -7);
        auVar1 = *(undefined1 (*) [16])(puVar8 + -4);
        uVar4 = *puVar8;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          if (__this->m_UIManager == (UIManager *)0x0) goto LAB_0021a182;
          touch.phase = uVar4;
          touch._12_16_ = auVar1;
          touch._0_12_ = auVar2;
          UIManager::HandleInput(__this->m_UIManager,touch,(void *)0x0);
        }
        puVar8 = puVar8 + 8;
      }
    }
  }
  else if (phase == 0x13) {
    pFVar5 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar5 == (FadeAnimationScript *)0x0) goto LAB_0021a182;
    bVar3 = FadeAnimationScript::FadeInComplete(pFVar5,(void *)0x0);
    if (bVar3) {
      func_0x00e97d5c(&uStack_28,7,__this);
      (*(code *)*puStack_24)(uStack_28);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
    }
  }
  return;
}
