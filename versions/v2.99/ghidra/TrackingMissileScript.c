// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackingMissileScript___ctor (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196588

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::_ctor(TrackingMissileScript *__this,void *method)

{
  *(undefined4 *)((int)method * 2) = 0xe3a01005;
  *(undefined4 *)((int)method + 0x20) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingMissileScript__Start (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196658

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Start(TrackingMissileScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingMissileScript__Update (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x19677c
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001a7034

// void TrackingMissileScript__Move (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Move(TrackingMissileScript *__this,void *method)

{
  undefined1 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_398 [904];
  
  coprocessor_store(0,in_cr13,auStack_398);
  if ((int)method * 0x200 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x7fffff) == 0) {
    *(undefined4 *)((int)method * 0x400) = 0;
    coprocessor_function(3,1,0,in_cr0,in_cr1,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(in_r3 + 0x50) = unaff_r4;
  *(int *)(unaff_r4 + 0x28) = (int)method * 0x200 | ~(unaff_r8 << 3);
  *(ushort *)(unaff_r4 + 0x22) = (ushort)unaff_r4;
  *(char *)((int)method * 0x1000000 + 0x1b) = (char)unaff_r4;
  *(ushort *)(in_r3 + 0x1a) = (ushort)unaff_r4 ^ (ushort)(unaff_r8 << 3);
  uVar1 = (undefined1)*(int *)(unaff_r8 + -0x31c);
  *(undefined1 *)(*(int *)(unaff_r8 + -0x31c) + 0x17) = uVar1;
  *(undefined1 *)(unaff_r4 + 4) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingMissileScript__OnTriggerEnter (TrackingMissileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x196c9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::OnTriggerEnter
               (TrackingMissileScript *__this,UnityEngine_Collider *other,void *method)

{
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 << 4) = (short)(undefined2 *)(unaff_r5 << 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingMissileScript__Explode (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196cac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Explode(TrackingMissileScript *__this,void *method)

{
  uint in_r3;
  
  *(int *)(((in_r3 & 0x1fffffff) >> 5) + 0x38) = (int)in_r3 >> 0xc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



