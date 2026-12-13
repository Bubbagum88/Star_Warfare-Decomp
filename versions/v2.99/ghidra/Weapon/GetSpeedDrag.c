// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__GetSpeedDrag (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetSpeedDrag(Weapon *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  short unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr5;
  
  iVar1 = coprocessor_movefromRt(0,0,5,in_cr0,in_cr5);
  coprocessor_store(0,in_cr0,unaff_r4 + 0x2d4);
  *(short *)(unaff_r7 + 0x3a) = unaff_r6 << 4;
  coprocessor_loadlong(0,in_cr0,unaff_r7);
  coprocessor_storelong(0,in_cr0,in_r12);
  *(undefined2 *)(iVar1 + -0xb4) = (short)(undefined2 *)(iVar1 + -0xb4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
