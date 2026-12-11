// EnemyTrackScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyTrackScript___ctor (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x235468

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript::_ctor(EnemyTrackScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_IEnumerator_o* EnemyTrackScript__Start (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x235510

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyTrackScript::Start(EnemyTrackScript *__this,void *method)

{
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 in_cr7;
  undefined4 in_cr15;
  
  coprocessor_moveto(10,6,7,unaff_lr,in_cr7,in_cr15);
  *(undefined4 *)method = unaff_lr;
  *(undefined4 *)((int)method + 4) = unaff_r11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



