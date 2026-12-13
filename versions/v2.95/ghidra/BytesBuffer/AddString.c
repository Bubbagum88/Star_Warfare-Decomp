// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer__AddString (BytesBuffer_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x1862e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddString(BytesBuffer *__this,System_String *s,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  System_Text_Encoding *pSVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  GameApp *__this_00;
  int iVar8;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar9;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  System_String *pSVar14;
  System_String *pSVar15;
  undefined4 uVar16;
  undefined *unaff_r8;
  undefined *puVar17;
  int iVar18;
  undefined8 uVar19;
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
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141db28 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar3;
    cRam0141db28 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar4 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&iStack_1c,10);
    pvVar5 = (void *)(*(code *)*puStack_18)(iStack_1c,s);
    if (pvVar5 != (void *)0x0) {
      AddByte(__this,*(byte *)((int)pvVar5 + 0xc),method_00);
      AddBytes(__this,pvVar5,method_01);
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  iVar8 = (int)uVar19;
  uStack_20 = 0x18a379;
  pSVar14 = (System_String *)0x141da58;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar6;
    uVar6 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar6;
    uVar6 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar6;
    uVar6 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar6;
    uVar6 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar6;
    uVar6 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar6;
    uVar6 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar6;
    uVar6 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar6;
    uVar6 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar6;
  }
  puVar17 = unaff_r8;
  if (iVar3 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
  }
  else {
    uVar6 = *(undefined4 *)(iVar8 + 8);
    func_0x00e97d5c(&uStack_40,0xf,iVar3);
    (*(code *)*puStack_3c)(uStack_40,uVar6);
    pSVar14 = *(System_String **)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a4,pSVar14,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
    puVar10 = (undefined4 *)PTR_DAT_0127e35c;
    pSVar15 = *(System_String **)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = (System_String *)0x0;
    if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
    bVar2 = System.String::Equals
                      (pSVar15,(System_String *)**(undefined4 **)(*puVar10 + 0x50),(void *)0x0);
    puVar11 = PTR_DAT_0127e360;
    if (!bVar2) {
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar11 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e364;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e368;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e36c;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e370;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e374;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e378;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e37c;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e380;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e384;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e388;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e38c;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e390;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e394;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e398;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e39c;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e3a4;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar11 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e3a8;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar17 = PTR_DAT_0127e3ac;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar17 + 0x50),
                         (void *)0x0);
      if (bVar2) {
LAB_0018acee:
        uVar6 = *(undefined4 *)puVar17;
        goto LAB_0018abda;
      }
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 4),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 8),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar14 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 0xc),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar6 = *puVar10;
    puVar17 = unaff_r8;
