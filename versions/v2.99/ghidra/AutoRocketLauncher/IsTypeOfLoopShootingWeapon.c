// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AutoRocketLauncher__IsTypeOfLoopShootingWeapon (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3ff028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AutoRocketLauncher::IsTypeOfLoopShootingWeapon(AutoRocketLauncher *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr10);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar2 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr6);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar2 * 2) = in_r2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
