// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__HandleEvent (NetStageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43af04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::HandleEvent
               (NetStageChoiseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  void *pvVar4;
  uint *puVar5;
  undefined4 uVar6;
  AudioManager *pAVar7;
  undefined4 *puVar8;
  float fVar9;
  int iVar10;
  void *extraout_r2;
  void *method_00;
  int iVar11;
  int *piVar12;
  System_String *pSVar13;
  UIImage *__this_00;
  ushort uVar14;
  uint uVar15;
  uint in_fpscr;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined4 in_stack_00000000;
  void *apvStack_40 [4];
  
  pvVar4 = (void *)command;
  if (cRam00e72e73 == '\0') {
    func_0x00b9583c(0x1c72);
    cRam00e72e73 = '\x01';
    pvVar4 = extraout_r2;
  }
  if ((UIClickButton *)control == __this->confirmBtn) {
    bVar1 = __this->stageIdx;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if ((int)(uint)bVar1 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100)) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
      if (pUVar3 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = UserState::GetStageState(pUVar3,(void *)0x0);
      bVar1 = __this->stageIdx;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar5 = *(uint **)((int)pvVar4 + 8);
      if (*puVar5 <= (uint)bVar1) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar5 = *(uint **)((int)pvVar4 + 8);
      }
      uVar15 = puVar5[2];
      if (uVar15 == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      if (*(char *)((int)pvVar4 + uVar15 * bVar1 + 0x10) != '\x01') {
        return;
      }
    }
    pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar7 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar7,pSVar13,(void *)0x0);
    piVar12 = __this->m_Parent;
    bVar1 = __this->stageIdx;
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar12;
    uVar6 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      iVar11 = *(int *)(iVar10 + 0x4c);
      uVar14 = 0;
      do {
        uVar15 = (uint)uVar14;
        if (*(int *)(iVar11 + uVar15 * 8) == _DAT_00e64fec) goto LAB_0044b398;
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar10 + 0xaa));
    }
  }
  else {
    if ((UISliderStage *)control != __this->swapStage) {
      return;
    }
    if (command == 1) {
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
      if (pAVar7 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar7,pSVar13,(void *)0x0);
      uVar6 = VectorSignedToFloat(__this->stageCount,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)func_0x00112558(method,uVar6);
      bVar1 = ConvertToStageIndex(__this,(0.0 < fVar9) * (char)(int)fVar9,method_00);
      __this->stageIdx = bVar1;
      pvVar4 = __this->pageNavImg;
      __this_00 = __this->selectStagePageImg;
      iVar10 = __this->stageCount;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)func_0x00112558(method,uVar6);
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,(uint)(0.0 < fVar9) * (int)fVar9,_DAT_00e68a54);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      value = UIImage::get_Rect((UIImage *)apvStack_40,pvVar4);
      if (__this_00 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(__this_00,value,apvStack_40[0]);
      return;
    }
    if (command != 0) {
      return;
    }
    bVar1 = ConvertToStageIndex(__this,(0.0 < (float)method) * (char)(int)(float)method,pvVar4);
    __this->stageIdx = bVar1;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    if ((int)(uint)bVar1 < iVar10) {
      bVar1 = __this->stageIdx;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar10 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
      }
      if (iVar10 <= (int)(uint)bVar1) {
        return;
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
      if (pUVar3 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = UserState::GetStageState(pUVar3,(void *)0x0);
      bVar1 = __this->stageIdx;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar5 = *(uint **)((int)pvVar4 + 8);
      if (*puVar5 <= (uint)bVar1) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar5 = *(uint **)((int)pvVar4 + 8);
      }
      uVar15 = puVar5[2];
      if (uVar15 == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      if (*(char *)((int)pvVar4 + uVar15 * bVar1 + 0x10) != '\x01') {
        return;
      }
    }
    pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar7 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar7,pSVar13,(void *)0x0);
    piVar12 = __this->m_Parent;
    bVar1 = __this->stageIdx;
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar12;
    uVar6 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      iVar11 = *(int *)(iVar10 + 0x4c);
      uVar14 = 0;
      do {
        uVar15 = (uint)uVar14;
        if (*(int *)(iVar11 + uVar15 * 8) == _DAT_00e64fec) goto LAB_0044b398;
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar10 + 0xaa));
    }
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar12,_DAT_00e64fec,1);
LAB_0044b3a8:
  (*(code *)*puVar8)(piVar12,__this,0,uVar6,in_stack_00000000,puVar8[1]);
  return;
LAB_0044b398:
  puVar8 = (undefined4 *)(iVar10 + *(int *)(iVar11 + uVar15 * 8 + 4) * 8 + 0xbc);
  goto LAB_0044b3a8;
}
