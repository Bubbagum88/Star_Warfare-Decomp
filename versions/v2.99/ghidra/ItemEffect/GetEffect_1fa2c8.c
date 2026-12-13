// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Effect__o* ItemEffect__GetEffect (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x1fa2c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a500) */
/* WARNING: Removing unreachable block (ram,0x0020a502) */
/* WARNING: Removing unreachable block (ram,0x0020a51a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ItemEffect::GetEffect(ItemEffect *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr0,in_cr2,in_cr12);
  coprocessor_load(0,in_cr0,0xe3500000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
