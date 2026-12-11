// SwErrorCode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SwErrorCode___ctor (SwErrorCode_o* __this, const MethodInfo* method);
// RVA 0x17d15c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwErrorCode::_ctor(SwErrorCode *__this,void *method)

{
  code *pcVar1;
  SwErrorCode *pSVar2;
  int iVar3;
  int in_r2;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  float in_s2;
  float in_s14;
  undefined1 uStack00000000;
  undefined1 uStack000000b0;
  undefined1 *puStack000000b8;
  undefined4 uStack000000bc;
  undefined1 uStack000000c0;
  
  while( true ) {
    iVar3 = (int)__this >> 0x1f;
    *(float *)(unaff_r4 + 0x18) = in_s2 / in_s14;
    in_s2 = *(float *)(unaff_r4 + 0x304);
    coprocessor_store(0,in_cr1,unaff_r4);
    pSVar2 = (SwErrorCode *)(uint)*(ushort *)(iVar3 + 8);
    _uStack000000b0 = iVar3 << 3;
    *(short *)((int)&pSVar2->klass + in_r2) = (short)unaff_r4;
    if (pSVar2 == (SwErrorCode *)0x0) break;
    in_r2 = iVar3 << 3;
    __this = pSVar2;
  }
  puStack000000b8 = &uStack000000c0;
  coprocessor_load(8,in_cr8,&uStack00000000);
  uStack000000bc = 0x18da1e;
  cRam00000000 = (char)((int)__this >> 0x1f);
  *(undefined2 *)(iVar3 * 8 + 0x12) = 0xa00;
  *(undefined2 *)(iVar3 * 8 + 0x12) = 0;
  *(undefined2 *)(unaff_r7 + -0x70) = 0xa00;
  *(undefined4 *)(unaff_r7 + -0x80) = 0xee280a00;
  coprocessor_load(0,in_cr13,&uStack000000b0);
  *(undefined4 *)(iVar3 * 8) = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}



// void SwErrorCode___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17d164

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwErrorCode::_cctor(void *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(short *)(unaff_r5 * 2) = (short)unaff_r4;
  *(undefined4 *)(in_r2 + 0x6c) = unaff_r4;
  *(undefined4 *)((int)method * 8 + 0x68) = unaff_r4;
  *(undefined4 *)(in_r2 + 0x18) = unaff_r4;
  *(undefined4 *)((int)method * 8 + 0x14) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



