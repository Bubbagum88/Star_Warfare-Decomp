// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__Init (EnemyBoss_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x2285a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::Init(EnemyBoss *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  func_0xffe79a1c((int)gObject >> 0x20);
  *unaff_r5 = unaff_r4;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
