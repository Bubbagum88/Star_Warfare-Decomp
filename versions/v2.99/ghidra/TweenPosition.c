// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenPosition___ctor (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x19bb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::_ctor(TweenPosition *__this,void *method)

{
  int *piVar1;
  int *piVar2;
  undefined4 in_cr8;
  
  do {
    piVar1 = (int *)((int)register0x00000054 + 0x1c0);
    coprocessor_load(0xc,in_cr8,register0x00000054);
    piVar2 = (int *)((int)register0x00000054 + 0x1cc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x1dc);
    *(short *)(*piVar2 + 8) = (short)(*piVar1 << 6);
  } while( true );
}



// UnityEngine_Transform_o* TweenPosition__get_cachedTransform (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x19bb88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * TweenPosition::get_cachedTransform(TweenPosition *__this,void *method)

{
  int unaff_r4;
  uint unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  if ((unaff_r7 & 0x7fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr0,auStack_10);
  coprocessor_load(0xc,in_cr4,auStack_10);
  return (UnityEngine_Transform *)(unaff_r4 >> 1);
}



// UnityEngine_Vector3_o TweenPosition__get_position (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x19bc34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 TweenPosition::get_position(TweenPosition *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)method = unaff_r4;
  *(char *)method = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenPosition__set_position (TweenPosition_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x19bc6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::set_position(TweenPosition *__this,UnityEngine_Vector3 value,void *method)

{
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 in_r12;
  char in_ZR;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1abc72;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (in_ZR != '\0') break;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xe3570000;
    *(undefined4 *)(in_r2 + -0x1ca90000) = 0xe3570000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1ac486;
  *(undefined1 **)((int)register0x00000054 + -0x18) =
       (undefined1 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
  *(undefined4 *)((int)register0x00000054 + -0x20) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenPosition__OnUpdate (TweenPosition_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19bcbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::OnUpdate(TweenPosition *__this,float factor,bool isFinished,void *method)

{
  int unaff_r7;
  
  *(uint *)(unaff_r7 + 0x10) = (uint)isFinished;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// TweenPosition_o* TweenPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x19be08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenPosition *
TweenPosition::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Vector3 pos,
          void *method)

{
  int unaff_r7;
  
  *(int *)((int)method * 8) = (int)method << 2;
  *(UnityEngine_GameObject **)(unaff_r7 + 0x10) = go;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



