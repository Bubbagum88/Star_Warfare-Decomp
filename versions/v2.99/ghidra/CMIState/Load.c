// CMIState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIState__Load (CMIState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x25884c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::Load(CMIState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 unaff_r7;
  undefined4 in_cr14;
  
  coprocessor_loadlong(0xb,in_cr14,unaff_r7);
  *(undefined4 *)((int)&br[-0x10c2350].decoder + 1) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
