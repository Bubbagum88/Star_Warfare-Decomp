// StatisticsBaseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsBaseUI__ShowMsgTwitterPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x262084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::ShowMsgTwitterPosted(StatisticsBaseUI *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *pSVar4;
  int iVar5;
  void *__this_00;
  int iVar6;
  MessageBoxUI *pMVar7;
  AudioManager *pAVar8;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r2_04;
  undefined *puVar9;
  MessageBoxUI *unaff_r6;
  MessageBoxUI *pMVar10;
  System_String *unaff_r8;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStackY_6c;
  undefined4 *puStackY_68;
  System_String *pSStackY_64;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  System_String *pSStack_3c;
  StatisticsBaseUI *pSStack_38;
  undefined *puStack_34;
  MessageBoxUI *pMStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar9 = (undefined *)0x141ecec;
  if (cRam0141ecec == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141ecec = '\x01';
    in_r2 = extraout_r2;
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar3 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
    pvVar3 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  pSVar4 = UIConstant::GetMessage(pvVar3,0x2a,in_r2);
  if (pSVar4 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar9 = PTR_DAT_0127e7f0;
    unaff_r6 = __this->msgUI;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar9;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x17),(void *)0x0),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*uStack_1c)(uStack_20);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_28 = 0x2661a9;
  pvVar3 = extraout_r2_01;
  pSStack_3c = unaff_r8;
  pSStack_38 = __this;
  puStack_34 = puVar9;
  pMStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141ecf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141ecf0 = '\x01';
    pvVar3 = extraout_r2_02;
  }
  if (*(int *)(iVar5 + 0x3c) == 0) {
    return;
  }
  __this_00 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    pvVar3 = extraout_r2_03;
  }
  pSVar4 = UIConstant::GetMessage(__this_00,0x27,pvVar3);
  if (pSVar4 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar9 = PTR_DAT_0127e7f0;
    pMVar10 = *(MessageBoxUI **)(iVar5 + 0x3c);
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar9;
    }
    if ((pMVar10 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar10,unaff_r8,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a),(void *)0x0),
       *(int *)(iVar5 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_44,0xe);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  pMVar10 = (MessageBoxUI *)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  pSStackY_64 = unaff_r8;
  if (cRam0141ecf4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141ecf4 = '\x01';
  }
  pMVar7 = *(MessageBoxUI **)(iVar5 + 0x34);
  bVar11 = pMVar10 == pMVar7;
  if (!bVar11) {
    pMVar7 = *(MessageBoxUI **)(iVar5 + 0x38);
  }
  if (bVar11 || pMVar10 == pMVar7) {
    return;
  }
  pMVar7 = *(MessageBoxUI **)(iVar5 + 0x3c);
  if (pMVar10 != pMVar7) {
    return;
  }
  if (pMVar7 != (MessageBoxUI *)0x0) {
    bVar1 = MessageBoxUI::GetEventID(pMVar7,(void *)0x0);
    pAVar8 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pAVar8;
    }
    uVar12 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
    if (bVar1 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar9 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar8 == (AudioManager *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) goto LAB_00266416;
      uVar12 = func_0x00e899f0();
    }
    iVar6 = (int)((ulonglong)uVar12 >> 0x20);
    if (((*(byte *)((int)uVar12 + 0xad) & 1) != 0) && (*(int *)((int)uVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)((int)pAVar8->klass + 0x50);
    }
    if (bVar1 != *(byte *)(iVar6 + 0x1a)) {
      return;
    }
    pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar9 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar8 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) {
LAB_00266416:
        func_0x00e97d5c(&uStackY_6c,0xd);
        (*(code *)*puStackY_68)(uStackY_6c);
        return;
      }
    }
  }
LAB_0026642e:
  uVar12 = func_0x00e899f0();
  pvVar3 = (void *)uVar12;
  if (cRam0141ecf8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar5;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(int *)((int)pvVar3 + 8) = (int)((ulonglong)uVar12 >> 0x20);
  *(undefined1 *)((int)pvVar3 + 0x2c) = 0;
  return;
}
