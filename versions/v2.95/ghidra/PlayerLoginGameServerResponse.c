// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerLoginGameServerResponse___ctor (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1a9924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::_ctor(PlayerLoginGameServerResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  undefined4 uVar7;
  
  if (cRam0141df18 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141df18 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar7);
  pvVar5 = (void *)func_0x00e860a0(uVar7,uVar3);
  __this->weaponIDs = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->armorIDs = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,0x2f);
  __this->ownedWeapons = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsHeads = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsBodies = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsArms = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsFeet = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsBags = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedProps = pvVar5;
  pbVar6 = *(byte **)(*(int *)puVar2 + 0x50);
  __this->bagNum = *pbVar6;
  uVar7 = *(undefined4 *)puVar1;
  uVar3 = *(undefined4 *)(pbVar6 + 0x6c);
  func_0x00e87108(uVar7);
  pvVar5 = (void *)func_0x00e860a0(uVar7,uVar3);
  __this->soloBossKilledTime = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->coopBossKilledTime = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->coopBossDropMithrilTime = pvVar5;
  return;
}



// void PlayerLoginGameServerResponse__ReadData (PlayerLoginGameServerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a9af8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ReadData
               (PlayerLoginGameServerResponse *__this,void *data,void *method)

{
  char cVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  BytesBuffer *pBVar7;
  int iVar8;
  char *pcVar9;
  PlayerLoginGameServerResponse *pPVar10;
  TimeManager *pTVar11;
  float extraout_r0;
  Lobby *pLVar12;
  UnityEngine_GameObject *x;
  UIDialog *pUVar13;
  GameApp *pGVar14;
  NetworkManager *pNVar15;
  UserState *pUVar16;
  Request *pRVar17;
  OperatingInfo *pOVar18;
  UserData *pUVar19;
  System_String *pSVar20;
  int iVar21;
  float fVar22;
  float extraout_r0_00;
  float extraout_r0_01;
  MessageBoxUI *pMVar23;
  UIDialog *pUVar24;
  MainMenuUI *method_00;
  UIDialog *extraout_r0_02;
  UIDialog *extraout_r0_03;
  float x_00;
  UserState *pUVar25;
  undefined **ppuVar26;
  AudioManager *pAVar27;
  UserState *pUVar28;
  UIImage *pUVar29;
  UIStateManager *pUVar30;
  StartMenuScript *__this_00;
  MainMenuUI *pMVar31;
  BytesBuffer *pBVar32;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar33;
  uint uVar34;
  UIDialog *pUVar35;
  UnitUI *method_01;
  UIDialog *extraout_r0_05;
  BytesBuffer *extraout_r0_06;
  float x_01;
  MainMenuUI *pMVar36;
  undefined *puVar37;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  int extraout_r1_01;
  void *method_04;
  byte bVar38;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  UIDialog *extraout_r2;
  BytesBuffer *extraout_r2_00;
  BytesBuffer *extraout_r2_01;
  BytesBuffer *extraout_r2_02;
  void *method_09;
  UIManager *extraout_r2_03;
  UIManager *pUVar39;
  void *method_10;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_11;
  BytesBuffer *extraout_r2_06;
  UIDialog *extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar40;
  System_String *format;
  BytesBuffer *extraout_r3_01;
  void *pvVar41;
  BytesBuffer *pBVar42;
  UIScroller *pUVar43;
  UIDialog *pUVar44;
  UIScroller *pUVar45;
  AdsUI *pAVar46;
  UIDialog *pUVar47;
  NetLoadingUI *pNVar48;
  BytesBuffer *unaff_r8;
  void *pvVar49;
  UnitUI *ui;
  UIDialog *unaff_r10;
  MainMenuUI *pMVar50;
  UIDialog *unaff_r11;
  void *pvVar51;
  UIDialog **ppUVar52;
  UIDialog **ppUVar53;
  BytesBuffer **ppBVar54;
  BytesBuffer **ppBVar55;
  UIDialog *pUVar56;
  BytesBuffer *pBVar57;
  BytesBuffer *pBVar58;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar59;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  longlong lVar60;
  undefined8 uVar61;
  System_DateTime __this_06;
  UIDialog aUStack_4490 [127];
  undefined1 auStack_f0 [180];
  UIDialog *pUStack_3c;
  UIDialog *pUStack_38;
  UIScroller *pUStack_34;
  UIScroller *pUStack_30;
  UIDialog *pUStack_2c;
  UIDialog *pUStack_28;
  BytesBuffer *pBStack_24;
  
  if (cRam0141df1c == '\0') {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141df1c = '\x01';
  }
  pBVar7 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(pBVar7,data,(void *)0x0);
  pUVar43 = (UIScroller *)__this;
  if (pBVar7 != (BytesBuffer *)0x0) {
    bVar3 = BytesBuffer::ReadByte(pBVar7,(void *)0x0);
    __this->loginSuccess = bVar3 == 1;
    iVar8 = BytesBuffer::ReadInt(pBVar7,(void *)0x0);
    __this->channelID = iVar8;
    if (__this->loginSuccess == false) {
      return;
    }
    iVar8 = BytesBuffer::ReadInt(pBVar7,(void *)0x0);
    __this->cash = iVar8;
    bVar3 = BytesBuffer::ReadByte(pBVar7,(void *)0x0);
    __this->bagNum = bVar3;
    iVar8 = BytesBuffer::ReadInt(pBVar7,(void *)0x0);
    __this->enegy = iVar8;
    iVar8 = BytesBuffer::ReadInt(pBVar7,(void *)0x0);
    __this->exp = iVar8;
    iVar8 = BytesBuffer::ReadInt(pBVar7,(void *)0x0);
    __this->saveNum = iVar8;
    sVar5 = BytesBuffer::ReadShort(pBVar7,(void *)0x0);
    __this->levelId = sVar5;
    lVar60 = BytesBuffer::ReadLong(pBVar7,(void *)0x0);
    __this->bossDate = lVar60;
    sVar5 = BytesBuffer::ReadShort(pBVar7,(void *)0x0);
    __this->bossKillTime = sVar5;
    sVar5 = BytesBuffer::ReadShort(pBVar7,(void *)0x0);
    __this->bossDropMithrilTime = sVar5;
    bVar4 = BytesBuffer::ReadBool(pBVar7,(void *)0x0);
    __this->bTwitter = bVar4;
    bVar4 = BytesBuffer::ReadBool(pBVar7,(void *)0x0);
    __this->bFacebook = bVar4;
    pBStack_24 = pBVar7;
    bVar3 = BytesBuffer::ReadByte(pBVar7,(void *)0x0);
    __this->showRewardRunningStatus = bVar3;
    unaff_r11 = (UIDialog *)PTR_DAT_0127cb44;
    pUVar43 = (UIScroller *)0x10;
    while( true ) {
      iVar8 = *(int *)unaff_r11;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r11;
      }
      unaff_r8 = (BytesBuffer *)&pUVar43[-1].m_bQuickMoved;
      unaff_r10 = (UIDialog *)__this;
      if (*(int *)(*(int *)(iVar8 + 0x50) + 4) <= (int)unaff_r8) {
        unaff_r8 = (BytesBuffer *)0x10;
        goto LAB_001adc84;
      }
      pvVar41 = __this->weaponIDs;
      bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
      data = (void *)(uint)bVar3;
      if (pvVar41 == (void *)0x0) break;
      if (*(undefined1 **)((int)pvVar41 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(byte *)((int)pvVar41 + (int)pUVar43) = bVar3;
      pUVar43 = (UIScroller *)((int)&pUVar43->klass + 1);
    }
  }
  goto LAB_001ae01c;
LAB_001adc84:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if (*(int *)(*(int *)(iVar8 + 0x50) + 8) <= (int)pUVar43) {
    pUVar43 = (UIScroller *)0x0;
    goto LAB_001adccc;
  }
  pvVar41 = __this->armorIDs;
  bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
  data = (void *)(uint)bVar3;
  if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001adc84;
LAB_001add62:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0x38) <= (int)pUVar43) {
    unaff_r8 = (BytesBuffer *)0x10;
    goto LAB_001addba;
  }
  pvVar41 = __this->ownedArmorsBodies;
  bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
  data = (void *)(uint)bVar3;
  if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001add62;
LAB_001addba:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0x3c) <= (int)pUVar43) {
    unaff_r8 = (BytesBuffer *)0x10;
    goto LAB_001ade12;
  }
  pvVar41 = __this->ownedArmorsArms;
  bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
  data = (void *)(uint)bVar3;
  if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001addba;
LAB_001ade12:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0x40) <= (int)pUVar43) {
    unaff_r8 = (BytesBuffer *)0x10;
    goto LAB_001ade6a;
  }
  pvVar41 = __this->ownedArmorsFeet;
  bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
  data = (void *)(uint)bVar3;
  if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001ade12;
LAB_001ade6a:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0x44) <= (int)pUVar43) {
    unaff_r8 = (BytesBuffer *)0x10;
    goto LAB_001adec2;
  }
  pvVar41 = __this->ownedArmorsBags;
  bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
  data = (void *)(uint)bVar3;
  if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001ade6a;
LAB_001adec2:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0xc) <= (int)pUVar43) {
    unaff_r8 = (BytesBuffer *)0x10;
    goto LAB_001adf1a;
  }
  pvVar41 = __this->ownedProps;
  bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
  data = (void *)(uint)bVar3;
  if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001adec2;
LAB_001adf1a:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0x6c) <= (int)pUVar43) {
    unaff_r8 = (BytesBuffer *)0x10;
    goto LAB_001adf70;
  }
  pvVar41 = __this->soloBossKilledTime;
  bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
  data = (void *)(uint)bVar3;
  if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001adf1a;
LAB_001adf70:
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)unaff_r11;
  }
  pUVar43 = (UIScroller *)(unaff_r8 + -1);
  if ((int)pUVar43 < *(int *)(*(int *)(iVar8 + 0x50) + 0x70)) {
    pvVar41 = __this->coopBossKilledTime;
    bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
    data = (void *)(uint)bVar3;
    if (pvVar41 != (void *)0x0) goto code_r0x001adfa4;
  }
  else {
    unaff_r8 = (BytesBuffer *)0x10;
    while( true ) {
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r11;
      }
      pUVar43 = (UIScroller *)(unaff_r8 + -1);
      if (*(int *)(*(int *)(iVar8 + 0x50) + 0x70) <= (int)pUVar43) {
        pSVar20 = BytesBuffer::ReadString(pBStack_24,(void *)0x0);
        __this->soloBossDate = pSVar20;
        return;
      }
      pvVar41 = __this->coopBossDropMithrilTime;
      bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
      data = (void *)(uint)bVar3;
      if (pvVar41 == (void *)0x0) break;
      if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
      unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
      iVar8 = *(int *)unaff_r11;
    }
  }
  goto LAB_001ae01c;
code_r0x001adfa4:
  if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
  unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  iVar8 = *(int *)unaff_r11;
  goto LAB_001adf70;
  while( true ) {
    if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pcVar9 = (char *)((int)pvVar41 + (int)pUVar43);
    pUVar43 = (UIScroller *)((int)&pUVar43->klass + 1);
    pcVar9[0x10] = bVar3;
    if (0x2e < (int)pUVar43) break;
LAB_001adccc:
    pvVar41 = __this->ownedWeapons;
    bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
    data = (void *)(uint)bVar3;
    if (pvVar41 == (void *)0x0) goto LAB_001ae01c;
  }
  unaff_r8 = (BytesBuffer *)0x10;
  while( true ) {
    iVar8 = *(int *)unaff_r11;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)unaff_r11;
    }
    pUVar43 = (UIScroller *)(unaff_r8 + -1);
    if (*(int *)(*(int *)(iVar8 + 0x50) + 0x34) <= (int)pUVar43) {
      unaff_r8 = (BytesBuffer *)0x10;
      goto LAB_001add62;
    }
    pvVar41 = __this->ownedArmorsHeads;
    bVar3 = BytesBuffer::ReadByte(pBStack_24,(void *)0x0);
    data = (void *)(uint)bVar3;
    if (pvVar41 == (void *)0x0) break;
    if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar43) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(byte *)((int)pvVar41 + (int)unaff_r8) = bVar3;
    unaff_r8 = (BytesBuffer *)((int)&unaff_r8->klass + 1);
  }
