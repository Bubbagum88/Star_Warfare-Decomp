// Shop - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Shop___ctor (Shop_o* __this, const MethodInfo* method);
// RVA 0x188d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shop::_ctor(Shop *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141daa0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2b8);
    *(undefined4 *)PTR_DAT_0127e314 = uVar1;
    uVar1 = func_0x00e8e864(0x80000187);
    method = PTR_DAT_0127e2e4;
    *(undefined4 *)PTR_DAT_0127e2e4 = uVar1;
    cRam0141daa0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e314,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2e4);
  __this->itemList = __this_00;
  return;
}



// void Shop__CreateIAPShopData (Shop_o* __this, const MethodInfo* method);
// RVA 0x188df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shop::CreateIAPShopData(Shop *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  IAPItem *pIVar3;
  void *pvVar4;
  Shop *pSVar5;
  int iVar6;
  System_String *message;
  int extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined *unaff_r6;
  undefined *puVar7;
  undefined1 *unaff_r7;
  undefined1 *puVar8;
  Shop *unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  undefined8 uVar11;
  undefined1 auStack_9c [128];
  
  puVar8 = auStack_9c + 0x94;
  puVar10 = auStack_9c + 0x80;
  if (cRam0141daa4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2b7);
    *(undefined4 *)PTR_DAT_0127e224 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a9);
    *(undefined4 *)PTR_DAT_0127e6b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3aa);
    *(undefined4 *)PTR_DAT_0127e6b4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ab);
    *(undefined4 *)PTR_DAT_0127e6b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ac);
    *(undefined4 *)PTR_DAT_0127e6bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ad);
    *(undefined4 *)PTR_DAT_0127e6c0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ae);
    *(undefined4 *)PTR_DAT_0127e6c4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3af);
    *(undefined4 *)PTR_DAT_0127e6c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b0);
    *(undefined4 *)PTR_DAT_0127e6cc = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b1);
    *(undefined4 *)PTR_DAT_0127e6d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b2);
    *(undefined4 *)PTR_DAT_0127e6d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b3);
    *(undefined4 *)PTR_DAT_0127e6d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b4);
    *(undefined4 *)PTR_DAT_0127e6dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b5);
    *(undefined4 *)PTR_DAT_0127e6e0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b6);
    *(undefined4 *)PTR_DAT_0127e6e4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b7);
    *(undefined4 *)PTR_DAT_0127e6e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b8);
    *(undefined4 *)PTR_DAT_0127e6ec = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b9);
    *(undefined4 *)PTR_DAT_0127e6f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ba);
    method = PTR_DAT_0127e6f4;
    *(undefined4 *)PTR_DAT_0127e6f4 = uVar2;
    cRam0141daa4 = '\x01';
  }
  puVar7 = PTR_DAT_0127e224;
  pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e224,method);
  System.Object::_ctor(pIVar3,(void *)0x0);
  puVar1 = PTR_DAT_0127e6b4;
  uVar2 = unaff_r4;
  uVar9 = 0;
  if (pIVar3 == (IAPItem *)0x0) {
LAB_0018d228:
    unaff_r10 = uVar9;
    unaff_r4 = uVar2;
    unaff_r5 = 0;
    unaff_lr = 0x18d22d;
    uVar11 = func_0x00e899f0();
    pvVar4 = (void *)((ulonglong)uVar11 >> 0x20);
    pSVar5 = (Shop *)uVar11;
  }
  else {
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6b0;
    pIVar3->iType = 1;
    pIVar3-><Name>k__BackingField = 0;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_00);
    pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pIVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127e6bc;
    uVar2 = 1;
    if (pIVar3 == (IAPItem *)0x0) goto LAB_0018d228;
    uVar9 = 2;
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6b8;
    pIVar3->iType = 2;
    pIVar3-><Name>k__BackingField = 1;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_01);
    pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pIVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127e6c4;
    uVar2 = 0;
    if (pIVar3 == (IAPItem *)0x0) goto LAB_0018d228;
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6c0;
    pIVar3->iType = 0;
    pIVar3-><Name>k__BackingField = 2;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_02);
    pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pIVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127e6cc;
    if (pIVar3 == (IAPItem *)0x0) goto LAB_0018d228;
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6c8;
    pIVar3->iType = 0;
    pIVar3-><Name>k__BackingField = 3;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_03);
    pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pIVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127e6d4;
    uVar2 = 0;
    if (pIVar3 == (IAPItem *)0x0) goto LAB_0018d228;
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6d0;
    pIVar3->iType = 0;
    pIVar3-><Name>k__BackingField = 4;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_04);
    pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pIVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127e6dc;
    if (pIVar3 == (IAPItem *)0x0) goto LAB_0018d228;
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6d8;
    pIVar3->iType = 0;
    pIVar3-><Name>k__BackingField = 5;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_05);
    pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pIVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127e6e4;
    uVar2 = 0;
    if (pIVar3 == (IAPItem *)0x0) goto LAB_0018d228;
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6e0;
    pIVar3->iType = 0;
    pIVar3-><Name>k__BackingField = 6;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_06);
    pIVar3 = (IAPItem *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pIVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127e6ec;
    if (pIVar3 == (IAPItem *)0x0) goto LAB_0018d228;
    pIVar3-><ID>k__BackingField = *(void **)PTR_DAT_0127e6e8;
    pIVar3->iType = 0;
    pIVar3-><Name>k__BackingField = 7;
    pIVar3-><Desc>k__BackingField = *(void **)puVar1;
    AddIAPItem(__this,pIVar3,method_07);
    pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
    System.Object::_ctor(pvVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127e6f4;
    uVar2 = 0;
    if (pvVar4 == (void *)0x0) goto LAB_0018d228;
    *(undefined4 *)((int)pvVar4 + 0xc) = *(undefined4 *)PTR_DAT_0127e6f0;
    *(undefined4 *)((int)pvVar4 + 8) = 0;
    *(undefined4 *)((int)pvVar4 + 0x10) = 8;
    *(undefined4 *)((int)pvVar4 + 0x14) = *(undefined4 *)puVar1;
    pSVar5 = __this;
    puVar7 = unaff_r6;
    puVar8 = unaff_r7;
    __this = unaff_r8;
    puVar10 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar10 + -4) = unaff_lr;
  *(undefined1 **)(puVar10 + -8) = puVar8;
  *(undefined4 *)(puVar10 + -0xc) = unaff_r4;
  if (pSVar5->itemList != (void *)0x0) {
    func_0x00e97d5c(puVar10 + -0x14,0x16);
    (*(code *)**(undefined4 **)(puVar10 + -0x10))(*(undefined4 *)(puVar10 + -0x14),pvVar4);
    return;
  }
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -0x18) = 0x18d253;
  *(undefined1 **)(puVar10 + -0x1c) = puVar10 + -8;
  *(undefined **)(puVar10 + -0x20) = puVar7;
  *(undefined4 *)(puVar10 + -0x24) = unaff_r5;
  *(void **)(puVar10 + -0x28) = pvVar4;
  *(undefined4 *)(puVar10 + -0x2c) = unaff_r10;
  *(Shop **)(puVar10 + -0x30) = __this;
  if (cRam0141daa8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a9);
    *(undefined4 *)PTR_DAT_0127e6b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ab);
    *(undefined4 *)PTR_DAT_0127e6b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ad);
    *(undefined4 *)PTR_DAT_0127e6c0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3af);
    *(undefined4 *)PTR_DAT_0127e6c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b1);
    *(undefined4 *)PTR_DAT_0127e6d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b3);
    *(undefined4 *)PTR_DAT_0127e6d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b5);
    *(undefined4 *)PTR_DAT_0127e6e0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b7);
    *(undefined4 *)PTR_DAT_0127e6e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b9);
    *(undefined4 *)PTR_DAT_0127e6f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bb);
    cRam0141daa8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6f8 = uVar2;
  }
  puVar7 = PTR_DAT_0127e3c0;
  *(undefined4 *)(puVar10 + -0x3c) = 0;
  if (extraout_r1 != 0) {
    if (**(int **)(*(int *)PTR_DAT_0127e3c0 + 0x50) == 0) {
      pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor(pvVar4,9,*(void **)PTR_DAT_0127d6d8)
      ;
      if (pvVar4 == (void *)0x0) {
LAB_0018d608:
        func_0x00e899f0();
        return;
      }
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b0;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,0);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b8;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,1);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c0;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,2);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c8;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,3);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d0;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,4);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d8;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,5);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e0;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,6);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e8;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,7);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6f0;
      func_0x00e97d5c(puVar10 + -0x38,0x12,pvVar4);
      (*(code *)**(undefined4 **)(puVar10 + -0x34))(*(undefined4 *)(puVar10 + -0x38),uVar2,8);
      **(undefined4 **)(*(int *)puVar7 + 0x50) = pvVar4;
      if (**(int **)(*(int *)puVar7 + 0x50) == 0) goto LAB_0018d608;
    }
    func_0x00e97d5c(puVar10 + -0x38,0x27);
    iVar6 = (*(code *)**(undefined4 **)(puVar10 + -0x34))
                      (*(undefined4 *)(puVar10 + -0x38),extraout_r1,puVar10 + -0x3c);
    if ((iVar6 == 1) && (*(uint *)(puVar10 + -0x3c) < 9)) {
      uVar2 = *(undefined4 *)(&UNK_011995a0 + *(uint *)(puVar10 + -0x3c) * 4);
      goto LAB_0018d5a2;
    }
  }
  uVar2 = 9;
