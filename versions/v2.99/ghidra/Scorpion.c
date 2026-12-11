// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Scorpion___ctor (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca614

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::_ctor(Scorpion *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_moveto(10,0,5,in_r2,in_cr1,in_cr0);
  coprocessor_load(0,in_cr1,unaff_pc);
  *(undefined4 *)(in_r2 + 4) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Scorpion__RandomRunAnimation (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca6c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::RandomRunAnimation(Scorpion *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  undefined1 auStack_90 [136];
  
  uRame590000b = 0;
  uRame5900006 = 0;
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr13);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  coprocessor_store(0,in_cr13,auStack_90);
  uRame5900040 = unaff_s30;
  *(ushort *)(*(ushort *)(uRam00000010 + 0x9c) + 0x2e) = (ushort)*(byte *)((int)method + 0x18) << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Scorpion__OnDead (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca754

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::OnDead(Scorpion *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Scorpion__Init (Scorpion_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1ca808

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::Init(Scorpion *__this,UnityEngine_GameObject *gObject,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Scorpion__CheckHit (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca974

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::CheckHit(Scorpion *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Scorpion__DoLogic (Scorpion_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1cb1b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::DoLogic(Scorpion *__this,float deltaTime,void *method)

{
  int unaff_r4;
  short unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  undefined1 auStack_80 [128];
  
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_s30;
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr13);
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_s30;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  coprocessor_store(0,in_cr13,auStack_80);
  *(short *)(*(ushort *)(uRam00000010 + 0x9c) + 0x2e) = unaff_r6 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Scorpion__RaycastTargetPlayer (Scorpion_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x1cb1b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scorpion::RaycastTargetPlayer(Scorpion *__this,UnityEngine_RaycastHit *rayhit,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Scorpion__CouldEnterAttackState (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1cb504

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scorpion::CouldEnterAttackState(Scorpion *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Scorpion__OnAttack (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1cb574

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::OnAttack(Scorpion *__this,void *method)

{
  *(Scorpion **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



