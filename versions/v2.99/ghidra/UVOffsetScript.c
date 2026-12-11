// UVOffsetScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UVOffsetScript___ctor (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x2c4bac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::_ctor(UVOffsetScript *__this,void *method)

{
  uint uVar1;
  int iVar2;
  int in_r2;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined8 unaff_d14;
  undefined8 uVar3;
  undefined8 in_d31;
  
  do {
    uVar1 = unaff_r6 & 0x40000000;
    unaff_r6 = unaff_r6 << 2;
    if (uVar1 != 0) {
      if (in_OV == '\0') {
        *(undefined4 *)(in_r2 + 0x18) = *(undefined4 *)(unaff_r7 + 0x3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      coprocessor_movefromRt(0,4,5,in_cr4,in_cr6);
      iVar2 = coprocessor_movefromRt(0,2,5,in_cr4,in_cr6);
      coprocessor_store(0,in_cr0,unaff_r8 + 0x2d8);
      coprocessor_storelong(0,in_cr0,iVar2 + -0x2d8);
      software_hlt(0);
      uVar3 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
      VectorRoundHalvingAdd(uVar3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while (-1 < (int)unaff_r6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UVOffsetScript__Start (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x2c4c2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::Start(UVOffsetScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UVOffsetScript__Update (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x2c4c74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::Update(UVOffsetScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



