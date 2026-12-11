// Record210 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record210___ctor (Record210_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x3709f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::_ctor(Record210 *__this,UserState *user,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record210__SaveData (Record210_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x370a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::SaveData(Record210 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 *unaff_r11;
  undefined4 in_s0;
  undefined4 in_s2;
  undefined4 in_d30;
  undefined4 in_d31;
  
  *unaff_r11 = in_d30;
  unaff_r11[1] = in_d31;
  unaff_r11[2] = in_s0;
  unaff_r11[3] = in_s2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record210__LoadData (Record210_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x371ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::LoadData(Record210 *__this,System_IO_BinaryReader *br,void *method)

{
  System_IO_BinaryReader *extraout_r1;
  void *extraout_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_r12;
  undefined4 extraout_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x381bae;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    uRam00000000 = 0;
    func_0x0076ad10(0,br,__this);
    __this = *(Record210 **)(*(int *)(unaff_r5 + (int)extraout_r2) + (int)extraout_r2);
    unaff_r4 = (int)*(char *)((int)extraout_r2 + -0x1a700000);
    in_r3 = unaff_r5 << 2;
    br = extraout_r1;
    method = extraout_r2;
    in_r12 = extraout_r12;
  } while( true );
}



// void Record210___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x373208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::_cctor(void *__this,void *method)

{
  int extraout_r1;
  
  func_0x005ca394(0);
  func_0x00750d78(0,extraout_r1 + 0x20,extraout_r1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



