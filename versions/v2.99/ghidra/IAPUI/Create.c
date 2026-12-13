// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__Create (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172c6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Create(IAPUI *__this,void *method)

{
  uint extraout_r3;
  int in_r12;
  undefined1 *puVar1;
  undefined1 auStack_18 [8];
  
  puVar1 = auStack_18;
  if (((uint)method & 0x20000000) == 0 || ((uint)method & 0x1fffffff) == 0) {
    func_0x002e1748();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x20000000) != 0 && (undefined4 *)((int)method * 8) != (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x003ce394((int)&UNK_00650000 - in_r12,method,*(undefined4 *)((int)method * 8));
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
