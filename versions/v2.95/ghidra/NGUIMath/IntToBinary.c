// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* NGUIMath__IntToBinary (Il2CppObject* __this, int32_t val, int32_t bits, const MethodInfo* method);
// RVA 0x3ba80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::IntToBinary(void *__this,int val,int bits,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  void *arg1;
  System_String *str0;
  undefined2 auStack_24 [2];
  
  if (cRam0141c004 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8c);
    cRam0141c004 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar3 = PTR_DAT_0127c930;
  puVar2 = PTR_DAT_0127c640;
  str0 = (System_String *)**(undefined4 **)(iVar5 + 0x50);
  while (0 < bits) {
    if (((uint)bits < 0x19) && ((1 << (bits & 0xffU) & 0x1010100U) != 0)) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      str0 = System.String::Concat((void *)0x0,str0,*(System_String **)puVar3,(void *)0x0);
    }
    bits = bits - 1;
    auStack_24[0] = 0x31;
    if ((1 << (bits & 0x1fU) & val) == 0) {
      auStack_24[0] = 0x30;
    }
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str0 = System.String::Concat((void *)0x0,str0,arg1,(void *)0x0);
  }
  return str0;
}
