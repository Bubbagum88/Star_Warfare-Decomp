// CatchTheFlagResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CatchTheFlagResponse___ctor (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x2559dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::_ctor(CatchTheFlagResponse *__this,void *method)

{
  int in_r2;
  int unaff_r7;
  uint uVar1;
  char in_OV;
  
  while( true ) {
    if (unaff_r7 << 2 != 0 && unaff_r7 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_OV = SCARRY4(unaff_r7 + 0x68,0x5c);
    uVar1 = unaff_r7 + 0xc4;
    if ((uVar1 & 0x3fffffff) != 0) break;
    in_r2 = *(int *)(uVar1 * 4);
    unaff_r7 = ((int *)(uVar1 * 4))[3];
    if (unaff_r7 << 2 != 0 && unaff_r7 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(uint *)(in_r2 + ((int)(uVar1 * 4) >> 1)) = uVar1 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
