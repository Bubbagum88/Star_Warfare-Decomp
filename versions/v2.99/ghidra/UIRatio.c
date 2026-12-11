// UIRatio - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIRatio___ctor (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x422570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::_ctor(UIRatio *__this,void *method)

{
  code *pcVar1;
  undefined4 in_r2;
  undefined4 *in_r3;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 uVar2;
  int unaff_r8;
  uint unaff_r10;
  uint in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined1 auStack_80 [4];
  uint uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [104];
  
  if (unaff_r5 >> 5 == 0) {
    coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
    uRam00000000 = 0;
    coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
    coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar3 = auStack_70;
  coprocessor_store(0,in_cr13,auStack_70);
  if ((unaff_r6 & 0x3fffffff) != 0) {
    in_r12 = unaff_r10 & (unaff_r6 & 0x3fffffff) >> 0xe;
    uStack_74 = 0x4348c6;
    puVar3 = auStack_80;
    uStack_7c = in_r12;
    puStack_78 = auStack_70;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  uVar2 = *(undefined4 *)(puVar3 + 0x2f0);
  *in_r3 = in_r2;
  in_r3[1] = uVar2;
  in_r3[2] = (int)in_r3 << 2;
  *(undefined4 *)(puVar3 + -4) = 0x434fbe;
  *(undefined1 **)(puVar3 + -8) = puVar3;
  *(uint *)(puVar3 + -0xc) = in_r12;
  *(undefined4 *)(puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}



// void UIRatio__Awake (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x422580
// (no function at this address)

// void UIRatio__CalculateRatio (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x4225b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::CalculateRatio(UIRatio *__this,void *method)

{
  ushort uVar1;
  int *piVar2;
  undefined1 *puVar3;
  int in_r2;
  int in_r3;
  uint unaff_r4;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined1 auStack_14 [4];
  
  uVar1 = *(ushort *)(in_r2 + 0x1a);
  piVar2 = (int *)((uint)(auStack_14 + (unaff_r4 >> 2)) & unaff_r8 >> 4);
  *piVar2 = in_r2;
  piVar2[1] = in_r3;
  piVar2[2] = (uint)uVar1;
  do {
    puVar3 = (undefined1 *)coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_store(0,in_cr13,0xa400ad);
    *puVar3 = (char)(auStack_14 + (unaff_r4 >> 2));
    *(undefined1 **)puVar3 = puVar3;
  } while( true );
}



// void UIRatio__Update (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x422958

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::Update(UIRatio *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  uRamcb3e0318 = 0xe59f018c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIRatio___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x422984

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



