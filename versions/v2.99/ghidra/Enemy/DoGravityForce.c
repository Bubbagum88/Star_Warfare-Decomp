// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__DoGravityForce (Enemy_o* __this, const MethodInfo* method);
// RVA 0x225798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::DoGravityForce(Enemy *__this,void *method)

{
  uint uVar1;
  undefined1 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(1,0xf,2,in_cr0,in_cr1,in_cr12);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
                    /* WARNING: Read-only address (ram,0x00236030) is written */
    UNK_00236030 = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