LAB_0018abda:
    pvVar5 = (void *)func_0x00e919f4(uVar6);
    System.Object::_ctor(pvVar5,(void *)0x0);
    *(int *)((int)pvVar5 + 8) = iVar8;
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    pSVar14 = (System_String *)0x0;
    if (pvVar5 != (void *)0x0) {
      func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127e244,pvVar5);
      (*(code *)*puStack_3c)(uStack_40,iVar3);
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar19 >> 0x20);
  iVar7 = (int)uVar19;
  uStack_44 = 0x18ad03;
  puVar11 = (undefined *)0x141da5c;
  puStack_60 = puVar17;
  iStack_5c = iVar3;
  ppiStack_48 = &piStack_24;
  if (cRam0141da5c == '\0') {
    pSVar14 = (System_String *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar6;
    uVar6 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar6;
    uVar6 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar6;
    uVar6 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar6;
    uVar6 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar6;
    uVar6 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar6;
    uVar6 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar6;
    uVar6 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar6;
    uVar6 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar6;
  }
  if (iVar18 != 0) {
    func_0x00e97d5c(&uStack_68,0x16,iVar18);
    pSVar14 = (System_String *)(*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,pSVar14,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
    puVar11 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pSVar14 != (System_String *)0x0) {
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar17 = PTR_DAT_0127e360;
      puVar10 = (undefined4 *)puVar11;
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::Equals
                          (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar17 + 0x50),
                           (void *)0x0);
        puVar10 = (undefined4 *)puVar17;
        if (!bVar2) {
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::Equals
                            (pSVar14,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 4),
                             (void *)0x0);
          puVar17 = PTR_DAT_0127e364;
          if (!bVar2) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::Equals
                              (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar17 + 0x50),
                               (void *)0x0);
            puVar11 = PTR_DAT_0127e368;
            puVar10 = (undefined4 *)puVar17;
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::Equals
                                (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                                 (void *)0x0);
              puVar17 = PTR_DAT_0127e36c;
              puVar10 = (undefined4 *)puVar11;
              if (!bVar2) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = System.String::Equals
                                  (pSVar14,(System_String *)
                                           **(undefined4 **)(*(int *)puVar17 + 0x50),(void *)0x0);
                puVar11 = PTR_DAT_0127e370;
                puVar10 = (undefined4 *)puVar17;
                if (!bVar2) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::Equals
                                    (pSVar14,(System_String *)
                                             **(undefined4 **)(*(int *)puVar11 + 0x50),(void *)0x0);
                  puVar10 = (undefined4 *)puVar11;
                  if (!bVar2) {
                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::Equals
                                      (pSVar14,*(System_String **)
                                                (*(int *)(*(int *)puVar11 + 0x50) + 4),(void *)0x0);
                    puVar17 = PTR_DAT_0127e374;
                    if (!bVar2) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = System.String::Equals
                                        (pSVar14,(System_String *)
                                                 **(undefined4 **)(*(int *)puVar17 + 0x50),
                                         (void *)0x0);
                      puVar11 = PTR_DAT_0127e378;
                      puVar10 = (undefined4 *)puVar17;
                      if (!bVar2) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar2 = System.String::Equals
                                          (pSVar14,(System_String *)
                                                   **(undefined4 **)(*(int *)puVar11 + 0x50),
                                           (void *)0x0);
                        puVar17 = PTR_DAT_0127e37c;
                        puVar10 = (undefined4 *)puVar11;
                        if (!bVar2) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar2 = System.String::Equals
                                            (pSVar14,(System_String *)
                                                     **(undefined4 **)(*(int *)puVar17 + 0x50),
                                             (void *)0x0);
                          puVar11 = PTR_DAT_0127e380;
                          puVar10 = (undefined4 *)puVar17;
                          if (!bVar2) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar2 = System.String::Equals
                                              (pSVar14,(System_String *)
                                                       **(undefined4 **)(*(int *)puVar11 + 0x50),
                                               (void *)0x0);
                            puVar17 = PTR_DAT_0127e384;
                            puVar10 = (undefined4 *)puVar11;
                            if (!bVar2) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar2 = System.String::Equals
                                                (pSVar14,(System_String *)
                                                         **(undefined4 **)(*(int *)puVar17 + 0x50),
                                                 (void *)0x0);
                              puVar11 = PTR_DAT_0127e388;
                              puVar10 = (undefined4 *)puVar17;
                              if (!bVar2) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar2 = System.String::Equals
                                                  (pSVar14,(System_String *)
                                                           **(undefined4 **)(*(int *)puVar11 + 0x50)
                                                   ,(void *)0x0);
                                puVar10 = (undefined4 *)puVar11;
                                if (!bVar2) {
                                  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar2 = System.String::Equals
                                                    (pSVar14,*(System_String **)
                                                              (*(int *)(*(int *)puVar11 + 0x50) + 4)
                                                     ,(void *)0x0);
                                  puVar17 = PTR_DAT_0127e38c;
                                  if (!bVar2) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar2 = System.String::Equals
                                                      (pSVar14,(System_String *)
                                                               **(undefined4 **)
                                                                 (*(int *)puVar17 + 0x50),
                                                       (void *)0x0);
                                    puVar11 = PTR_DAT_0127e390;
                                    puVar10 = (undefined4 *)puVar17;
                                    if (!bVar2) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar2 = System.String::Equals
                                                        (pSVar14,(System_String *)
                                                                 **(undefined4 **)
                                                                   (*(int *)puVar11 + 0x50),
                                                         (void *)0x0);
                                      puVar10 = (undefined4 *)puVar11;
                                      if (!bVar2) {
                                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar2 = System.String::Equals
                                                          (pSVar14,*(System_String **)
                                                                    (*(int *)(*(int *)puVar11 + 0x50
                                                                             ) + 4),(void *)0x0);
                                        puVar17 = PTR_DAT_0127e394;
                                        if (!bVar2) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar2 = System.String::Equals
                                                            (pSVar14,(System_String *)
                                                                     **(undefined4 **)
                                                                       (*(int *)puVar17 + 0x50),
                                                             (void *)0x0);
                                          puVar11 = PTR_DAT_0127e398;
                                          puVar10 = (undefined4 *)puVar17;
                                          if (!bVar2) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar2 = System.String::Equals
                                                              (pSVar14,(System_String *)
                                                                       **(undefined4 **)
                                                                         (*(int *)puVar11 + 0x50),
                                                               (void *)0x0);
                                            puVar17 = PTR_DAT_0127e39c;
                                            puVar10 = (undefined4 *)puVar11;
                                            if (!bVar2) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar2 = System.String::Equals
                                                                (pSVar14,(System_String *)
                                                                         **(undefined4 **)
                                                                           (*(int *)puVar17 + 0x50),
                                                                 (void *)0x0);
                                              puVar11 = PTR_DAT_0127e3a0;
                                              puVar10 = (undefined4 *)puVar17;
                                              if (!bVar2) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar2 = System.String::Equals
                                                                  (pSVar14,(System_String *)
                                                                           **(undefined4 **)
                                                                             (*(int *)puVar11 + 0x50
                                                                             ),(void *)0x0);
                                                puVar17 = PTR_DAT_0127e3a4;
                                                puVar10 = (undefined4 *)puVar11;
                                                if (!bVar2) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar2 = System.String::Equals
                                                                    (pSVar14,(System_String *)
                                                                             **(undefined4 **)
                                                                               (*(int *)puVar17 +
                                                                               0x50),(void *)0x0);
                                                  puVar10 = (undefined4 *)puVar17;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar17 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar17 + 0x50) + 4),(void *)0x0);
                                                  puVar17 = PTR_DAT_0127e3a8;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,(System_String *)
                                                                               **(undefined4 **)
                                                                                 (*(int *)puVar17 +
                                                                                 0x50),(void *)0x0);
                                                    puVar11 = PTR_DAT_0127e3ac;
                                                    puVar10 = (undefined4 *)puVar17;
                                                    if (!bVar2) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar2 = System.String::Equals
                                                                        (pSVar14,(System_String *)
                                                                                 **(undefined4 **)
                                                                                   (*(int *)puVar11
                                                                                   + 0x50),
                                                                         (void *)0x0);
                                                      puVar10 = (undefined4 *)puVar11;
                                                      if (!bVar2) {
                                                        pSVar15 = *(System_String **)(iVar7 + 8);
                                                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar11 + 0x60) == 0))
                                                        {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar3 = 0;
                                                        if (pSVar15 == (System_String *)0x0)
                                                        goto LAB_0018b5b0;
                                                        bVar2 = System.String::Equals
                                                                          (pSVar15,*(System_String
                                                                                     **)(*(int *)(*(
                                                  int *)puVar11 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar15 = *(System_String **)(iVar7 + 8);
                                                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar11 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = 0;
                                                    if (pSVar15 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar15,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar11 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar15 = *(System_String **)(iVar7 + 8);
                                                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar11 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = 0;
                                                    if (pSVar15 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar15,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar11 + 0x50) + 0xc),(void *)0x0);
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
      pvVar5 = (void *)func_0x00e919f4(*puVar10);
      System.Object::_ctor(pvVar5,(void *)0x0);
      *(int *)((int)pvVar5 + 8) = iVar7;
      if (pvVar5 != (void *)0x0) {
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127e244,pvVar5);
        (*(code *)*puStack_64)(uStack_68,iVar18);
        *(undefined1 *)(iVar7 + 0x20) = 1;
      }
      return;
    }
  }
