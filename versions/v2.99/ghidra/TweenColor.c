// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenColor___ctor (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19afb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::_ctor(TweenColor *__this,void *method)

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



// UnityEngine_Color_o TweenColor__get_color (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19b014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color TweenColor::get_color(TweenColor *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(undefined4 *)((in_r3 >> 0x20) + 8) = 0xe59f01fc;
  *(int *)(unaff_r6 + (int)method) = in_r3 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenColor__set_color (TweenColor_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x19b1c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::set_color(TweenColor *__this,UnityEngine_Color value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenColor__Awake (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19b3f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::Awake(TweenColor *__this,void *method)

{
  uint uVar1;
  int in_r3;
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_load(0,in_cr4,unaff_r6);
  *(uint *)((uint)*(ushort *)(in_r3 + 0x10) * 2) = (uint)*(ushort *)(in_r3 + 0x10);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  if ((uVar1 >> 0x1e & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TweenColor__OnUpdate (TweenColor_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19b4fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::OnUpdate(TweenColor *__this,float factor,bool isFinished,void *method)

{
  int in_r12;
  undefined4 in_cr8;
  undefined1 uStack00000028;
  int in_stack_000003e8;
  
  coprocessor_load(8,in_cr8,&uStack00000028);
  *(uint *)(in_r12 + 0x10) = (uint)*(ushort *)(in_stack_000003e8 * 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// TweenColor_o* TweenColor__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x19b568

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenColor *
TweenColor::Begin(void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Color color,
                 void *method)

{
  int unaff_r7;
  undefined4 in_cr8;
  undefined1 uStack0000002c;
  int in_stack_000003ec;
  
  coprocessor_load(8,in_cr8,&uStack0000002c);
  *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(in_stack_000003ec * 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



