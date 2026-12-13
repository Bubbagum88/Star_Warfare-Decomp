// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MiniJSON__serializeObjectOrArray (Il2CppObject* __this, Il2CppObject* objectOrArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x192ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObjectOrArray
               (void *__this,void *objectOrArray,System_Text_StringBuilder *builder,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  void *method_00;
  void *method_01;
  
  if (cRam0141dc0c == '\0') {
    uVar4 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141dc0c = '\x01';
  }
  puVar2 = PTR_DAT_0127d284;
  puVar1 = PTR_DAT_0127c98c;
  if (objectOrArray != (void *)0x0) {
    iVar5 = *(int *)objectOrArray;
    iVar7 = *(int *)PTR_DAT_0127d284;
    if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pvVar6 = (void *)func_0x0019720c(objectOrArray,iVar7);
      bVar3 = serializeObject(pvVar6,pvVar6,builder,method_00);
      return bVar3;
    }
    iVar7 = *(int *)PTR_DAT_0127c98c;
    if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      pvVar6 = (void *)func_0x0019720c(objectOrArray,iVar7);
      bVar3 = serializeArray(pvVar6,pvVar6,builder,method_01);
      return bVar3;
    }
  }
  return false;
}
