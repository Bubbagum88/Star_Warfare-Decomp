// OperatingInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void OperatingInfo___ctor (OperatingInfo_o* __this, const MethodInfo* method);
// RVA 0x1a5efc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperatingInfo::_ctor(OperatingInfo *__this,void *method)

{
  int iVar1;
  
  if (cRam0141de50 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de50 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  __this->UDID = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



// void OperatingInfo__WriteToBuffer (OperatingInfo_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1a5f6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperatingInfo::WriteToBuffer(OperatingInfo *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  bool bVar2;
  System_Text_Encoding *pSVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar7;
  int iVar8;
  GameApp *pGVar9;
  System_String *pSVar10;
  Request *__this_00;
  undefined1 extraout_r1;
  undefined4 extraout_r1_00;
  void *pvVar11;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  System_String *pSVar16;
  undefined4 uVar17;
  undefined *puVar18;
  int iVar19;
  undefined *unaff_r8;
  undefined8 uVar20;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  System_String *pSStack_9c;
  System_String *pSStack_98;
  BytesBuffer ****ppppBStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  System_String *pSStack_74;
  BytesBuffer ***pppBStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  BytesBuffer **ppBStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  BytesBuffer *pBStack_24;
  OperatingInfo *pOStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141de54 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141de54 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
LAB_001a9ff6:
    __this_00 = (Request *)func_0x00e899f0();
    uStack_18 = (undefined4 *)0x1a9ffb;
    pBStack_24 = buffer;
    pOStack_20 = __this;
    iStack_1c = (int)register0x00000054 + -8;
    Request::_ctor(__this_00,(void *)0x0);
    *(undefined1 *)&__this_00[1].klass = extraout_r1;
    return;
  }
  pSVar10 = GameApp::get_UUID(pGVar9,(void *)0x0);
  __this->UDID = pSVar10;
  if (buffer == (BytesBuffer *)0x0) goto LAB_001a9ff6;
  BytesBuffer::AddInt(buffer,__this->MithrilRebirthTime,(void *)0x0);
  BytesBuffer::AddInt(buffer,__this->payDollars,(void *)0x0);
  pvVar11 = __this->UDID;
  if (cRam0141db28 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x6c,pvVar11,0);
    *(int *)PTR_DAT_0127c6c8 = iVar8;
    cRam0141db28 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar3 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&iStack_1c,10);
    pvVar11 = (void *)(*(code *)*uStack_18)(iStack_1c,pvVar11);
    if (pvVar11 != (void *)0x0) {
      BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar11 + 0xc),method_00);
      BytesBuffer::AddBytes(buffer,pvVar11,method_01);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  pOStack_20 = (OperatingInfo *)0x18a379;
  pSVar10 = (System_String *)0x141da58;
  pBStack_24 = (BytesBuffer *)((int)register0x00000054 + -8);
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar4;
    uVar4 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar4;
    uVar4 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar4;
    uVar4 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar4;
    uVar4 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar4;
    uVar4 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar4;
    uVar4 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar4;
    uVar4 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar4;
    uVar4 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar4;
  }
  puVar18 = unaff_r8;
  if (iVar8 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + 1;
  }
  else {
    uVar4 = *(undefined4 *)(iVar6 + 8);
    func_0x00e97d5c(&uStack_40,0xf,iVar8);
    (*(code *)*puStack_3c)(uStack_40,uVar4);
    pSVar10 = *(System_String **)(iVar6 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a4,pSVar10,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
    puVar12 = (undefined4 *)PTR_DAT_0127e35c;
    pSVar16 = *(System_String **)(iVar6 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = (System_String *)0x0;
    if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
    bVar2 = System.String::Equals
                      (pSVar16,(System_String *)**(undefined4 **)(*puVar12 + 0x50),(void *)0x0);
    puVar13 = PTR_DAT_0127e360;
    if (!bVar2) {
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar13 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e364;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e368;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e36c;
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e370;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e374;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e378;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e37c;
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e380;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e384;
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e388;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e38c;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e390;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e394;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e398;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e39c;
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e3a4;
      puVar12 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar13 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e3a8;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar18 = PTR_DAT_0127e3ac;
      puVar12 = (undefined4 *)puVar13;
      if (bVar2) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                         (void *)0x0);
      if (bVar2) {
LAB_0018acee:
        uVar4 = *(undefined4 *)puVar18;
        goto LAB_0018abda;
      }
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 4),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar16 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar10 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 8),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar10 = *(System_String **)(iVar6 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pSVar10 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar10,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 0xc),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar4 = *puVar12;
    puVar18 = unaff_r8;
LAB_0018abda:
    pvVar11 = (void *)func_0x00e919f4(uVar4);
    System.Object::_ctor(pvVar11,(void *)0x0);
    *(int *)((int)pvVar11 + 8) = iVar6;
    *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + 1;
    pSVar10 = (System_String *)0x0;
    if (pvVar11 != (void *)0x0) {
      func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127e244,pvVar11);
      (*(code *)*puStack_3c)(uStack_40,iVar8);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar20 >> 0x20);
  iVar5 = (int)uVar20;
  uStack_44 = 0x18ad03;
  puVar13 = (undefined *)0x141da5c;
  puStack_60 = puVar18;
  iStack_5c = iVar8;
  ppBStack_48 = &pBStack_24;
  if (cRam0141da5c == '\0') {
    pSVar10 = (System_String *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar4;
    uVar4 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar4;
    uVar4 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar4;
    uVar4 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar4;
    uVar4 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar4;
    uVar4 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar4;
    uVar4 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar4;
    uVar4 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar4;
    uVar4 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar4;
  }
  if (iVar19 != 0) {
    func_0x00e97d5c(&uStack_68,0x16,iVar19);
    pSVar10 = (System_String *)(*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar16 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,pSVar10,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
    puVar13 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pSVar10 != (System_String *)0x0) {
      bVar2 = System.String::Equals
                        (pSVar10,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar18 = PTR_DAT_0127e360;
      puVar12 = (undefined4 *)puVar13;
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::Equals
                          (pSVar10,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                           (void *)0x0);
        puVar12 = (undefined4 *)puVar18;
        if (!bVar2) {
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::Equals
                            (pSVar10,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 4),
                             (void *)0x0);
          puVar18 = PTR_DAT_0127e364;
          if (!bVar2) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::Equals
                              (pSVar10,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                               (void *)0x0);
            puVar13 = PTR_DAT_0127e368;
            puVar12 = (undefined4 *)puVar18;
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::Equals
                                (pSVar10,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                                 (void *)0x0);
              puVar18 = PTR_DAT_0127e36c;
              puVar12 = (undefined4 *)puVar13;
              if (!bVar2) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = System.String::Equals
                                  (pSVar10,(System_String *)
                                           **(undefined4 **)(*(int *)puVar18 + 0x50),(void *)0x0);
                puVar13 = PTR_DAT_0127e370;
                puVar12 = (undefined4 *)puVar18;
                if (!bVar2) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::Equals
                                    (pSVar10,(System_String *)
                                             **(undefined4 **)(*(int *)puVar13 + 0x50),(void *)0x0);
                  puVar12 = (undefined4 *)puVar13;
                  if (!bVar2) {
                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::Equals
                                      (pSVar10,*(System_String **)
                                                (*(int *)(*(int *)puVar13 + 0x50) + 4),(void *)0x0);
                    puVar18 = PTR_DAT_0127e374;
                    if (!bVar2) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = System.String::Equals
                                        (pSVar10,(System_String *)
                                                 **(undefined4 **)(*(int *)puVar18 + 0x50),
                                         (void *)0x0);
                      puVar13 = PTR_DAT_0127e378;
                      puVar12 = (undefined4 *)puVar18;
                      if (!bVar2) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar2 = System.String::Equals
                                          (pSVar10,(System_String *)
                                                   **(undefined4 **)(*(int *)puVar13 + 0x50),
                                           (void *)0x0);
                        puVar18 = PTR_DAT_0127e37c;
                        puVar12 = (undefined4 *)puVar13;
                        if (!bVar2) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar2 = System.String::Equals
                                            (pSVar10,(System_String *)
                                                     **(undefined4 **)(*(int *)puVar18 + 0x50),
                                             (void *)0x0);
                          puVar13 = PTR_DAT_0127e380;
                          puVar12 = (undefined4 *)puVar18;
                          if (!bVar2) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar2 = System.String::Equals
                                              (pSVar10,(System_String *)
                                                       **(undefined4 **)(*(int *)puVar13 + 0x50),
                                               (void *)0x0);
                            puVar18 = PTR_DAT_0127e384;
                            puVar12 = (undefined4 *)puVar13;
                            if (!bVar2) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar2 = System.String::Equals
                                                (pSVar10,(System_String *)
                                                         **(undefined4 **)(*(int *)puVar18 + 0x50),
                                                 (void *)0x0);
                              puVar13 = PTR_DAT_0127e388;
                              puVar12 = (undefined4 *)puVar18;
                              if (!bVar2) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar2 = System.String::Equals
                                                  (pSVar10,(System_String *)
                                                           **(undefined4 **)(*(int *)puVar13 + 0x50)
                                                   ,(void *)0x0);
                                puVar12 = (undefined4 *)puVar13;
                                if (!bVar2) {
                                  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar2 = System.String::Equals
                                                    (pSVar10,*(System_String **)
                                                              (*(int *)(*(int *)puVar13 + 0x50) + 4)
                                                     ,(void *)0x0);
                                  puVar18 = PTR_DAT_0127e38c;
                                  if (!bVar2) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar2 = System.String::Equals
                                                      (pSVar10,(System_String *)
                                                               **(undefined4 **)
                                                                 (*(int *)puVar18 + 0x50),
                                                       (void *)0x0);
                                    puVar13 = PTR_DAT_0127e390;
                                    puVar12 = (undefined4 *)puVar18;
                                    if (!bVar2) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar2 = System.String::Equals
                                                        (pSVar10,(System_String *)
                                                                 **(undefined4 **)
                                                                   (*(int *)puVar13 + 0x50),
                                                         (void *)0x0);
                                      puVar12 = (undefined4 *)puVar13;
                                      if (!bVar2) {
                                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar2 = System.String::Equals
                                                          (pSVar10,*(System_String **)
                                                                    (*(int *)(*(int *)puVar13 + 0x50
                                                                             ) + 4),(void *)0x0);
                                        puVar18 = PTR_DAT_0127e394;
                                        if (!bVar2) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar2 = System.String::Equals
                                                            (pSVar10,(System_String *)
                                                                     **(undefined4 **)
                                                                       (*(int *)puVar18 + 0x50),
                                                             (void *)0x0);
                                          puVar13 = PTR_DAT_0127e398;
                                          puVar12 = (undefined4 *)puVar18;
                                          if (!bVar2) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar2 = System.String::Equals
                                                              (pSVar10,(System_String *)
                                                                       **(undefined4 **)
                                                                         (*(int *)puVar13 + 0x50),
                                                               (void *)0x0);
                                            puVar18 = PTR_DAT_0127e39c;
                                            puVar12 = (undefined4 *)puVar13;
                                            if (!bVar2) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar2 = System.String::Equals
                                                                (pSVar10,(System_String *)
                                                                         **(undefined4 **)
                                                                           (*(int *)puVar18 + 0x50),
                                                                 (void *)0x0);
                                              puVar13 = PTR_DAT_0127e3a0;
                                              puVar12 = (undefined4 *)puVar18;
                                              if (!bVar2) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar2 = System.String::Equals
                                                                  (pSVar10,(System_String *)
                                                                           **(undefined4 **)
                                                                             (*(int *)puVar13 + 0x50
                                                                             ),(void *)0x0);
                                                puVar18 = PTR_DAT_0127e3a4;
                                                puVar12 = (undefined4 *)puVar13;
                                                if (!bVar2) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar2 = System.String::Equals
                                                                    (pSVar10,(System_String *)
                                                                             **(undefined4 **)
                                                                               (*(int *)puVar18 +
                                                                               0x50),(void *)0x0);
                                                  puVar12 = (undefined4 *)puVar18;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar18 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (pSVar10,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar18 + 0x50) + 4),(void *)0x0);
                                                  puVar18 = PTR_DAT_0127e3a8;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (pSVar10,(System_String *)
                                                                               **(undefined4 **)
                                                                                 (*(int *)puVar18 +
                                                                                 0x50),(void *)0x0);
                                                    puVar13 = PTR_DAT_0127e3ac;
                                                    puVar12 = (undefined4 *)puVar18;
                                                    if (!bVar2) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar2 = System.String::Equals
                                                                        (pSVar10,(System_String *)
                                                                                 **(undefined4 **)
                                                                                   (*(int *)puVar13
                                                                                   + 0x50),
                                                                         (void *)0x0);
                                                      puVar12 = (undefined4 *)puVar13;
                                                      if (!bVar2) {
                                                        pSVar16 = *(System_String **)(iVar5 + 8);
                                                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar13 + 0x60) == 0))
                                                        {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar8 = 0;
                                                        if (pSVar16 == (System_String *)0x0)
                                                        goto LAB_0018b5b0;
                                                        bVar2 = System.String::Equals
                                                                          (pSVar16,*(System_String
                                                                                     **)(*(int *)(*(
                                                  int *)puVar13 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar16 = *(System_String **)(iVar5 + 8);
                                                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar13 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar8 = 0;
                                                    if (pSVar16 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar16,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar13 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar16 = *(System_String **)(iVar5 + 8);
                                                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar13 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar8 = 0;
                                                    if (pSVar16 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar16,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar13 + 0x50) + 0xc),(void *)0x0);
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
      pvVar11 = (void *)func_0x00e919f4(*puVar12);
      System.Object::_ctor(pvVar11,(void *)0x0);
      *(int *)((int)pvVar11 + 8) = iVar5;
      if (pvVar11 != (void *)0x0) {
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127e244,pvVar11);
        (*(code *)*puStack_64)(uStack_68,iVar19);
        *(undefined1 *)(iVar5 + 0x20) = 1;
      }
      return;
    }
  }
LAB_0018b5b0:
  uVar20 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar20 >> 0x20);
  uStack_6c = 0x18b5b5;
  puVar14 = (undefined1 *)0x141da60;
  iStack_84 = iVar5;
  iStack_80 = iVar8;
  puStack_7c = puVar13;
  iStack_78 = iVar6;
  pSStack_74 = pSVar10;
  pppBStack_70 = &ppBStack_48;
  if (cRam0141da60 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pSVar10 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar4;
  }
  pSVar16 = *(System_String **)((int)uVar20 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pSVar10 = GameApp::get_UUID(pGVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar16 = System.String::Concat((void *)0x0,pSVar16,pSVar10,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_8c,10);
      iVar8 = (*(code *)*puStack_88)(uStack_8c,pSVar16);
      if (iVar19 != 0) {
        uVar4 = *(undefined4 *)(iVar19 + 0xc);
        puVar14 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar14);
        pSVar16 = (System_String *)func_0x00e860a0(puVar14,uVar4);
        func_0x00e97d5c(&uStack_8c,9,iVar19);
        pSVar10 = (System_String *)*puStack_88;
        (*(code *)pSVar10)(uStack_8c,pSVar16,0);
        if (iVar8 != 0) {
          iVar19 = iVar8 + 0x10;
          puVar14 = (undefined1 *)((int)&pSVar16[1].klass + 2);
          for (pSVar10 = (System_String *)0x0; (int)pSVar10 < *(int *)(iVar8 + 0xc);
              pSVar10 = (System_String *)((int)&pSVar10->klass + 1)) {
            if (pSVar16 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&pSVar16->start_char <= pSVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(iVar8 + 0xc) <= pSVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&pSVar16->start_char <= pSVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar14[(int)pSVar10] =
                 puVar14[(int)pSVar10] ^ *(byte *)((int)&pSVar10[1].klass + iVar8 + 2);
          }
          pSVar7 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar7,(void *)0x0);
          puVar14 = (undefined1 *)0x0;
          if (pSVar7 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            System.Security.Cryptography.HashAlgorithm::ComputeHash
                      ((System_Security_Cryptography_HashAlgorithm *)pSVar7,pSVar16,(void *)0x0);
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
  iStack_a4 = iVar8;
  puStack_a0 = puVar14;
  pSStack_9c = pSVar16;
  pSStack_98 = pSVar10;
  ppppBStack_94 = &pppBStack_70;
  if (cRam0141da64 == '\0') {
    uVar4 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar4;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_b0,10);
    iVar8 = (*(code *)*puStack_ac)(uStack_b0,extraout_r1_00);
    pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_b0,10);
      iVar6 = (*(code *)*puStack_ac)(uStack_b0,extraout_r2);
      if (iVar8 != 0) {
        uVar4 = *(undefined4 *)(iVar8 + 0xc);
        uVar17 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar17);
        pvVar11 = (void *)func_0x00e860a0(uVar17,uVar4);
        func_0x00e97d5c(&uStack_b0,9,iVar8);
        (*(code *)*puStack_ac)(uStack_b0,pvVar11,0);
        if (iVar6 != 0) {
          for (uVar15 = 0; (int)uVar15 < *(int *)(iVar6 + 0xc); uVar15 = uVar15 + 1) {
            if (pvVar11 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar6 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar11 + uVar15 + 0x10) =
                 *(byte *)((int)pvVar11 + uVar15 + 0x10) ^ *(byte *)(iVar6 + 0x10 + uVar15);
          }
          pSVar7 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar7,(void *)0x0);
          if ((pSVar7 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar11 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                  ((System_Security_Cryptography_HashAlgorithm *)pSVar7,pvVar11,
                                   (void *)0x0), pvVar11 != (void *)0x0)) {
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



