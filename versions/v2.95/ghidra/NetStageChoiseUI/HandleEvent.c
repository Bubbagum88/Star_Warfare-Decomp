// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStageChoiseUI__HandleEvent (NetStageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f64cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::HandleEvent
               (NetStageChoiseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  AudioManager *pAVar6;
  int iVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  int *piVar10;
  int iVar11;
  void *extraout_r2;
  void *method_00;
  void *pvVar12;
  UIImage *__this_00;
  undefined8 in_d1;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined8 uVar13;
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect value;
  undefined4 in_stack_00000000;
  void *apvStack_3c [4];
  float fStack_2c;
  undefined4 *puStack_28;
  
  auVar1._4_8_ = in_d1;
  auVar1._0_4_ = lparam;
  pvVar12 = (void *)command;
  if (cRam0141e4d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141e4d0 = '\x01';
    pvVar12 = extraout_r2;
    auVar1 = extraout_var;
  }
  puVar3 = PTR_DAT_0127cb44;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auVar1;
  auVar14 = auVar2 << 0x20;
  if ((UIClickButton *)control == __this->confirmBtn) {
    bVar4 = __this->stageIdx;
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    if ((int)(uint)bVar4 < *(int *)(*(int *)(iVar7 + 0x50) + 100)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar8 == (GameApp *)0x0) ||
          (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0)) ||
         (piVar10 = UserState::GetStageState(pUVar9,(void *)0x0), piVar10 == (int *)0x0))
      goto LAB_001fa85e;
      if (*(char *)((int)piVar10 +
                   (uint)__this->stageIdx * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
                   0x10) != '\x01') {
        return;
      }
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar6 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0),
       __this->m_Parent != (void *)0x0)) {
LAB_001fa712:
      bVar4 = __this->stageIdx;
      func_0x00e97d9c(&fStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar13 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,1,0,0x20);
      (*(code *)*puStack_28)(fStack_2c,__this,0,(int)uVar13,in_stack_00000000,puStack_28);
      return;
    }
  }
  else {
    if ((UISliderStage *)control != __this->swapStage) {
      return;
    }
    if (command == 1) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar3 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar14._12_4_ = 0;
        auVar14._0_12_ = extraout_var_00;
        auVar14 = auVar14 << 0x20;
      }
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar6,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x14),(void *)0x0);
        auVar15._4_12_ = auVar14._4_12_;
        auVar15._0_4_ = __this->stageCount;
        uVar13 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
        uVar5 = _fmodf(method,(int)uVar13);
        auVar16._8_8_ = extraout_var_01._4_8_;
        auVar16._0_8_ = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
        bVar4 = ConvertToStageIndex(__this,(byte)auVar16._0_8_,method_00);
        __this->stageIdx = bVar4;
        pvVar12 = __this->pageNavImg;
        if (pvVar12 != (void *)0x0) {
          auVar17._4_12_ = auVar16._4_12_;
          auVar17._0_4_ = __this->stageCount;
          __this_00 = __this->selectStagePageImg;
          uVar13 = FixedToFP(auVar17._0_8_,0,0,0,0x20);
          uVar5 = _fmodf(method,(int)uVar13);
          func_0x00e97d5c(&fStack_2c,0x1f,pvVar12);
          uVar13 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          pvVar12 = (void *)(*(code *)*puStack_28)(fStack_2c,(int)uVar13);
          if ((pvVar12 != (void *)0x0) &&
             (value = UIImage::get_Rect((UIImage *)apvStack_3c,pvVar12), __this_00 != (UIImage *)0x0
             )) {
            UIImage::set_Rect(__this_00,value,apvStack_3c[0]);
            return;
          }
        }
      }
    }
    else {
      if (command != 0) {
        return;
      }
      uVar13 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
      bVar4 = ConvertToStageIndex(__this,(byte)uVar13,pvVar12);
      __this->stageIdx = bVar4;
      puVar3 = PTR_DAT_0127cb44;
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      iVar11 = *(int *)(*(int *)(iVar7 + 0x50) + 100);
      if ((int)(uint)bVar4 < iVar11) {
        bVar4 = __this->stageIdx;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 100);
        }
        if (iVar11 <= (int)(uint)bVar4) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar8 == (GameApp *)0x0) ||
            (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0)) ||
           (piVar10 = UserState::GetStageState(pUVar9,(void *)0x0), piVar10 == (int *)0x0))
        goto LAB_001fa85e;
        if (*(char *)((int)piVar10 +
                     (uint)__this->stageIdx * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
                     0x10) != '\x01') {
          return;
        }
      }
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar3 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
        if (__this->m_Parent != (void *)0x0) goto LAB_001fa712;
        func_0x00e899f0();
      }
    }
  }
LAB_001fa85e:
  uVar13 = func_0x00e899f0();
  pvVar12 = (void *)uVar13;
  *(undefined4 *)((int)pvVar12 + 0x30) = 0x36;
  *(undefined4 *)((int)pvVar12 + 0x34) = 0x18;
  *(undefined1 *)((int)pvVar12 + 0x44) = 1;
  *(undefined1 *)((int)pvVar12 + 0x45) = 1;
  *(undefined4 *)((int)pvVar12 + 0x48) = 0x3f800000;
  *(undefined4 *)((int)pvVar12 + 0x4c) = 0x3f800000;
  System.Object::_ctor(pvVar12,(void *)0x0);
  *(int *)((int)pvVar12 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar12 + 0x10) = 0;
  return;
}