LAB_0018d5a2:
  *(undefined4 *)(puVar10 + -0x40) = uVar2;
  pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,puVar10 + -0x40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e6f8,pvVar4,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}



// void Shop__AddIAPItem (Shop_o* __this, IAPItem_o* item, const MethodInfo* method);
// RVA 0x18922c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shop::AddIAPItem(Shop *__this,IAPItem *item,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  System_String *message;
  int extraout_r1;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->itemList != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x16);
    (*(code *)*puStack_10)(uStack_14,item);
    return;
  }
  func_0x00e899f0();
  if (cRam0141daa8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a9);
    *(undefined4 *)PTR_DAT_0127e6b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ab);
    *(undefined4 *)PTR_DAT_0127e6b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ad);
    *(undefined4 *)PTR_DAT_0127e6c0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3af);
    *(undefined4 *)PTR_DAT_0127e6c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b1);
    *(undefined4 *)PTR_DAT_0127e6d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b3);
    *(undefined4 *)PTR_DAT_0127e6d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b5);
    *(undefined4 *)PTR_DAT_0127e6e0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b7);
    *(undefined4 *)PTR_DAT_0127e6e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b9);
    *(undefined4 *)PTR_DAT_0127e6f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bb);
    cRam0141daa8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6f8 = uVar2;
  }
  puVar1 = PTR_DAT_0127e3c0;
  uStack_3c = 0;
  if (extraout_r1 != 0) {
    if (**(int **)(*(int *)PTR_DAT_0127e3c0 + 0x50) == 0) {
      pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor(pvVar3,9,*(void **)PTR_DAT_0127d6d8)
      ;
      if (pvVar3 == (void *)0x0) {
LAB_0018d608:
        func_0x00e899f0();
        return;
      }
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b0;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,0);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b8;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,1);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c0;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,2);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c8;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,3);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d0;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,4);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d8;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,5);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e0;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,6);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e8;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,7);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6f0;
      func_0x00e97d5c(&uStack_38,0x12,pvVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pvVar3;
      if (**(int **)(*(int *)puVar1 + 0x50) == 0) goto LAB_0018d608;
    }
    func_0x00e97d5c(&uStack_38,0x27);
    iVar4 = (*(code *)*puStack_34)(uStack_38,extraout_r1,&uStack_3c);
    if ((iVar4 == 1) && (uStack_3c < 9)) {
      uStack_40 = *(undefined4 *)(&UNK_011995a0 + uStack_3c * 4);
      goto LAB_0018d5a2;
    }
  }
  uStack_40 = 9;
