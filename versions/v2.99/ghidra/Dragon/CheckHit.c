// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__CheckHit (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35e630

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::CheckHit(Dragon *__this,void *method)

{
  int in_r3;
  int iVar1;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  iVar1 = in_r3 * 2;
  uRam1a000006 = *(undefined4 *)(iVar1 + 8);
  uRam1a00000a = *(undefined4 *)(iVar1 + 0x10);
  uRam1a00000e = *(undefined4 *)(iVar1 + 0x14);
  uRam1a000012 = in_r12;
  uRam1a000016 = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
