// EnemyTrackScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
