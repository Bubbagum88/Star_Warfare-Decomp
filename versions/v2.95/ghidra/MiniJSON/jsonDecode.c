// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* MiniJSON__jsonDecode (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x19162c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::jsonDecode(void *__this,System_String *json,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  int iVar3;
  void *pvVar4;
  void *in_stack_ffffffe0;
  bool abStack_1c [4];
  int iStack_18;
  
  if (cRam0141dbd4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar2;
    cRam0141dbd4 = '\x01';
  }
  iStack_18 = 0;
  abStack_1c[0] = false;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e32c;
  }
  pvVar4 = (void *)0x0;
  *(System_String **)(*(int *)(iVar2 + 0x50) + 4) = json;
  if (json != (System_String *)0x0) {
    pvVar4 = System.String::ToCharArray(json,(void *)0x0);
    puVar1 = PTR_DAT_0127e32c;
    iStack_18 = 0;
    abStack_1c[0] = true;
    __this_00 = *(void **)PTR_DAT_0127e32c;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
    }
    pvVar4 = parseValue(__this_00,pvVar4,&iStack_18,abStack_1c,in_stack_ffffffe0);
    iVar2 = iStack_18;
    if (abStack_1c[0] == false) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      **(int **)(iVar3 + 0x50) = iVar2;
    }
    else {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      **(undefined4 **)(iVar2 + 0x50) = 0xffffffff;
    }
  }
  return pvVar4;
}
