// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteSoloSuccBossTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1862c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSoloSuccBossTime(UserState *__this,BytesBuffer *buffer,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  bool bVar3;
  System_String *pSVar4;
  int iVar5;
  System_Text_Encoding *pSVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  GameApp *__this_00;
  int iVar10;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar11;
  System_String *extraout_r1;
  undefined4 extraout_r1_00;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  void *in_r3;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  System_String *pSVar16;
  undefined4 uVar17;
  undefined *unaff_r8;
  undefined *puVar18;
  int iVar19;
  undefined8 uVar20;
  System_DateTime __this_01;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  System_String *pSStack_9c;
  System_String *pSStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  System_String *pSStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  undefined1 **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined1 auStack_14 [4];
  
  SVar1._ticks._4_4_ = 0;
  SVar1._ticks._0_4_ = &__this->soloSuccBossTime;
  __this_01.kind = (int)method;
  __this_01.ticks._ticks = SVar1._ticks;
  pSVar4 = System.DateTime::ToShortDateString(__this_01,in_r3);
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00e899f0();
    pSVar4 = extraout_r1;
  }
  if (cRam0141db28 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar5;
    cRam0141db28 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&iStack_1c,10);
    pvVar7 = (void *)(*(code *)*puStack_18)(iStack_1c,pSVar4);
    if (pvVar7 != (void *)0x0) {
      BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar7 + 0xc),method_00);
      BytesBuffer::AddBytes(buffer,pvVar7,method_01);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar20 >> 0x20);
  iVar10 = (int)uVar20;
  uStack_20 = 0x18a379;
  pSVar4 = (System_String *)0x141da58;
  puStack_24 = auStack_14 + 0xc;
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar8;
    uVar8 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar8;
    uVar8 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar8;
    uVar8 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar8;
    uVar8 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar8;
    uVar8 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar8;
    uVar8 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar8;
    uVar8 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar8;
    uVar8 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar8;
    uVar8 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar8;
  }
  puVar18 = unaff_r8;
  if (iVar5 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(iVar10 + 0x44) = *(int *)(iVar10 + 0x44) + 1;
  }
  else {
    uVar8 = *(undefined4 *)(iVar10 + 8);
    func_0x00e97d5c(&uStack_40,0xf,iVar5);
    (*(code *)*puStack_3c)(uStack_40,uVar8);
    pSVar4 = *(System_String **)(iVar10 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127e6a4,pSVar4,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
    puVar12 = (undefined4 *)PTR_DAT_0127e35c;
    pSVar16 = *(System_String **)(iVar10 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = (System_String *)0x0;
    if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
    bVar3 = System.String::Equals
                      (pSVar16,(System_String *)**(undefined4 **)(*puVar12 + 0x50),(void *)0x0);
    puVar13 = PTR_DAT_0127e360;
    if (!bVar3) {
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar13 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e364;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e368;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e36c;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e370;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e374;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e378;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e37c;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e380;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e384;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e388;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e38c;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e390;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e394;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e398;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e39c;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e3a0;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e3a4;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar13 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e3a8;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar18 = PTR_DAT_0127e3ac;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                         (void *)0x0);
      if (bVar3) {
LAB_0018acee:
        uVar8 = *(undefined4 *)puVar18;
        goto LAB_0018abda;
      }
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 4),
                         (void *)0x0);
      if (bVar3) goto LAB_0018acee;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 8),
                         (void *)0x0);
      if (bVar3) goto LAB_0018acee;
      pSVar4 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pSVar4 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar4,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 0xc),
                         (void *)0x0);
      if (bVar3) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar8 = *puVar12;
    puVar18 = unaff_r8;
