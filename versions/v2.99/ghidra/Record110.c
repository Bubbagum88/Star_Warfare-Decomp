// Record110 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record110___ctor (Record110_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x32fd48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::_ctor(Record110 *__this,UserState *user,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record110__SaveData (Record110_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x32fd68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::SaveData(Record110 *__this,System_IO_BinaryWriter *bw,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record110__LoadData (Record110_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x330a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::LoadData(Record110 *__this,System_IO_BinaryReader *br,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x340a2e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(int *)(((int)__this >> 0x20) + 100) = (int)__this >> 0x20;
    __this = (Record110 *)(unaff_r6 << 2);
    *(undefined4 *)(in_r3 + -8) = unaff_r4;
    in_r3 = in_r3 + -0x4c;
  } while( true );
}



// void Record110___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x331ba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



