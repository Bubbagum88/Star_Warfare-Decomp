// EnemyTrackScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyTrackScript__Update (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x235598

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript::Update(EnemyTrackScript *__this,void *method)

{
  undefined1 *in_r3;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *in_r3 = 0;
  coprocessor_loadlong(10,in_cr0,unaff_lr + 0x3fc);
  coprocessor_function(0,0xf,3,in_cr0,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
