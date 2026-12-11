// TweenOrthoSize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenOrthoSize___ctor (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x19b904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::_ctor(TweenOrthoSize *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 in_cr4;
  undefined1 uStack00000000;
  
  uVar1 = in_r2[2];
  *in_r3 = *in_r2;
  in_r3[1] = uVar1;
  in_r3[2] = in_r3;
  coprocessor_load(0xc,in_cr4,&uStack00000000);
  return;
}



// UnityEngine_Camera_o* TweenOrthoSize__get_cachedCamera (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x19b90c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * TweenOrthoSize::get_cachedCamera(TweenOrthoSize *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  *(int *)(in_r3 + 0x28) = in_r3;
  *(undefined1 *)method = 2;
  coprocessor_function(0,0,0,in_cr4,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float TweenOrthoSize__get_orthoSize (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x19b9c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenOrthoSize::get_orthoSize(TweenOrthoSize *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  undefined4 in_r12;
  undefined1 *puVar1;
  bool bVar2;
  undefined4 auStack_30 [8];
  undefined1 auStack_10 [8];
  
  bVar2 = __this == (TweenOrthoSize *)0x0;
  puVar1 = auStack_10;
  while( true ) {
    *(TweenOrthoSize **)((int)&__this->klass + in_r2) = __this;
    __this = (TweenOrthoSize *)0xe3570000;
    *(undefined4 *)(puVar1 + -4) = 0x1abc72;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = 0x1a000000;
    if (bVar2) break;
    *(undefined4 *)(puVar1 + -0x10) = 0xe3570000;
    puVar1 = puVar1 + -0x10;
  }
  *(undefined4 *)(puVar1 + -0x14) = 0x1ac486;
  *(undefined1 **)(puVar1 + -0x18) = puVar1 + -0x10;
  *(undefined4 *)(puVar1 + -0x1c) = in_r12;
  *(undefined4 *)(puVar1 + -0x20) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenOrthoSize__set_orthoSize (TweenOrthoSize_o* __this, float value, const MethodInfo* method);
// RVA 0x19b9f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::set_orthoSize(TweenOrthoSize *__this,float value,void *method)

{
  int in_r3;
  int unaff_r5;
  undefined8 in_d2;
  undefined8 in_d23;
  undefined8 uVar1;
  
  *(int *)(unaff_r5 + 0x4c) = unaff_r5;
  *(char *)(in_r3 + 1) = (char)((int)method << 3);
  uVar1 = VectorDoubleMultiplyHighHalf(in_d2,in_d23,2,0);
  SatQ(uVar1,2,0);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenOrthoSize__OnUpdate (TweenOrthoSize_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19ba24
// (no function at this address)

// TweenOrthoSize_o* TweenOrthoSize__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float to, const MethodInfo* method);
// RVA 0x19ba88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenOrthoSize *
TweenOrthoSize::Begin(void *__this,UnityEngine_GameObject *go,float duration,float to,void *method)

{
  int unaff_r7;
  undefined4 in_cr8;
  int in_stack_000003b0;
  undefined1 auStack_10 [8];
  
  coprocessor_load(8,in_cr8,auStack_10);
  *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(in_stack_000003b0 * 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