LAB_0018abda:
    pvVar7 = (void *)func_0x00e919f4(uVar8);
    System.Object::_ctor(pvVar7,(void *)0x0);
    *(int *)((int)pvVar7 + 8) = iVar10;
    *(int *)(iVar10 + 0x44) = *(int *)(iVar10 + 0x44) + 1;
    pSVar4 = (System_String *)0x0;
    if (pvVar7 != (void *)0x0) {
      func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127e244,pvVar7);
      (*(code *)*puStack_3c)(uStack_40,iVar5);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar20 >> 0x20);
  iVar9 = (int)uVar20;
  uStack_44 = 0x18ad03;
  puVar13 = (undefined *)0x141da5c;
  puStack_60 = puVar18;
  iStack_5c = iVar5;
  ppuStack_48 = &puStack_24;
  if (cRam0141da5c == '\0') {
    pSVar4 = (System_String *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar8;
    uVar8 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar8;
    uVar8 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar8;
    uVar8 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar8;
    uVar8 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar8;
    uVar8 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar8;
    uVar8 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar8;
    uVar8 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar8;
    uVar8 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar8;
    uVar8 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar8;
  }
  if (iVar19 != 0) {
    func_0x00e97d5c(&uStack_68,0x16,iVar19);
    pSVar4 = (System_String *)(*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar16 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,pSVar4,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
    puVar13 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pSVar4 != (System_String *)0x0) {
      bVar3 = System.String::Equals
                        (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar18 = PTR_DAT_0127e360;
      puVar12 = (undefined4 *)puVar13;
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::Equals
                          (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                           (void *)0x0);
        puVar12 = (undefined4 *)puVar18;
        if (!bVar3) {
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::Equals
                            (pSVar4,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 4),
                             (void *)0x0);
          puVar18 = PTR_DAT_0127e364;
          if (!bVar3) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::Equals
                              (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                               (void *)0x0);
            puVar13 = PTR_DAT_0127e368;
            puVar12 = (undefined4 *)puVar18;
            if (!bVar3) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::Equals
                                (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                                 (void *)0x0);
              puVar18 = PTR_DAT_0127e36c;
              puVar12 = (undefined4 *)puVar13;
              if (!bVar3) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::Equals
                                  (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50)
                                   ,(void *)0x0);
                puVar13 = PTR_DAT_0127e370;
                puVar12 = (undefined4 *)puVar18;
                if (!bVar3) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar3 = System.String::Equals
                                    (pSVar4,(System_String *)
                                            **(undefined4 **)(*(int *)puVar13 + 0x50),(void *)0x0);
                  puVar12 = (undefined4 *)puVar13;
                  if (!bVar3) {
                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar3 = System.String::Equals
                                      (pSVar4,*(System_String **)
                                               (*(int *)(*(int *)puVar13 + 0x50) + 4),(void *)0x0);
                    puVar18 = PTR_DAT_0127e374;
                    if (!bVar3) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar3 = System.String::Equals
                                        (pSVar4,(System_String *)
                                                **(undefined4 **)(*(int *)puVar18 + 0x50),
                                         (void *)0x0);
                      puVar13 = PTR_DAT_0127e378;
                      puVar12 = (undefined4 *)puVar18;
                      if (!bVar3) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar3 = System.String::Equals
                                          (pSVar4,(System_String *)
                                                  **(undefined4 **)(*(int *)puVar13 + 0x50),
                                           (void *)0x0);
                        puVar18 = PTR_DAT_0127e37c;
                        puVar12 = (undefined4 *)puVar13;
                        if (!bVar3) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar3 = System.String::Equals
                                            (pSVar4,(System_String *)
                                                    **(undefined4 **)(*(int *)puVar18 + 0x50),
                                             (void *)0x0);
                          puVar13 = PTR_DAT_0127e380;
                          puVar12 = (undefined4 *)puVar18;
                          if (!bVar3) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar3 = System.String::Equals
                                              (pSVar4,(System_String *)
                                                      **(undefined4 **)(*(int *)puVar13 + 0x50),
                                               (void *)0x0);
                            puVar18 = PTR_DAT_0127e384;
                            puVar12 = (undefined4 *)puVar13;
                            if (!bVar3) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar3 = System.String::Equals
                                                (pSVar4,(System_String *)
                                                        **(undefined4 **)(*(int *)puVar18 + 0x50),
                                                 (void *)0x0);
                              puVar13 = PTR_DAT_0127e388;
                              puVar12 = (undefined4 *)puVar18;
                              if (!bVar3) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar3 = System.String::Equals
                                                  (pSVar4,(System_String *)
                                                          **(undefined4 **)(*(int *)puVar13 + 0x50),
                                                   (void *)0x0);
                                puVar12 = (undefined4 *)puVar13;
                                if (!bVar3) {
                                  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar3 = System.String::Equals
                                                    (pSVar4,*(System_String **)
                                                             (*(int *)(*(int *)puVar13 + 0x50) + 4),
                                                     (void *)0x0);
                                  puVar18 = PTR_DAT_0127e38c;
                                  if (!bVar3) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar3 = System.String::Equals
                                                      (pSVar4,(System_String *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar18 + 0x50),(void *)0x0
                                                      );
                                    puVar13 = PTR_DAT_0127e390;
                                    puVar12 = (undefined4 *)puVar18;
                                    if (!bVar3) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar3 = System.String::Equals
                                                        (pSVar4,(System_String *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar13 + 0x50),
                                                         (void *)0x0);
                                      puVar12 = (undefined4 *)puVar13;
                                      if (!bVar3) {
                                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar3 = System.String::Equals
                                                          (pSVar4,*(System_String **)
                                                                   (*(int *)(*(int *)puVar13 + 0x50)
                                                                   + 4),(void *)0x0);
                                        puVar18 = PTR_DAT_0127e394;
                                        if (!bVar3) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar3 = System.String::Equals
                                                            (pSVar4,(System_String *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar18 + 0x50),
                                                             (void *)0x0);
                                          puVar13 = PTR_DAT_0127e398;
                                          puVar12 = (undefined4 *)puVar18;
                                          if (!bVar3) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar3 = System.String::Equals
                                                              (pSVar4,(System_String *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar13 + 0x50),
                                                               (void *)0x0);
                                            puVar18 = PTR_DAT_0127e39c;
                                            puVar12 = (undefined4 *)puVar13;
                                            if (!bVar3) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar3 = System.String::Equals
                                                                (pSVar4,(System_String *)
                                                                        **(undefined4 **)
                                                                          (*(int *)puVar18 + 0x50),
                                                                 (void *)0x0);
                                              puVar13 = PTR_DAT_0127e3a0;
                                              puVar12 = (undefined4 *)puVar18;
                                              if (!bVar3) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar3 = System.String::Equals
                                                                  (pSVar4,(System_String *)
                                                                          **(undefined4 **)
                                                                            (*(int *)puVar13 + 0x50)
                                                                   ,(void *)0x0);
                                                puVar18 = PTR_DAT_0127e3a4;
                                                puVar12 = (undefined4 *)puVar13;
                                                if (!bVar3) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar3 = System.String::Equals
                                                                    (pSVar4,(System_String *)
                                                                            **(undefined4 **)
                                                                              (*(int *)puVar18 +
                                                                              0x50),(void *)0x0);
                                                  puVar12 = (undefined4 *)puVar18;
                                                  if (!bVar3) {
                                                    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar18 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar3 = System.String::Equals
                                                                      (pSVar4,*(System_String **)
                                                                               (*(int *)(*(int *)
                                                  puVar18 + 0x50) + 4),(void *)0x0);
                                                  puVar18 = PTR_DAT_0127e3a8;
                                                  if (!bVar3) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar3 = System.String::Equals
                                                                      (pSVar4,(System_String *)
                                                                              **(undefined4 **)
                                                                                (*(int *)puVar18 +
                                                                                0x50),(void *)0x0);
                                                    puVar13 = PTR_DAT_0127e3ac;
                                                    puVar12 = (undefined4 *)puVar18;
                                                    if (!bVar3) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar3 = System.String::Equals
                                                                        (pSVar4,(System_String *)
                                                                                **(undefined4 **)
                                                                                  (*(int *)puVar13 +
                                                                                  0x50),(void *)0x0)
                                                      ;
                                                      puVar12 = (undefined4 *)puVar13;
                                                      if (!bVar3) {
                                                        pSVar16 = *(System_String **)(iVar9 + 8);
                                                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar13 + 0x60) == 0))
                                                        {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar5 = 0;
                                                        if (pSVar16 == (System_String *)0x0)
                                                        goto LAB_0018b5b0;
                                                        bVar3 = System.String::Equals
                                                                          (pSVar16,*(System_String
                                                                                     **)(*(int *)(*(
                                                  int *)puVar13 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar3) {
                                                    pSVar16 = *(System_String **)(iVar9 + 8);
                                                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar13 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar5 = 0;
                                                    if (pSVar16 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar3 = System.String::Equals
                                                                      (pSVar16,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar13 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar3) {
                                                    pSVar16 = *(System_String **)(iVar9 + 8);
                                                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar13 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar5 = 0;
                                                    if (pSVar16 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar3 = System.String::Equals
                                                                      (pSVar16,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar13 + 0x50) + 0xc),(void *)0x0);
                                                  if (!bVar3) {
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
      pvVar7 = (void *)func_0x00e919f4(*puVar12);
      System.Object::_ctor(pvVar7,(void *)0x0);
      *(int *)((int)pvVar7 + 8) = iVar9;
      if (pvVar7 != (void *)0x0) {
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127e244,pvVar7);
        (*(code *)*puStack_64)(uStack_68,iVar19);
        *(undefined1 *)(iVar9 + 0x20) = 1;
      }
      return;
    }
  }
LAB_0018b5b0:
  uVar20 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar20 >> 0x20);
  uStack_6c = 0x18b5b5;
  puVar14 = (undefined1 *)0x141da60;
  iStack_84 = iVar9;
  iStack_80 = iVar5;
  puStack_7c = puVar13;
  iStack_78 = iVar10;
  pSStack_74 = pSVar4;
  pppuStack_70 = &ppuStack_48;
  if (cRam0141da60 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    pSVar4 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar8;
  }
  pSVar16 = *(System_String **)((int)uVar20 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pSVar4 = GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar16 = System.String::Concat((void *)0x0,pSVar16,pSVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_8c,10);
      iVar5 = (*(code *)*puStack_88)(uStack_8c,pSVar16);
      if (iVar19 != 0) {
        uVar8 = *(undefined4 *)(iVar19 + 0xc);
        puVar14 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar14);
        pSVar16 = (System_String *)func_0x00e860a0(puVar14,uVar8);
        func_0x00e97d5c(&uStack_8c,9,iVar19);
        pSVar4 = (System_String *)*puStack_88;
        (*(code *)pSVar4)(uStack_8c,pSVar16,0);
        if (iVar5 != 0) {
          iVar19 = iVar5 + 0x10;
          puVar14 = (undefined1 *)((int)&pSVar16[1].klass + 2);
          for (pSVar4 = (System_String *)0x0; (int)pSVar4 < *(int *)(iVar5 + 0xc);
              pSVar4 = (System_String *)((int)&pSVar4->klass + 1)) {
            if (pSVar16 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&pSVar16->start_char <= pSVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(iVar5 + 0xc) <= pSVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&pSVar16->start_char <= pSVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar14[(int)pSVar4] =
                 puVar14[(int)pSVar4] ^ *(byte *)((int)&pSVar4[1].klass + iVar5 + 2);
          }
          pSVar11 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar11,(void *)0x0);
          puVar14 = (undefined1 *)0x0;
          if (pSVar11 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            System.Security.Cryptography.HashAlgorithm::ComputeHash
                      ((System_Security_Cryptography_HashAlgorithm *)pSVar11,pSVar16,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_90 = 0x18b7b1;
  iStack_a8 = iVar19;
  iStack_a4 = iVar5;
  puStack_a0 = puVar14;
  pSStack_9c = pSVar16;
  pSStack_98 = pSVar4;
  pppiStack_94 = (int ***)&pppuStack_70;
  if (cRam0141da64 == '\0') {
    uVar8 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar8;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_b0,10);
    iVar5 = (*(code *)*puStack_ac)(uStack_b0,extraout_r1_00);
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_b0,10);
      iVar10 = (*(code *)*puStack_ac)(uStack_b0,extraout_r2);
      if (iVar5 != 0) {
        uVar8 = *(undefined4 *)(iVar5 + 0xc);
        uVar17 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar17);
        pvVar7 = (void *)func_0x00e860a0(uVar17,uVar8);
        func_0x00e97d5c(&uStack_b0,9,iVar5);
        (*(code *)*puStack_ac)(uStack_b0,pvVar7,0);
        if (iVar10 != 0) {
          for (uVar15 = 0; (int)uVar15 < *(int *)(iVar10 + 0xc); uVar15 = uVar15 + 1) {
            if (pvVar7 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar10 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar7 + uVar15 + 0x10) =
                 *(byte *)((int)pvVar7 + uVar15 + 0x10) ^ *(byte *)(iVar10 + 0x10 + uVar15);
          }
          pSVar11 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar11,(void *)0x0);
          if ((pSVar11 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar7 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar11,pvVar7,
                                  (void *)0x0), pvVar7 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_b0,3);
            (*(code *)*puStack_ac)(uStack_b0);
            return;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return;
}
