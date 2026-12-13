// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float PingPongLauncher__GetDamageAfterBoothByArmor (PingPongLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x2f6174

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PingPongLauncher::GetDamageAfterBoothByArmor
                (PingPongLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr15;
  float in_s0;
  float in_s2;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 in_d18;
  undefined8 in_d20;
  
  *(undefined4 *)((int)skill * 2) = 0xee280a00;
  pvVar2 = (void *)VectorSignedToFloat(in_s2 * in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(10,8,6,in_cr2,in_cr1,in_cr2);
  VectorSignedToFloat((int)(in_s2 * in_s0 * in_s0),(byte)(in_fpscr >> 0x16) & 3);
  __this->klass = pvVar2;
  *(float *)&__this->attacked = (float)pvVar2 / in_s0;
  coprocessor_store(0xf,in_cr15,&__this->deflection);
  coprocessor_function(0,2,1,in_cr5,in_cr3,in_cr4);
  puVar1 = (undefined4 *)((int)__this >> 0x20);
  *puVar1 = method;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  *puVar1 = __this;
  uVar3 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar3,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
