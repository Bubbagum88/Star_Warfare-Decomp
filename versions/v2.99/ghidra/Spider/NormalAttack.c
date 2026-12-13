// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__NormalAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e28e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::NormalAttack(Spider *__this,void *method)

{
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)method = (int)__this << 3;
  *(undefined4 *)((int)method + 4) = unaff_r6;
  *(undefined4 *)((int)method + 8) = unaff_r7;
  return;
}
