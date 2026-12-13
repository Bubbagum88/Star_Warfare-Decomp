// IAPManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// IAPManager_o* IAPManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x172268

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00182c6a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IAPManager * IAPManager::GetInstance(void *__this,void *method)

{
  uint extraout_r3;
  uint in_r3;
  uint in_r12;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_stack_00000000;
  undefined1 *puStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  int iStack00000014;
  uint uStack00000018;
  undefined1 auStack_88 [128];
  
  uStack00000018 = in_r12 >> 9;
  iStack00000014 = in_r3 << 3;
  puStack00000008 = &uStack00000010;
  _uStack00000010 = 0x18226e;
  iRam00000000 = in_r3 << 3;
  iRam00000008 = in_r3 << 3;
  uRam00000004 = in_stack_00000000;
  coprocessor_loadlong(0,in_cr0,0xc);
  *(undefined1 *)(in_r3 * 8 + 0x1c) = 0;
  uStack0000000c = 0x182c72;
  puVar1 = auStack_88 + 0x80;
  if ((in_r3 & 0x20000000) == 0 || (in_r3 & 0x1fffffff) == 0) {
    func_0x002e1748();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r3 & 0x20000000) != 0 && (undefined4 *)(in_r3 * 8) != (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x003ce394((int)&UNK_00650000 - in_r12,in_r3,*(undefined4 *)(in_r3 * 8));
  func_0x004ffecc(0);
  while( true ) {
    func_0xfff8f48c(0);
    if ((*(uint *)(puVar1 + 4) & 0x20000000) != 0 && (*(uint *)(puVar1 + 4) & 0x1fffffff) != 0)
    break;
    puVar1 = puVar1 + 0x4c;
  }
  *(undefined4 *)(puVar1 + 0x198) = 0x182426;
  *(undefined1 **)(puVar1 + 0x194) = puVar1 + 0x19c;
  *(uint *)(puVar1 + 400) = extraout_r3 & ~(*(uint *)(puVar1 + 0x18) >> 3);
  *(undefined4 *)(puVar1 + 0x18c) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
