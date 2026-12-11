// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenAlpha___ctor (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19aacc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::_ctor(TweenAlpha *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr10;
  undefined1 in_stack_00000004;
  int in_stack_00000010;
  
  *(undefined1 *)(in_stack_00000010 + 0x10) = in_stack_00000004;
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr3);
  coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float TweenAlpha__get_alpha (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19aae0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001abbf0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenAlpha::get_alpha(TweenAlpha *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined4 auStack_30 [4];
  undefined1 auStack_20 [24];
  
  puVar1 = auStack_20;
  do {
    *(undefined4 *)(puVar1 + -4) = 0x1abc72;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = unaff_r4;
    *(undefined4 *)(puVar1 + -0x10) = 0xe3570000;
    *(undefined4 *)(in_r2 + -0x1ca90000) = 0xe3570000;
    puVar1 = puVar1 + -0x10;
  } while( true );
}



// void TweenAlpha__set_alpha (TweenAlpha_o* __this, float value, const MethodInfo* method);
// RVA 0x19ac04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::set_alpha(TweenAlpha *__this,float value,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  if ((uVar1 >> 0x1e & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenAlpha__Awake (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19ad30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::Awake(TweenAlpha *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 *unaff_r8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  *unaff_r8 = unaff_lr;
  unaff_r8[1] = unaff_r11;
  uVar1 = in_r2[2];
  *in_r3 = *in_r2;
  in_r3[1] = uVar1;
  in_r3[2] = in_r3;
  coprocessor_load(0xc,in_cr4,auStack_10);
  return;
}



// void TweenAlpha__OnUpdate (TweenAlpha_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19ae00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::OnUpdate(TweenAlpha *__this,float factor,bool isFinished,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr3);
  coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// TweenAlpha_o* TweenAlpha__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float alpha, const MethodInfo* method);
// RVA 0x19aebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenAlpha *
TweenAlpha::Begin(void *__this,UnityEngine_GameObject *go,float duration,float alpha,void *method)

{
  uint uVar1;
  int *unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uRame3a00004 = 0;
  if (!SBORROW4((int)method,0x9c)) {
    coprocessor_movefromRt(10,1,0,in_cr10,in_cr3);
    coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr4,unaff_r6[1]);
  *(uint *)((uint)*(ushort *)(*unaff_r6 + -0x90) * 2) = (uint)*(ushort *)(*unaff_r6 + -0x90);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  if ((uVar1 >> 0x1e & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



