// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Reaver___ctor (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32bf10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::_ctor(Reaver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__RandomRunAnimation (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32bfbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::RandomRunAnimation(Reaver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__OnDead (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32c050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnDead(Reaver *__this,void *method)

{
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,4,in_cr3,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__Init (Reaver_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x32c104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::Init(Reaver *__this,UnityEngine_GameObject *gObject,void *method)

{
  int *unaff_r6;
  
  *(UnityEngine_GameObject **)((int)method + 0x74) = gObject;
  *unaff_r6 = (int)unaff_r6 << 2;
  *(undefined4 *)((int)method + 0x40) = *(undefined4 *)((int)unaff_r6 * 4 + 0x15c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__CheckHit (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32c2f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::CheckHit(Reaver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__OnHit (Reaver_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x32cba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHit(Reaver *__this,DamageProperty *dp,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__SetCriticalAttack (Reaver_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x32cd1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::SetCriticalAttack(Reaver *__this,bool criticalAttack,void *method)

{
  short *in_r3;
  
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
  *in_r3 = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__OnHitResponse (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32cd28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHitResponse(Reaver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__DoLogic (Reaver_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x32cf1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::DoLogic(Reaver *__this,float deltaTime,void *method)

{
  char cVar1;
  char *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
    cVar1 = *unaff_r6;
    *(int *)((int)register0x00000054 + -4) = unaff_r7;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r6 << 2;
    cVar1 = unaff_r6[cVar1];
    *(undefined4 *)((int)register0x00000054 + -0xc) = 0x33d3b2;
    *(int **)((int)register0x00000054 + -0x10) = (int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r12;
    *(int *)((int)register0x00000054 + -0x18) = (int)unaff_r6 << 2;
    *(uint *)((int)method + ((uint)method & 0xe1a00005)) = (uint)method & 0xe1a00005;
    *(int *)((int)register0x00000054 + 0x68) = (int)unaff_r6 << 2;
    unaff_r7 = (int)cVar1 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



// bool Reaver__RaycastTargetPlayer (Reaver_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x32cf24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Reaver::RaycastTargetPlayer(Reaver *__this,UnityEngine_RaycastHit *rayhit,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Reaver__CouldEnterAttackState (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32d270

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Reaver::CouldEnterAttackState(Reaver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Reaver__OnAttack (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32d2e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnAttack(Reaver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



