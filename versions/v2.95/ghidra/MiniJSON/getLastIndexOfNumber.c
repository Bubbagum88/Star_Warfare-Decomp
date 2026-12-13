// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MiniJSON__getLastIndexOfNumber (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x192e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::getLastIndexOfNumber(void *__this,void *json,int index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *extraout_r1;
  int iVar7;
  System_Text_StringBuilder *builder;
  void *method_00;
  void *method_01;
  
  if (cRam0141dbfc == '\0') {
    uVar4 = func_0x00e8f1d0(0x3c9);
    *(undefined4 *)PTR_DAT_0127e730 = uVar4;
    cRam0141dbfc = '\x01';
  }
  puVar1 = PTR_DAT_0127e730;
  if (json == (void *)0x0) {
LAB_00196ecc:
    func_0x00e899f0();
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
    if (extraout_r1 != (int *)0x0) {
      iVar5 = *extraout_r1;
      iVar7 = *(int *)PTR_DAT_0127d284;
      if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        pvVar6 = (void *)func_0x0019720c(extraout_r1,iVar7);
        bVar3 = serializeObject(pvVar6,pvVar6,builder,method_00);
        return (uint)bVar3;
      }
      iVar7 = *(int *)PTR_DAT_0127c98c;
      if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        pvVar6 = (void *)func_0x0019720c(extraout_r1,iVar7);
        bVar3 = serializeArray(pvVar6,pvVar6,builder,method_01);
        return (uint)bVar3;
      }
    }
    return 0;
  }
  for (; index < (int)*(uint *)((int)json + 0xc); index = index + 1) {
    if (*(uint *)((int)json + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(System_String **)puVar1 == (System_String *)0x0) goto LAB_00196ecc;
    iVar5 = System.String::IndexOf
                      (*(System_String **)puVar1,*(ushort *)((int)json + index * 2 + 0x10),
                       (void *)0x0);
    if (iVar5 == -1) break;
  }
  return index - 1;
}
