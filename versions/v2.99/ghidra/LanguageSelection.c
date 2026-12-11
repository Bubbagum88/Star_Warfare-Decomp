// LanguageSelection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LanguageSelection___ctor (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x1fd028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::_ctor(LanguageSelection *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  uVar1 = (uint)*(byte *)((int)method + 0x12);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  uVar2 = unaff_r7 >> 0x18;
  if ((uVar2 & 0x1fffffff) == 0) {
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) =
       uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LanguageSelection__Start (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x1fd030

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::Start(LanguageSelection *__this,void *method)

{
  short sVar1;
  uint uVar2;
  uint in_r2;
  int in_r3;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r7;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  int in_stack_000000b0;
  undefined1 auStack_10 [8];
  
  uVar3 = in_r3 >> 1;
  if (in_r12 + (int)__this * 0x100000 != 0) {
    coprocessor_moveto(10,1,0,in_r2 >> 8,in_cr8,in_cr0);
    coprocessor_load(0xc,in_cr8,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sVar1 = *(short *)((int)method + (in_r3 >> 2));
  uVar4 = (uint)sVar1;
  *(uint *)(uVar3 + 0x5c) = uVar3;
  iVar5 = (unaff_r7 ^ uVar3) + 0x90;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar2 = (uint)*(byte *)(in_stack_000000b0 + 0x12);
  *(uint *)(uVar4 + 0x244) = uVar2;
  *(uint *)(*(byte *)(uVar4 + 0xe) ^ uVar4) = uVar2;
  uVar4 = iVar5 >> 0x18;
  if ((uVar4 & 0x1fffffff) == 0) {
    *(int *)(uVar4 * 8 + 0x14) = (int)*(short *)(iVar5 + uVar2 * 8);
    iVar5 = *(int *)((unaff_r7 ^ uVar3) + 0x100);
    *(short *)(iVar5 + 6) = sVar1 + 0x240 + (short)iVar5 * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar2 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar4 + 0x10) * 0x10000000) * 4) =
       uVar4 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LanguageSelection__UpdateList (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x1fd0e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::UpdateList(LanguageSelection *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LanguageSelection__OnLanguageSelection (LanguageSelection_o* __this, System_String_o* language, const MethodInfo* method);
// RVA 0x1fd5c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::OnLanguageSelection
               (LanguageSelection *__this,System_String *language,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  
  *unaff_r6 = method;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



