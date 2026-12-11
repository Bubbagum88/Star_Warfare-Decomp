// EnemyShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyShotScript___ctor (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x22bbb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::_ctor(EnemyShotScript *__this,void *method)

{
  *(EnemyShotScript **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyShotScript__Start (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x22bbd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::Start(EnemyShotScript *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyShotScript__Update (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x22bbd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::Update(EnemyShotScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyShotScript__OnTriggerEnter (EnemyShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x22bf8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::OnTriggerEnter
               (EnemyShotScript *__this,UnityEngine_Collider *other,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x23bf92;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    method = (void *)((int)method + 0xc4);
    in_r3 = (int)__this << 6;
    iVar1 = *(int *)(*(int *)(unaff_r6 + 0x1c) + 0x7c);
    *(char *)(unaff_r4 + 7) = (char)unaff_r4;
    __this = (EnemyShotScript *)(iVar1 << 6);
  } while( true );
}



