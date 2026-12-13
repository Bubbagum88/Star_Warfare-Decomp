// SWItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SWItem__set_indexInBag (SWItem_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x17d55c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWItem::set_indexInBag(SWItem *__this,int value,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  float unaff_s16;
  float unaff_s18;
  int in_stack_00000000;
  
  coprocessor_movefromRt(10,1,1,in_cr0,in_cr8);
  *(float *)((value >> 0x20) + 0x304) = unaff_s16 + unaff_s18;
  iVar1 = coprocessor_movefromRt(0,5,1,in_cr4,in_cr4);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr8);
  *(undefined4 *)(in_stack_00000000 * 8 + 0x28) = *(undefined4 *)(iVar1 + 0x54);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
