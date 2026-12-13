// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item___ctor (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9ab0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::_ctor(Item *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  
  uRame1a05000 = 0;
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_load(0,in_cr0,unaff_r4);
  uRam0000002d = *(undefined2 *)((int)method + 0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
