// Record101 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record101___ctor (Record101_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x32df98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::_ctor(Record101 *__this,UserState *user,void *method)

{
  user->klass = (void *)0xe3a01000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record101__SaveData (Record101_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x32dfb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::SaveData(Record101 *__this,System_IO_BinaryWriter *bw,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record101__LoadData (Record101_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x32ec10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::LoadData(Record101 *__this,System_IO_BinaryReader *br,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x33ec16;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(Record101 **)(unaff_r5 + 0x60) = __this;
    *(short *)((int)&br[1].monitor + 1) = (short)br;
    *(short *)(in_r3 + 0x22) = (short)__this;
    unaff_r4 = *(undefined4 *)((int)&br->klass + unaff_r5);
    __this = (Record101 *)(unaff_r6 << 2);
    *(short *)(unaff_r6 + 0x12) = (short)unaff_r4;
  } while( true );
}



// void Record101___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x32fcd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



