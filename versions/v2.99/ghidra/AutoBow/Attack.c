// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoBow__Attack (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3fe9fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Attack(AutoBow *__this,float deltaTime,void *method)

{
  int unaff_r5;
  undefined2 unaff_r6;
  
  *(undefined2 *)((int)method + unaff_r5) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
