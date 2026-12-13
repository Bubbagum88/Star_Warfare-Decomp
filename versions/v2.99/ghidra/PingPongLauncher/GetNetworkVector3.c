// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o PingPongLauncher__GetNetworkVector3 (PingPongLauncher_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2f61cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
PingPongLauncher::GetNetworkVector3(PingPongLauncher *__this,UnityEngine_Vector3 v,void *method)

{
  uint *puVar1;
  uint in_r2;
  uint in_r3;
  uint unaff_r5;
  uint unaff_r6;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr15;
  float fVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 in_d18;
  undefined8 in_d20;
  float in_stack_00000000;
  
  fVar2 = v.x;
  pvVar3 = (void *)VectorSignedToFloat(in_stack_00000000 * fVar2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(10,8,6,in_cr2,in_cr1,in_cr2);
  VectorSignedToFloat((int)(in_stack_00000000 * fVar2 * fVar2),(byte)(in_fpscr >> 0x16) & 3);
  __this->klass = pvVar3;
  *(float *)&__this->attacked = (float)pvVar3 / fVar2;
  coprocessor_store(0xf,in_cr15,&__this->deflection);
  coprocessor_function(0,2,1,in_cr5,in_cr3,in_cr4);
  puVar1 = (uint *)((int)__this >> 0x20);
  *puVar1 = in_r2 >> 8;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  *puVar1 = (uint)__this;
  uVar4 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar4,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
