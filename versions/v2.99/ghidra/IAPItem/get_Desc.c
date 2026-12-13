// IAPItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* IAPItem__get_Desc (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x1721a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * IAPItem::get_Desc(IAPItem *__this,void *method)

{
  uint extraout_r3;
  uint in_r12;
  uint *puVar2;
  undefined4 *puVar1;
  
  while (((uint)method & 0x20000000) == 0 || ((uint)method & 0x1fffffff) == 0) {
    func_0xfff8f48c(0);
    puVar1 = (undefined4 *)((int)register0x00000054 + 0x24);
    puVar2 = (uint *)((int)register0x00000054 + 0x38);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x4c);
    in_r12 = extraout_r3 & ~(*puVar2 >> 3);
    method = (void *)*puVar1;
  }
  *(undefined4 *)((int)register0x00000054 + 0x16c) = 0x182426;
  *(undefined1 **)((int)register0x00000054 + 0x168) =
       (undefined1 *)((int)register0x00000054 + 0x170);
  *(uint *)((int)register0x00000054 + 0x164) = in_r12;
  *(undefined4 *)((int)register0x00000054 + 0x160) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
