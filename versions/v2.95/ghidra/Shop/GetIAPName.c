// Shop - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
