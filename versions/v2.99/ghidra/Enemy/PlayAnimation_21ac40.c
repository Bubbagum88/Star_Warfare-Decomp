// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x21ac40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,void *method)

{
  undefined4 unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)unaff_r4 = unaff_r4;
  *(undefined4 *)((int)method + unaff_r6) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
