// GotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GotHitState___ctor (GotHitState_o* __this, const MethodInfo* method);
// RVA 0x168c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GotHitState::_ctor(GotHitState *__this,void *method)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  uint unaff_r7;
  
  uVar1 = (int)__this >> 0x20;
  *unaff_r6 = unaff_r4;
  *(char *)(uVar1 + 0x12) = (char)(unaff_r7 >> 7);
  if ((uVar1 & 0x2000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar1 & 0x2000) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
