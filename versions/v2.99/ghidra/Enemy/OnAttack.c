// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__OnAttack (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d918

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnAttack(Enemy *__this,void *method)

{
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iRam00000004 = unaff_r5 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