LAB_0018d5a2:
  pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,&uStack_40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e6f8,pvVar3,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}



// int32_t Shop__GetIAPName (Il2CppObject* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x189254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Shop::GetIAPName(void *__this,System_String *id,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  System_String *message;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141daa8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a9);
    *(undefined4 *)PTR_DAT_0127e6b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ab);
    *(undefined4 *)PTR_DAT_0127e6b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ad);
    *(undefined4 *)PTR_DAT_0127e6c0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3af);
    *(undefined4 *)PTR_DAT_0127e6c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b1);
    *(undefined4 *)PTR_DAT_0127e6d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b3);
    *(undefined4 *)PTR_DAT_0127e6d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b5);
    *(undefined4 *)PTR_DAT_0127e6e0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b7);
    *(undefined4 *)PTR_DAT_0127e6e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3b9);
    *(undefined4 *)PTR_DAT_0127e6f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bb);
    cRam0141daa8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6f8 = uVar2;
  }
  puVar1 = PTR_DAT_0127e3c0;
  uStack_28 = 0;
  if (id != (System_String *)0x0) {
    if (**(int **)(*(int *)PTR_DAT_0127e3c0 + 0x50) == 0) {
      pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor(pvVar3,9,*(void **)PTR_DAT_0127d6d8)
      ;
      if (pvVar3 == (void *)0x0) {
LAB_0018d608:
        iVar4 = func_0x00e899f0();
        return *(int *)(iVar4 + 8);
      }
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b0;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,0);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b8;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,1);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c0;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,2);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c8;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,3);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d0;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,4);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d8;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,5);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e0;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,6);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e8;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,7);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6f0;
      func_0x00e97d5c(&uStack_24,0x12,pvVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pvVar3;
      if (**(int **)(*(int *)puVar1 + 0x50) == 0) goto LAB_0018d608;
    }
    func_0x00e97d5c(&uStack_24,0x27);
    iVar4 = (*(code *)*puStack_20)(uStack_24,id,&uStack_28);
    if ((iVar4 == 1) && (uStack_28 < 9)) {
      iVar4 = *(int *)(&UNK_011995a0 + uStack_28 * 4);
      goto LAB_0018d5a2;
    }
  }
  iVar4 = 9;
LAB_0018d5a2:
  iStack_2c = iVar4;
  pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,&iStack_2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e6f8,pvVar3,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return iVar4;
}



// System_Collections_Generic_List_IAPItem__o* Shop__GetIAPList (Shop_o* __this, const MethodInfo* method);
// RVA 0x18960c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Shop::GetIAPList(Shop *__this,void *method)

{
  return __this->itemList;
}



