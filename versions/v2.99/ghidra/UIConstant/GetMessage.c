// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIConstant__GetMessage (Il2CppObject* __this, int32_t index, const MethodInfo* method);
// RVA 0x49d440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::GetMessage(void *__this,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam00e72f09 == '\0') {
    func_0x00b9583c(0x2c25);
    cRam00e72f09 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b0);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(System_String **)(iVar2 + index * 4 + 0x10);
}
