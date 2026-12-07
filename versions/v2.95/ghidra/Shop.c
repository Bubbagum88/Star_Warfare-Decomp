// Shop - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Shop___ctor (Shop_o* __this, const MethodInfo* method);
// RVA 0x188d78

int Shop::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141daa0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2b8);
    *(undefined4 *)PTR_DAT_0127e314 = uVar1;
    uVar1 = func_0x00e8e864(0x80000187);
    *(undefined4 *)PTR_DAT_0127e2e4 = uVar1;
    cRam0141daa0 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e314);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127e2e4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void Shop__CreateIAPShopData (Shop_o* __this, const MethodInfo* method);
// RVA 0x188df8

undefined4 Shop::CreateIAPShopData(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined *unaff_r6;
  undefined *puVar5;
  undefined1 *unaff_r7;
  undefined1 *puVar6;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  undefined1 auStack_9c [128];
  
  puVar6 = auStack_9c + 0x94;
  puVar8 = auStack_9c + 0x80;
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
    *(undefined4 *)PTR_DAT_0127e6f4 = uVar2;
    cRam0141daa4 = '\x01';
  }
  puVar5 = PTR_DAT_0127e224;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e224);
  System.Object::_ctor(iVar3,0);
  puVar1 = PTR_DAT_0127e6b4;
  uVar2 = unaff_r4;
  uVar7 = 0;
  if (iVar3 == 0) {
LAB_0018d228:
    unaff_r10 = uVar7;
    unaff_r4 = uVar2;
    unaff_r5 = 0;
    unaff_lr = 0x18d22d;
    uVar9 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    iVar4 = (int)uVar9;
  }
  else {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6b0;
    *(undefined4 *)(iVar3 + 8) = 1;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6bc;
    uVar2 = 1;
    if (iVar3 == 0) goto LAB_0018d228;
    uVar7 = 2;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6b8;
    *(undefined4 *)(iVar3 + 8) = 2;
    *(undefined4 *)(iVar3 + 0x10) = 1;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6c4;
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_0018d228;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6c0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 2;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6cc;
    if (iVar3 == 0) goto LAB_0018d228;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6c8;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 3;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6d4;
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_0018d228;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6d0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 4;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6dc;
    if (iVar3 == 0) goto LAB_0018d228;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6d8;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 5;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6e4;
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_0018d228;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6e0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 6;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6ec;
    if (iVar3 == 0) goto LAB_0018d228;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6e8;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 7;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    AddIAPItem(param_1,iVar3);
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar5);
    System.Object::_ctor(iVar3,0);
    puVar1 = PTR_DAT_0127e6f4;
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_0018d228;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)PTR_DAT_0127e6f0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 8;
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)puVar1;
    iVar4 = param_1;
    puVar5 = unaff_r6;
    puVar6 = unaff_r7;
    param_1 = unaff_r8;
    puVar8 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar8 + -4) = unaff_lr;
  *(undefined1 **)(puVar8 + -8) = puVar6;
  *(undefined4 *)(puVar8 + -0xc) = unaff_r4;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar8 + -0x14,0x16);
    uVar2 = (*(code *)**(undefined4 **)(puVar8 + -0x10))(*(undefined4 *)(puVar8 + -0x14),iVar3);
    return uVar2;
  }
  func_0x00e899f0();
  *(undefined4 *)(puVar8 + -0x18) = 0x18d253;
  *(undefined1 **)(puVar8 + -0x1c) = puVar8 + -8;
  *(undefined **)(puVar8 + -0x20) = puVar5;
  *(undefined4 *)(puVar8 + -0x24) = unaff_r5;
  *(int *)(puVar8 + -0x28) = iVar3;
  *(undefined4 *)(puVar8 + -0x2c) = unaff_r10;
  *(int *)(puVar8 + -0x30) = param_1;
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
  puVar5 = PTR_DAT_0127e3c0;
  *(undefined4 *)(puVar8 + -0x3c) = 0;
  if (extraout_r1 != 0) {
    if (**(int **)(*(int *)PTR_DAT_0127e3c0 + 0x50) == 0) {
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor
                (iVar3,9,*(undefined4 *)PTR_DAT_0127d6d8);
      if (iVar3 == 0) {
LAB_0018d608:
        iVar3 = func_0x00e899f0();
        return *(undefined4 *)(iVar3 + 8);
      }
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b0;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,0);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b8;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,1);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c0;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,2);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c8;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,3);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d0;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,4);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d8;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,5);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e0;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,6);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e8;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,7);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6f0;
      func_0x00e97d5c(puVar8 + -0x38,0x12,iVar3);
      (*(code *)**(undefined4 **)(puVar8 + -0x34))(*(undefined4 *)(puVar8 + -0x38),uVar2,8);
      **(int **)(*(int *)puVar5 + 0x50) = iVar3;
      if (**(int **)(*(int *)puVar5 + 0x50) == 0) goto LAB_0018d608;
    }
    func_0x00e97d5c(puVar8 + -0x38,0x27);
    iVar3 = (*(code *)**(undefined4 **)(puVar8 + -0x34))
                      (*(undefined4 *)(puVar8 + -0x38),extraout_r1,puVar8 + -0x3c);
    if ((iVar3 == 1) && (*(uint *)(puVar8 + -0x3c) < 9)) {
      uVar2 = *(undefined4 *)(&UNK_011995a0 + *(uint *)(puVar8 + -0x3c) * 4);
      goto LAB_0018d5a2;
    }
  }
  uVar2 = 9;
