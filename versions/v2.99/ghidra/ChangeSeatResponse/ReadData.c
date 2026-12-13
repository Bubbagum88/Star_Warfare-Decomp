// ChangeSeatResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChangeSeatResponse__ReadData (ChangeSeatResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x25636c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::ReadData(ChangeSeatResponse *__this,void *data,void *method)

{
  uint unaff_r7;
  int iVar1;
  int unaff_r10;
  char in_OV;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,unaff_r10 + -0x84);
  while( true ) {
    if ((unaff_r7 & 0x3fffffff) != 0) {
      *(uint *)((int)method + ((int)(unaff_r7 << 2) >> 1)) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    method = *(void **)(unaff_r7 * 4);
    iVar1 = ((undefined4 *)(unaff_r7 * 4))[3];
    if (iVar1 << 2 != 0 && iVar1 << 2 < 0 == (bool)in_OV) break;
    if (iVar1 << 2 != 0 && iVar1 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_OV = SCARRY4(iVar1 + 0x68,0x5c);
    unaff_r7 = iVar1 + 0xc4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
