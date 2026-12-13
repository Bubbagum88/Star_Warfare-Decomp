// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MiniJSON__eatWhitespace (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::eatWhitespace(void *__this,void *json,int *index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int extraout_r1;
  int *extraout_r1_00;
  int iVar7;
  uint extraout_r2;
  System_Text_StringBuilder *builder;
  void *method_00;
  void *method_01;
  
  if (cRam0141dc00 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3ca);
    *(undefined4 *)PTR_DAT_0127e734 = uVar3;
    cRam0141dc00 = '\x01';
  }
  puVar1 = PTR_DAT_0127e734;
  if (json != (void *)0x0) {
    uVar4 = *index;
    while( true ) {
      if ((int)*(uint *)((int)json + 0xc) <= (int)uVar4) {
        return;
      }
      if (*(uint *)((int)json + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(System_String **)puVar1 == (System_String *)0x0) break;
      iVar5 = System.String::IndexOf
                        (*(System_String **)puVar1,*(ushort *)((int)json + *index * 2 + 0x10),
                         (void *)0x0);
      if (iVar5 == -1) {
        return;
      }
      uVar4 = *index + 1;
      *index = uVar4;
    }
  }
  func_0x00e899f0();
  if (cRam0141dbfc == '\0') {
    uVar3 = func_0x00e8f1d0(0x3c9);
    *(undefined4 *)PTR_DAT_0127e730 = uVar3;
    cRam0141dbfc = '\x01';
  }
  puVar1 = PTR_DAT_0127e730;
  uVar4 = extraout_r2;
  if (extraout_r1 != 0) {
    while( true ) {
      if ((int)*(uint *)(extraout_r1 + 0xc) <= (int)uVar4) {
        return;
      }
      if (*(uint *)(extraout_r1 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(System_String **)puVar1 == (System_String *)0x0) break;
      iVar5 = System.String::IndexOf
                        (*(System_String **)puVar1,*(ushort *)(extraout_r1 + uVar4 * 2 + 0x10),
                         (void *)0x0);
      if (iVar5 == -1) {
        return;
      }
      uVar4 = uVar4 + 1;
    }
  }
  func_0x00e899f0();
  if (cRam0141dc0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141dc0c = '\x01';
  }
  puVar2 = PTR_DAT_0127d284;
  puVar1 = PTR_DAT_0127c98c;
  if (extraout_r1_00 != (int *)0x0) {
    iVar5 = *extraout_r1_00;
    iVar7 = *(int *)PTR_DAT_0127d284;
    if (((uint)*(byte *)(iVar5 + 0xa8) < (uint)*(byte *)(iVar7 + 0xa8)) ||
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) != iVar7)) {
      iVar7 = *(int *)PTR_DAT_0127c98c;
      if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        pvVar6 = (void *)func_0x0019720c(extraout_r1_00,iVar7);
        serializeArray(pvVar6,pvVar6,builder,method_01);
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pvVar6 = (void *)func_0x0019720c(extraout_r1_00,iVar7);
      serializeObject(pvVar6,pvVar6,builder,method_00);
    }
  }
  return;
}
