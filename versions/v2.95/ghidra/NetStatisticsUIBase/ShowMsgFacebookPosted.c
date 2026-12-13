// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIBase__ShowMsgFacebookPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23ed44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgFacebookPosted(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  void *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  System_String *__this_01;
  int iVar5;
  MessageBoxUI *pMVar6;
  int iVar7;
  AudioManager *pAVar8;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  MessageBoxUI *pMVar9;
  System_String *unaff_r8;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  System_String *pSStackY_40;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141eaac == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141eaac = '\x01';
    in_r2 = extraout_r2;
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar4 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
    pvVar4 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  __this_01 = UIConstant::GetMessage(pvVar4,0x27,in_r2);
  if (__this_01 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (__this_01,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar9 = __this->msgUI;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),(void *)0x0),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  pMVar9 = (MessageBoxUI *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  pSStackY_40 = unaff_r8;
  if (cRam0141eab0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    cRam0141eab0 = '\x01';
  }
  pMVar6 = *(MessageBoxUI **)(iVar5 + 0x38);
  bVar10 = pMVar9 == pMVar6;
  if (!bVar10) {
    pMVar6 = *(MessageBoxUI **)(iVar5 + 0x3c);
  }
  if (bVar10 || pMVar9 == pMVar6) {
    return;
  }
  pMVar6 = *(MessageBoxUI **)(iVar5 + 0x30);
  if (pMVar9 != pMVar6) {
    return;
  }
  if (pMVar6 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(pMVar6,(void *)0x0);
    pAVar8 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pAVar8;
    }
    uVar11 = CONCAT44(*(int *)(iVar7 + 0x50),iVar7);
    if (bVar2 == *(byte *)(*(int *)(iVar7 + 0x50) + 0x17)) {
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar8 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) goto LAB_00242fb2;
      uVar11 = func_0x00e899f0();
    }
    iVar7 = (int)((ulonglong)uVar11 >> 0x20);
    if (((*(byte *)((int)uVar11 + 0xad) & 1) != 0) && (*(int *)((int)uVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)((int)pAVar8->klass + 0x50);
    }
    if (bVar2 != *(byte *)(iVar7 + 0x1a)) {
      return;
    }
    pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar8 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStackY_48,0xd);
        (*(code *)*puStackY_44)(uStackY_48);
        return;
      }
    }
  }
LAB_00242fca:
  uVar11 = func_0x00e899f0();
  pvVar4 = (void *)uVar11;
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
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    cRam0141ea9c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar4 + 0x34) = __this_00;
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(int *)((int)pvVar4 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)((int)pvVar4 + 0x2c) = 0;
  return;
}