LAB_001ae01c:
  uVar61 = func_0x00e899f0();
  puVar37 = (undefined *)((ulonglong)uVar61 >> 0x20);
  pPVar10 = (PlayerLoginGameServerResponse *)uVar61;
  pUStack_28 = (UIDialog *)(ProcessLogic + 1);
  pUStack_3c = unaff_r11;
  pUStack_38 = (UIDialog *)0x0;
  pUStack_34 = pUVar43;
  pUStack_30 = data;
  pUStack_2c = (UIDialog *)(auStack_f0 + 0xe8);
  if (cRam0141df20 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x315);
    *(undefined4 *)PTR_DAT_0127e8b0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x316);
    *(undefined4 *)PTR_DAT_0127e8b4 = uVar6;
    uVar6 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    puVar37 = PTR_DAT_0127e700;
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    cRam0141df20 = '\x01';
  }
  if ((void *)(uint)pPVar10->loginSuccess == (void *)0x0) {
    return;
  }
  pTVar11 = TimeManager::GetInstance((void *)(uint)pPVar10->loginSuccess,puVar37);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar11 == (TimeManager *)0x0) {
LAB_001ae2ac:
    func_0x00e899f0();
    return;
  }
  pTVar11->LastSynTime = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar12 == (Lobby *)0x0) goto LAB_001ae2ac;
  Lobby::SetChannelID(pLVar12,pPVar10->channelID,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) goto LAB_001ae2ac;
  pUVar13 = (UIDialog *)
            UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b8);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) goto LAB_001ae2ac;
  pNVar15 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) goto LAB_001ae2ac;
  pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0);
  pRVar17 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b0);
  Request::_ctor(pRVar17,(void *)0x0);
  pRVar17[1].klass = pUVar16;
  if (((pNVar15 == (NetworkManager *)0x0) ||
      (NetworkManager::SendRequest(pNVar15,pRVar17,method_05), pUVar16 == (UserState *)0x0)) ||
     (pOVar18 = UserState::get_OperInfo(pUVar16,(void *)0x0), pOVar18 == (OperatingInfo *)0x0))
  goto LAB_001ae2ac;
  pvVar41 = (void *)pOVar18->MithrilRebirthTime;
  pOVar18 = UserState::get_OperInfo(pUVar16,(void *)0x0);
  if (pOVar18 == (OperatingInfo *)0x0) goto LAB_001ae2ac;
  pvVar51 = (void *)pOVar18->payDollars;
  pOVar18 = UserState::get_OperInfo(pUVar16,(void *)0x0);
  if (pOVar18 == (OperatingInfo *)0x0) goto LAB_001ae2ac;
  pvVar49 = pOVar18->UDID;
  pRVar17 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b4);
  Request::_ctor(pRVar17,(void *)0x0);
  pRVar17[1].klass = pvVar41;
  pRVar17[1].monitor = pvVar51;
  pRVar17[2].klass = pvVar49;
  NetworkManager::SendRequest(pNVar15,pRVar17,method_06);
  pOVar18 = UserState::get_OperInfo(pUVar16,(void *)0x0);
  if (pOVar18 == (OperatingInfo *)0x0) goto LAB_001ae2ac;
  pOVar18->MithrilRebirthTime = 0;
  pOVar18 = UserState::get_OperInfo(pUVar16,(void *)0x0);
  if (pOVar18 != (OperatingInfo *)0x0) {
    pOVar18->payDollars = 0;
  }
  if (pOVar18 == (OperatingInfo *)0x0 || pUVar13 == (UIDialog *)0x0) goto LAB_001ae2ac;
  StartMenuScript::CorrectLogin((StartMenuScript *)pUVar13,(void *)0x0);
  pUVar19 = StartMenuScript::GetUserData((StartMenuScript *)pUVar13,(void *)0x0);
  pUVar43 = pUStack_30;
  pUVar47 = pUStack_3c;
  if (pUVar19 == (UserData *)0x0) goto LAB_001ae2ac;
  pUVar19->playerLogin = pPVar10;
  pUVar19->saveNum = pPVar10->saveNum;
  ppBVar54 = &pBStack_24;
  pMVar36 = (MainMenuUI *)pUVar13->stateMgr;
  if (pMVar36 == (MainMenuUI *)0x0) {
    return;
  }
  pUVar35 = pUStack_38;
  pUVar45 = pUStack_34;
  pUVar44 = pUStack_2c;
  pUVar56 = pUStack_28;
  if (*(bool *)((int)&(pUVar13->m_textShowRect).m_XMin + 1) != false) goto code_r0x001ea0f0;
  ppUVar52 = &pUStack_38;
  pUVar35 = (UIDialog *)&pUStack_2c;
  pUVar45 = (UIScroller *)&cRam0141ed84;
  if (cRam0141ed84 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141ed84 = '\x01';
  }
  if (pUVar13->m_DisImage == (UIImage *)0x0) {
LAB_0026f766:
    pUVar44 = (UIDialog *)0x26f76b;
    iVar8 = func_0x00e899f0();
    pMVar36 = *(MainMenuUI **)(iVar8 + 0x3c);
    if (pMVar36 == (MainMenuUI *)0x0) {
      return;
    }
  }
  else {
    pUVar45 = (UIScroller *)(pUVar13->m_DisImage->m_Rect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_0026f766;
    iVar8 = UserState::GetSaveNum(pUVar16,(void *)0x0);
    if ((int)pUVar45 <= iVar8) {
      StartMenuScript::UpLoadData((StartMenuScript *)pUVar13,method_04);
      pUVar13->m_DisImage = (UIImage *)0x0;
      pUStack_30 = pUStack_34;
      pUStack_34 = (UIScroller *)pUStack_38;
      if (cRam0141ed88 == '\0') {
        uVar6 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&pUStack_3c,7,pUVar13);
      (*pUStack_38->klass)(pUStack_3c);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    pMVar36 = (MainMenuUI *)pUVar13->stateMgr;
    if (pMVar36 == (MainMenuUI *)0x0) {
      return;
    }
    pUVar13 = pUStack_38;
    pUVar45 = pUStack_34;
    pUVar43 = pUStack_30;
    pUVar35 = pUStack_2c;
    ppUVar52 = (UIDialog **)ppBVar54;
    pUVar44 = pUStack_28;
  }
  ppUVar52[-1] = pUVar44;
  ppUVar52[-2] = pUVar35;
  ppUVar52[-3] = (UIDialog *)pUVar43;
  ppUVar52[-4] = (UIDialog *)pUVar45;
  ppUVar52[-5] = pUVar13;
  ppUVar52[-6] = (UIDialog *)unaff_r8;
  pUVar35 = (UIDialog *)&cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar20 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar20 != (System_String *)0x0) {
    pUVar35 = (UIDialog *)
              System.String::Replace
                        (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar13 = (UIDialog *)PTR_DAT_0127e7f0;
    pUVar43 = (UIScroller *)pMVar36->msgUI;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pUVar13;
    }
    if ((pUVar43 != (UIScroller *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  ((MessageBoxUI *)pUVar43,(System_String *)pUVar35,
                   *(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),*(byte *)(*(int *)(iVar8 + 0x50) + 5),
                   ppUVar52[-9]), pMVar36->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(ppUVar52 + -8,0xe);
      (*ppUVar52[-7]->klass)(ppUVar52[-8]);
      return;
    }
  }
  uVar61 = func_0x00e899f0();
  pUVar44 = (UIDialog *)((ulonglong)uVar61 >> 0x20);
  pUVar56 = (UIDialog *)uVar61;
  ppUVar52[-10] = (UIDialog *)0x1e9a1f;
  ppUVar52[-0xb] = (UIDialog *)(ppUVar52 + -2);
  ppUVar52[-0xc] = (UIDialog *)pUVar43;
  ppUVar52[-0xd] = pUVar35;
  ppUVar52[-0xe] = pUVar13;
  ppUVar52[-0xf] = pUVar47;
  ppUVar52[-0x10] = unaff_r10;
  ppUVar52[-0x11] = (UIDialog *)pMVar36;
  pUVar35 = (UIDialog *)&cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar6 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e42c = '\x01';
  }
  ppUVar52[-0x17] = (UIDialog *)0x0;
  ppUVar52[-0x16] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppUVar52[-0x15] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppUVar52[-0x14] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((UIPanelX *)pUVar56->m_BGImage != (UIPanelX *)0x0) {
    pUVar35 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)pUVar56->m_BGImage,(void *)0x0);
    pUVar56->m_BGImage = (UIImage *)0x0;
  }
  pRVar33 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar33 != (Res2DManager *)0x0) {
    pUVar35 = pRVar33->vUI;
  }
  pUVar13 = extraout_r3;
  pUVar47 = extraout_r2;
  if (pRVar33 != (Res2DManager *)0x0 && pUVar35 != (UIDialog *)0x0) {
    pvVar41 = (void *)pUVar35->m_Id;
    ppUVar52[-0x29] = pUVar44;
    if (pvVar41 < (void *)0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pMVar36 = (MainMenuUI *)(pUVar35->m_textShowRect).m_Height;
    pUVar44 = (UIDialog *)pUVar56->stateMgr;
    pUVar35 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar35,(UIStateManager *)pUVar44,2,(void *)0x0);
    pUVar56->m_BGImage = (UIImage *)pUVar35;
    if (pUVar35 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar35,(void *)0x0);
      *(char *)&pUVar56->m_text = (char)extraout_r3;
      if (pUVar56->m_BGImage != (UIImage *)0x0) {
        func_0x00e97d5c(ppUVar52 + -0x13,0xe);
        (*ppUVar52[-0x12]->klass)(ppUVar52[-0x13]);
        pUVar35 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar44 = (UIDialog *)pUVar56->m_BGImage;
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar35;
        }
        if (pUVar44 != (UIDialog *)0x0) {
          pUVar35 = (UIDialog *)0x0;
          bVar3 = *(byte *)(*(int *)(iVar8 + 0x50) + 0x2a);
          ppUVar52[-0x2e] = (UIDialog *)(uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x2b);
          ppUVar52[-0x2d] = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (pUVar44,(UnitUI *)pMVar36,0,bVar3,*(byte *)(ppUVar52 + -0x2e),ppUVar52[-0x2d]);
          if (pMVar36 != (MainMenuUI *)0x0) {
            pUVar44 = (UIDialog *)pUVar56->m_BGImage;
            ppUVar52[-0x2e] = (UIDialog *)0x3;
            ppUVar52[-0x2d] = (UIDialog *)0x0;
            UVar59 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(ppUVar52 + -0x1b),(int)pMVar36,0,0,ppUVar52[-0x2e]);
            if (pUVar44 != (UIDialog *)0x0) {
              ppUVar52[-0x2e] = ppUVar52[-0x18];
              ppUVar52[-0x2d] = (UIDialog *)pMVar36;
              ppUVar52[-0x2c] = (UIDialog *)0x1;
              ppUVar52[-0x2b] = extraout_r2;
              ppUVar52[-0x2a] = (UIDialog *)0x0;
              UIDialog::AddBGImage
                        (pUVar44,UVar59,(UnitUI *)ppUVar52[-0x1b],(int)ppUVar52[-0x1a],
                         (byte)ppUVar52[-0x19],ppUVar52[-0x2e]);
              pUVar47 = (UIDialog *)PTR_DAT_0127ca38;
              pUVar35 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar35);
              pUVar13 = (UIDialog *)func_0x00e860a0(pUVar35,2);
              if (pUVar13 != (UIDialog *)0x0) {
                if ((uint)pUVar13->m_Id < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(pUVar13->m_Rect).m_XMin + 1) = 5;
                pUVar35 = pUVar47->klass;
                func_0x00e87108(pUVar35);
                pUVar44 = (UIDialog *)func_0x00e860a0(pUVar35,2);
                if (pUVar44 != (UIDialog *)0x0) {
                  pvVar41 = (void *)pUVar44->m_Id;
                  if (pvVar41 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar41 = (void *)pUVar44->m_Id;
                  }
                  *(undefined1 *)&(pUVar44->m_Rect).m_XMin = 2;
                  if (pvVar41 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ppUVar52[-0x28] = pUVar47;
                  *(undefined1 *)((int)&(pUVar44->m_Rect).m_XMin + 1) = 6;
                  pUVar24 = (UIDialog *)pUVar56->m_BGImage;
                  if (pUVar24 != (UIDialog *)0x0) {
                    pUVar47 = (UIDialog *)0x0;
                    pUVar35 = (UIDialog *)0x3;
                    ppUVar52[-0x2e] = (UIDialog *)0x3;
                    ppUVar52[-0x2d] = pUVar13;
                    ppUVar52[-0x2c] = (UIDialog *)0x0;
                    UIDialog::AddButton(pUVar24,0,0,(UnitUI *)pMVar36,(int)ppUVar52[-0x2e],
                                        ppUVar52[-0x2d],ppUVar52[-0x2c]);
                    pUVar24 = (UIDialog *)pUVar56->m_BGImage;
                    if (pUVar24 != (UIDialog *)0x0) {
                      ppUVar52[-0x2e] = (UIDialog *)0x3;
                      ppUVar52[-0x2d] = pUVar44;
                      ppUVar52[-0x2c] = (UIDialog *)0x0;
                      UIDialog::AddButton(pUVar24,0,1,(UnitUI *)pMVar36,(int)ppUVar52[-0x2e],
                                          ppUVar52[-0x2d],ppUVar52[-0x2c]);
                      pUVar24 = (UIDialog *)pUVar56->m_BGImage;
                      ppUVar52[-0x2e] = (UIDialog *)0x5;
                      ppUVar52[-0x2d] = (UIDialog *)0x0;
                      UVar59 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(ppUVar52 + -0x1f),(int)pMVar36,0,0,
                                          ppUVar52[-0x2e]);
                      pUVar35 = (UIDialog *)0x0;
                      if (pUVar24 != (UIDialog *)0x0) {
                        ppUVar52[-0x2e] = ppUVar52[-0x1d];
                        ppUVar52[-0x2d] = ppUVar52[-0x1c];
                        ppUVar52[-0x2c] = (UIDialog *)0x0;
                        UIDialog::SetButtonPosition(pUVar24,0,UVar59,ppUVar52[-0x1f]);
                        pUVar44 = ppUVar52[-0x28];
                        pUVar35 = pUVar44->klass;
                        func_0x00e87108(pUVar35);
                        pUVar13 = (UIDialog *)func_0x00e860a0(pUVar35,2);
                        if (pUVar13 != (UIDialog *)0x0) {
                          uVar34 = pUVar13->m_Id;
                          if (uVar34 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar34 = pUVar13->m_Id;
                          }
                          *(undefined1 *)&(pUVar13->m_Rect).m_XMin = 1;
                          if (uVar34 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&(pUVar13->m_Rect).m_XMin + 1) = 3;
                          pUVar35 = pUVar44->klass;
                          func_0x00e87108(pUVar35);
                          pUVar44 = (UIDialog *)func_0x00e860a0(pUVar35,2);
                          if (pUVar44 != (UIDialog *)0x0) {
                            pvVar41 = (void *)pUVar44->m_Id;
                            if (pvVar41 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar41 = (void *)pUVar44->m_Id;
                            }
                            *(undefined1 *)&(pUVar44->m_Rect).m_XMin = 2;
                            if (pvVar41 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar44->m_Rect).m_XMin + 1) = 4;
                            pUVar24 = (UIDialog *)pUVar56->m_BGImage;
                            if (pUVar24 != (UIDialog *)0x0) {
                              pUVar47 = (UIDialog *)0x0;
                              pUVar35 = (UIDialog *)0x3;
                              ppUVar52[-0x2e] = (UIDialog *)0x3;
                              ppUVar52[-0x2d] = pUVar13;
                              ppUVar52[-0x2c] = (UIDialog *)0x0;
                              UIDialog::AddButton(pUVar24,1,0,(UnitUI *)pMVar36,(int)ppUVar52[-0x2e]
                                                  ,ppUVar52[-0x2d],ppUVar52[-0x2c]);
                              pUVar24 = (UIDialog *)pUVar56->m_BGImage;
                              if (pUVar24 != (UIDialog *)0x0) {
                                ppUVar52[-0x2e] = (UIDialog *)0x3;
                                ppUVar52[-0x2d] = pUVar44;
                                ppUVar52[-0x2c] = (UIDialog *)0x0;
                                UIDialog::AddButton(pUVar24,1,1,(UnitUI *)pMVar36,
                                                    (int)ppUVar52[-0x2e],ppUVar52[-0x2d],
                                                    ppUVar52[-0x2c]);
                                pUVar24 = (UIDialog *)pUVar56->m_BGImage;
                                ppUVar52[-0x2e] = (UIDialog *)0x6;
                                ppUVar52[-0x2d] = (UIDialog *)0x0;
                                UVar59 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(ppUVar52 + -0x23),(int)pMVar36,0,0,
                                                    ppUVar52[-0x2e]);
                                pUVar35 = (UIDialog *)0x0;
                                if (pUVar24 != (UIDialog *)0x0) {
                                  ppUVar52[-0x2e] = ppUVar52[-0x21];
                                  ppUVar52[-0x2d] = ppUVar52[-0x20];
                                  ppUVar52[-0x2c] = (UIDialog *)0x0;
                                  UIDialog::SetButtonPosition(pUVar24,1,UVar59,ppUVar52[-0x23]);
                                  ppUVar52[-0x2e] = (UIDialog *)0x4;
                                  ppUVar52[-0x2d] = (UIDialog *)0x0;
                                  UVar59 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(ppUVar52 + -0x27),(int)pMVar36,0,0,
                                                      ppUVar52[-0x2e]);
                                  pUVar47 = (UIDialog *)(ppUVar52 + -0x17);
                                  pUVar13 = ppUVar52[-0x26];
                                  pUVar35 = ppUVar52[-0x25];
                                  pUVar44 = ppUVar52[-0x24];
                                  pUVar47->klass = ((UnitUI *)(ppUVar52 + -0x27))->klass;
                                  ppUVar52[-0x16] = pUVar13;
                                  ppUVar52[-0x15] = pUVar35;
                                  ppUVar52[-0x14] = pUVar44;
                                  pUVar24 = (UIDialog *)pUVar56->m_BGImage;
                                  UVar59.m_XMin = UnityEngine.Rect::get_x(UVar59,pUVar47);
                                  UVar59.m_YMin = (float)extraout_var._0_4_;
                                  UVar59.m_Width = (float)extraout_var._4_4_;
                                  UVar59.m_Height = (float)extraout_var._8_4_;
                                  __this_01.m_XMin = UnityEngine.Rect::get_y(UVar59,pUVar47);
                                  __this_01.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_01.m_Width = (float)extraout_var_00._4_4_;
                                  __this_01.m_Height = (float)extraout_var_00._8_4_;
                                  __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,pUVar47);
                                  __this_02.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_02.m_Width = (float)extraout_var_01._4_4_;
                                  __this_02.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_02,pUVar47);
                                  pUVar44 = (UIDialog *)0x0;
                                  pUVar35 = extraout_r0_02;
                                  pUVar13 = extraout_r0_03;
                                  pMVar36 = method_00;
                                  if (pUVar24 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x_00;
                                    color.r = x_00;
                                    ppUVar52[-0x2d] = (UIDialog *)0x0;
                                    ppUVar52[-0x2e] = (UIDialog *)x_00;
                                    UIDialog::SetTextShowRect
                                              (pUVar24,x_00,x_00,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    pUVar35 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar44 = (UIDialog *)pUVar56->m_BGImage;
                                    iVar8 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar8 = *(int *)pUVar35;
                                    }
                                    if (pUVar44 != (UIDialog *)0x0) {
                                      iVar8 = *(int *)(iVar8 + 0x50);
                                      pUVar35 = (UIDialog *)0x0;
                                      iVar21 = *(int *)(iVar8 + 0x154);
                                      pUVar13 = *(UIDialog **)(iVar8 + 0x15c);
                                      pUVar24 = *(UIDialog **)(iVar8 + 0x160);
                                      pSVar20 = *(System_String **)PTR_DAT_0127d408;
                                      ppUVar52[-0x2e] = (UIDialog *)*(undefined4 *)(iVar8 + 0x158);
                                      ppUVar52[-0x2d] = pUVar13;
                                      ppUVar52[-0x2c] = pUVar24;
                                      ppUVar52[-0x2b] = (UIDialog *)0x0;
                                      ppUVar52[-0x2a] = (UIDialog *)0x0;
                                      UIDialog::SetText(pUVar44,pSVar20,
                                                        (System_String *)ppUVar52[-0x29],color,
                                                        iVar21,ppUVar52[-0x2e]);
                                      if ((UIDialog *)pUVar56->m_BGImage != (UIDialog *)0x0) {
                                        UIDialog::SetBlock((UIDialog *)pUVar56->m_BGImage,false,
                                                           (void *)0x0);
                                        pUVar29 = pUVar56->m_BGImage;
                                        func_0x00e97d5c(ppUVar52 + -0x13,0xf,pUVar56);
                                        (*ppUVar52[-0x12]->klass)(ppUVar52[-0x13],pUVar29);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar61 = func_0x00e899f0();
  pBVar32 = (BytesBuffer *)((ulonglong)uVar61 >> 0x20);
  pBVar42 = (BytesBuffer *)uVar61;
  ppUVar52[-0x2f] = (UIDialog *)0x1e9e87;
  ppUVar52[-0x30] = (UIDialog *)(ppUVar52 + -0xb);
  ppUVar52[-0x31] = pUVar13;
  ppUVar52[-0x32] = pUVar44;
  ppUVar52[-0x33] = pUVar35;
  pBVar7 = (BytesBuffer *)(ppUVar52 + -0x30);
  ppUVar52[-0x34] = pUVar56;
  ppUVar52[-0x35] = (UIDialog *)pMVar36;
  ppUVar53 = ppUVar52 + -0x38;
  pMVar23 = (MessageBoxUI *)&cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar20 = UIConstant::GetMessage((void *)0x0,(int)pBVar32,(void *)0x0);
  if (pSVar20 != (System_String *)0x0) {
    pBVar32 = (BytesBuffer *)
              System.String::Replace
                        (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar35 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar23 = pBVar42[5].bytes;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar23 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar23,(System_String *)pBVar32,
                   *(byte *)(*(int *)(*(int *)pUVar35 + 0x50) + 0x2e),(byte)extraout_r2_00,
                   ppUVar52[-0x38]), pBVar42[5].bytes != (void *)0x0)) {
      func_0x00e97d5c(ppUVar52 + -0x37,0xe);
      (*ppUVar52[-0x36]->klass)(ppUVar52[-0x37]);
      if (pBVar42[5].offset != 0) {
        func_0x00e97d5c(ppUVar52 + -0x37,0xd);
        (*ppUVar52[-0x36]->klass)(ppUVar52[-0x37]);
        return;
      }
    }
  }
  pBVar57 = (BytesBuffer *)0x1e9fc7;
  uVar61 = func_0x00e899f0();
  unaff_r8 = extraout_r2_01;
  pBVar58 = extraout_r2_00;
  while( true ) {
    pUVar43 = (UIScroller *)((ulonglong)uVar61 >> 0x20);
    unaff_r10 = (UIDialog *)uVar61;
    ppUVar53[-1] = (UIDialog *)pBVar57;
    ppUVar53[-2] = (UIDialog *)pBVar7;
    ppUVar53[-3] = (UIDialog *)pBVar32;
    ppUVar53[-4] = (UIDialog *)pMVar23;
    ppUVar53[-5] = pUVar35;
    ppUVar53[-6] = (UIDialog *)pBVar42;
    ppUVar53[-7] = (UIDialog *)pBVar58;
    ppBVar54 = (BytesBuffer **)(ppUVar53 + -10);
    pUVar45 = (UIScroller *)&cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar20 = UIConstant::GetMessage((void *)0x0,(int)pUVar43,(void *)0x0);
    if (pSVar20 != (System_String *)0x0) {
      pUVar43 = (UIScroller *)
                System.String::Replace
                          (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar35 = (UIDialog *)PTR_DAT_0127e7f0;
      pUVar45 = unaff_r10->m_scroller;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar45 != (UIScroller *)0x0) &&
         (MessageBoxUI::CreateQuery
                    ((MessageBoxUI *)pUVar45,(System_String *)pUVar43,
                     *(byte *)(*(int *)(*(int *)pUVar35 + 0x50) + 0x2c),(byte)unaff_r8,ppUVar53[-10]
                    ), unaff_r10->m_scroller != (UIScroller *)0x0)) {
        func_0x00e97d5c(ppUVar53 + -9,0xe);
        (*((BytesBuffer *)ppUVar53[-8])->klass)((BytesBuffer *)ppUVar53[-9]);
        return;
      }
    }
    pMVar36 = (MainMenuUI *)func_0x00e899f0();
    pUVar44 = (UIDialog *)(ppUVar53 + -2);
    pUVar56 = (UIDialog *)(MainMenuUI::ShowGift + 1);
code_r0x001ea0f0:
    ppBVar54[-1] = (BytesBuffer *)pUVar56;
    ((BytesBuffer *)(ppBVar54 + -2))->klass = pUVar44;
    if (pMVar36->giftUI != (UIGift *)0x0) {
      func_0x00e97d5c(ppBVar54 + -4,0xe);
      (*ppBVar54[-3]->klass)(ppBVar54[-4]);
      return;
    }
    uVar61 = func_0x00e899f0();
    pUVar16 = (UserState *)((ulonglong)uVar61 >> 0x20);
    pMVar36 = (MainMenuUI *)uVar61;
    ppBVar54[-5] = (BytesBuffer *)0x1ea113;
    ppBVar54[-6] = (BytesBuffer *)(ppBVar54 + -2);
    ppBVar54[-7] = (BytesBuffer *)pUVar43;
    ppBVar54[-8] = (BytesBuffer *)pUVar45;
    ppBVar54[-9] = (BytesBuffer *)pUVar35;
    pBVar7 = (BytesBuffer *)(ppBVar54 + -6);
    ppBVar54[-10] = (BytesBuffer *)unaff_r10;
    ppBVar54[-0xb] = unaff_r8;
    *(undefined8 *)(ppBVar54 + -0xd) = unaff_d8;
    ppBVar55 = ppBVar54 + -0x11;
    pBVar42 = (BytesBuffer *)&cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar6;
      uVar6 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar6;
      cRam0141e3e0 = '\x01';
    }
    pUVar28 = (UserState *)PTR_DAT_0127e7f0;
    pNVar48 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pBVar32 = extraout_r2_02;
    if (pUVar16 == (UserState *)pMVar36->soloBtn) {
      pNVar48 = extraout_r3_00;
      if (pMVar36->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(ppBVar54 + -0xf,7);
        (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
        pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar16 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pBVar42 = (BytesBuffer *)0x0;
        if (pAVar27 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar27,(System_String *)**(undefined4 **)(*(int *)pUVar16 + 0x50),(void *)0x0)
          ;
          pBVar42 = (BytesBuffer *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pNVar15 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
            if (pNVar15 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)pBVar42 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pBVar42 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar14,(void *)0x0);
            }
            if (((*(byte *)(*(int *)pBVar42 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pBVar42 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 != (GameApp *)0x0) &&
               (pUVar28 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar28 != (UserState *)0x0))
            {
              bVar4 = UserState::GetFirstLunchApp(pUVar28,(void *)0x0);
              if (bVar4) {
                ppuVar26 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar26 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar26,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar16 == (UserState *)pMVar36->coopBtn) break;
    pUVar25 = (UserState *)pMVar36->guardBtn;
    bVar4 = pUVar16 == pUVar25;
    if (!bVar4) {
      pUVar25 = (UserState *)pMVar36->vsBtn;
    }
    if (bVar4 || pUVar16 == pUVar25) {
      return;
    }
    if (pUVar16 == (UserState *)pMVar36->navigationMenu) {
      switch(extraout_r2_02) {
      case (BytesBuffer *)0x0:
        pUVar30 = pMVar36->stateMgr;
        pUVar39 = (UIManager *)0x0;
        if (pUVar30 != (UIStateManager *)0x0) {
          pUVar39 = pUVar30->m_UIManager;
        }
        pNVar48 = extraout_r3_00;
        if (pUVar30 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
          bVar4 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar39,bVar4,(void *)0x0);
          switch(extraout_r2_02) {
          case (BytesBuffer *)0x2:
            goto code_r0x001ea8e8;
          case (BytesBuffer *)0x3:
            goto code_r0x001ea8fc;
          case (BytesBuffer *)0x4:
            goto code_r0x001ea910;
          case (BytesBuffer *)0x5:
            goto code_r0x001ea924;
          default:
            return;
          }
        }
        break;
      case (BytesBuffer *)0x1:
        pUVar30 = pMVar36->stateMgr;
        pUVar39 = (UIManager *)0x0;
        if (pUVar30 != (UIStateManager *)0x0) {
          pUVar39 = pUVar30->m_UIManager;
        }
        pNVar48 = extraout_r3_00;
        if (pUVar30 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
          bVar4 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (BytesBuffer *)0x2:
code_r0x001ea8e8:
        pUVar30 = pMVar36->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar30 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          ppBVar54[-0x11] = (BytesBuffer *)0x0;
          ppBVar54[-0x10] = (BytesBuffer *)0x0;
          iVar8 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar30,iVar8,false,false,*(bool *)(ppBVar54 + -0x11),ppBVar54[-0x10]);
LAB_001ea468:
          return;
        }
        break;
      case (BytesBuffer *)0x3:
code_r0x001ea8fc:
        pUVar30 = pMVar36->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar30 != (UIStateManager *)0x0) {
          ppBVar54[-0x11] = (BytesBuffer *)0x0;
          ppBVar54[-0x10] = (BytesBuffer *)0x0;
          iVar8 = 3;
          goto LAB_001ea936;
        }
        break;
      case (BytesBuffer *)0x4:
code_r0x001ea910:
        pUVar30 = pMVar36->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar30 != (UIStateManager *)0x0) {
          ppBVar54[-0x11] = (BytesBuffer *)0x0;
          ppBVar54[-0x10] = (BytesBuffer *)0x0;
          iVar8 = 8;
          goto LAB_001ea936;
        }
        break;
      case (BytesBuffer *)0x5:
code_r0x001ea924:
        pUVar30 = pMVar36->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar30 != (UIStateManager *)0x0) {
          ppBVar54[-0x11] = (BytesBuffer *)0x0;
          ppBVar54[-0x10] = (BytesBuffer *)0x0;
          iVar8 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      pBVar58 = (BytesBuffer *)(MainMenuUI::Login + 1);
      pMVar31 = (MainMenuUI *)func_0x00e899f0();
      pMVar50 = pMVar36;
      goto code_r0x001eb094;
    }
    pUVar25 = (UserState *)pMVar36->msgUI;
    if (pUVar16 != pUVar25) {
      if (pUVar16 == (UserState *)pMVar36->netLoadingUI) {
        if (extraout_r2_02 == (BytesBuffer *)0x0) {
          pMVar36->logining = false;
          return;
        }
        return;
      }
      if (pUVar16 == (UserState *)pMVar36->giftUI) {
        if (extraout_r2_02 != (BytesBuffer *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar28 = pUVar16;
        pNVar48 = extraout_r3_00;
        if (pGVar14 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar16 = pUVar28;
          goto LAB_001eb084;
        }
        pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0);
        pBVar42 = (BytesBuffer *)PTR_DAT_0127ccd8;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pBVar42;
        }
        pNVar48 = *(NetLoadingUI **)(*(int *)(iVar8 + 0x50) + 0x30);
        if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar61 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pBVar42 = (BytesBuffer *)uVar61;
        if ((BytesBuffer *)pNVar48->m_Id <= pBVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
        pvVar41 = (void *)(&(pNVar48->m_Rect).m_XMin)[(int)pBVar42];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar16,(int)pvVar41,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar16,(int)pvVar41,(void *)0x0);
        }
        pcVar9 = (char *)((int)&pBVar42->klass + 1);
        UserState::SetTimeSpan
                  (pUVar16,(char)pcVar9 +
                           ((char)((ulonglong)((longlong)(int)pcVar9 * 0x66666667) >> 0x21) -
                           (char)((int)pcVar9 >> 0x1f)) * -5,(void *)0x0);
        __this_00 = (StartMenuScript *)pMVar36->stateMgr;
        if (__this_00 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar48 = (NetLoadingUI *)(uint)*(byte *)((int)__this_00->klass + 0xa8);
        pNVar40 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar48 < pNVar40) ||
            (*(int *)(*(int *)((int)__this_00->klass + 0x58) + (int)pNVar40 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_00 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(__this_00,(void *)0x0);
        if (pMVar36->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar16 == (UserState *)pMVar36->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 != (GameApp *)0x0) {
          bVar4 = GameApp::IsConnectedToInternet(pGVar14,(void *)0x0);
          pBVar42 = (BytesBuffer *)PTR_DAT_0127ccd8;
          if (!bVar4) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)pBVar42;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar48 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 != (UserState *)0x0)) {
            bVar4 = UserState::GetFacebook(pUVar16,(void *)0x0);
            if (bVar4) {
              return;
            }
            UserState::AddMithril(pUVar16,3,(void *)0x0);
            UserState::SetFacebook(pUVar16,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar48 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar14 != (GameApp *)0x0) {
              GameApp::Save(pGVar14,(void *)0x0);
              if (pMVar36->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar36->facebookImg,false,(void *)0x0);
                pUVar29 = pMVar36->facebookImg;
                if (pUVar29 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar29->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar16 != (UserState *)pMVar36->twitterImg) {
        if (pUVar16 != (UserState *)pMVar36->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          ppBVar54[-5] = ppBVar54[-5];
          ppBVar54[-6] = ppBVar54[-6];
          ppBVar54[-7] = ppBVar54[-8];
          ppBVar54[-8] = ppBVar54[-9];
          if (cRam0142467c == '\x01') {
            iVar8 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar8 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar8;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a14)(0x1b);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar48 = extraout_r3_00;
        if (pGVar14 != (GameApp *)0x0) {
          bVar4 = GameApp::IsConnectedToInternet(pGVar14,(void *)0x0);
          if (bVar4) {
            pNVar48 = (NetLoadingUI *)pMVar36->stateMgr;
            pUVar16 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar16,(UIStateManager *)pNVar48,method_09);
            pMVar36->adsui = (AdsUI *)pUVar16;
            if (pUVar16 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar16,method_02);
              pUVar30 = pMVar36->stateMgr;
              pUVar39 = extraout_r2_03;
              if (pUVar30 != (UIStateManager *)0x0) {
                pUVar39 = pUVar30->m_UIPopupManager;
              }
              if (pUVar30 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
                pAVar46 = pMVar36->adsui;
                func_0x00e97d5c(ppBVar54 + -0xf,6);
                (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf],pAVar46);
                if (pMVar36->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar6 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar20 != (System_String *)0x0) {
              pUVar16 = (UserState *)
                        System.String::Replace
                                  (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              pBVar42 = (BytesBuffer *)PTR_DAT_0127e7f0;
              pNVar48 = (NetLoadingUI *)pMVar36->msgUI;
              iVar8 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)pBVar42;
              }
              if (pNVar48 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar48,(System_String *)pUVar16,
                           *(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar8 + 0x50) + 0x18),ppBVar54[-0x11]);
                if (pMVar36->msgUI == (MessageBoxUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_001eb084;
      bVar4 = GameApp::IsConnectedToInternet(pGVar14,(void *)0x0);
      pBVar42 = (BytesBuffer *)PTR_DAT_0127ccd8;
      if (!bVar4) {
        return;
      }
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pBVar42;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar48 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar4 = UserState::GetTwitter(pUVar16,(void *)0x0);
      if (bVar4) {
        return;
      }
      UserState::AddMithril(pUVar16,3,(void *)0x0);
      UserState::SetTwitter(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar48 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar14,(void *)0x0);
      if (pMVar36->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar36->twitterImg,false,(void *)0x0);
      pUVar29 = pMVar36->twitterImg;
      if (pUVar29 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar48 = extraout_r3_00;
    if (pUVar25 == (UserState *)0x0) goto LAB_001eb084;
    pNVar48 = (NetLoadingUI *)(uint)*(byte *)&pUVar25->stageState;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pUVar28;
    }
    iVar21 = *(int *)(iVar8 + 0x50);
    if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)(iVar21 + 5)) {
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pUVar28;
        iVar21 = *(int *)(iVar8 + 0x50);
      }
      if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar21 + 0x11)) {
        pUVar28 = (UserState *)pMVar36->stateMgr;
        if (pUVar28 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar16 = (UserState *)0x0;
        }
        else {
          pNVar48 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar28->klass + 0xa8);
          pNVar40 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar16 = (UserState *)0x0;
          if ((pNVar40 <= pNVar48) &&
             (*(int *)(*(int *)((int)pUVar28->klass + 0x58) + (int)pNVar40 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar16 = pUVar28;
          }
        }
        if (extraout_r2_02 == (BytesBuffer *)0xa) {
          if (pUVar16 != (UserState *)0x0) {
            pUVar19 = StartMenuScript::GetUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (pUVar19 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(pUVar19,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar14 != (GameApp *)0x0) {
              GameApp::Save(pGVar14,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar16 != (UserState *)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pUVar28;
        iVar21 = *(int *)(iVar8 + 0x50);
      }
      if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)(iVar21 + 0x10)) {
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar28;
          iVar21 = *(int *)(iVar8 + 0x50);
        }
        pUVar16 = pUVar28;
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar21 + 0x12)) {
          if (extraout_r2_02 == (BytesBuffer *)0xa) {
            if (pMVar36->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(ppBVar54 + -0xf,0xd);
              (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
              iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar41 = extraout_r1;
              if ((iVar8 != 8) ||
                 (bVar4 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0),
                 pvVar41 = extraout_r1_00, bVar4)) {
                MainMenuUI::LoginAsUser(pMVar36,pvVar41);
                return;
              }
              pMVar36->logining = true;
              iVar8 = *(int *)pUVar28;
              pNVar48 = pMVar36->netLoadingUI;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)pUVar28;
              }
              if (pNVar48 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar48,0x12,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar8 + 0x50) + 0x14),ppBVar54[-0x11]);
                if (pMVar36->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar36->netLoadingUI,6,method_10);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != (BytesBuffer *)0x9) {
              return;
            }
            if (pMVar36->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(ppBVar54 + -0xf,0xd);
              (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar20 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar20 != (System_String *)0x0) {
                pBVar32 = (BytesBuffer *)
                          System.String::Replace
                                    (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar8 = *(int *)pUVar28;
                pNVar48 = (NetLoadingUI *)pMVar36->msgUI;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)pUVar28;
                }
                if ((pNVar48 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar48,(System_String *)pBVar32,
                               *(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar8 + 0x50) + 0x13),ppBVar54[-0x11]),
                   pMVar36->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar28;
          iVar21 = *(int *)(iVar8 + 0x50);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar21 + 0xc)) {
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar6 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(ppBVar54 + -0xf,uVar6);
          (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
          return;
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar28;
          iVar21 = *(int *)(iVar8 + 0x50);
        }
        uVar61 = CONCAT44(iVar21,iVar8);
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar21 + 0xd)) {
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0xe)) {
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(ppBVar54 + -0xf,0xd);
            (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
            puVar37 = PTR_DAT_0127ccd8;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar37;
            }
            pSVar20 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(ppBVar54 + -0xf,0xd);
            (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
            MainMenuUI::LoginAsGuest(pMVar36,method_03);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
        }
        pvVar41 = (void *)((ulonglong)uVar61 >> 0x20);
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar41 + 0x1e)) {
          if (extraout_r2_02 == (BytesBuffer *)0xa) {
            MainMenuUI::ShowMovie(pMVar36,pvVar41);
            pNVar48 = (NetLoadingUI *)pMVar36->msgUI;
            pBVar32 = *(BytesBuffer **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar28 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar28 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar48,(System_String *)pBVar32,0,
                       *(byte *)(*(int *)(*(int *)pUVar28 + 0x50) + 0x1f),ppBVar54[-0x11]);
            if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar61 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
          }
          if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0xb)) {
            if (pBVar32 != (BytesBuffer *)0x9) {
              return;
            }
            if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pBVar32 = (BytesBuffer *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar28 + 0x50),*(int *)pUVar28);
          }
          if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pBVar32 == (BytesBuffer *)0xa) {
            pBVar32 = (BytesBuffer *)0xa;
            if (pMVar36->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(ppBVar54 + -0xf,0xd);
              (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
              puVar37 = PTR_DAT_0127ccd8;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar37;
              }
              pSVar20 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar20,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pBVar32 != (BytesBuffer *)0x9) {
            return;
          }
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
          pBVar32 = (BytesBuffer *)0x9;
        }
        iVar8 = (int)((ulonglong)uVar61 >> 0x20);
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)(*(int *)pUVar28 + 0x50);
        }
        if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)(iVar8 + 0x20)) {
          return;
        }
        if (pBVar32 == (BytesBuffer *)0x9) {
          if (pMVar36->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pBVar32 != (BytesBuffer *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pBVar32 = (BytesBuffer *)0xa;
        if (pMVar36->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(ppBVar54 + -0xf,0xd);
        (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
        pUVar30 = pMVar36->stateMgr;
        if (pUVar30 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar28 = (UserState *)pMVar36->stateMgr;
      if (pUVar28 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar16 = (UserState *)0x0;
      }
      else {
        pNVar48 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar28->klass + 0xa8);
        pNVar40 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar16 = (UserState *)0x0;
        if ((pNVar40 <= pNVar48) &&
           (*(int *)(*(int *)((int)pUVar28->klass + 0x58) + (int)pNVar40 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar16 = pUVar28;
        }
      }
      if (extraout_r2_02 != (BytesBuffer *)0xa) {
        if (pUVar16 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData((StartMenuScript *)pUVar16,(void *)0x0);
LAB_001eac18:
      StartMenuScript::ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
      if (pMVar36->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(ppBVar54 + -0xf,0xd);
        (*ppBVar54[-0xe]->klass)(ppBVar54[-0xf]);
        StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar16,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == (BytesBuffer *)0x9) {
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)(*(int *)pUVar28 + 0x50);
      }
      bVar3 = *(byte *)(iVar21 + 0x11);
      uVar6 = 0x1b;
    }
    else {
      if (extraout_r2_02 != (BytesBuffer *)0xa) {
        return;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)(*(int *)pUVar28 + 0x50);
      }
      bVar3 = *(byte *)(iVar21 + 0x10);
      uVar6 = 0x1a;
    }
    uVar61 = CONCAT44(uVar6,pMVar36);
    unaff_r8 = (BytesBuffer *)(uint)bVar3;
    unaff_d8 = *(undefined8 *)(ppBVar54 + -0xd);
    pBVar58 = ppBVar54[-0xb];
    pBVar42 = ppBVar54[-10];
    pUVar35 = (UIDialog *)ppBVar54[-9];
    pMVar23 = (MessageBoxUI *)ppBVar54[-8];
    pBVar32 = ppBVar54[-7];
    pBVar7 = ppBVar54[-6];
    pBVar57 = ppBVar54[-5];
    ppUVar53 = (UIDialog **)(ppBVar54 + -4);
  }
  pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pBVar42 = (BytesBuffer *)PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar16 = (UserState *)0x0;
  pNVar48 = extraout_r3_00;
  if (pAVar27 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar27,(System_String *)**(undefined4 **)(*(int *)pBVar42 + 0x50),(void *)0x0);
  pBVar32 = ppBVar54[-0xb];
  pMVar50 = (MainMenuUI *)ppBVar54[-10];
  pBVar42 = ppBVar54[-9];
  pUVar16 = (UserState *)ppBVar54[-8];
  pNVar48 = (NetLoadingUI *)ppBVar54[-7];
  pBVar7 = ppBVar54[-6];
  pBVar58 = ppBVar54[-5];
  ppBVar55 = ppBVar54 + -4;
  pMVar31 = pMVar36;
code_r0x001eb094:
  ppBVar55[-1] = pBVar58;
  ppBVar55[-2] = pBVar7;
  ppBVar55[-3] = (BytesBuffer *)pNVar48;
  ppBVar55[-4] = (BytesBuffer *)pUVar16;
  ppBVar55[-5] = pBVar42;
  ppBVar55[-6] = pBVar32;
  pBVar7 = (BytesBuffer *)&cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3e8 = '\x01';
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 != 0xb) {
    iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar8 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar20 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar20 != (System_String *)0x0) {
        pBVar32 = (BytesBuffer *)
                  System.String::Replace
                            (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pBVar7 = (BytesBuffer *)PTR_DAT_0127e7f0;
        pNVar48 = (NetLoadingUI *)pMVar31->msgUI;
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pBVar7;
        }
        if ((pNVar48 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar48,(System_String *)pBVar32,
                       *(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar8 + 0x50) + 0x12),ppBVar55[-9]),
           pMVar31->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(ppBVar55 + -8,0xe);
          (*ppBVar55[-7]->klass)(ppBVar55[-8]);
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar4 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar4) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar20 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar20 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pBVar32 = (BytesBuffer *)
                System.String::Replace
                          (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pBVar7 = (BytesBuffer *)PTR_DAT_0127e7f0;
      pNVar48 = (NetLoadingUI *)pMVar31->msgUI;
      iVar8 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pBVar7;
      }
      if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar48,(System_String *)pBVar32,
                 *(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),*(byte *)(*(int *)(iVar8 + 0x50) + 0x12),
                 ppBVar55[-9]);
      if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    pBVar42 = (BytesBuffer *)func_0x00e899f0();
    ppBVar55[-10] = (BytesBuffer *)(MainMenuUI::LoginAsGuest + 1);
    ppBVar55[-0xb] = (BytesBuffer *)(ppBVar55 + -2);
    ppBVar55[-0xc] = (BytesBuffer *)pNVar48;
    ppBVar55[-0xd] = pBVar7;
    ppBVar55[-0xe] = (BytesBuffer *)pMVar31;
    ppBVar55[-0xf] = (BytesBuffer *)pUVar47;
    ppBVar55[-0x10] = (BytesBuffer *)pMVar50;
    ppBVar55[-0x11] = pBVar32;
    pMVar36 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar41 = extraout_r2_04;
    if (pMVar36 == (MainMenuUI *)0x0) {
      pNVar48 = (NetLoadingUI *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar6;
      pMVar36 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar36;
      pvVar41 = extraout_r2_05;
    }
    pBVar7 = (BytesBuffer *)MainMenuUI::GetRandomString(pMVar36,4,pvVar41);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pBVar32 = (BytesBuffer *)
              System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f120,(System_String *)pBVar7,
                         (void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar12 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar12,(System_String *)pBVar32,(void *)0x0);
      if ((NetLoadingUI *)pBVar42[5].offset != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show((NetLoadingUI *)pBVar42[5].offset,0x1e,method_11);
        pBVar7 = (BytesBuffer *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar8 = UserState::GetMithril(pUVar16,(void *)0x0);
          pMVar31 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar48 = (NetLoadingUI *)pBVar42[5].offset;
          iVar21 = *(int *)PTR_DAT_0127e7f0;
          if (iVar8 < 20000) {
            if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)pMVar31;
            }
            if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar8 = 2;
            bVar3 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
            bVar38 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)pMVar31;
            }
            if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar8 = 0x17;
            bVar3 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
            bVar38 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar48,iVar8,bVar38,bVar3,ppBVar55[-0x12]);
          if (((*(byte *)(*(int *)pBVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pBVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pNVar15 = GameApp::CreateNetwork(pGVar14,(void *)0x0);
            pBVar42->offset = (int)pNVar15;
            pNVar48 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar48,(void *)0x0);
            if (pNVar48 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar48->m_Parent)->instanceID = (int)pBVar32;
              pNVar48->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (pBVar42[1].klass != (void *)0x0) {
                (pNVar48->m_Rect).m_XMin = (float)*(void **)((int)pBVar42[1].klass + 0xc);
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar14 != (GameApp *)0x0) {
                  pSVar20 = GameApp::get_UUID(pGVar14,(void *)0x0);
                  (pNVar48->m_Rect).m_YMin = (float)pSVar20;
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 != (GameApp *)0x0) &&
                     (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0),
                     pUVar16 != (UserState *)0x0)) {
                    fVar22 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                    (pNVar48->m_Rect).m_Width = fVar22;
                    (pNVar48->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if ((NetworkManager *)pBVar42->offset != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                ((NetworkManager *)pBVar42->offset,pNVar48,(void *)0x0);
                      pMVar31 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar31 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar31->m_beginTime).ticks._ticks = extraout_r0_04;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar12 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar12,true,(void *)0x0);
                          iVar8 = *(int *)PTR_DAT_0127f128;
                          ppBVar55[-10] = ppBVar55[-10];
                          ppBVar55[-0xb] = ppBVar55[-0xb];
                          ppBVar55[-0xc] = ppBVar55[-0xd];
                          ppBVar55[-0xd] = ppBVar55[-0xe];
                          if (cRam01424638 == '\0') {
                            uVar6 = func_0x00e8f1d0(0x7c5,iVar8,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
                            cRam01424638 = '\x01';
                          }
                          if (iVar8 == 0) {
                            uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(ppBVar55 + -0xf,3,iVar8);
                            uVar6 = (*ppBVar55[-0xe]->klass)(ppBVar55[-0xf]);
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar6,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001eb5d6:
    pBVar58 = (BytesBuffer *)func_0x00e899f0();
    ppBVar55[-0x13] = (BytesBuffer *)0x1eb5db;
    ppBVar55[-0x14] = (BytesBuffer *)(ppBVar55 + -0xb);
    ppBVar55[-0x15] = pBVar7;
    ppBVar55[-0x16] = (BytesBuffer *)pMVar31;
    if (cRam0141e3f8 == '\0') {
      uVar6 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar6;
      uVar6 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar6;
      cRam0141e3f8 = '\x01';
    }
    ppBVar55[-0x18] = (BytesBuffer *)0x0;
    ppBVar55[-0x19] = (BytesBuffer *)0x0;
    ppBVar55[-0x17] = (BytesBuffer *)0x0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar16 = pBVar58[1].klass;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(ppBVar55 + -0x1c),(void *)0x0,(void *)0x0);
    ppBVar55[-0x17] = ppBVar55[-0x1a];
    *(undefined8 *)(ppBVar55 + -0x19) = *(undefined8 *)(ppBVar55 + -0x1c);
    __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_06.ticks._ticks._0_4_ = ppBVar55 + -0x19;
    __this_06.kind = 0;
    pSVar20 = System.DateTime::ToString(__this_06,format,ppBVar55[-0x1c]);
    if (pUVar16 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar16,pSVar20,(void *)0x0);
      if (pBVar58[1].klass != (UserState *)0x0) {
        UserState::AddShowMovieTime(pBVar58[1].klass,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 != (GameApp *)0x0) {
          GameApp::Save(pGVar14,(void *)0x0);
          return;
        }
      }
    }
    uVar61 = func_0x00e899f0();
    pUVar47 = (UIDialog *)((ulonglong)uVar61 >> 0x20);
    pBVar7 = (BytesBuffer *)uVar61;
    ppBVar55[-0x1d] = (BytesBuffer *)(MessageBoxUI::CreateQueryGuest + 1);
    ppBVar55[-0x1e] = (BytesBuffer *)(ppBVar55 + -0x14);
    ppBVar55[-0x1f] = (BytesBuffer *)pNVar48;
    ppBVar55[-0x20] = (BytesBuffer *)pUVar16;
    ppBVar55[-0x21] = pBVar58;
    ppBVar55[-0x22] = pBVar42;
    ppBVar55[-0x23] = pBVar32;
    ppBVar55[-0x24] = (BytesBuffer *)ui;
    pUVar13 = (UIDialog *)&cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar6 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar6;
      cRam0141e430 = '\x01';
    }
    ppBVar55[-0x2a] = (BytesBuffer *)0x0;
    ppBVar55[-0x29] = *(BytesBuffer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    ppBVar55[-0x28] = *(BytesBuffer **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    ppBVar55[-0x27] = *(BytesBuffer **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (pBVar7[4].bytes != (UIPanelX *)0x0) {
      pUVar13 = (UIDialog *)0x0;
      UIPanelX::Clear(pBVar7[4].bytes,(void *)0x0);
      pBVar7[4].bytes = (void *)0x0;
    }
    pRVar33 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar33 != (Res2DManager *)0x0) {
      pUVar13 = pRVar33->vUI;
    }
    pBVar32 = extraout_r3_01;
    pBVar42 = extraout_r2_06;
    if (pRVar33 != (Res2DManager *)0x0 && pUVar13 != (UIDialog *)0x0) {
      uVar34 = pUVar13->m_Id;
      ppBVar55[-0x3c] = (BytesBuffer *)pUVar47;
      if (uVar34 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar13->m_textShowRect).m_Height;
      pUVar47 = (UIDialog *)pBVar7[3].offset;
      pUVar13 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar13,(UIStateManager *)pUVar47,2,(void *)0x0);
      pBVar7[4].bytes = pUVar13;
      if (pUVar13 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar13,(void *)0x0);
        *(char *)&pBVar7[4].offset = (char)extraout_r3_01;
        if (pBVar7[4].bytes != (void *)0x0) {
          func_0x00e97d5c(ppBVar55 + -0x26,0xe);
          (*ppBVar55[-0x25]->klass)(ppBVar55[-0x26]);
          pUVar13 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar47 = pBVar7[4].bytes;
          iVar8 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)pUVar13;
          }
          if (pUVar47 != (UIDialog *)0x0) {
            pUVar13 = (UIDialog *)0x0;
            bVar3 = *(byte *)(*(int *)(iVar8 + 0x50) + 0x2a);
            ppBVar55[-0x41] = (BytesBuffer *)(uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x2b);
            ppBVar55[-0x40] = (BytesBuffer *)0x0;
            UIDialog::AddBGFrame(pUVar47,ui,0,bVar3,*(byte *)(ppBVar55 + -0x41),ppBVar55[-0x40]);
            if (ui != (UnitUI *)0x0) {
              pUVar47 = pBVar7[4].bytes;
              ppBVar55[-0x41] = (BytesBuffer *)0x3;
              ppBVar55[-0x40] = (BytesBuffer *)0x0;
              UVar59 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(ppBVar55 + -0x2e),(int)ui,0,0,ppBVar55[-0x41]);
              if (pUVar47 != (UIDialog *)0x0) {
                ppBVar55[-0x41] = ppBVar55[-0x2b];
                ppBVar55[-0x40] = (BytesBuffer *)ui;
                ppBVar55[-0x3f] = (BytesBuffer *)0x1;
                ppBVar55[-0x3e] = extraout_r2_06;
                ppBVar55[-0x3d] = (BytesBuffer *)0x0;
                UIDialog::AddBGImage
                          (pUVar47,UVar59,(UnitUI *)ppBVar55[-0x2e],(int)ppBVar55[-0x2d],
                           (byte)ppBVar55[-0x2c],ppBVar55[-0x41]);
                pBVar42 = (BytesBuffer *)PTR_DAT_0127ca38;
                pUVar13 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar13);
                pBVar32 = (BytesBuffer *)func_0x00e860a0(pUVar13,2);
                if (pBVar32 != (BytesBuffer *)0x0) {
                  uVar34 = pBVar32->offset;
                  if (uVar34 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar34 = pBVar32->offset;
                  }
                  *(undefined1 *)&pBVar32[1].klass = 1;
                  if (uVar34 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&pBVar32[1].klass + 1) = 5;
                  pUVar13 = pBVar42->klass;
                  func_0x00e87108(pUVar13);
                  pUVar47 = (UIDialog *)func_0x00e860a0(pUVar13,2);
                  if (pUVar47 != (UIDialog *)0x0) {
                    pvVar41 = (void *)pUVar47->m_Id;
                    if (pvVar41 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar41 = (void *)pUVar47->m_Id;
                    }
                    *(undefined1 *)&(pUVar47->m_Rect).m_XMin = 2;
                    if (pvVar41 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppBVar55[-0x3b] = pBVar42;
                    *(undefined1 *)((int)&(pUVar47->m_Rect).m_XMin + 1) = 6;
                    pUVar35 = pBVar7[4].bytes;
                    if (pUVar35 != (UIDialog *)0x0) {
                      pBVar42 = (BytesBuffer *)0x0;
                      pUVar13 = (UIDialog *)0x4;
                      ppBVar55[-0x41] = (BytesBuffer *)0x4;
                      ppBVar55[-0x40] = pBVar32;
                      ppBVar55[-0x3f] = (BytesBuffer *)0x0;
                      UIDialog::AddButton(pUVar35,0,0,ui,(int)ppBVar55[-0x41],ppBVar55[-0x40],
                                          ppBVar55[-0x3f]);
                      pUVar35 = pBVar7[4].bytes;
                      if (pUVar35 != (UIDialog *)0x0) {
                        ppBVar55[-0x41] = (BytesBuffer *)0x4;
                        ppBVar55[-0x40] = (BytesBuffer *)pUVar47;
                        ppBVar55[-0x3f] = (BytesBuffer *)0x0;
                        UIDialog::AddButton(pUVar35,0,1,ui,(int)ppBVar55[-0x41],ppBVar55[-0x40],
                                            ppBVar55[-0x3f]);
                        pUVar35 = pBVar7[4].bytes;
                        ppBVar55[-0x41] = (BytesBuffer *)0x5;
                        ppBVar55[-0x40] = (BytesBuffer *)0x0;
                        UVar59 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(ppBVar55 + -0x32),(int)ui,0,0,ppBVar55[-0x41]
                                           );
                        pUVar13 = (UIDialog *)0x0;
                        if (pUVar35 != (UIDialog *)0x0) {
                          ppBVar55[-0x41] = ppBVar55[-0x30];
                          ppBVar55[-0x40] = ppBVar55[-0x2f];
                          ppBVar55[-0x3f] = (BytesBuffer *)0x0;
                          UIDialog::SetButtonPosition(pUVar35,0,UVar59,ppBVar55[-0x32]);
                          pUVar47 = (UIDialog *)ppBVar55[-0x3b];
                          pUVar13 = pUVar47->klass;
                          func_0x00e87108(pUVar13);
                          pBVar32 = (BytesBuffer *)func_0x00e860a0(pUVar13,2);
                          if (pBVar32 != (BytesBuffer *)0x0) {
                            if ((uint)pBVar32->offset < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&pBVar32[1].klass + 1) = 3;
                            pUVar13 = pUVar47->klass;
                            func_0x00e87108(pUVar13);
                            pUVar47 = (UIDialog *)func_0x00e860a0(pUVar13,2);
                            if (pUVar47 != (UIDialog *)0x0) {
                              pvVar41 = (void *)pUVar47->m_Id;
                              if (pvVar41 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar41 = (void *)pUVar47->m_Id;
                              }
                              *(undefined1 *)&(pUVar47->m_Rect).m_XMin = 2;
                              if (pvVar41 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar47->m_Rect).m_XMin + 1) = 4;
                              pUVar35 = pBVar7[4].bytes;
                              if (pUVar35 != (UIDialog *)0x0) {
                                pBVar42 = (BytesBuffer *)0x0;
                                ppBVar55[-0x41] = (BytesBuffer *)0x4;
                                ppBVar55[-0x40] = pBVar32;
                                ppBVar55[-0x3f] = (BytesBuffer *)0x0;
                                UIDialog::AddButton(pUVar35,1,0,ui,(int)ppBVar55[-0x41],
                                                    ppBVar55[-0x40],ppBVar55[-0x3f]);
                                pUVar35 = pBVar7[4].bytes;
                                if (pUVar35 != (UIDialog *)0x0) {
                                  pBVar32 = (BytesBuffer *)0x4;
                                  ppBVar55[-0x41] = (BytesBuffer *)0x4;
                                  ppBVar55[-0x40] = (BytesBuffer *)pUVar47;
                                  ppBVar55[-0x3f] = (BytesBuffer *)0x0;
                                  UIDialog::AddButton(pUVar35,1,1,ui,(int)ppBVar55[-0x41],
                                                      ppBVar55[-0x40],ppBVar55[-0x3f]);
                                  pUVar35 = pBVar7[4].bytes;
                                  ppBVar55[-0x41] = (BytesBuffer *)0x6;
                                  ppBVar55[-0x40] = (BytesBuffer *)0x0;
                                  UVar59 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(ppBVar55 + -0x36),(int)ui,0,0,
                                                      ppBVar55[-0x41]);
                                  pUVar13 = (UIDialog *)0x0;
                                  if (pUVar35 != (UIDialog *)0x0) {
                                    ppBVar55[-0x41] = ppBVar55[-0x34];
                                    ppBVar55[-0x40] = ppBVar55[-0x33];
                                    ppBVar55[-0x3f] = (BytesBuffer *)0x0;
                                    UIDialog::SetButtonPosition(pUVar35,1,UVar59,ppBVar55[-0x36]);
                                    ppBVar55[-0x41] = (BytesBuffer *)0x4;
                                    ppBVar55[-0x40] = (BytesBuffer *)0x0;
                                    UVar59 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(ppBVar55 + -0x3a),(int)ui,0,0,
                                                        ppBVar55[-0x41]);
                                    pBVar42 = (BytesBuffer *)(ppBVar55 + -0x2a);
                                    pBVar32 = ppBVar55[-0x39];
                                    pBVar58 = ppBVar55[-0x38];
                                    pBVar57 = ppBVar55[-0x37];
                                    pBVar42->klass = ((UnitUI *)(ppBVar55 + -0x3a))->klass;
                                    ppBVar55[-0x29] = pBVar32;
                                    ppBVar55[-0x28] = pBVar58;
                                    ppBVar55[-0x27] = pBVar57;
                                    pUVar35 = pBVar7[4].bytes;
                                    __this_03.m_XMin = UnityEngine.Rect::get_x(UVar59,pBVar42);
                                    __this_03.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_03.m_Width = (float)extraout_var_04._4_4_;
                                    __this_03.m_Height = (float)extraout_var_04._8_4_;
                                    __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,pBVar42);
                                    __this_04.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_04.m_Width = (float)extraout_var_05._4_4_;
                                    __this_04.m_Height = (float)extraout_var_05._8_4_;
                                    __this_05.m_XMin =
                                         UnityEngine.Rect::get_width(__this_04,pBVar42);
                                    __this_05.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_05.m_Width = (float)extraout_var_06._4_4_;
                                    __this_05.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_05,pBVar42);
                                    pUVar47 = (UIDialog *)0x0;
                                    pUVar13 = extraout_r0_05;
                                    pBVar32 = extraout_r0_06;
                                    ui = method_01;
                                    if (pUVar35 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_01;
                                      color_00.r = x_01;
                                      ppBVar55[-0x40] = (BytesBuffer *)0x0;
                                      ppBVar55[-0x41] = (BytesBuffer *)x_01;
                                      UIDialog::SetTextShowRect
                                                (pUVar35,x_01,x_01,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_01);
                                      pUVar13 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar47 = pBVar7[4].bytes;
                                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar8 = *(int *)pUVar13;
                                      }
                                      if (pUVar47 != (UIDialog *)0x0) {
                                        iVar8 = *(int *)(iVar8 + 0x50);
                                        pUVar13 = (UIDialog *)0x0;
                                        iVar21 = *(int *)(iVar8 + 0x154);
                                        pBVar32 = *(BytesBuffer **)(iVar8 + 0x15c);
                                        pBVar58 = *(BytesBuffer **)(iVar8 + 0x160);
                                        pSVar20 = *(System_String **)PTR_DAT_0127d408;
                                        ppBVar55[-0x41] =
                                             (BytesBuffer *)*(undefined4 *)(iVar8 + 0x158);
                                        ppBVar55[-0x40] = pBVar32;
                                        ppBVar55[-0x3f] = pBVar58;
                                        ppBVar55[-0x3e] = (BytesBuffer *)0x0;
                                        ppBVar55[-0x3d] = (BytesBuffer *)0x0;
                                        UIDialog::SetText(pUVar47,pSVar20,
                                                          (System_String *)ppBVar55[-0x3c],color_00,
                                                          iVar21,ppBVar55[-0x41]);
                                        if (pBVar7[4].bytes != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(pBVar7[4].bytes,false,(void *)0x0);
                                          pvVar41 = pBVar7[4].bytes;
                                          func_0x00e97d5c(ppBVar55 + -0x26,0xf,pBVar7);
                                          (*ppBVar55[-0x25]->klass)(ppBVar55[-0x26],pvVar41);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    ppBVar55[-0x42] = (BytesBuffer *)(MainMenuUI::GetRandomString + 1);
    ppBVar55[-0x43] = (BytesBuffer *)(ppBVar55 + -0x1e);
    ppBVar55[-0x44] = pBVar32;
    ppBVar55[-0x45] = (BytesBuffer *)pUVar47;
    ppBVar55[-0x46] = (BytesBuffer *)pUVar13;
    ppBVar55[-0x47] = pBVar42;
    ppBVar55[-0x48] = pBVar7;
    ppBVar55[-0x49] = (BytesBuffer *)ui;
    if (cRam0141e3ec == '\0') {
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar6;
    }
    puVar37 = PTR_DAT_0127c380;
    iVar8 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar37;
    }
    pvVar51 = (void *)**(undefined4 **)(iVar8 + 0x50);
    iVar8 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar2 = PTR_DAT_0127c640;
    *(short *)(ppBVar55 + -0x4a) = (short)iVar8;
    pvVar41 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,ppBVar55 + -0x4a);
    pSVar20 = System.String::Concat((void *)0x0,pvVar51,pvVar41,(void *)0x0);
    iVar8 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar21 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(ppBVar55 + -0x4b) = (short)iVar21;
        pvVar41 = (void *)func_0x00e91990(*(undefined4 *)puVar2,ppBVar55 + -0x4b);
        iVar21 = *(int *)puVar37;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar20 = System.String::Concat((void *)0x0,pSVar20,pvVar41,(void *)0x0);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    return;
  }
code_r0x001e8d54:
  pBVar42 = ppBVar55[-6];
  pTVar11 = (TimeManager *)ppBVar55[-5];
  pBVar7 = ppBVar55[-3];
  ppBVar55[-1] = ppBVar55[-1];
  ppBVar55[-2] = ppBVar55[-2];
  ppBVar55[-3] = pBVar7;
  ppBVar55[-4] = ppBVar55[-4];
  ppBVar55[-5] = (BytesBuffer *)pTVar11;
  ppBVar55[-6] = (BytesBuffer *)pUVar47;
  ppBVar55[-7] = (BytesBuffer *)pMVar50;
  ppBVar55[-8] = pBVar42;
  if (cRam0141e3e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    pBVar7 = (BytesBuffer *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar6;
    uVar6 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar6;
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 == 0xb) {
    return;
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 == 8) {
    pNVar48 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar37 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar12 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar12,(System_String *)pNVar48,(void *)0x0);
      pMVar50 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar20 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar48,
                           (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar20,(void *)0x0);
      if (pMVar31->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar31->netLoadingUI,0x1e,method_07);
        pBVar7 = (BytesBuffer *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar8 = UserState::GetMithril(pUVar16,(void *)0x0);
          pTVar11 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar48 = pMVar31->netLoadingUI;
          iVar21 = *(int *)PTR_DAT_0127e7f0;
          if (iVar8 < 20000) {
            if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)pTVar11;
            }
            if (pNVar48 != (NetLoadingUI *)0x0) {
              iVar8 = 2;
              bVar3 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
              bVar38 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar48,iVar8,bVar38,bVar3,ppBVar55[-9]);
              if (((*(byte *)(*(int *)pBVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pBVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                pNVar15 = GameApp::CreateNetwork(pGVar14,(void *)0x0);
                pMVar31->networkMgr = pNVar15;
                pNVar48 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar48,(void *)0x0);
                pBVar7 = (BytesBuffer *)
                         Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar48 != (NetLoadingUI *)0x0) {
                  pNVar48->m_Parent = pBVar7;
                  if (((*(byte *)(*(int *)pMVar50 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar20 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f114,
                                       (System_String *)pBVar7,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar20,(void *)0x0);
                  pNVar48->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar31->userState != (UserState *)0x0) {
                    (pNVar48->m_Rect).m_XMin = (float)pMVar31->userState->serverVersion;
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar14 != (GameApp *)0x0) {
                      pSVar20 = GameApp::get_UUID(pGVar14,(void *)0x0);
                      (pNVar48->m_Rect).m_YMin = (float)pSVar20;
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 != (GameApp *)0x0) &&
                         (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0),
                         pUVar16 != (UserState *)0x0)) {
                        fVar22 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                        (pNVar48->m_Rect).m_Width = fVar22;
                        (pNVar48->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar31->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar31->networkMgr,pNVar48,(void *)0x0);
                          pTVar11 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar11 != (TimeManager *)0x0) {
                            pTVar11->LastSynTime = extraout_r0_00;
                            if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar12 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar12-><IsGuest>k__BackingField = false;
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)pTVar11;
            }
            if (pNVar48 != (NetLoadingUI *)0x0) {
              iVar8 = 0x17;
              bVar3 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
              bVar38 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pNVar48 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar37 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar12 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar12,(System_String *)pNVar48,(void *)0x0);
    if (pMVar31->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar31->netLoadingUI,0x1e,method_08);
    pBVar7 = (BytesBuffer *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar8 = UserState::GetMithril(pUVar16,(void *)0x0);
    pTVar11 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar48 = pMVar31->netLoadingUI;
    iVar21 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar8) {
      if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)pTVar11;
      }
      if (pNVar48 != (NetLoadingUI *)0x0) {
        iVar8 = 0x17;
        bVar3 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
        bVar38 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)pTVar11;
    }
    if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar8 = 2;
    bVar3 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
    bVar38 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar48,iVar8,bVar38,bVar3,ppBVar55[-9]);
    if (((*(byte *)(*(int *)pBVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)pBVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar15 = GameApp::CreateNetwork(pGVar14,(void *)0x0);
    pMVar31->networkMgr = pNVar15;
    pNVar48 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar48,(void *)0x0);
    puVar2 = PTR_DAT_0127e61c;
    if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar48->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar48->m_Id = (int)*(void **)puVar2;
    if (pMVar31->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar48->m_Rect).m_XMin = (float)pMVar31->userState->serverVersion;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar20 = GameApp::get_UUID(pGVar14,(void *)0x0);
    (pNVar48->m_Rect).m_YMin = (float)pSVar20;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar22 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
    (pNVar48->m_Rect).m_Width = fVar22;
    (pNVar48->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar31->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar31->networkMgr,pNVar48,(void *)0x0);
    pTVar11 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar11 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar11->LastSynTime = extraout_r0_01;
    if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar12 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  pBVar42 = (BytesBuffer *)func_0x00e899f0();
  ppBVar55[-10] = (BytesBuffer *)0x1e934b;
  ppBVar55[-0xb] = (BytesBuffer *)(ppBVar55 + -2);
  ppBVar55[-0xc] = pBVar7;
  ppBVar55[-0xd] = (BytesBuffer *)pNVar48;
  ppBVar55[-0xe] = (BytesBuffer *)pTVar11;
  ppBVar55[-0xf] = (BytesBuffer *)puVar37;
  pBVar7 = (BytesBuffer *)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar6;
  }
  pMVar23 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar16->showRewardMsg == false) {
      return;
    }
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    pBVar7 = (BytesBuffer *)func_0x00e860a0(uVar6,5);
    if (pBVar7 == (BytesBuffer *)0x0) goto LAB_001e9668;
    if (pBVar7->offset == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar11 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      pvVar41 = (void *)0x0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)((int)pBVar7->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar8 != 1) goto LAB_001e9670;
      pvVar41 = pTVar11->klass;
    }
    pBVar7[1].klass = pvVar41;
    if (((*(byte *)(*(int *)pMVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    ppBVar55[-0x12] = (BytesBuffer *)pUVar16->rewardNumber;
    pMVar23 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppBVar55 + -0x12);
    if ((uint)pBVar7->offset < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar23 != (MessageBoxUI *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)((int)pBVar7->klass + 0x18),pMVar23->klass),
       iVar8 == 0)) goto LAB_001e9670;
    pBVar7[1].monitor = pMVar23;
    if ((uint)pBVar7->offset < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar11 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      pvVar41 = (void *)0x0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)((int)pBVar7->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar8 != 1) goto LAB_001e9670;
      pvVar41 = pTVar11->klass;
    }
    pBVar7[1].bytes = pvVar41;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar23 = pUVar16->rewardAdsName;
    if ((uint)pBVar7->offset < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar23 != (MessageBoxUI *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)((int)pBVar7->klass + 0x18),pMVar23->klass),
       iVar8 == 0)) goto LAB_001e9670;
    pBVar7[1].offset = (int)pMVar23;
    if ((uint)pBVar7->offset < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar11 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar41 = (void *)0x0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)((int)pBVar7->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar8 != 1) goto LAB_001e9670;
      pvVar41 = pTVar11->klass;
    }
    (pBVar7 + 1)[1].klass = pvVar41;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pBVar7 = (BytesBuffer *)System.String::Concat((void *)0x0,pBVar7,(void *)0x0);
    pTVar11 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar23 = pBVar42[5].bytes;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pTVar11;
    }
    if ((pMVar23 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar23,(System_String *)pBVar7,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar8 + 0x50) + 0x1c),ppBVar55[-0x13]),
       pBVar42[5].bytes != (void *)0x0)) {
      func_0x00e97d5c(ppBVar55 + -0x11,0xe);
      (*ppBVar55[-0x10]->klass)(ppBVar55[-0x11]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        pTVar11 = (TimeManager *)0x0;
        pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0);
        if (pUVar16 != (UserState *)0x0) {
          pUVar16->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar8 = func_0x001c50f0();
  ppBVar55[-0x14] = (BytesBuffer *)(MainMenuUI::ShowPromotion + 1);
  ppBVar55[-0x15] = (BytesBuffer *)(ppBVar55 + -0xb);
  ppBVar55[-0x16] = (BytesBuffer *)pMVar23;
  ppBVar55[-0x17] = pBVar7;
  ppBVar55[-0x18] = (BytesBuffer *)pTVar11;
  ppBVar55[-0x19] = (BytesBuffer *)pMVar50;
  ppBVar55[-0x1a] = pBVar42;
  if (cRam0141e3c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 != (GameApp *)0x0) {
    pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0);
    cVar1 = '\0';
    if (pUVar16 != (UserState *)0x0) {
      cVar1 = pUVar16->showPromotion;
    }
    if (pUVar16 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar8 + 0x58) != (UIControl *)0x0) {
      bVar4 = UIControl::get_Visible(*(UIControl **)(iVar8 + 0x58),(void *)0x0);
      puVar37 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar16->m_promotion != (Promotion *)0x0) {
        pMVar23 = *(MessageBoxUI **)(iVar8 + 0x58);
        pSVar20 = pUVar16->m_promotion->m_msg;
        iVar21 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)puVar37;
        }
        if ((pMVar23 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar23,pSVar20,*(byte *)(*(int *)(iVar21 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar21 + 0x50) + 0x20),ppBVar55[-0x1d]),
           *(int *)(iVar8 + 0x58) != 0)) {
          func_0x00e97d5c(ppBVar55 + -0x1c,0xe);
          (*ppBVar55[-0x1b]->klass)(ppBVar55[-0x1c]);
          pUVar16->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  ppBVar55[-0x1e] = (BytesBuffer *)0x1e977f;
  ppBVar55[-0x1f] = (BytesBuffer *)(ppBVar55 + -0x15);
  if (*(int *)(iVar8 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}



// void PlayerLoginGameServerResponse__ProcessLogic (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa020

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ProcessLogic(PlayerLoginGameServerResponse *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  TimeManager *pTVar5;
  float extraout_r0;
  Lobby *pLVar6;
  UnityEngine_GameObject *x;
  UIDialog *pUVar7;
  GameApp *pGVar8;
  NetworkManager *pNVar9;
  UserState *pUVar10;
  Request *pRVar11;
  OperatingInfo *pOVar12;
  void *pvVar13;
  UserData *pUVar14;
  System_String *pSVar15;
  int iVar16;
  float fVar17;
  float extraout_r0_00;
  float extraout_r0_01;
  MessageBoxUI *pMVar18;
  MainMenuUI *method_00;
  UIDialog *extraout_r0_02;
  int extraout_r0_03;
  float x_00;
  UserState *pUVar19;
  undefined **ppuVar20;
  AudioManager *pAVar21;
  UserState *pUVar22;
  UIImage *pUVar23;
  UIStateManager *pUVar24;
  char *pcVar25;
  StartMenuScript *__this_00;
  MainMenuUI *pMVar26;
  int iVar27;
  System_String *pSVar28;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar29;
  uint uVar30;
  UIDialog *pUVar31;
  UnitUI *method_01;
  UIDialog *extraout_r0_05;
  int extraout_r0_06;
  float x_01;
  MainMenuUI *pMVar32;
  int iVar33;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  int extraout_r1_01;
  void *method_04;
  byte bVar34;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  byte *extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  System_String *extraout_r2_02;
  void *method_09;
  UIManager *extraout_r2_03;
  UIManager *pUVar35;
  void *method_10;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_11;
  undefined4 *extraout_r2_06;
  byte bVar36;
  int extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar37;
  System_String *format;
  int extraout_r3_01;
  int iVar38;
  UIDialog *unaff_r4;
  char *pcVar39;
  MessageBoxUI *unaff_r5;
  AdsUI *pAVar40;
  UIDialog *pUVar41;
  MessageBoxUI *unaff_r6;
  NetLoadingUI *pNVar42;
  System_String *pSVar43;
  byte *unaff_r7;
  undefined1 *puVar44;
  byte *pbVar45;
  uint unaff_r8;
  void *pvVar46;
  undefined *puVar47;
  UnitUI *ui;
  int unaff_r10;
  MainMenuUI *pMVar48;
  byte *unaff_r11;
  void *pvVar49;
  undefined4 *method_12;
  byte *pbVar50;
  undefined4 unaff_lr;
  undefined4 uVar51;
  undefined1 *puVar52;
  byte *pbVar53;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar54;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  undefined8 uVar55;
  System_DateTime __this_06;
  byte abStack_cc [172];
  
  if (cRam0141df20 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x315);
    *(undefined4 *)PTR_DAT_0127e8b0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x316);
    *(undefined4 *)PTR_DAT_0127e8b4 = uVar4;
    uVar4 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    method = PTR_DAT_0127e700;
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141df20 = '\x01';
  }
  if ((void *)(uint)__this->loginSuccess == (void *)0x0) {
    return;
  }
  pTVar5 = TimeManager::GetInstance((void *)(uint)__this->loginSuccess,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar5 == (TimeManager *)0x0) {
LAB_001ae2ac:
    func_0x00e899f0();
    return;
  }
  pTVar5->LastSynTime = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 == (Lobby *)0x0) goto LAB_001ae2ac;
  Lobby::SetChannelID(pLVar6,__this->channelID,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) goto LAB_001ae2ac;
  pUVar7 = (UIDialog *)
           UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b8);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001ae2ac;
  pNVar9 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001ae2ac;
  pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0);
  pRVar11 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b0);
  Request::_ctor(pRVar11,(void *)0x0);
  pRVar11[1].klass = pUVar10;
  if (((pNVar9 == (NetworkManager *)0x0) ||
      (NetworkManager::SendRequest(pNVar9,pRVar11,method_05), pUVar10 == (UserState *)0x0)) ||
     (pOVar12 = UserState::get_OperInfo(pUVar10,(void *)0x0), pOVar12 == (OperatingInfo *)0x0))
  goto LAB_001ae2ac;
  pvVar13 = (void *)pOVar12->MithrilRebirthTime;
  pOVar12 = UserState::get_OperInfo(pUVar10,(void *)0x0);
  if (pOVar12 == (OperatingInfo *)0x0) goto LAB_001ae2ac;
  pvVar49 = (void *)pOVar12->payDollars;
  pOVar12 = UserState::get_OperInfo(pUVar10,(void *)0x0);
  if (pOVar12 == (OperatingInfo *)0x0) goto LAB_001ae2ac;
  pvVar46 = pOVar12->UDID;
  pRVar11 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b4);
  Request::_ctor(pRVar11,(void *)0x0);
  pRVar11[1].klass = pvVar13;
  pRVar11[1].monitor = pvVar49;
  pRVar11[2].klass = pvVar46;
  NetworkManager::SendRequest(pNVar9,pRVar11,method_06);
  pOVar12 = UserState::get_OperInfo(pUVar10,(void *)0x0);
  if (pOVar12 == (OperatingInfo *)0x0) goto LAB_001ae2ac;
  pOVar12->MithrilRebirthTime = 0;
  pOVar12 = UserState::get_OperInfo(pUVar10,(void *)0x0);
  if (pOVar12 != (OperatingInfo *)0x0) {
    pOVar12->payDollars = 0;
  }
  if (pOVar12 == (OperatingInfo *)0x0 || pUVar7 == (UIDialog *)0x0) goto LAB_001ae2ac;
  StartMenuScript::CorrectLogin((StartMenuScript *)pUVar7,(void *)0x0);
  pUVar14 = StartMenuScript::GetUserData((StartMenuScript *)pUVar7,(void *)0x0);
  if (pUVar14 == (UserData *)0x0) goto LAB_001ae2ac;
  pUVar14->playerLogin = __this;
  pUVar14->saveNum = __this->saveNum;
  pMVar32 = (MainMenuUI *)pUVar7->stateMgr;
  if (pMVar32 == (MainMenuUI *)0x0) {
    return;
  }
  if (*(bool *)((int)&(pUVar7->m_textShowRect).m_XMin + 1) != false) goto code_r0x001ea0f0;
  pbVar50 = abStack_cc + 0xb8;
  pbVar45 = abStack_cc + 0xc4;
  if (cRam0141ed84 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141ed84 = '\x01';
  }
  pMVar18 = (MessageBoxUI *)&cRam0141ed84;
  if (pUVar7->m_DisImage == (UIImage *)0x0) {
LAB_0026f766:
    unaff_r5 = pMVar18;
    unaff_lr = 0x26f76b;
    iVar33 = func_0x00e899f0();
    pMVar32 = *(MainMenuUI **)(iVar33 + 0x3c);
    if (pMVar32 == (MainMenuUI *)0x0) {
      return;
    }
  }
  else {
    pMVar18 = (MessageBoxUI *)(pUVar7->m_DisImage->m_Rect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_0026f766;
    iVar33 = UserState::GetSaveNum(pUVar10,(void *)0x0);
    if ((int)pMVar18 <= iVar33) {
      StartMenuScript::UpLoadData((StartMenuScript *)pUVar7,method_04);
      pUVar7->m_DisImage = (UIImage *)0x0;
      if (cRam0141ed88 == '\0') {
        uVar4 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(abStack_cc + 0xb4,7,pUVar7);
      (*unaff_r4->klass)(unaff_r11);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    pMVar32 = (MainMenuUI *)pUVar7->stateMgr;
    if (pMVar32 == (MainMenuUI *)0x0) {
      return;
    }
    pUVar7 = unaff_r4;
    pbVar45 = unaff_r7;
    pbVar50 = (byte *)register0x00000054;
  }
  *(undefined4 *)(pbVar50 + -4) = unaff_lr;
  *(byte **)(pbVar50 + -8) = pbVar45;
  *(MessageBoxUI **)(pbVar50 + -0xc) = unaff_r6;
  *(MessageBoxUI **)(pbVar50 + -0x10) = unaff_r5;
  *(UIDialog **)(pbVar50 + -0x14) = pUVar7;
  *(uint *)(pbVar50 + -0x18) = unaff_r8;
  pSVar43 = (System_String *)&cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar15 != (System_String *)0x0) {
    pSVar43 = System.String::Replace
                        (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar7 = (UIDialog *)PTR_DAT_0127e7f0;
    unaff_r6 = pMVar32->msgUI;
    iVar33 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)pUVar7;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  (unaff_r6,pSVar43,*(byte *)(*(int *)(iVar33 + 0x50) + 0x2d),
                   *(byte *)(*(int *)(iVar33 + 0x50) + 5),*(void **)(pbVar50 + -0x24)),
       pMVar32->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(pbVar50 + -0x20,0xe);
      (*(code *)**(undefined4 **)(pbVar50 + -0x1c))(*(undefined4 *)(pbVar50 + -0x20));
      return;
    }
  }
  uVar55 = func_0x00e899f0();
  pUVar41 = (UIDialog *)((ulonglong)uVar55 >> 0x20);
  iVar33 = (int)uVar55;
  pbVar50[-0xffffffff00000028] = 0x1f;
  pbVar50[-0xffffffff00000027] = 0x9a;
  pbVar50[-0xffffffff00000026] = 0x1e;
  pbVar50[-0xffffffff00000025] = 0;
  *(byte **)(pbVar50 + -0x2c) = pbVar50 + -8;
  *(MessageBoxUI **)(pbVar50 + -0x30) = unaff_r6;
  *(System_String **)(pbVar50 + -0x34) = pSVar43;
  *(UIDialog **)(pbVar50 + -0x38) = pUVar7;
  *(byte **)(pbVar50 + -0x3c) = unaff_r11;
  *(int *)(pbVar50 + -0x40) = unaff_r10;
  *(MainMenuUI **)(pbVar50 + -0x44) = pMVar32;
  unaff_r4 = (UIDialog *)&cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar4 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e42c = '\x01';
  }
  pbVar50[-0xffffffff0000005c] = 0;
  pbVar50[-0xffffffff0000005b] = 0;
  pbVar50[-0xffffffff0000005a] = 0;
  pbVar50[-0xffffffff00000059] = 0;
  *(undefined4 *)(pbVar50 + -0x58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar50 + -0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar50 + -0x50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (*(UIPanelX **)(iVar33 + 0x48) != (UIPanelX *)0x0) {
    unaff_r4 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar33 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar33 + 0x48) = 0;
  }
  pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar29 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar29->vUI;
  }
  iVar16 = extraout_r3;
  unaff_r11 = extraout_r2;
  if (pRVar29 != (Res2DManager *)0x0 && unaff_r4 != (UIDialog *)0x0) {
    pvVar13 = (void *)unaff_r4->m_Id;
    *(UIDialog **)(pbVar50 + -0xa4) = pUVar41;
    if (pvVar13 < (void *)0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pMVar32 = (MainMenuUI *)(unaff_r4->m_textShowRect).m_Height;
    pUVar41 = *(UIDialog **)(iVar33 + 0x3c);
    unaff_r4 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(unaff_r4,(UIStateManager *)pUVar41,2,(void *)0x0);
    *(UIDialog **)(iVar33 + 0x48) = unaff_r4;
    if (unaff_r4 != (UIDialog *)0x0) {
      UIDialog::Create(unaff_r4,(void *)0x0);
      *(char *)(iVar33 + 0x4c) = (char)extraout_r3;
      if (*(int *)(iVar33 + 0x48) != 0) {
        func_0x00e97d5c(pbVar50 + -0x4c,0xe);
        (*(code *)**(undefined4 **)(pbVar50 + -0x48))(*(undefined4 *)(pbVar50 + -0x4c));
        unaff_r4 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar41 = *(UIDialog **)(iVar33 + 0x48);
        iVar27 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)unaff_r4;
        }
        if (pUVar41 != (UIDialog *)0x0) {
          unaff_r4 = (UIDialog *)0x0;
          bVar36 = *(byte *)(*(int *)(iVar27 + 0x50) + 0x2a);
          *(uint *)(pbVar50 + -0xb8) = (uint)*(byte *)(*(int *)(iVar27 + 0x50) + 0x2b);
          pbVar50[-0xffffffff000000b4] = 0;
          pbVar50[-0xffffffff000000b3] = 0;
          pbVar50[-0xffffffff000000b2] = 0;
          pbVar50[-0xffffffff000000b1] = 0;
          UIDialog::AddBGFrame
                    (pUVar41,(UnitUI *)pMVar32,0,bVar36,pbVar50[-0xb8],*(void **)(pbVar50 + -0xb4));
          if (pMVar32 != (MainMenuUI *)0x0) {
            pUVar41 = *(UIDialog **)(iVar33 + 0x48);
            pbVar50[-0xffffffff000000b8] = 3;
            pbVar50[-0xffffffff000000b7] = 0;
            pbVar50[-0xffffffff000000b6] = 0;
            pbVar50[-0xffffffff000000b5] = 0;
            pbVar50[-0xffffffff000000b4] = 0;
            pbVar50[-0xffffffff000000b3] = 0;
            pbVar50[-0xffffffff000000b2] = 0;
            pbVar50[-0xffffffff000000b1] = 0;
            UVar54 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(pbVar50 + -0x6c),(int)pMVar32,0,0,
                                *(void **)(pbVar50 + -0xb8));
            if (pUVar41 != (UIDialog *)0x0) {
              *(undefined4 *)(pbVar50 + -0xb8) = *(undefined4 *)(pbVar50 + -0x60);
              *(MainMenuUI **)(pbVar50 + -0xb4) = pMVar32;
              pbVar50[-0xffffffff000000b0] = 1;
              pbVar50[-0xffffffff000000af] = 0;
              pbVar50[-0xffffffff000000ae] = 0;
              pbVar50[-0xffffffff000000ad] = 0;
              *(byte **)(pbVar50 + -0xac) = extraout_r2;
              pbVar50[-0xffffffff000000a8] = 0;
              pbVar50[-0xffffffff000000a7] = 0;
              pbVar50[-0xffffffff000000a6] = 0;
              pbVar50[-0xffffffff000000a5] = 0;
              UIDialog::AddBGImage
                        (pUVar41,UVar54,*(UnitUI **)(pbVar50 + -0x6c),*(int *)(pbVar50 + -0x68),
                         (byte)*(undefined4 *)(pbVar50 + -100),*(void **)(pbVar50 + -0xb8));
              unaff_r11 = PTR_DAT_0127ca38;
              unaff_r4 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(unaff_r4);
              iVar16 = func_0x00e860a0(unaff_r4,2);
              if (iVar16 != 0) {
                if (*(uint *)(iVar16 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar16 + 0x11) = 5;
                unaff_r4 = *(UIDialog **)unaff_r11;
                func_0x00e87108(unaff_r4);
                pUVar41 = (UIDialog *)func_0x00e860a0(unaff_r4,2);
                if (pUVar41 != (UIDialog *)0x0) {
                  pvVar13 = (void *)pUVar41->m_Id;
                  if (pvVar13 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar13 = (void *)pUVar41->m_Id;
                  }
                  *(undefined1 *)&(pUVar41->m_Rect).m_XMin = 2;
                  if (pvVar13 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(byte **)(pbVar50 + -0xa0) = unaff_r11;
                  *(undefined1 *)((int)&(pUVar41->m_Rect).m_XMin + 1) = 6;
                  pUVar7 = *(UIDialog **)(iVar33 + 0x48);
                  if (pUVar7 != (UIDialog *)0x0) {
                    unaff_r11 = (byte *)0x0;
                    unaff_r4 = (UIDialog *)0x3;
                    pbVar50[-0xffffffff000000b8] = 3;
                    pbVar50[-0xffffffff000000b7] = 0;
                    pbVar50[-0xffffffff000000b6] = 0;
                    pbVar50[-0xffffffff000000b5] = 0;
                    *(int *)(pbVar50 + -0xb4) = iVar16;
                    pbVar50[-0xffffffff000000b0] = 0;
                    pbVar50[-0xffffffff000000af] = 0;
                    pbVar50[-0xffffffff000000ae] = 0;
                    pbVar50[-0xffffffff000000ad] = 0;
                    UIDialog::AddButton(pUVar7,0,0,(UnitUI *)pMVar32,*(int *)(pbVar50 + -0xb8),
                                        *(void **)(pbVar50 + -0xb4),*(void **)(pbVar50 + -0xb0));
                    pUVar7 = *(UIDialog **)(iVar33 + 0x48);
                    if (pUVar7 != (UIDialog *)0x0) {
                      pbVar50[-0xffffffff000000b8] = 3;
                      pbVar50[-0xffffffff000000b7] = 0;
                      pbVar50[-0xffffffff000000b6] = 0;
                      pbVar50[-0xffffffff000000b5] = 0;
                      *(UIDialog **)(pbVar50 + -0xb4) = pUVar41;
                      pbVar50[-0xffffffff000000b0] = 0;
                      pbVar50[-0xffffffff000000af] = 0;
                      pbVar50[-0xffffffff000000ae] = 0;
                      pbVar50[-0xffffffff000000ad] = 0;
                      UIDialog::AddButton(pUVar7,0,1,(UnitUI *)pMVar32,*(int *)(pbVar50 + -0xb8),
                                          *(void **)(pbVar50 + -0xb4),*(void **)(pbVar50 + -0xb0));
                      pUVar7 = *(UIDialog **)(iVar33 + 0x48);
                      pbVar50[-0xffffffff000000b8] = 5;
                      pbVar50[-0xffffffff000000b7] = 0;
                      pbVar50[-0xffffffff000000b6] = 0;
                      pbVar50[-0xffffffff000000b5] = 0;
                      pbVar50[-0xffffffff000000b4] = 0;
                      pbVar50[-0xffffffff000000b3] = 0;
                      pbVar50[-0xffffffff000000b2] = 0;
                      pbVar50[-0xffffffff000000b1] = 0;
                      UVar54 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(pbVar50 + -0x7c),(int)pMVar32,0,0,
                                          *(void **)(pbVar50 + -0xb8));
                      unaff_r4 = (UIDialog *)0x0;
                      if (pUVar7 != (UIDialog *)0x0) {
                        *(undefined4 *)(pbVar50 + -0xb8) = *(undefined4 *)(pbVar50 + -0x74);
                        *(undefined4 *)(pbVar50 + -0xb4) = *(undefined4 *)(pbVar50 + -0x70);
                        pbVar50[-0xffffffff000000b0] = 0;
                        pbVar50[-0xffffffff000000af] = 0;
                        pbVar50[-0xffffffff000000ae] = 0;
                        pbVar50[-0xffffffff000000ad] = 0;
                        UIDialog::SetButtonPosition(pUVar7,0,UVar54,*(void **)(pbVar50 + -0x7c));
                        pUVar41 = *(UIDialog **)(pbVar50 + -0xa0);
                        unaff_r4 = pUVar41->klass;
                        func_0x00e87108(unaff_r4);
                        iVar16 = func_0x00e860a0(unaff_r4,2);
                        if (iVar16 != 0) {
                          uVar30 = *(uint *)(iVar16 + 0xc);
                          if (uVar30 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar30 = *(uint *)(iVar16 + 0xc);
                          }
                          *(undefined1 *)(iVar16 + 0x10) = 1;
                          if (uVar30 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(iVar16 + 0x11) = 3;
                          unaff_r4 = pUVar41->klass;
                          func_0x00e87108(unaff_r4);
                          pUVar41 = (UIDialog *)func_0x00e860a0(unaff_r4,2);
                          if (pUVar41 != (UIDialog *)0x0) {
                            pvVar13 = (void *)pUVar41->m_Id;
                            if (pvVar13 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar13 = (void *)pUVar41->m_Id;
                            }
                            *(undefined1 *)&(pUVar41->m_Rect).m_XMin = 2;
                            if (pvVar13 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar41->m_Rect).m_XMin + 1) = 4;
                            pUVar7 = *(UIDialog **)(iVar33 + 0x48);
                            if (pUVar7 != (UIDialog *)0x0) {
                              unaff_r11 = (byte *)0x0;
                              unaff_r4 = (UIDialog *)0x3;
                              pbVar50[-0xffffffff000000b8] = 3;
                              pbVar50[-0xffffffff000000b7] = 0;
                              pbVar50[-0xffffffff000000b6] = 0;
                              pbVar50[-0xffffffff000000b5] = 0;
                              *(int *)(pbVar50 + -0xb4) = iVar16;
                              pbVar50[-0xffffffff000000b0] = 0;
                              pbVar50[-0xffffffff000000af] = 0;
                              pbVar50[-0xffffffff000000ae] = 0;
                              pbVar50[-0xffffffff000000ad] = 0;
                              UIDialog::AddButton(pUVar7,1,0,(UnitUI *)pMVar32,
                                                  *(int *)(pbVar50 + -0xb8),
                                                  *(void **)(pbVar50 + -0xb4),
                                                  *(void **)(pbVar50 + -0xb0));
                              pUVar7 = *(UIDialog **)(iVar33 + 0x48);
                              if (pUVar7 != (UIDialog *)0x0) {
                                pbVar50[-0xffffffff000000b8] = 3;
                                pbVar50[-0xffffffff000000b7] = 0;
                                pbVar50[-0xffffffff000000b6] = 0;
                                pbVar50[-0xffffffff000000b5] = 0;
                                *(UIDialog **)(pbVar50 + -0xb4) = pUVar41;
                                pbVar50[-0xffffffff000000b0] = 0;
                                pbVar50[-0xffffffff000000af] = 0;
                                pbVar50[-0xffffffff000000ae] = 0;
                                pbVar50[-0xffffffff000000ad] = 0;
                                UIDialog::AddButton(pUVar7,1,1,(UnitUI *)pMVar32,
                                                    *(int *)(pbVar50 + -0xb8),
                                                    *(void **)(pbVar50 + -0xb4),
                                                    *(void **)(pbVar50 + -0xb0));
                                pUVar7 = *(UIDialog **)(iVar33 + 0x48);
                                pbVar50[-0xffffffff000000b8] = 6;
                                pbVar50[-0xffffffff000000b7] = 0;
                                pbVar50[-0xffffffff000000b6] = 0;
                                pbVar50[-0xffffffff000000b5] = 0;
                                pbVar50[-0xffffffff000000b4] = 0;
                                pbVar50[-0xffffffff000000b3] = 0;
                                pbVar50[-0xffffffff000000b2] = 0;
                                pbVar50[-0xffffffff000000b1] = 0;
                                UVar54 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(pbVar50 + -0x8c),(int)pMVar32,0,0,
                                                    *(void **)(pbVar50 + -0xb8));
                                unaff_r4 = (UIDialog *)0x0;
                                if (pUVar7 != (UIDialog *)0x0) {
                                  *(undefined4 *)(pbVar50 + -0xb8) =
                                       *(undefined4 *)(pbVar50 + -0x84);
                                  *(undefined4 *)(pbVar50 + -0xb4) =
                                       *(undefined4 *)(pbVar50 + -0x80);
                                  pbVar50[-0xffffffff000000b0] = 0;
                                  pbVar50[-0xffffffff000000af] = 0;
                                  pbVar50[-0xffffffff000000ae] = 0;
                                  pbVar50[-0xffffffff000000ad] = 0;
                                  UIDialog::SetButtonPosition
                                            (pUVar7,1,UVar54,*(void **)(pbVar50 + -0x8c));
                                  pbVar50[-0xffffffff000000b8] = 4;
                                  pbVar50[-0xffffffff000000b7] = 0;
                                  pbVar50[-0xffffffff000000b6] = 0;
                                  pbVar50[-0xffffffff000000b5] = 0;
                                  pbVar50[-0xffffffff000000b4] = 0;
                                  pbVar50[-0xffffffff000000b3] = 0;
                                  pbVar50[-0xffffffff000000b2] = 0;
                                  pbVar50[-0xffffffff000000b1] = 0;
                                  UVar54 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(pbVar50 + -0x9c),(int)pMVar32,0,0,
                                                      *(void **)(pbVar50 + -0xb8));
                                  unaff_r11 = pbVar50 + -0x5c;
                                  *(void **)unaff_r11 = ((UnitUI *)(pbVar50 + -0x9c))->klass;
                                  *(undefined4 *)(pbVar50 + -0x58) =
                                       *(undefined4 *)(pbVar50 + -0x98);
                                  *(undefined4 *)(pbVar50 + -0x54) =
                                       *(undefined4 *)(pbVar50 + -0x94);
                                  *(undefined4 *)(pbVar50 + -0x50) =
                                       *(undefined4 *)(pbVar50 + -0x90);
                                  pUVar7 = *(UIDialog **)(iVar33 + 0x48);
                                  UVar54.m_XMin = UnityEngine.Rect::get_x(UVar54,unaff_r11);
                                  UVar54.m_YMin = (float)extraout_var._0_4_;
                                  UVar54.m_Width = (float)extraout_var._4_4_;
                                  UVar54.m_Height = (float)extraout_var._8_4_;
                                  __this_01.m_XMin = UnityEngine.Rect::get_y(UVar54,unaff_r11);
                                  __this_01.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_01.m_Width = (float)extraout_var_00._4_4_;
                                  __this_01.m_Height = (float)extraout_var_00._8_4_;
                                  __this_02.m_XMin =
                                       UnityEngine.Rect::get_width(__this_01,unaff_r11);
                                  __this_02.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_02.m_Width = (float)extraout_var_01._4_4_;
                                  __this_02.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_02,unaff_r11);
                                  pUVar41 = (UIDialog *)0x0;
                                  unaff_r4 = extraout_r0_02;
                                  iVar16 = extraout_r0_03;
                                  pMVar32 = method_00;
                                  if (pUVar7 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x_00;
                                    color.r = x_00;
                                    pbVar50[-0xffffffff000000b4] = 0;
                                    pbVar50[-0xffffffff000000b3] = 0;
                                    pbVar50[-0xffffffff000000b2] = 0;
                                    pbVar50[-0xffffffff000000b1] = 0;
                                    *(float *)(pbVar50 + -0xb8) = x_00;
                                    UIDialog::SetTextShowRect
                                              (pUVar7,x_00,x_00,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    unaff_r4 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar41 = *(UIDialog **)(iVar33 + 0x48);
                                    iVar27 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar27 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar27 = *(int *)unaff_r4;
                                    }
                                    if (pUVar41 != (UIDialog *)0x0) {
                                      iVar27 = *(int *)(iVar27 + 0x50);
                                      unaff_r4 = (UIDialog *)0x0;
                                      iVar38 = *(int *)(iVar27 + 0x154);
                                      iVar16 = *(int *)(iVar27 + 0x15c);
                                      uVar4 = *(undefined4 *)(iVar27 + 0x160);
                                      pSVar43 = *(System_String **)PTR_DAT_0127d408;
                                      *(undefined4 *)(pbVar50 + -0xb8) =
                                           *(undefined4 *)(iVar27 + 0x158);
                                      *(int *)(pbVar50 + -0xb4) = iVar16;
                                      *(undefined4 *)(pbVar50 + -0xb0) = uVar4;
                                      pbVar50[-0xffffffff000000ac] = 0;
                                      pbVar50[-0xffffffff000000ab] = 0;
                                      pbVar50[-0xffffffff000000aa] = 0;
                                      pbVar50[-0xffffffff000000a9] = 0;
                                      pbVar50[-0xffffffff000000a8] = 0;
                                      pbVar50[-0xffffffff000000a7] = 0;
                                      pbVar50[-0xffffffff000000a6] = 0;
                                      pbVar50[-0xffffffff000000a5] = 0;
                                      UIDialog::SetText(pUVar41,pSVar43,
                                                        *(System_String **)(pbVar50 + -0xa4),color,
                                                        iVar38,*(void **)(pbVar50 + -0xb8));
                                      if (*(UIDialog **)(iVar33 + 0x48) != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(*(UIDialog **)(iVar33 + 0x48),false,
                                                           (void *)0x0);
                                        uVar4 = *(undefined4 *)(iVar33 + 0x48);
                                        func_0x00e97d5c(pbVar50 + -0x4c,0xf,iVar33);
                                        (*(code *)**(undefined4 **)(pbVar50 + -0x48))
                                                  (*(undefined4 *)(pbVar50 + -0x4c),uVar4);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar55 = func_0x00e899f0();
  pSVar43 = (System_String *)((ulonglong)uVar55 >> 0x20);
  iVar27 = (int)uVar55;
  pbVar50[-0xffffffff000000bc] = 0x87;
  pbVar50[-0xffffffff000000bb] = 0x9e;
  pbVar50[-0xffffffff000000ba] = 0x1e;
  pbVar50[-0xffffffff000000b9] = 0;
  *(byte **)(pbVar50 + -0xc0) = pbVar50 + -0x2c;
  *(int *)(pbVar50 + -0xc4) = iVar16;
  *(UIDialog **)(pbVar50 + -200) = pUVar41;
  *(UIDialog **)(pbVar50 + -0xcc) = unaff_r4;
  pbVar45 = pbVar50 + -0xc0;
  *(int *)(pbVar50 + -0xd0) = iVar33;
  *(MainMenuUI **)(pbVar50 + -0xd4) = pMVar32;
  pbVar53 = pbVar50 + -0xe0;
  pMVar18 = (MessageBoxUI *)&cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = UIConstant::GetMessage((void *)0x0,(int)pSVar43,(void *)0x0);
  if (pSVar15 != (System_String *)0x0) {
    pSVar43 = System.String::Replace
                        (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    unaff_r4 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar18 = *(MessageBoxUI **)(iVar27 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar18 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar18,pSVar43,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2e),
                   (byte)extraout_r2_00,*(void **)(pbVar50 + -0xe0)), *(int *)(iVar27 + 0x58) != 0))
    {
      func_0x00e97d5c(pbVar50 + -0xdc,0xe);
      (*(code *)**(undefined4 **)(pbVar50 + -0xd8))(*(undefined4 *)(pbVar50 + -0xdc));
      if (*(int *)(iVar27 + 0x5c) != 0) {
        func_0x00e97d5c(pbVar50 + -0xdc,0xd);
        (*(code *)**(undefined4 **)(pbVar50 + -0xd8))(*(undefined4 *)(pbVar50 + -0xdc));
        return;
      }
    }
  }
  uVar51 = 0x1e9fc7;
  uVar55 = func_0x00e899f0();
  unaff_r8 = extraout_r2_01;
  uVar4 = extraout_r2_00;
  while( true ) {
    unaff_r6 = (MessageBoxUI *)((ulonglong)uVar55 >> 0x20);
    unaff_r10 = (int)uVar55;
    *(undefined4 *)(pbVar53 + -4) = uVar51;
    *(byte **)(pbVar53 + -8) = pbVar45;
    *(System_String **)(pbVar53 + -0xc) = pSVar43;
    *(MessageBoxUI **)(pbVar53 + -0x10) = pMVar18;
    *(UIDialog **)(pbVar53 + -0x14) = unaff_r4;
    unaff_r7 = pbVar53 + -8;
    *(int *)(pbVar53 + -0x18) = iVar27;
    *(undefined4 *)(pbVar53 + -0x1c) = uVar4;
    register0x00000054 = (BADSPACEBASE *)(pbVar53 + -0x28);
    unaff_r5 = (MessageBoxUI *)&cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
      uVar4 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar4;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar43 = UIConstant::GetMessage((void *)0x0,(int)unaff_r6,(void *)0x0);
    if (pSVar43 != (System_String *)0x0) {
      unaff_r6 = (MessageBoxUI *)
                 System.String::Replace
                           (pSVar43,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      unaff_r4 = (UIDialog *)PTR_DAT_0127e7f0;
      unaff_r5 = *(MessageBoxUI **)(unaff_r10 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((unaff_r5 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (unaff_r5,(System_String *)unaff_r6,
                     *(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c),(byte)unaff_r8,
                     *(void **)(pbVar53 + -0x28)), *(int *)(unaff_r10 + 0x58) != 0)) {
        func_0x00e97d5c(pbVar53 + -0x24,0xe);
        (*(code *)**(undefined4 **)(pbVar53 + -0x20))(*(undefined4 *)(pbVar53 + -0x24));
        return;
      }
    }
    unaff_lr = 0x1ea0f1;
    pMVar32 = (MainMenuUI *)func_0x00e899f0();
code_r0x001ea0f0:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if (pMVar32->giftUI != (UIGift *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x10),0xe);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc))
                (*(undefined4 *)((int)register0x00000054 + -0x10));
      return;
    }
    uVar55 = func_0x00e899f0();
    pUVar10 = (UserState *)((ulonglong)uVar55 >> 0x20);
    pMVar32 = (MainMenuUI *)uVar55;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1ea113;
    *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
    *(MessageBoxUI **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(MessageBoxUI **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(UIDialog **)((int)register0x00000054 + -0x24) = unaff_r4;
    puVar44 = (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x28) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x2c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x34) = unaff_d8;
    puVar52 = (undefined1 *)((int)register0x00000054 + -0x44);
    pcVar39 = &cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      uVar4 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar4;
      uVar4 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
      uVar4 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar4;
      uVar4 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar4;
      cRam0141e3e0 = '\x01';
    }
    pUVar22 = (UserState *)PTR_DAT_0127e7f0;
    pNVar42 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar43 = extraout_r2_02;
    if (pUVar10 == (UserState *)pMVar32->soloBtn) {
      pNVar42 = extraout_r3_00;
      if (pMVar32->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),7);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar10 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar39 = (char *)0x0;
        if (pAVar21 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar21,(System_String *)**(undefined4 **)(*(int *)pUVar10 + 0x50),(void *)0x0)
          ;
          pcVar39 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0) {
            pNVar9 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
            if (pNVar9 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)pcVar39 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pcVar39 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar8,(void *)0x0);
            }
            if (((*(byte *)(*(int *)pcVar39 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pcVar39 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pUVar22 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar22 != (UserState *)0x0)) {
              bVar3 = UserState::GetFirstLunchApp(pUVar22,(void *)0x0);
              if (bVar3) {
                ppuVar20 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar20 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar20,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar10 == (UserState *)pMVar32->coopBtn) break;
    pUVar19 = (UserState *)pMVar32->guardBtn;
    bVar3 = pUVar10 == pUVar19;
    if (!bVar3) {
      pUVar19 = (UserState *)pMVar32->vsBtn;
    }
    if (bVar3 || pUVar10 == pUVar19) {
      return;
    }
    if (pUVar10 == (UserState *)pMVar32->navigationMenu) {
      switch(extraout_r2_02) {
      case (System_String *)0x0:
        pUVar24 = pMVar32->stateMgr;
        pUVar35 = (UIManager *)0x0;
        if (pUVar24 != (UIStateManager *)0x0) {
          pUVar35 = pUVar24->m_UIManager;
        }
        pNVar42 = extraout_r3_00;
        if (pUVar24 != (UIStateManager *)0x0 && pUVar35 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar35,bVar3,(void *)0x0);
          switch(extraout_r2_02) {
          case (System_String *)0x2:
            goto code_r0x001ea8e8;
          case (System_String *)0x3:
            goto code_r0x001ea8fc;
          case (System_String *)0x4:
            goto code_r0x001ea910;
          case (System_String *)0x5:
            goto code_r0x001ea924;
          default:
            return;
          }
        }
        break;
      case (System_String *)0x1:
        pUVar24 = pMVar32->stateMgr;
        pUVar35 = (UIManager *)0x0;
        if (pUVar24 != (UIStateManager *)0x0) {
          pUVar35 = pUVar24->m_UIManager;
        }
        pNVar42 = extraout_r3_00;
        if (pUVar24 != (UIStateManager *)0x0 && pUVar35 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar24 = pMVar32->stateMgr;
        pNVar42 = extraout_r3_00;
        if (pUVar24 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar33 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar24,iVar33,false,false,*(bool *)((int)register0x00000054 + -0x44),
                     *(void **)((int)register0x00000054 + -0x40));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar24 = pMVar32->stateMgr;
        pNVar42 = extraout_r3_00;
        if (pUVar24 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar33 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar24 = pMVar32->stateMgr;
        pNVar42 = extraout_r3_00;
        if (pUVar24 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar33 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar24 = pMVar32->stateMgr;
        pNVar42 = extraout_r3_00;
        if (pUVar24 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar33 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar4 = 0x1eb095;
      pMVar26 = (MainMenuUI *)func_0x00e899f0();
      pMVar48 = pMVar32;
      goto code_r0x001eb094;
    }
    pUVar19 = (UserState *)pMVar32->msgUI;
    if (pUVar10 != pUVar19) {
      if (pUVar10 == (UserState *)pMVar32->netLoadingUI) {
        if (extraout_r2_02 == (System_String *)0x0) {
          pMVar32->logining = false;
          return;
        }
        return;
      }
      if (pUVar10 == (UserState *)pMVar32->giftUI) {
        if (extraout_r2_02 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar22 = pUVar10;
        pNVar42 = extraout_r3_00;
        if (pGVar8 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar10 = pUVar22;
          goto LAB_001eb084;
        }
        pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0);
        pcVar39 = PTR_DAT_0127ccd8;
        iVar33 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)pcVar39;
        }
        pNVar42 = *(NetLoadingUI **)(*(int *)(iVar33 + 0x50) + 0x30);
        if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar55 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pcVar39 = (char *)uVar55;
        if ((char *)pNVar42->m_Id <= pcVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar10 == (UserState *)0x0) goto LAB_001eb084;
        pvVar13 = (void *)(&(pNVar42->m_Rect).m_XMin)[(int)pcVar39];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar10,(int)pvVar13,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar10,(int)pvVar13,(void *)0x0);
        }
        pcVar25 = pcVar39 + 1;
        UserState::SetTimeSpan
                  (pUVar10,(char)pcVar25 +
                           ((char)((ulonglong)((longlong)(int)pcVar25 * 0x66666667) >> 0x21) -
                           (char)((int)pcVar25 >> 0x1f)) * -5,(void *)0x0);
        __this_00 = (StartMenuScript *)pMVar32->stateMgr;
        if (__this_00 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar42 = (NetLoadingUI *)(uint)*(byte *)((int)__this_00->klass + 0xa8);
        pNVar37 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar42 < pNVar37) ||
            (*(int *)(*(int *)((int)__this_00->klass + 0x58) + (int)pNVar37 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_00 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(__this_00,(void *)0x0);
        if (pMVar32->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar10 == (UserState *)pMVar32->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          bVar3 = GameApp::IsConnectedToInternet(pGVar8,(void *)0x0);
          pcVar39 = PTR_DAT_0127ccd8;
          if (!bVar3) {
            return;
          }
          iVar33 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar33 = *(int *)pcVar39;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar33 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar42 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            bVar3 = UserState::GetFacebook(pUVar10,(void *)0x0);
            if (bVar3) {
              return;
            }
            UserState::AddMithril(pUVar10,3,(void *)0x0);
            UserState::SetFacebook(pUVar10,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar42 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 != (GameApp *)0x0) {
              GameApp::Save(pGVar8,(void *)0x0);
              if (pMVar32->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar32->facebookImg,false,(void *)0x0);
                pUVar23 = pMVar32->facebookImg;
                if (pUVar23 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar23->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar10 != (UserState *)pMVar32->twitterImg) {
        if (pUVar10 != (UserState *)pMVar32->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x14) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          *(undefined4 *)((int)register0x00000054 + -0x18) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -0x1c) =
               *(undefined4 *)((int)register0x00000054 + -0x20);
          *(undefined4 *)((int)register0x00000054 + -0x20) =
               *(undefined4 *)((int)register0x00000054 + -0x24);
          if (cRam0142467c == '\x01') {
            iVar33 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar33 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar33;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a14)(0x1b);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar42 = extraout_r3_00;
        if (pGVar8 != (GameApp *)0x0) {
          bVar3 = GameApp::IsConnectedToInternet(pGVar8,(void *)0x0);
          if (bVar3) {
            pNVar42 = (NetLoadingUI *)pMVar32->stateMgr;
            pUVar10 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar10,(UIStateManager *)pNVar42,method_09);
            pMVar32->adsui = (AdsUI *)pUVar10;
            if (pUVar10 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar10,method_02);
              pUVar24 = pMVar32->stateMgr;
              pUVar35 = extraout_r2_03;
              if (pUVar24 != (UIStateManager *)0x0) {
                pUVar35 = pUVar24->m_UIPopupManager;
              }
              if (pUVar24 != (UIStateManager *)0x0 && pUVar35 != (UIManager *)0x0) {
                pAVar40 = pMVar32->adsui;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),6);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                          (*(undefined4 *)((int)register0x00000054 + -0x3c),pAVar40);
                if (pMVar32->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar4 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar15 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar15 != (System_String *)0x0) {
              pUVar10 = (UserState *)
                        System.String::Replace
                                  (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              pcVar39 = PTR_DAT_0127e7f0;
              pNVar42 = (NetLoadingUI *)pMVar32->msgUI;
              iVar33 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar33 = *(int *)pcVar39;
              }
              if (pNVar42 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar42,(System_String *)pUVar10,
                           *(byte *)(*(int *)(iVar33 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar33 + 0x50) + 0x18),
                           *(void **)((int)register0x00000054 + -0x44));
                if (pMVar32->msgUI == (MessageBoxUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_001eb084;
      bVar3 = GameApp::IsConnectedToInternet(pGVar8,(void *)0x0);
      pcVar39 = PTR_DAT_0127ccd8;
      if (!bVar3) {
        return;
      }
      iVar33 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar33 = *(int *)pcVar39;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar33 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar42 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar3 = UserState::GetTwitter(pUVar10,(void *)0x0);
      if (bVar3) {
        return;
      }
      UserState::AddMithril(pUVar10,3,(void *)0x0);
      UserState::SetTwitter(pUVar10,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar42 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar8,(void *)0x0);
      if (pMVar32->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar32->twitterImg,false,(void *)0x0);
      pUVar23 = pMVar32->twitterImg;
      if (pUVar23 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar42 = extraout_r3_00;
    if (pUVar19 == (UserState *)0x0) goto LAB_001eb084;
    pNVar42 = (NetLoadingUI *)(uint)*(byte *)&pUVar19->stageState;
    iVar33 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)pUVar22;
    }
    iVar16 = *(int *)(iVar33 + 0x50);
    if (pNVar42 != (NetLoadingUI *)(uint)*(byte *)(iVar16 + 5)) {
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar33 = *(int *)pUVar22;
        iVar16 = *(int *)(iVar33 + 0x50);
      }
      if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar16 + 0x11)) {
        pUVar22 = (UserState *)pMVar32->stateMgr;
        if (pUVar22 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar10 = (UserState *)0x0;
        }
        else {
          pNVar42 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar22->klass + 0xa8);
          pNVar37 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar10 = (UserState *)0x0;
          if ((pNVar37 <= pNVar42) &&
             (*(int *)(*(int *)((int)pUVar22->klass + 0x58) + (int)pNVar37 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar10 = pUVar22;
          }
        }
        if (extraout_r2_02 == (System_String *)0xa) {
          if (pUVar10 != (UserState *)0x0) {
            pUVar14 = StartMenuScript::GetUserData((StartMenuScript *)pUVar10,(void *)0x0);
            if (pUVar14 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(pUVar14,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 != (GameApp *)0x0) {
              GameApp::Save(pGVar8,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar10 != (UserState *)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData((StartMenuScript *)pUVar10,(void *)0x0);
            if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar33 = *(int *)pUVar22;
        iVar16 = *(int *)(iVar33 + 0x50);
      }
      if (pNVar42 != (NetLoadingUI *)(uint)*(byte *)(iVar16 + 0x10)) {
        if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)pUVar22;
          iVar16 = *(int *)(iVar33 + 0x50);
        }
        pUVar10 = pUVar22;
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar16 + 0x12)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            if (pMVar32->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              iVar33 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar13 = extraout_r1;
              if ((iVar33 != 8) ||
                 (bVar3 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0),
                 pvVar13 = extraout_r1_00, bVar3)) {
                MainMenuUI::LoginAsUser(pMVar32,pvVar13);
                return;
              }
              pMVar32->logining = true;
              iVar33 = *(int *)pUVar22;
              pNVar42 = pMVar32->netLoadingUI;
              if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar33 = *(int *)pUVar22;
              }
              if (pNVar42 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar42,0x12,*(byte *)(*(int *)(iVar33 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar33 + 0x50) + 0x14),
                           *(void **)((int)register0x00000054 + -0x44));
                if (pMVar32->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar32->netLoadingUI,6,method_10);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != (System_String *)0x9) {
              return;
            }
            if (pMVar32->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar15 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar15 != (System_String *)0x0) {
                pSVar43 = System.String::Replace
                                    (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar33 = *(int *)pUVar22;
                pNVar42 = (NetLoadingUI *)pMVar32->msgUI;
                if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar33 = *(int *)pUVar22;
                }
                if ((pNVar42 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar42,pSVar43,
                               *(byte *)(*(int *)(iVar33 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar33 + 0x50) + 0x13),
                               *(void **)((int)register0x00000054 + -0x44)),
                   pMVar32->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)pUVar22;
          iVar16 = *(int *)(iVar33 + 0x50);
        }
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar16 + 0xc)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar4 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),uVar4);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                    (*(undefined4 *)((int)register0x00000054 + -0x3c));
          return;
        }
        if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)pUVar22;
          iVar16 = *(int *)(iVar33 + 0x50);
        }
        uVar55 = CONCAT44(iVar16,iVar33);
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar16 + 0xd)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar55 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
        }
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar55 >> 0x20) + 0xe)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                      (*(undefined4 *)((int)register0x00000054 + -0x3c));
            puVar47 = PTR_DAT_0127ccd8;
            iVar33 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar33 = *(int *)puVar47;
            }
            pSVar43 = *(System_String **)(*(int *)(iVar33 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
        }
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar55 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                      (*(undefined4 *)((int)register0x00000054 + -0x3c));
            MainMenuUI::LoginAsGuest(pMVar32,method_03);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
        }
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar55 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar55 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
        }
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar55 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar55 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
        }
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar55 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar55 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
        }
        pvVar13 = (void *)((ulonglong)uVar55 >> 0x20);
        if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar13 + 0x1e)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar32,pvVar13);
            pNVar42 = (NetLoadingUI *)pMVar32->msgUI;
            pSVar43 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar22 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar42,pSVar43,0,
                       *(byte *)(*(int *)(*(int *)pUVar22 + 0x50) + 0x1f),
                       *(void **)((int)register0x00000054 + -0x44));
            if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar55 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar55 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
          }
          if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar55 >> 0x20) + 0xb)) {
            if (pSVar43 != (System_String *)0x9) {
              return;
            }
            if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar43 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar55 = CONCAT44(*(undefined4 *)(*(int *)pUVar22 + 0x50),*(int *)pUVar22);
          }
          if (pNVar42 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar55 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar43 == (System_String *)0xa) {
            pSVar43 = (System_String *)0xa;
            if (pMVar32->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              puVar47 = PTR_DAT_0127ccd8;
              iVar33 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar33 = *(int *)puVar47;
              }
              pSVar43 = *(System_String **)(*(int *)(iVar33 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar43,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar43 != (System_String *)0x9) {
            return;
          }
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar55 = func_0x00e899f0();
          pSVar43 = (System_String *)0x9;
        }
        iVar33 = (int)((ulonglong)uVar55 >> 0x20);
        if (((*(byte *)((int)uVar55 + 0xad) & 1) != 0) && (*(int *)((int)uVar55 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)(*(int *)pUVar22 + 0x50);
        }
        if (pNVar42 != (NetLoadingUI *)(uint)*(byte *)(iVar33 + 0x20)) {
          return;
        }
        if (pSVar43 == (System_String *)0x9) {
          if (pMVar32->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar43 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar43 = (System_String *)0xa;
        if (pMVar32->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        pUVar24 = pMVar32->stateMgr;
        if (pUVar24 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar22 = (UserState *)pMVar32->stateMgr;
      if (pUVar22 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar10 = (UserState *)0x0;
      }
      else {
        pNVar42 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar22->klass + 0xa8);
        pNVar37 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar10 = (UserState *)0x0;
        if ((pNVar37 <= pNVar42) &&
           (*(int *)(*(int *)((int)pUVar22->klass + 0x58) + (int)pNVar37 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar10 = pUVar22;
        }
      }
      if (extraout_r2_02 != (System_String *)0xa) {
        if (pUVar10 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar10 == (UserState *)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData((StartMenuScript *)pUVar10,(void *)0x0);
LAB_001eac18:
      StartMenuScript::ClearUserData((StartMenuScript *)pUVar10,(void *)0x0);
      if (pMVar32->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar10,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == (System_String *)0x9) {
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)(*(int *)pUVar22 + 0x50);
      }
      bVar36 = *(byte *)(iVar16 + 0x11);
      uVar4 = 0x1b;
    }
    else {
      if (extraout_r2_02 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)(*(int *)pUVar22 + 0x50);
      }
      bVar36 = *(byte *)(iVar16 + 0x10);
      uVar4 = 0x1a;
    }
    uVar55 = CONCAT44(uVar4,pMVar32);
    unaff_r8 = (uint)bVar36;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x34);
    uVar4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    iVar27 = *(int *)((int)register0x00000054 + -0x28);
    unaff_r4 = *(UIDialog **)((int)register0x00000054 + -0x24);
    pMVar18 = *(MessageBoxUI **)((int)register0x00000054 + -0x20);
    pSVar43 = *(System_String **)((int)register0x00000054 + -0x1c);
    pbVar45 = *(byte **)((int)register0x00000054 + -0x18);
    uVar51 = *(undefined4 *)((int)register0x00000054 + -0x14);
    pbVar53 = (byte *)((int)register0x00000054 + -0x10);
  }
  pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pcVar39 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = (UserState *)0x0;
  pNVar42 = extraout_r3_00;
  if (pAVar21 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar21,(System_String *)**(undefined4 **)(*(int *)pcVar39 + 0x50),(void *)0x0);
  pSVar43 = *(System_String **)((int)register0x00000054 + -0x2c);
  pMVar48 = *(MainMenuUI **)((int)register0x00000054 + -0x28);
  pcVar39 = *(char **)((int)register0x00000054 + -0x24);
  pUVar10 = *(UserState **)((int)register0x00000054 + -0x20);
  pNVar42 = *(NetLoadingUI **)((int)register0x00000054 + -0x1c);
  puVar44 = *(undefined1 **)((int)register0x00000054 + -0x18);
  uVar4 = *(undefined4 *)((int)register0x00000054 + -0x14);
  puVar52 = (undefined1 *)((int)register0x00000054 + -0x10);
  pMVar26 = pMVar32;
code_r0x001eb094:
  *(undefined4 *)(puVar52 + -4) = uVar4;
  *(undefined1 **)(puVar52 + -8) = puVar44;
  *(NetLoadingUI **)(puVar52 + -0xc) = pNVar42;
  *(UserState **)(puVar52 + -0x10) = pUVar10;
  *(char **)(puVar52 + -0x14) = pcVar39;
  *(System_String **)(puVar52 + -0x18) = pSVar43;
  pcVar39 = &cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e3e8 = '\x01';
  }
  iVar33 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar33 != 0xb) {
    iVar33 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar33 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar15 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar15 != (System_String *)0x0) {
        pSVar43 = System.String::Replace
                            (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pcVar39 = PTR_DAT_0127e7f0;
        pNVar42 = (NetLoadingUI *)pMVar26->msgUI;
        iVar33 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)pcVar39;
        }
        if ((pNVar42 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar42,pSVar43,*(byte *)(*(int *)(iVar33 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar33 + 0x50) + 0x12),*(void **)(puVar52 + -0x24)),
           pMVar26->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar52 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar52 + -0x1c))(*(undefined4 *)(puVar52 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar3 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar3) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar15 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar43 = System.String::Replace
                          (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pcVar39 = PTR_DAT_0127e7f0;
      pNVar42 = (NetLoadingUI *)pMVar26->msgUI;
      iVar33 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar33 = *(int *)pcVar39;
      }
      if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar42,pSVar43,*(byte *)(*(int *)(iVar33 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar33 + 0x50) + 0x12),*(void **)(puVar52 + -0x24));
      if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar33 = func_0x00e899f0();
    *(undefined4 *)(puVar52 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar52 + -0x2c) = puVar52 + -8;
    *(NetLoadingUI **)(puVar52 + -0x30) = pNVar42;
    *(char **)(puVar52 + -0x34) = pcVar39;
    *(MainMenuUI **)(puVar52 + -0x38) = pMVar26;
    *(byte **)(puVar52 + -0x3c) = unaff_r11;
    *(MainMenuUI **)(puVar52 + -0x40) = pMVar48;
    *(System_String **)(puVar52 + -0x44) = pSVar43;
    pMVar32 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar13 = extraout_r2_04;
    if (pMVar32 == (MainMenuUI *)0x0) {
      pNVar42 = (NetLoadingUI *)0x1;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar4;
      pMVar32 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar32;
      pvVar13 = extraout_r2_05;
    }
    pSVar43 = MainMenuUI::GetRandomString(pMVar32,4,pvVar13);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar43,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar6,pSVar15,(void *)0x0);
      if (*(NetLoadingUI **)(iVar33 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar33 + 0x5c),0x1e,method_11);
        pSVar43 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 != (UserState *)0x0)) {
          iVar16 = UserState::GetMithril(pUVar10,(void *)0x0);
          pMVar26 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar42 = *(NetLoadingUI **)(iVar33 + 0x5c);
          iVar27 = *(int *)PTR_DAT_0127e7f0;
          if (iVar16 < 20000) {
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)pMVar26;
            }
            if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar16 = 2;
            bVar36 = *(byte *)(*(int *)(iVar27 + 0x50) + 0xb);
            bVar34 = *(byte *)(*(int *)(iVar27 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)pMVar26;
            }
            if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar16 = 0x17;
            bVar36 = *(byte *)(*(int *)(iVar27 + 0x50) + 0xb);
            bVar34 = *(byte *)(*(int *)(iVar27 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar42,iVar16,bVar34,bVar36,*(void **)(puVar52 + -0x48));
          if (((*(byte *)(*(int *)pSVar43 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar43 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0) {
            pNVar9 = GameApp::CreateNetwork(pGVar8,(void *)0x0);
            *(NetworkManager **)(iVar33 + 0xc) = pNVar9;
            pNVar42 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar42,(void *)0x0);
            if (pNVar42 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar42->m_Parent)->instanceID = (int)pSVar15;
              pNVar42->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar33 + 0x10) != 0) {
                (pNVar42->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar33 + 0x10) + 0xc);
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar8 != (GameApp *)0x0) {
                  pSVar28 = GameApp::get_UUID(pGVar8,(void *)0x0);
                  (pNVar42->m_Rect).m_YMin = (float)pSVar28;
                  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar8 != (GameApp *)0x0) &&
                     (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0),
                     pUVar10 != (UserState *)0x0)) {
                    fVar17 = (float)UserState::GetMithril(pUVar10,(void *)0x0);
                    (pNVar42->m_Rect).m_Width = fVar17;
                    (pNVar42->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar33 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar33 + 0xc),pNVar42,(void *)0x0);
                      pMVar26 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar26 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar26->m_beginTime).ticks._ticks = extraout_r0_04;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar6 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar6,true,(void *)0x0);
                          iVar33 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar52 + -0x28) = *(undefined4 *)(puVar52 + -0x28);
                          *(undefined4 *)(puVar52 + -0x2c) = *(undefined4 *)(puVar52 + -0x2c);
                          *(undefined4 *)(puVar52 + -0x30) = *(undefined4 *)(puVar52 + -0x34);
                          *(undefined4 *)(puVar52 + -0x34) = *(undefined4 *)(puVar52 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar4 = func_0x00e8f1d0(0x7c5,iVar33,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar4;
                            cRam01424638 = '\x01';
                          }
                          if (iVar33 == 0) {
                            uVar4 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar52 + -0x3c,3,iVar33);
                            uVar4 = (*(code *)**(undefined4 **)(puVar52 + -0x38))
                                              (*(undefined4 *)(puVar52 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar4,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001eb5d6:
    iVar16 = func_0x00e899f0();
    *(undefined4 *)(puVar52 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar52 + -0x50) = puVar52 + -0x2c;
    *(System_String **)(puVar52 + -0x54) = pSVar43;
    *(MainMenuUI **)(puVar52 + -0x58) = pMVar26;
    if (cRam0141e3f8 == '\0') {
      uVar4 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar4;
      uVar4 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar4;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar52 + -0x60) = 0;
    *(undefined4 *)(puVar52 + -100) = 0;
    *(undefined4 *)(puVar52 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar10 = *(UserState **)(iVar16 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar52 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar52 + -0x5c) = *(undefined4 *)(puVar52 + -0x68);
    *(undefined8 *)(puVar52 + -100) = *(undefined8 *)(puVar52 + -0x70);
    __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_06.ticks._ticks._0_4_ = puVar52 + -100;
    __this_06.kind = 0;
    pSVar43 = System.DateTime::ToString(__this_06,format,*(void **)(puVar52 + -0x70));
    if (pUVar10 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar10,pSVar43,(void *)0x0);
      if (*(UserState **)(iVar16 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar16 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          GameApp::Save(pGVar8,(void *)0x0);
          return;
        }
      }
    }
    uVar55 = func_0x00e899f0();
    pUVar41 = (UIDialog *)((ulonglong)uVar55 >> 0x20);
    iVar27 = (int)uVar55;
    *(undefined4 *)(puVar52 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar52 + -0x78) = puVar52 + -0x50;
    *(NetLoadingUI **)(puVar52 + -0x7c) = pNVar42;
    *(UserState **)(puVar52 + -0x80) = pUVar10;
    *(int *)(puVar52 + -0x84) = iVar16;
    *(int *)(puVar52 + -0x88) = iVar33;
    *(System_String **)(puVar52 + -0x8c) = pSVar15;
    *(UnitUI **)(puVar52 + -0x90) = ui;
    pUVar7 = (UIDialog *)&cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar4 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      uVar4 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar4;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar52 + -0xa8) = 0;
    *(undefined4 *)(puVar52 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar52 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar52 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar27 + 0x48) != (UIPanelX *)0x0) {
      pUVar7 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar27 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar27 + 0x48) = 0;
    }
    pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar29 != (Res2DManager *)0x0) {
      pUVar7 = pRVar29->vUI;
    }
    iVar33 = extraout_r3_01;
    method_12 = extraout_r2_06;
    if (pRVar29 != (Res2DManager *)0x0 && pUVar7 != (UIDialog *)0x0) {
      uVar30 = pUVar7->m_Id;
      *(UIDialog **)(puVar52 + -0xf0) = pUVar41;
      if (uVar30 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar7->m_textShowRect).m_Height;
      pUVar41 = *(UIDialog **)(iVar27 + 0x3c);
      pUVar7 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar7,(UIStateManager *)pUVar41,2,(void *)0x0);
      *(UIDialog **)(iVar27 + 0x48) = pUVar7;
      if (pUVar7 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar7,(void *)0x0);
        *(char *)(iVar27 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar27 + 0x48) != 0) {
          func_0x00e97d5c(puVar52 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar52 + -0x94))(*(undefined4 *)(puVar52 + -0x98));
          pUVar7 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar41 = *(UIDialog **)(iVar27 + 0x48);
          iVar16 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)pUVar7;
          }
          if (pUVar41 != (UIDialog *)0x0) {
            pUVar7 = (UIDialog *)0x0;
            bVar36 = *(byte *)(*(int *)(iVar16 + 0x50) + 0x2a);
            *(uint *)(puVar52 + -0x104) = (uint)*(byte *)(*(int *)(iVar16 + 0x50) + 0x2b);
            *(undefined4 *)(puVar52 + -0x100) = 0;
            UIDialog::AddBGFrame(pUVar41,ui,0,bVar36,puVar52[-0x104],*(void **)(puVar52 + -0x100));
            if (ui != (UnitUI *)0x0) {
              pUVar41 = *(UIDialog **)(iVar27 + 0x48);
              *(undefined4 *)(puVar52 + -0x104) = 3;
              *(undefined4 *)(puVar52 + -0x100) = 0;
              UVar54 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar52 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar52 + -0x104));
              if (pUVar41 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar52 + -0x104) = *(undefined4 *)(puVar52 + -0xac);
                *(UnitUI **)(puVar52 + -0x100) = ui;
                *(undefined4 *)(puVar52 + -0xfc) = 1;
                *(undefined4 **)(puVar52 + -0xf8) = extraout_r2_06;
                *(undefined4 *)(puVar52 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (pUVar41,UVar54,*(UnitUI **)(puVar52 + -0xb8),*(int *)(puVar52 + -0xb4),
                           (byte)*(undefined4 *)(puVar52 + -0xb0),*(void **)(puVar52 + -0x104));
                method_12 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar7 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar7);
                iVar33 = func_0x00e860a0(pUVar7,2);
                if (iVar33 != 0) {
                  uVar30 = *(uint *)(iVar33 + 0xc);
                  if (uVar30 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar30 = *(uint *)(iVar33 + 0xc);
                  }
                  *(undefined1 *)(iVar33 + 0x10) = 1;
                  if (uVar30 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar33 + 0x11) = 5;
                  pUVar7 = (UIDialog *)*method_12;
                  func_0x00e87108(pUVar7);
                  pUVar41 = (UIDialog *)func_0x00e860a0(pUVar7,2);
                  if (pUVar41 != (UIDialog *)0x0) {
                    pvVar13 = (void *)pUVar41->m_Id;
                    if (pvVar13 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar13 = (void *)pUVar41->m_Id;
                    }
                    *(undefined1 *)&(pUVar41->m_Rect).m_XMin = 2;
                    if (pvVar13 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar52 + -0xec) = method_12;
                    *(undefined1 *)((int)&(pUVar41->m_Rect).m_XMin + 1) = 6;
                    pUVar31 = *(UIDialog **)(iVar27 + 0x48);
                    if (pUVar31 != (UIDialog *)0x0) {
                      method_12 = (undefined4 *)0x0;
                      pUVar7 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar52 + -0x104) = 4;
                      *(int *)(puVar52 + -0x100) = iVar33;
                      *(undefined4 *)(puVar52 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar31,0,0,ui,*(int *)(puVar52 + -0x104),
                                          *(void **)(puVar52 + -0x100),*(void **)(puVar52 + -0xfc));
                      pUVar31 = *(UIDialog **)(iVar27 + 0x48);
                      if (pUVar31 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar52 + -0x104) = 4;
                        *(UIDialog **)(puVar52 + -0x100) = pUVar41;
                        *(undefined4 *)(puVar52 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar31,0,1,ui,*(int *)(puVar52 + -0x104),
                                            *(void **)(puVar52 + -0x100),*(void **)(puVar52 + -0xfc)
                                           );
                        pUVar31 = *(UIDialog **)(iVar27 + 0x48);
                        *(undefined4 *)(puVar52 + -0x104) = 5;
                        *(undefined4 *)(puVar52 + -0x100) = 0;
                        UVar54 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar52 + -200),(int)ui,0,0,
                                            *(void **)(puVar52 + -0x104));
                        pUVar7 = (UIDialog *)0x0;
                        if (pUVar31 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar52 + -0x104) = *(undefined4 *)(puVar52 + -0xc0);
                          *(undefined4 *)(puVar52 + -0x100) = *(undefined4 *)(puVar52 + -0xbc);
                          *(undefined4 *)(puVar52 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar31,0,UVar54,*(void **)(puVar52 + -200));
                          pUVar41 = *(UIDialog **)(puVar52 + -0xec);
                          pUVar7 = pUVar41->klass;
                          func_0x00e87108(pUVar7);
                          iVar33 = func_0x00e860a0(pUVar7,2);
                          if (iVar33 != 0) {
                            if (*(uint *)(iVar33 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar33 + 0x11) = 3;
                            pUVar7 = pUVar41->klass;
                            func_0x00e87108(pUVar7);
                            pUVar41 = (UIDialog *)func_0x00e860a0(pUVar7,2);
                            if (pUVar41 != (UIDialog *)0x0) {
                              pvVar13 = (void *)pUVar41->m_Id;
                              if (pvVar13 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar13 = (void *)pUVar41->m_Id;
                              }
                              *(undefined1 *)&(pUVar41->m_Rect).m_XMin = 2;
                              if (pvVar13 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar41->m_Rect).m_XMin + 1) = 4;
                              pUVar31 = *(UIDialog **)(iVar27 + 0x48);
                              if (pUVar31 != (UIDialog *)0x0) {
                                method_12 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar52 + -0x104) = 4;
                                *(int *)(puVar52 + -0x100) = iVar33;
                                *(undefined4 *)(puVar52 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar31,1,0,ui,*(int *)(puVar52 + -0x104),
                                                    *(void **)(puVar52 + -0x100),
                                                    *(void **)(puVar52 + -0xfc));
                                pUVar31 = *(UIDialog **)(iVar27 + 0x48);
                                if (pUVar31 != (UIDialog *)0x0) {
                                  iVar33 = 4;
                                  *(undefined4 *)(puVar52 + -0x104) = 4;
                                  *(UIDialog **)(puVar52 + -0x100) = pUVar41;
                                  *(undefined4 *)(puVar52 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar31,1,1,ui,*(int *)(puVar52 + -0x104),
                                                      *(void **)(puVar52 + -0x100),
                                                      *(void **)(puVar52 + -0xfc));
                                  pUVar31 = *(UIDialog **)(iVar27 + 0x48);
                                  *(undefined4 *)(puVar52 + -0x104) = 6;
                                  *(undefined4 *)(puVar52 + -0x100) = 0;
                                  UVar54 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar52 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar52 + -0x104));
                                  pUVar7 = (UIDialog *)0x0;
                                  if (pUVar31 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar52 + -0x104) =
                                         *(undefined4 *)(puVar52 + -0xd0);
                                    *(undefined4 *)(puVar52 + -0x100) =
                                         *(undefined4 *)(puVar52 + -0xcc);
                                    *(undefined4 *)(puVar52 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar31,1,UVar54,*(void **)(puVar52 + -0xd8));
                                    *(undefined4 *)(puVar52 + -0x104) = 4;
                                    *(undefined4 *)(puVar52 + -0x100) = 0;
                                    UVar54 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar52 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar52 + -0x104));
                                    method_12 = (undefined4 *)(puVar52 + -0xa8);
                                    *method_12 = ((UnitUI *)(puVar52 + -0xe8))->klass;
                                    *(undefined4 *)(puVar52 + -0xa4) =
                                         *(undefined4 *)(puVar52 + -0xe4);
                                    *(undefined4 *)(puVar52 + -0xa0) =
                                         *(undefined4 *)(puVar52 + -0xe0);
                                    *(undefined4 *)(puVar52 + -0x9c) =
                                         *(undefined4 *)(puVar52 + -0xdc);
                                    pUVar31 = *(UIDialog **)(iVar27 + 0x48);
                                    __this_03.m_XMin = UnityEngine.Rect::get_x(UVar54,method_12);
                                    __this_03.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_03.m_Width = (float)extraout_var_04._4_4_;
                                    __this_03.m_Height = (float)extraout_var_04._8_4_;
                                    __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,method_12);
                                    __this_04.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_04.m_Width = (float)extraout_var_05._4_4_;
                                    __this_04.m_Height = (float)extraout_var_05._8_4_;
                                    __this_05.m_XMin =
                                         UnityEngine.Rect::get_width(__this_04,method_12);
                                    __this_05.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_05.m_Width = (float)extraout_var_06._4_4_;
                                    __this_05.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_05,method_12);
                                    pUVar41 = (UIDialog *)0x0;
                                    pUVar7 = extraout_r0_05;
                                    iVar33 = extraout_r0_06;
                                    ui = method_01;
                                    if (pUVar31 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_01;
                                      color_00.r = x_01;
                                      *(undefined4 *)(puVar52 + -0x100) = 0;
                                      *(float *)(puVar52 + -0x104) = x_01;
                                      UIDialog::SetTextShowRect
                                                (pUVar31,x_01,x_01,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_01);
                                      pUVar7 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar41 = *(UIDialog **)(iVar27 + 0x48);
                                      iVar16 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar16 = *(int *)pUVar7;
                                      }
                                      if (pUVar41 != (UIDialog *)0x0) {
                                        iVar16 = *(int *)(iVar16 + 0x50);
                                        pUVar7 = (UIDialog *)0x0;
                                        iVar38 = *(int *)(iVar16 + 0x154);
                                        iVar33 = *(int *)(iVar16 + 0x15c);
                                        uVar4 = *(undefined4 *)(iVar16 + 0x160);
                                        pSVar43 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar52 + -0x104) =
                                             *(undefined4 *)(iVar16 + 0x158);
                                        *(int *)(puVar52 + -0x100) = iVar33;
                                        *(undefined4 *)(puVar52 + -0xfc) = uVar4;
                                        *(undefined4 *)(puVar52 + -0xf8) = 0;
                                        *(undefined4 *)(puVar52 + -0xf4) = 0;
                                        UIDialog::SetText(pUVar41,pSVar43,
                                                          *(System_String **)(puVar52 + -0xf0),
                                                          color_00,iVar38,
                                                          *(void **)(puVar52 + -0x104));
                                        if (*(UIDialog **)(iVar27 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar27 + 0x48),false,
                                                             (void *)0x0);
                                          uVar4 = *(undefined4 *)(iVar27 + 0x48);
                                          func_0x00e97d5c(puVar52 + -0x98,0xf,iVar27);
                                          (*(code *)**(undefined4 **)(puVar52 + -0x94))
                                                    (*(undefined4 *)(puVar52 + -0x98),uVar4);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)(puVar52 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar52 + -0x10c) = puVar52 + -0x78;
    *(int *)(puVar52 + -0x110) = iVar33;
    *(UIDialog **)(puVar52 + -0x114) = pUVar41;
    *(UIDialog **)(puVar52 + -0x118) = pUVar7;
    *(undefined4 **)(puVar52 + -0x11c) = method_12;
    *(int *)(puVar52 + -0x120) = iVar27;
    *(UnitUI **)(puVar52 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar4;
    }
    puVar47 = PTR_DAT_0127c380;
    iVar33 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar47;
    }
    pvVar49 = (void *)**(undefined4 **)(iVar33 + 0x50);
    iVar33 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar2 = PTR_DAT_0127c640;
    *(short *)(puVar52 + -0x128) = (short)iVar33;
    pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar52 + -0x128);
    pSVar43 = System.String::Concat((void *)0x0,pvVar49,pvVar13,(void *)0x0);
    iVar33 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar52 + -300) = (short)iVar16;
        pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar2,puVar52 + -300);
        iVar16 = *(int *)puVar47;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar43 = System.String::Concat((void *)0x0,pSVar43,pvVar13,(void *)0x0);
        iVar33 = iVar33 + -1;
      } while (iVar33 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar4 = *(undefined4 *)(puVar52 + -0x18);
  pTVar5 = *(TimeManager **)(puVar52 + -0x14);
  pSVar43 = *(System_String **)(puVar52 + -0xc);
  *(undefined4 *)(puVar52 + -4) = *(undefined4 *)(puVar52 + -4);
  *(undefined4 *)(puVar52 + -8) = *(undefined4 *)(puVar52 + -8);
  *(System_String **)(puVar52 + -0xc) = pSVar43;
  *(undefined4 *)(puVar52 + -0x10) = *(undefined4 *)(puVar52 + -0x10);
  *(TimeManager **)(puVar52 + -0x14) = pTVar5;
  *(byte **)(puVar52 + -0x18) = unaff_r11;
  *(MainMenuUI **)(puVar52 + -0x1c) = pMVar48;
  *(undefined4 *)(puVar52 + -0x20) = uVar4;
  if (cRam0141e3e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    pSVar43 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar4;
    uVar4 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar4;
    uVar4 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar4;
  }
  iVar33 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar33 == 0xb) {
    return;
  }
  iVar33 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar33 == 8) {
    pNVar42 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar47 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar6,(System_String *)pNVar42,(void *)0x0);
      pMVar48 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar15 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar42,
                           (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
      if (pMVar26->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar26->netLoadingUI,0x1e,method_07);
        pSVar43 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 != (UserState *)0x0)) {
          iVar33 = UserState::GetMithril(pUVar10,(void *)0x0);
          pTVar5 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar42 = pMVar26->netLoadingUI;
          iVar16 = *(int *)PTR_DAT_0127e7f0;
          if (iVar33 < 20000) {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)pTVar5;
            }
            if (pNVar42 != (NetLoadingUI *)0x0) {
              iVar33 = 2;
              bVar36 = *(byte *)(*(int *)(iVar16 + 0x50) + 0xb);
              bVar34 = *(byte *)(*(int *)(iVar16 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar42,iVar33,bVar34,bVar36,*(void **)(puVar52 + -0x24));
              if (((*(byte *)(*(int *)pSVar43 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar43 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 != (GameApp *)0x0) {
                pNVar9 = GameApp::CreateNetwork(pGVar8,(void *)0x0);
                pMVar26->networkMgr = pNVar9;
                pNVar42 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar42,(void *)0x0);
                pSVar43 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar42 != (NetLoadingUI *)0x0) {
                  pNVar42->m_Parent = pSVar43;
                  if (((*(byte *)(*(int *)pMVar48 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar48 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar15 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar43,
                                       (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
                  pNVar42->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar26->userState != (UserState *)0x0) {
                    (pNVar42->m_Rect).m_XMin = (float)pMVar26->userState->serverVersion;
                    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar8 != (GameApp *)0x0) {
                      pSVar15 = GameApp::get_UUID(pGVar8,(void *)0x0);
                      (pNVar42->m_Rect).m_YMin = (float)pSVar15;
                      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar8 != (GameApp *)0x0) &&
                         (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0),
                         pUVar10 != (UserState *)0x0)) {
                        fVar17 = (float)UserState::GetMithril(pUVar10,(void *)0x0);
                        (pNVar42->m_Rect).m_Width = fVar17;
                        (pNVar42->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar26->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar26->networkMgr,pNVar42,(void *)0x0);
                          pTVar5 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar5 != (TimeManager *)0x0) {
                            pTVar5->LastSynTime = extraout_r0_00;
                            if (((*(byte *)(*(int *)puVar47 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar47 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar6 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar6-><IsGuest>k__BackingField = false;
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)pTVar5;
            }
            if (pNVar42 != (NetLoadingUI *)0x0) {
              iVar33 = 0x17;
              bVar36 = *(byte *)(*(int *)(iVar16 + 0x50) + 0xb);
              bVar34 = *(byte *)(*(int *)(iVar16 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pNVar42 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar47 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar6,(System_String *)pNVar42,(void *)0x0);
    if (pMVar26->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar26->netLoadingUI,0x1e,method_08);
    pSVar43 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar33 = UserState::GetMithril(pUVar10,(void *)0x0);
    pTVar5 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar42 = pMVar26->netLoadingUI;
    iVar16 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar33) {
      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pTVar5;
      }
      if (pNVar42 != (NetLoadingUI *)0x0) {
        iVar33 = 0x17;
        bVar36 = *(byte *)(*(int *)(iVar16 + 0x50) + 0xb);
        bVar34 = *(byte *)(*(int *)(iVar16 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)pTVar5;
    }
    if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar33 = 2;
    bVar36 = *(byte *)(*(int *)(iVar16 + 0x50) + 0xb);
    bVar34 = *(byte *)(*(int *)(iVar16 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar42,iVar33,bVar34,bVar36,*(void **)(puVar52 + -0x24));
    if (((*(byte *)(*(int *)pSVar43 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar9 = GameApp::CreateNetwork(pGVar8,(void *)0x0);
    pMVar26->networkMgr = pNVar9;
    pNVar42 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar42,(void *)0x0);
    puVar2 = PTR_DAT_0127e61c;
    if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar42->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar42->m_Id = (int)*(void **)puVar2;
    if (pMVar26->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar42->m_Rect).m_XMin = (float)pMVar26->userState->serverVersion;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar15 = GameApp::get_UUID(pGVar8,(void *)0x0);
    (pNVar42->m_Rect).m_YMin = (float)pSVar15;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar17 = (float)UserState::GetMithril(pUVar10,(void *)0x0);
    (pNVar42->m_Rect).m_Width = fVar17;
    (pNVar42->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar26->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar26->networkMgr,pNVar42,(void *)0x0);
    pTVar5 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar5 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar5->LastSynTime = extraout_r0_01;
    if (((*(byte *)(*(int *)puVar47 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar47 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar33 = func_0x00e899f0();
  *(undefined4 *)(puVar52 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar52 + -0x2c) = puVar52 + -8;
  *(System_String **)(puVar52 + -0x30) = pSVar43;
  *(NetLoadingUI **)(puVar52 + -0x34) = pNVar42;
  *(TimeManager **)(puVar52 + -0x38) = pTVar5;
  *(undefined **)(puVar52 + -0x3c) = puVar47;
  pSVar43 = (System_String *)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar4;
  }
  pMVar18 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar10->showRewardMsg == false) {
      return;
    }
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    pSVar43 = (System_String *)func_0x00e860a0(uVar4,5);
    if (pSVar43 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar43->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar5 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      iVar16 = func_0x00e87760(*(undefined4 *)((int)pSVar43->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar16 != 1) goto LAB_001e9670;
      uVar4 = pTVar5->klass;
    }
    *(undefined4 *)((int)&pSVar43[1].klass + 2) = uVar4;
    if (((*(byte *)(*(int *)pMVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar52 + -0x48) = pUVar10->rewardNumber;
    pMVar18 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar52 + -0x48);
    if (*(uint *)&pSVar43->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar18 != (MessageBoxUI *)0x0) &&
       (iVar16 = func_0x00e87760(*(undefined4 *)((int)pSVar43->klass + 0x18),pMVar18->klass),
       iVar16 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar43[1].monitor + 2) = pMVar18;
    if (*(uint *)&pSVar43->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar5 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      iVar16 = func_0x00e87760(*(undefined4 *)((int)pSVar43->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar16 != 1) goto LAB_001e9670;
      uVar4 = pTVar5->klass;
    }
    *(undefined4 *)((int)&pSVar43[1].length + 2) = uVar4;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar18 = pUVar10->rewardAdsName;
    if (*(uint *)&pSVar43->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar18 != (MessageBoxUI *)0x0) &&
       (iVar16 = func_0x00e87760(*(undefined4 *)((int)pSVar43->klass + 0x18),pMVar18->klass),
       iVar16 == 0)) goto LAB_001e9670;
    pSVar43[2].klass = pMVar18;
    if (*(uint *)&pSVar43->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar5 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar13 = (void *)0x0;
    }
    else {
      iVar16 = func_0x00e87760(*(undefined4 *)((int)pSVar43->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar16 != 1) goto LAB_001e9670;
      pvVar13 = pTVar5->klass;
    }
    pSVar43[2].monitor = pvVar13;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar43 = System.String::Concat((void *)0x0,pSVar43,(void *)0x0);
    pTVar5 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar18 = *(MessageBoxUI **)(iVar33 + 0x58);
    iVar16 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)pTVar5;
    }
    if ((pMVar18 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar18,pSVar43,*(byte *)(*(int *)(iVar16 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar16 + 0x50) + 0x1c),*(void **)(puVar52 + -0x4c)),
       *(int *)(iVar33 + 0x58) != 0)) {
      func_0x00e97d5c(puVar52 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar52 + -0x40))(*(undefined4 *)(puVar52 + -0x44));
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pTVar5 = (TimeManager *)0x0;
        pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar10 != (UserState *)0x0) {
          pUVar10->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar16 = func_0x001c50f0();
  *(undefined4 *)(puVar52 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar52 + -0x54) = puVar52 + -0x2c;
  *(MessageBoxUI **)(puVar52 + -0x58) = pMVar18;
  *(System_String **)(puVar52 + -0x5c) = pSVar43;
  *(TimeManager **)(puVar52 + -0x60) = pTVar5;
  *(MainMenuUI **)(puVar52 + -100) = pMVar48;
  *(int *)(puVar52 + -0x68) = iVar33;
  if (cRam0141e3c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0);
    cVar1 = '\0';
    if (pUVar10 != (UserState *)0x0) {
      cVar1 = pUVar10->showPromotion;
    }
    if (pUVar10 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar16 + 0x58) != (UIControl *)0x0) {
      bVar3 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x58),(void *)0x0);
      puVar47 = PTR_DAT_0127e7f0;
      if (bVar3) {
        return;
      }
      if (pUVar10->m_promotion != (Promotion *)0x0) {
        pMVar18 = *(MessageBoxUI **)(iVar16 + 0x58);
        pSVar43 = pUVar10->m_promotion->m_msg;
        iVar33 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)puVar47;
        }
        if ((pMVar18 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar18,pSVar43,*(byte *)(*(int *)(iVar33 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar33 + 0x50) + 0x20),*(void **)(puVar52 + -0x74)),
           *(int *)(iVar16 + 0x58) != 0)) {
          func_0x00e97d5c(puVar52 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar52 + -0x6c))(*(undefined4 *)(puVar52 + -0x70));
          pUVar10->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar33 = func_0x00e899f0();
  *(undefined4 *)(puVar52 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar52 + -0x7c) = puVar52 + -0x54;
  if (*(int *)(iVar33 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}



// void PlayerLoginGameServerResponse__ResetUserStateFromNet (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa2b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ResetUserStateFromNet
               (PlayerLoginGameServerResponse *__this,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  UserState *__this_01;
  void *ownedFeet;
  int iVar2;
  System_String *pSVar3;
  undefined8 uVar4;
  System_DateTime SStack_24;
  
  if (cRam0141df24 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    cRam0141df24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) {
    UserState::SetCash(__this_01,__this->cash,(void *)0x0);
    UserState::SetBagNum(__this_01,__this->bagNum,(void *)0x0);
    UserState::set_Enegy(__this_01,__this->enegy,(void *)0x0);
    UserState::SetExp(__this_01,__this->exp,(void *)0x0);
    UserState::SetSaveNum(__this_01,__this->saveNum,(void *)0x0);
    UserState::InitWeapons(__this_01,__this->ownedWeapons,(void *)0x0);
    ownedFeet = __this->ownedArmorsFeet;
    UserState::InitArmors
              (__this_01,__this->ownedArmorsHeads,__this->ownedArmorsBodies,__this->ownedArmorsArms,
               ownedFeet,__this->ownedArmorsBags,(void *)0x0);
    UserState::SetBagPosition(__this_01,__this->weaponIDs,(void *)0x0);
    UserState::SetAvatar(__this_01,__this->armorIDs,(void *)0x0);
    UserState::InitStorages(__this_01,__this->ownedWeapons,__this->ownedProps,(void *)0x0);
    UserState::UnlockLevelFromCompletedLevel(__this_01,__this->levelId,(void *)0x0);
    UserState::UnLockEquip(__this_01,(void *)0x0);
    UserState::SetBossDate(__this_01,(ulonglong)*(uint *)((int)&__this->bossDate + 4),ownedFeet);
    UserState::SetSuccBossStage(__this_01,__this->bossKillTime,(void *)0x0);
    UserState::SetSuccBossStageGetMithril(__this_01,__this->bossDropMithrilTime,(void *)0x0);
    UserState::SetTwitter(__this_01,__this->bTwitter,(void *)0x0);
    UserState::SetFacebook(__this_01,__this->bFacebook,(void *)0x0);
    UserState::SetRewardStatus(__this_01,__this->showRewardRunningStatus,(void *)0x0);
    UserState::SetSuccSoloBoss(__this_01,__this->soloBossKilledTime,(void *)0x0);
    UserState::SetSuccCoopBoss(__this_01,__this->coopBossKilledTime,(void *)0x0);
    UserState::SetSuccCoopBossGetMithril(__this_01,__this->coopBossDropMithrilTime,(void *)0x0);
    pSVar3 = __this->soloBossDate;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::Parse(&SStack_24,(void *)0x0,pSVar3,(void *)0x0);
    UserState::SetSoloSuccBossTime(__this_01,SStack_24,(void *)0x0);
    UserState::ReviseData(__this_01,(void *)0x0);
    return;
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  if (cRam0141df28 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44d);
    cRam0141df28 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa4 = uVar1;
  }
  if (*(char *)((int)uVar4 + 9) != '\0') {
    if (iVar2 != 0) {
      pSVar3 = *(System_String **)(iVar2 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea98,pSVar3,
                          *(System_String **)PTR_DAT_0127eaa4,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x14) = *(undefined4 *)((int)uVar4 + 0xc);
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}



// void PlayerLoginGameServerResponse__ProcessRobotLogic (PlayerLoginGameServerResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1aa484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ProcessRobotLogic
               (PlayerLoginGameServerResponse *__this,Robot *robot,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  
  if (cRam0141df28 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44d);
    cRam0141df28 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa4 = uVar1;
  }
  if (__this->loginSuccess != false) {
    if (robot != (Robot *)0x0) {
      pSVar2 = robot->userName;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar2 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea98,pSVar2,
                          *(System_String **)PTR_DAT_0127eaa4,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
      if (robot->lobby != (Lobby *)0x0) {
        robot->lobby->channelID = __this->channelID;
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}



