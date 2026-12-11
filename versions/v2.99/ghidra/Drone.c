// Drone - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Drone___ctor (Drone_o* __this, const MethodInfo* method);
// RVA 0x363de8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00374312) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::_ctor(Drone *__this,void *method)

{
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Drone__RandomRunAnimation (Drone_o* __this, const MethodInfo* method);
// RVA 0x363e94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::RandomRunAnimation(Drone *__this,void *method)

{
  char in_NG;
  undefined4 in_cr0;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0,in_cr0,auStack_10);
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Drone__OnDead (Drone_o* __this, const MethodInfo* method);
// RVA 0x363fe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00374522) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::OnDead(Drone *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  void *unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  UnityEngine_Transform *unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 unaff_d12;
  undefined8 in_d24;
  undefined8 in_d27;
  undefined8 in_d31;
  undefined4 auStack_20 [4];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  __this->klass = in_r3;
  __this->monitor = unaff_r5;
  __this->enemyObject = unaff_r6;
  __this->enemyTransform = unaff_r7;
  __this->animation = (UnityEngine_Animation *)unaff_r6;
  __this->rigidbody = (UnityEngine_Rigidbody *)unaff_r7;
  VectorAdd(in_d24,in_d27,2,1);
  do {
    coprocessor_function(0,0xb,0,in_cr6,in_cr13,in_cr8);
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
    *in_r3 = in_r3;
    in_r3[1] = unaff_r7;
    *in_r3 = in_r2;
    in_r3[1] = (int)unaff_r5 << 2;
    in_r3[2] = in_r2;
    in_r3[3] = (int)unaff_r5 << 2;
    in_r3[4] = unaff_r6;
    in_r3 = in_r3 + 5;
    *(undefined4 *)(puVar1 + -4) = 0x37410e;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = 0xe5900000;
    puVar1 = puVar1 + -0x10;
  } while( true );
}



// void Drone__Init (Drone_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x364108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::Init(Drone *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined4 *in_r3;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 unaff_d12;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x37410e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xe5900000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    coprocessor_function(0,0xb,0,in_cr6,in_cr13,in_cr8);
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
    *in_r3 = in_r3;
    in_r3[1] = unaff_r7;
    *in_r3 = method;
    in_r3[1] = unaff_r5 << 2;
    in_r3[2] = method;
    in_r3[3] = unaff_r5 << 2;
    in_r3[4] = unaff_r6;
    in_r3 = in_r3 + 5;
  } while( true );
}



// void Drone__CheckHit (Drone_o* __this, const MethodInfo* method);
// RVA 0x36429c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::CheckHit(Drone *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Drone__OnAttack (Drone_o* __this, const MethodInfo* method);
// RVA 0x364524

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::OnAttack(Drone *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