LAB_0018b5b0:
  uVar19 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar19 >> 0x20);
  uStack_6c = 0x18b5b5;
  puVar12 = (undefined1 *)0x141da60;
  iStack_84 = iVar7;
  iStack_80 = iVar3;
  puStack_7c = puVar11;
  iStack_78 = iVar8;
  pSStack_74 = pSVar14;
  pppiStack_70 = &ppiStack_48;
  if (cRam0141da60 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    pSVar14 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar6;
  }
  pSVar15 = *(System_String **)((int)uVar19 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pSVar14 = GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat((void *)0x0,pSVar15,pSVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_8c,10);
      iVar3 = (*(code *)*puStack_88)(uStack_8c,pSVar15);
      if (iVar18 != 0) {
        uVar6 = *(undefined4 *)(iVar18 + 0xc);
        puVar12 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar12);
        pSVar15 = (System_String *)func_0x00e860a0(puVar12,uVar6);
        func_0x00e97d5c(&uStack_8c,9,iVar18);
        pSVar14 = (System_String *)*puStack_88;
        (*(code *)pSVar14)(uStack_8c,pSVar15,0);
        if (iVar3 != 0) {
          iVar18 = iVar3 + 0x10;
          puVar12 = (undefined1 *)((int)&pSVar15[1].klass + 2);
          for (pSVar14 = (System_String *)0x0; (int)pSVar14 < *(int *)(iVar3 + 0xc);
              pSVar14 = (System_String *)((int)&pSVar14->klass + 1)) {
            if (pSVar15 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&pSVar15->start_char <= pSVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(iVar3 + 0xc) <= pSVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&pSVar15->start_char <= pSVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar12[(int)pSVar14] =
                 puVar12[(int)pSVar14] ^ *(byte *)((int)&pSVar14[1].klass + iVar3 + 2);
          }
          pSVar9 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar9,(void *)0x0);
          puVar12 = (undefined1 *)0x0;
          if (pSVar9 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            System.Security.Cryptography.HashAlgorithm::ComputeHash
                      ((System_Security_Cryptography_HashAlgorithm *)pSVar9,pSVar15,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_90 = 0x18b7b1;
  iStack_a8 = iVar18;
  iStack_a4 = iVar3;
  puStack_a0 = puVar12;
  pSStack_9c = pSVar15;
  pSStack_98 = pSVar14;
  pppiStack_94 = (int ***)&pppiStack_70;
  if (cRam0141da64 == '\0') {
    uVar6 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar6;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar4 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_b0,10);
    iVar3 = (*(code *)*puStack_ac)(uStack_b0,extraout_r1);
    pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_b0,10);
      iVar8 = (*(code *)*puStack_ac)(uStack_b0,extraout_r2);
      if (iVar3 != 0) {
        uVar6 = *(undefined4 *)(iVar3 + 0xc);
        uVar16 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar16);
        pvVar5 = (void *)func_0x00e860a0(uVar16,uVar6);
        func_0x00e97d5c(&uStack_b0,9,iVar3);
        (*(code *)*puStack_ac)(uStack_b0,pvVar5,0);
        if (iVar8 != 0) {
          for (uVar13 = 0; (int)uVar13 < *(int *)(iVar8 + 0xc); uVar13 = uVar13 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar13 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar13 + 0x10) ^ *(byte *)(iVar8 + 0x10 + uVar13);
          }
          pSVar9 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar9,(void *)0x0);
          if ((pSVar9 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar9,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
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
