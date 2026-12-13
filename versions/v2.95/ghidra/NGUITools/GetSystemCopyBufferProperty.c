// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Reflection_PropertyInfo_o* NGUITools__GetSystemCopyBufferProperty (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3dfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_PropertyInfo * NGUITools::GetSystemCopyBufferProperty(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_Type *pSVar4;
  System_Reflection_PropertyInfo *pSVar5;
  ulonglong uVar6;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c088 == '\0') {
    uVar2 = func_0x00e8e844(0x7b);
    *(undefined4 *)PTR_DAT_0127c6d0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8f1d0(0x91);
    *(undefined4 *)PTR_DAT_0127c944 = uVar2;
    cRam0141c088 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x1c) == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c6d0,(void *)0x0
                       );
    if (pSVar4 == (System_Type *)0x0) {
      func_0x00e899f0();
      uStack_20 = 0x420ff;
      puStack_28 = puVar1;
      uStack_2c = 0x141c088;
      iStack_24 = (int)register0x00000054 + -8;
      if (cRam0141c08c == '\0') {
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        uVar2 = func_0x00e8e7f8(1);
        cRam0141c08c = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      }
      iVar3 = *(int *)PTR_DAT_0127c7d4;
      uVar6 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
         (uVar6 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
        uVar6 = func_0x00e97f1c();
      }
      pSVar5 = GetSystemCopyBufferProperty((void *)uVar6,(void *)(uVar6 >> 0x20));
      if (pSVar5 == (System_Reflection_PropertyInfo *)0x0) {
        pSVar5 = (System_Reflection_PropertyInfo *)0x0;
      }
      else {
        func_0x00e97d5c(&uStack_34,0x17);
        uVar2 = (*(code *)*puStack_30)(uStack_34,0,0);
        pSVar5 = (System_Reflection_PropertyInfo *)
                 func_0x00031b08(uVar2,*(undefined4 *)PTR_DAT_0127c380);
      }
      return pSVar5;
    }
    uVar2 = *(undefined4 *)PTR_DAT_0127c944;
    func_0x00e97d5c(&uStack_1c,0x39);
    uVar2 = (*(code *)*uStack_18)(uStack_1c,uVar2,0x28);
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x1c) = uVar2;
    iVar3 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  return *(System_Reflection_PropertyInfo **)(*(int *)(iVar3 + 0x50) + 0x1c);
}
