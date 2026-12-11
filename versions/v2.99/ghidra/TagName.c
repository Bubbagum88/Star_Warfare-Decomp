// TagName - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TagName___ctor (TagName_o* __this, const MethodInfo* method);
// RVA 0x181304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TagName::_ctor(TagName *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  int in_r2;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar2 = (int)__this >> 0x20;
  *(uint *)(uVar2 * 2) = uVar2;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(in_r2 + (uVar2 >> 0xb)) = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TagName___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18130c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TagName::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



