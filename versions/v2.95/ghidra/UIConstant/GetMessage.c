// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UIConstant__GetMessage (Il2CppObject* __this, int32_t index, const MethodInfo* method);
// RVA 0x23ecc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::GetMessage(void *__this,int index,void *method)

{
  undefined *puVar1;
  byte bVar2;
  System_String *extraout_r0;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  System_String *pSVar6;
  int iVar7;
  MessageBoxUI *pMVar8;
  AudioManager *pAVar9;
  System_String *extraout_r0_00;
  System_String *extraout_r0_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar10;
  int extraout_r2_02;
  MessageBoxUI *pMVar11;
  System_String *unaff_r8;
  bool bVar12;
  undefined8 uVar13;
  undefined4 uStackY_58;
  undefined4 *puStackY_54;
  System_String *pSStackY_50;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141edc0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edc0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x2b0);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(System_String **)(iVar3 + index * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  pvVar10 = extraout_r2;
  if (cRam0141eaac == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141eaac = '\x01';
    pvVar10 = extraout_r2_00;
  }
  if (*(int *)(iVar3 + 0x30) == 0) {
    return (System_String *)0x0;
  }
  pvVar5 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
    pvVar5 = (void *)func_0x00e97f1c();
    pvVar10 = extraout_r2_01;
  }
  pSVar6 = GetMessage(pvVar5,0x27,pvVar10);
  if (pSVar6 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar6,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar3 + 0x30);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,unaff_r8,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar7 + 0x50) + 0x1a),(void *)0x0),
       *(int *)(iVar3 + 0x30) != 0)) {
      func_0x00e97d5c(&uStack_30,0xe);
      pSVar6 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
      return pSVar6;
    }
  }
  uVar13 = func_0x00e899f0();
  pMVar11 = (MessageBoxUI *)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  pSStackY_50 = unaff_r8;
  if (cRam0141eab0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    cRam0141eab0 = '\x01';
  }
  pMVar8 = *(MessageBoxUI **)(iVar3 + 0x38);
  bVar12 = pMVar11 == pMVar8;
  if (!bVar12) {
    pMVar8 = *(MessageBoxUI **)(iVar3 + 0x3c);
  }
  if (bVar12 || pMVar11 == pMVar8) {
    return (System_String *)pMVar8;
  }
  pMVar8 = *(MessageBoxUI **)(iVar3 + 0x30);
  if (pMVar11 != pMVar8) {
    return (System_String *)pMVar8;
  }
  if (pMVar8 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(pMVar8,(void *)0x0);
    pAVar9 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pAVar9;
    }
    uVar13 = CONCAT44(*(int *)(iVar7 + 0x50),iVar7);
    if ((System_String *)(uint)bVar2 ==
        (System_String *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 0x17)) {
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar9 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_02 != 9) {
        return extraout_r0_00;
      }
      if (*(int *)(iVar3 + 0x30) != 0) goto LAB_00242fb2;
      uVar13 = func_0x00e899f0();
    }
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    if (((*(byte *)((int)uVar13 + 0xad) & 1) != 0) && (*(int *)((int)uVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)((int)pAVar9->klass + 0x50);
    }
    if ((System_String *)(uint)bVar2 != (System_String *)(uint)*(byte *)(iVar7 + 0x1a)) {
      return (System_String *)(uint)*(byte *)(iVar7 + 0x1a);
    }
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar9 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_02 != 9) {
        return extraout_r0_01;
      }
      if (*(int *)(iVar3 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStackY_58,0xd);
        pSVar6 = (System_String *)(*(code *)*puStackY_54)(uStackY_58);
        return pSVar6;
      }
    }
  }
LAB_00242fca:
  uVar13 = func_0x00e899f0();
  pvVar10 = (void *)uVar13;
  if (cRam0141eab4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar3;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar4 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar4;
    uVar4 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar4;
    cRam0141ea9c = '\x01';
  }
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar10 + 0x34) = pvVar5;
  System.Object::_ctor(pvVar10,(void *)0x0);
  *(int *)((int)pvVar10 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar10 + 0x2c) = 0;
  return extraout_r0;
}
