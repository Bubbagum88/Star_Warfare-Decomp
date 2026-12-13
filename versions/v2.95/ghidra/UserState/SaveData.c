// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SaveData (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x186378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SaveData(UserState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  System_Text_Encoding *pSVar4;
  int iVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  System_Text_Encoding *pSVar12;
  void *pvVar13;
  System_String *pSVar14;
  undefined4 uVar15;
  undefined *unaff_r8;
  undefined *puVar16;
  void **ppvVar17;
  undefined8 uVar18;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  void **ppvStack_8c;
  System_IO_BinaryWriter *pSStack_88;
  undefined1 *puStack_84;
  System_String *pSStack_80;
  System_Text_Encoding *pSStack_7c;
  int ***pppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  System_IO_BinaryWriter *pSStack_64;
  undefined *puStack_60;
  UserState *pUStack_5c;
  System_Text_Encoding *pSStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined *puStack_44;
  System_IO_BinaryWriter *pSStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  pSVar12 = (System_Text_Encoding *)0x141da58;
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar3;
    uVar3 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar3;
    uVar3 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar3;
    uVar3 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar3;
    uVar3 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar3;
    uVar3 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar3;
    uVar3 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar3;
    uVar3 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar3;
  }
  puVar16 = unaff_r8;
  if (bw == (System_IO_BinaryWriter *)0x0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    __this->saveNum = __this->saveNum + 1;
  }
  else {
    pvVar13 = __this->version;
    func_0x00e97d5c(&iStack_24,0xf,bw);
    (*(code *)*puStack_20)(iStack_24,pvVar13);
    pSVar14 = __this->version;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a4,pSVar14,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
    puVar7 = (undefined4 *)PTR_DAT_0127e35c;
    pSVar14 = __this->version;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = (System_Text_Encoding *)0x0;
    if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
    bVar2 = System.String::Equals
                      (pSVar14,(System_String *)**(undefined4 **)(*puVar7 + 0x50),(void *)0x0);
    puVar8 = PTR_DAT_0127e360;
    if (!bVar2) {
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar8 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e364;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e368;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e36c;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e370;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e374;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e378;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e37c;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e380;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e384;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e388;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e38c;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e390;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e394;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e398;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e39c;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e3a4;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar8 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e3a8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar16 = PTR_DAT_0127e3ac;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                         (void *)0x0);
      if (bVar2) {
LAB_0018acee:
        uVar3 = *(undefined4 *)puVar16;
        goto LAB_0018abda;
      }
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 4),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 8),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar12 = __this->version;
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pSVar12 == (System_Text_Encoding *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        ((System_String *)pSVar12,
                         *(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 0xc),(void *)0x0);
      if (bVar2) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar3 = *puVar7;
    puVar16 = unaff_r8;
LAB_0018abda:
    pvVar13 = (void *)func_0x00e919f4(uVar3);
    System.Object::_ctor(pvVar13,(void *)0x0);
    *(UserState **)((int)pvVar13 + 8) = __this;
    __this->saveNum = __this->saveNum + 1;
    pSVar12 = (System_Text_Encoding *)0x0;
    if (pvVar13 != (void *)0x0) {
      func_0x00e97d9c(&iStack_24,0,*(undefined4 *)PTR_DAT_0127e244,pvVar13);
      (*(code *)*puStack_20)(iStack_24,bw);
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar18 >> 0x20);
  iVar10 = (int)uVar18;
  uStack_28 = 0x18ad03;
  puVar8 = (undefined *)0x141da5c;
  puStack_44 = puVar16;
  pSStack_40 = bw;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141da5c == '\0') {
    pSVar12 = (System_Text_Encoding *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar3;
    uVar3 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar3;
    uVar3 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar3;
    uVar3 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar3;
    uVar3 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar3;
    uVar3 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar3;
    uVar3 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar3;
    uVar3 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar3;
  }
  if (iVar5 != 0) {
    func_0x00e97d5c(&uStack_4c,0x16,iVar5);
    pSVar12 = (System_Text_Encoding *)(*(code *)*puStack_48)(uStack_4c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,(System_String *)pSVar12,
                         (void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
    puVar8 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pSVar12 != (System_Text_Encoding *)0x0) {
      bVar2 = System.String::Equals
                        ((System_String *)pSVar12,
                         (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),(void *)0x0);
      puVar16 = PTR_DAT_0127e360;
      puVar7 = (undefined4 *)puVar8;
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::Equals
                          ((System_String *)pSVar12,
                           (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),(void *)0x0);
        puVar7 = (undefined4 *)puVar16;
        if (!bVar2) {
          if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::Equals
                            ((System_String *)pSVar12,
                             *(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 4),(void *)0x0);
          puVar16 = PTR_DAT_0127e364;
          if (!bVar2) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::Equals
                              ((System_String *)pSVar12,
                               (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                               (void *)0x0);
            puVar8 = PTR_DAT_0127e368;
            puVar7 = (undefined4 *)puVar16;
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::Equals
                                ((System_String *)pSVar12,
                                 (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                                 (void *)0x0);
              puVar16 = PTR_DAT_0127e36c;
              puVar7 = (undefined4 *)puVar8;
              if (!bVar2) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = System.String::Equals
                                  ((System_String *)pSVar12,
                                   (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                                   (void *)0x0);
                puVar8 = PTR_DAT_0127e370;
                puVar7 = (undefined4 *)puVar16;
                if (!bVar2) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::Equals
                                    ((System_String *)pSVar12,
                                     (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                                     (void *)0x0);
                  puVar7 = (undefined4 *)puVar8;
                  if (!bVar2) {
                    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::Equals
                                      ((System_String *)pSVar12,
                                       *(System_String **)(*(int *)(*(int *)puVar8 + 0x50) + 4),
                                       (void *)0x0);
                    puVar16 = PTR_DAT_0127e374;
                    if (!bVar2) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = System.String::Equals
                                        ((System_String *)pSVar12,
                                         (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                                         (void *)0x0);
                      puVar8 = PTR_DAT_0127e378;
                      puVar7 = (undefined4 *)puVar16;
                      if (!bVar2) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar2 = System.String::Equals
                                          ((System_String *)pSVar12,
                                           (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50)
                                           ,(void *)0x0);
                        puVar16 = PTR_DAT_0127e37c;
                        puVar7 = (undefined4 *)puVar8;
                        if (!bVar2) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar2 = System.String::Equals
                                            ((System_String *)pSVar12,
                                             (System_String *)
                                             **(undefined4 **)(*(int *)puVar16 + 0x50),(void *)0x0);
                          puVar8 = PTR_DAT_0127e380;
                          puVar7 = (undefined4 *)puVar16;
                          if (!bVar2) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar2 = System.String::Equals
                                              ((System_String *)pSVar12,
                                               (System_String *)
                                               **(undefined4 **)(*(int *)puVar8 + 0x50),(void *)0x0)
                            ;
                            puVar16 = PTR_DAT_0127e384;
                            puVar7 = (undefined4 *)puVar8;
                            if (!bVar2) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar2 = System.String::Equals
                                                ((System_String *)pSVar12,
                                                 (System_String *)
                                                 **(undefined4 **)(*(int *)puVar16 + 0x50),
                                                 (void *)0x0);
                              puVar8 = PTR_DAT_0127e388;
                              puVar7 = (undefined4 *)puVar16;
                              if (!bVar2) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar2 = System.String::Equals
                                                  ((System_String *)pSVar12,
                                                   (System_String *)
                                                   **(undefined4 **)(*(int *)puVar8 + 0x50),
                                                   (void *)0x0);
                                puVar7 = (undefined4 *)puVar8;
                                if (!bVar2) {
                                  if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar2 = System.String::Equals
                                                    ((System_String *)pSVar12,
                                                     *(System_String **)
                                                      (*(int *)(*(int *)puVar8 + 0x50) + 4),
                                                     (void *)0x0);
                                  puVar16 = PTR_DAT_0127e38c;
                                  if (!bVar2) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar2 = System.String::Equals
                                                      ((System_String *)pSVar12,
                                                       (System_String *)
                                                       **(undefined4 **)(*(int *)puVar16 + 0x50),
                                                       (void *)0x0);
                                    puVar8 = PTR_DAT_0127e390;
                                    puVar7 = (undefined4 *)puVar16;
                                    if (!bVar2) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar2 = System.String::Equals
                                                        ((System_String *)pSVar12,
                                                         (System_String *)
                                                         **(undefined4 **)(*(int *)puVar8 + 0x50),
                                                         (void *)0x0);
                                      puVar7 = (undefined4 *)puVar8;
                                      if (!bVar2) {
                                        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar2 = System.String::Equals
                                                          ((System_String *)pSVar12,
                                                           *(System_String **)
                                                            (*(int *)(*(int *)puVar8 + 0x50) + 4),
                                                           (void *)0x0);
                                        puVar16 = PTR_DAT_0127e394;
                                        if (!bVar2) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar2 = System.String::Equals
                                                            ((System_String *)pSVar12,
                                                             (System_String *)
                                                             **(undefined4 **)
                                                               (*(int *)puVar16 + 0x50),(void *)0x0)
                                          ;
                                          puVar8 = PTR_DAT_0127e398;
                                          puVar7 = (undefined4 *)puVar16;
                                          if (!bVar2) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar2 = System.String::Equals
                                                              ((System_String *)pSVar12,
                                                               (System_String *)
                                                               **(undefined4 **)
                                                                 (*(int *)puVar8 + 0x50),(void *)0x0
                                                              );
                                            puVar16 = PTR_DAT_0127e39c;
                                            puVar7 = (undefined4 *)puVar8;
                                            if (!bVar2) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar2 = System.String::Equals
                                                                ((System_String *)pSVar12,
                                                                 (System_String *)
                                                                 **(undefined4 **)
                                                                   (*(int *)puVar16 + 0x50),
                                                                 (void *)0x0);
                                              puVar8 = PTR_DAT_0127e3a0;
                                              puVar7 = (undefined4 *)puVar16;
                                              if (!bVar2) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar2 = System.String::Equals
                                                                  ((System_String *)pSVar12,
                                                                   (System_String *)
                                                                   **(undefined4 **)
                                                                     (*(int *)puVar8 + 0x50),
                                                                   (void *)0x0);
                                                puVar16 = PTR_DAT_0127e3a4;
                                                puVar7 = (undefined4 *)puVar8;
                                                if (!bVar2) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar2 = System.String::Equals
                                                                    ((System_String *)pSVar12,
                                                                     (System_String *)
                                                                     **(undefined4 **)
                                                                       (*(int *)puVar16 + 0x50),
                                                                     (void *)0x0);
                                                  puVar7 = (undefined4 *)puVar16;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar16 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      ((System_String *)pSVar12,
                                                                       *(System_String **)
                                                                        (*(int *)(*(int *)puVar16 +
                                                                                 0x50) + 4),
                                                                       (void *)0x0);
                                                    puVar16 = PTR_DAT_0127e3a8;
                                                    if (!bVar2) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar2 = System.String::Equals
                                                                        ((System_String *)pSVar12,
                                                                         (System_String *)
                                                                         **(undefined4 **)
                                                                           (*(int *)puVar16 + 0x50),
                                                                         (void *)0x0);
                                                      puVar8 = PTR_DAT_0127e3ac;
                                                      puVar7 = (undefined4 *)puVar16;
                                                      if (!bVar2) {
                                                        if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                       0xad) & 1) != 0) &&
                                                           (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60
                                                                    ) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        bVar2 = System.String::Equals
                                                                          ((System_String *)pSVar12,
                                                                           (System_String *)
                                                                           **(undefined4 **)
                                                                             (*(int *)puVar8 + 0x50)
                                                                           ,(void *)0x0);
                                                        puVar7 = (undefined4 *)puVar8;
                                                        if (!bVar2) {
                                                          pSVar14 = *(System_String **)(iVar10 + 8);
                                                          if (((*(byte *)(*(int *)puVar8 + 0xad) & 1
                                                               ) != 0) &&
                                                             (*(int *)(*(int *)puVar8 + 0x60) == 0))
                                                          {
                                                            func_0x00e97f1c();
                                                          }
                                                          bw = (System_IO_BinaryWriter *)0x0;
                                                          if (pSVar14 == (System_String *)0x0)
                                                          goto LAB_0018b5b0;
                                                          bVar2 = System.String::Equals
                                                                            (pSVar14,*(System_String
                                                                                       **)(*(int *)(
                                                  *(int *)puVar8 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar14 = *(System_String **)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bw = (System_IO_BinaryWriter *)0x0;
                                                    if (pSVar14 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar8 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar14 = *(System_String **)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bw = (System_IO_BinaryWriter *)0x0;
                                                    if (pSVar14 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar8 + 0x50) + 0xc),(void *)0x0);
                                                  if (!bVar2) {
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
      pvVar13 = (void *)func_0x00e919f4(*puVar7);
      System.Object::_ctor(pvVar13,(void *)0x0);
      *(int *)((int)pvVar13 + 8) = iVar10;
      if (pvVar13 != (void *)0x0) {
        func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127e244,pvVar13);
        (*(code *)*puStack_48)(uStack_4c,iVar5);
        *(undefined1 *)(iVar10 + 0x20) = 1;
      }
      return;
    }
  }
LAB_0018b5b0:
  uVar18 = func_0x00e899f0();
  ppvVar17 = (void **)((ulonglong)uVar18 >> 0x20);
  uStack_50 = 0x18b5b5;
  puVar9 = (undefined1 *)0x141da60;
  iStack_68 = iVar10;
  pSStack_64 = bw;
  puStack_60 = puVar8;
  pUStack_5c = __this;
  pSStack_58 = pSVar12;
  ppiStack_54 = &piStack_2c;
  if (cRam0141da60 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    pSVar12 = (System_Text_Encoding *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
  }
  pSVar14 = *(System_String **)((int)uVar18 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pSVar12 = (System_Text_Encoding *)GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat((void *)0x0,pSVar14,(System_String *)pSVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_70,10);
      bw = (System_IO_BinaryWriter *)(*(code *)*puStack_6c)(uStack_70,pSVar14);
      if (ppvVar17 != (void **)0x0) {
        iVar10 = (int)ppvVar17[3];
        puVar9 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar9);
        pSVar14 = (System_String *)func_0x00e860a0(puVar9,iVar10);
        func_0x00e97d5c(&uStack_70,9,ppvVar17);
        pSVar12 = (System_Text_Encoding *)*puStack_6c;
        (*(code *)pSVar12)(uStack_70,pSVar14,0);
        if (bw != (System_IO_BinaryWriter *)0x0) {
          ppvVar17 = &bw->buffer;
          puVar9 = (undefined1 *)((int)&pSVar14[1].klass + 2);
          for (pSVar12 = (System_Text_Encoding *)0x0; (int)pSVar12 < (int)bw->m_encoding;
              pSVar12 = (System_Text_Encoding *)((int)&pSVar12->klass + 1)) {
            if (pSVar14 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_Text_Encoding **)&pSVar14->start_char <= pSVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (bw->m_encoding <= pSVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_Text_Encoding **)&pSVar14->start_char <= pSVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar9[(int)pSVar12] = puVar9[(int)pSVar12] ^ *(byte *)((int)ppvVar17 + (int)pSVar12);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          puVar9 = (undefined1 *)0x0;
          if (pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            System.Security.Cryptography.HashAlgorithm::ComputeHash
                      ((System_Security_Cryptography_HashAlgorithm *)pSVar6,pSVar14,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_74 = 0x18b7b1;
  ppvStack_8c = ppvVar17;
  pSStack_88 = bw;
  puStack_84 = puVar9;
  pSStack_80 = pSVar14;
  pSStack_7c = pSVar12;
  pppiStack_78 = &ppiStack_54;
  if (cRam0141da64 == '\0') {
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar12 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_94,10);
    iVar10 = (*(code *)*puStack_90)(uStack_94,extraout_r1);
    pSVar12 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar12 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_94,10);
      iVar5 = (*(code *)*puStack_90)(uStack_94,extraout_r2);
      if (iVar10 != 0) {
        uVar3 = *(undefined4 *)(iVar10 + 0xc);
        uVar15 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar15);
        pvVar13 = (void *)func_0x00e860a0(uVar15,uVar3);
        func_0x00e97d5c(&uStack_94,9,iVar10);
        (*(code *)*puStack_90)(uStack_94,pvVar13,0);
        if (iVar5 != 0) {
          for (uVar11 = 0; (int)uVar11 < *(int *)(iVar5 + 0xc); uVar11 = uVar11 + 1) {
            if (pvVar13 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar13 + uVar11 + 0x10) =
                 *(byte *)((int)pvVar13 + uVar11 + 0x10) ^ *(byte *)(iVar5 + 0x10 + uVar11);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          if ((pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar13 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                  ((System_Security_Cryptography_HashAlgorithm *)pSVar6,pvVar13,
                                   (void *)0x0), pvVar13 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_94,3);
            (*(code *)*puStack_90)(uStack_94);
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