LAB_0018d5a2:
  *(undefined4 *)(puVar8 + -0x40) = uVar2;
  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,puVar8 + -0x40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6f8,uVar7,0);
  UnityEngine.Debug::Log(0,uVar7,0);
  return uVar2;
}



// void Shop__AddIAPItem (Shop_o* __this, IAPItem_o* item, const MethodInfo* method);
// RVA 0x18922c

undefined4 Shop::AddIAPItem(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x16);
    uVar2 = (*(code *)*puStack_10)(uStack_14,param_2);
    return uVar2;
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
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor
                (iVar3,9,*(undefined4 *)PTR_DAT_0127d6d8);
      if (iVar3 == 0) {
LAB_0018d608:
        iVar3 = func_0x00e899f0();
        return *(undefined4 *)(iVar3 + 8);
      }
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b0;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,0);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b8;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,1);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c0;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,2);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c8;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,3);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d0;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,4);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d8;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,5);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e0;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,6);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e8;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,7);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6f0;
      func_0x00e97d5c(&uStack_38,0x12,iVar3);
      (*(code *)*puStack_34)(uStack_38,uVar2,8);
      **(int **)(*(int *)puVar1 + 0x50) = iVar3;
      if (**(int **)(*(int *)puVar1 + 0x50) == 0) goto LAB_0018d608;
    }
    func_0x00e97d5c(&uStack_38,0x27);
    iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r1,&uStack_3c);
    if ((iVar3 == 1) && (uStack_3c < 9)) {
      uVar2 = *(undefined4 *)(&UNK_011995a0 + uStack_3c * 4);
      goto LAB_0018d5a2;
    }
  }
  uVar2 = 9;
LAB_0018d5a2:
  uStack_40 = uVar2;
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,&uStack_40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6f8,uVar4,0);
  UnityEngine.Debug::Log(0,uVar4,0);
  return uVar2;
}



// int32_t Shop__GetIAPName (Il2CppObject* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x189254

undefined4 Shop::GetIAPName(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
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
  if (param_2 != 0) {
    if (**(int **)(*(int *)PTR_DAT_0127e3c0 + 0x50) == 0) {
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor
                (iVar3,9,*(undefined4 *)PTR_DAT_0127d6d8);
      if (iVar3 == 0) {
LAB_0018d608:
        iVar3 = func_0x00e899f0();
        return *(undefined4 *)(iVar3 + 8);
      }
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b0;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,0);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6b8;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,1);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c0;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,2);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6c8;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,3);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d0;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,4);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6d8;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,5);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e0;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,6);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6e8;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,7);
      uVar2 = *(undefined4 *)PTR_DAT_0127e6f0;
      func_0x00e97d5c(&uStack_24,0x12,iVar3);
      (*(code *)*puStack_20)(uStack_24,uVar2,8);
      **(int **)(*(int *)puVar1 + 0x50) = iVar3;
      if (**(int **)(*(int *)puVar1 + 0x50) == 0) goto LAB_0018d608;
    }
    func_0x00e97d5c(&uStack_24,0x27);
    iVar3 = (*(code *)*puStack_20)(uStack_24,param_2,&uStack_28);
    if ((iVar3 == 1) && (uStack_28 < 9)) {
      uVar2 = *(undefined4 *)(&UNK_011995a0 + uStack_28 * 4);
      goto LAB_0018d5a2;
    }
  }
  uVar2 = 9;
LAB_0018d5a2:
  uStack_2c = uVar2;
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,&uStack_2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6f8,uVar4,0);
  UnityEngine.Debug::Log(0,uVar4,0);
  return uVar2;
}



// System_Collections_Generic_List_IAPItem__o* Shop__GetIAPList (Shop_o* __this, const MethodInfo* method);
// RVA 0x18960c

undefined4 Shop::GetIAPList(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



