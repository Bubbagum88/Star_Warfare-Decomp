// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__AnimationPlayed (Enemy_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x2179a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AnimationPlayed(Enemy *__this,System_String *name,float percent,void *method)

{
  int iVar1;
  int *unaff_r7;
  
  iVar1 = unaff_r7[2];
  *(undefined2 *)((int)unaff_r7 + 0x42) = 0x10b2;
  *(undefined2 *)(*unaff_r7 + 0x32) = 0x10b2;
  *(undefined2 *)(iVar1 + 0x30) = 0x10b2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
