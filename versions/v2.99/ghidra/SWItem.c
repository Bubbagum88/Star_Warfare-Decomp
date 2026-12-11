// SWItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SWItem___ctor (SWItem_o* __this, const MethodInfo* method);
// RVA 0x17d53c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWItem::_ctor(SWItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* SWItem__get_Item (SWItem_o* __this, const MethodInfo* method);
// RVA 0x17d544

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * SWItem::get_Item(SWItem *__this,void *method)

{
  int unaff_r6;
  
  *(char *)((int)method * 9) = (char)*(undefined4 *)(unaff_r6 + 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SWItem__set_Item (SWItem_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x17d54c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWItem::set_Item(SWItem *__this,UnityEngine_GameObject *value,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,unaff_r4 + 0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t SWItem__get_indexInBag (SWItem_o* __this, const MethodInfo* method);
// RVA 0x17d554

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SWItem::get_indexInBag(SWItem *__this,void *method)

{
  uRam000000d9 = 0xd9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



