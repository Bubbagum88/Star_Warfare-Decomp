// Shop - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
