// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float EnemyBoss__GetTargetHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228288

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetTargetHorizontalAngle(EnemyBoss *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  undefined4 unaff_r4;
  char *unaff_r5;
  char in_OV;
  undefined4 in_cr8;
  undefined8 uVar2;
  
  if (in_OV == '\0') {
    uVar2 = func_0x00288968(0xe5900000);
    iVar1 = extraout_r2 - (int)uVar2;
    coprocessor_movefromRt(0,0,1,in_cr8,in_cr8);
    *(undefined4 *)((ulonglong)uVar2 >> 0x20) = unaff_r4;
    *unaff_r5 = (char)(iVar1 >> 0x1f);
    iVar1 = iVar1 >> 0x1f;
    *(int *)(iVar1 * 2) = iVar1;
    software_bkpt(0xc5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
