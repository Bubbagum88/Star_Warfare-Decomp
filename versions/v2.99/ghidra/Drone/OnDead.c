// Drone - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
