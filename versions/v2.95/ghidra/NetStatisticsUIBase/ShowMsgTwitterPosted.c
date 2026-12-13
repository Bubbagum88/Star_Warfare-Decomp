// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIBase__ShowMsgTwitterPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23eb9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgTwitterPosted(NetStatisticsUIBase *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *pSVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  MessageBoxUI *pMVar8;
  AudioManager *pAVar9;
  uint extraout_r1;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r2_04;
  undefined *puVar10;
  MessageBoxUI *unaff_r6;
  MessageBoxUI *pMVar11;
  System_String *unaff_r8;
  bool bVar12;
  undefined8 uVar13;
  undefined4 uStackY_7c;
  undefined4 *puStackY_78;
  System_String *pSStackY_74;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  System_String *pSStack_4c;
  uint uStack_48;
  int iStack_44;
  MessageBoxUI *pMStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  NetStatisticsUIBase *pNStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar10 = (undefined *)0x141eaa8;
  if (cRam0141eaa8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141eaa8 = '\x01';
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
    puVar10 = PTR_DAT_0127e7f0;
    unaff_r6 = __this->msgUI;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar10;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x17),(void *)0x0),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x242cc1;
  pNStack_34 = __this;
  puStack_30 = puVar10;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141edc0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141edc0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x2b0);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= extraout_r1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_38 = 0x242d43;
  pvVar3 = extraout_r2_01;
  pSStack_4c = unaff_r8;
  uStack_48 = extraout_r1;
  iStack_44 = iVar5;
  pMStack_40 = unaff_r6;
  ppiStack_3c = &piStack_2c;
  if (cRam0141eaac == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141eaac = '\x01';
    pvVar3 = extraout_r2_02;
  }
  if (*(int *)(iVar6 + 0x30) == 0) {
    return;
  }
  pvVar7 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
    pvVar7 = (void *)func_0x00e97f1c();
    pvVar3 = extraout_r2_03;
  }
  pSVar4 = UIConstant::GetMessage(pvVar7,0x27,pvVar3);
  if (pSVar4 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar10 = PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar6 + 0x30);
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar10;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),(void *)0x0),
       *(int *)(iVar6 + 0x30) != 0)) {
      func_0x00e97d5c(&uStack_54,0xe);
      (*(code *)*puStack_50)(uStack_54);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  pMVar11 = (MessageBoxUI *)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  pSStackY_74 = unaff_r8;
  if (cRam0141eab0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141eab0 = '\x01';
  }
  pMVar8 = *(MessageBoxUI **)(iVar5 + 0x38);
  bVar12 = pMVar11 == pMVar8;
  if (!bVar12) {
    pMVar8 = *(MessageBoxUI **)(iVar5 + 0x3c);
  }
  if (bVar12 || pMVar11 == pMVar8) {
    return;
  }
  pMVar8 = *(MessageBoxUI **)(iVar5 + 0x30);
  if (pMVar11 != pMVar8) {
    return;
  }
  if (pMVar8 != (MessageBoxUI *)0x0) {
    bVar1 = MessageBoxUI::GetEventID(pMVar8,(void *)0x0);
    pAVar9 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pAVar9;
    }
    uVar13 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
    if (bVar1 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar10 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar9 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar10 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) goto LAB_00242fb2;
      uVar13 = func_0x00e899f0();
    }
    iVar6 = (int)((ulonglong)uVar13 >> 0x20);
    if (((*(byte *)((int)uVar13 + 0xad) & 1) != 0) && (*(int *)((int)uVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)((int)pAVar9->klass + 0x50);
    }
    if (bVar1 != *(byte *)(iVar6 + 0x1a)) {
      return;
    }
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar10 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar9 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar10 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStackY_7c,0xd);
        (*(code *)*puStackY_78)(uStackY_7c);
        return;
      }
    }
  }
LAB_00242fca:
  uVar13 = func_0x00e899f0();
  pvVar3 = (void *)uVar13;
  if (cRam0141eab4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar5;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    cRam0141ea9c = '\x01';
  }
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar3 + 0x34) = pvVar7;
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(int *)((int)pvVar3 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar3 + 0x2c) = 0;
  return;
}
