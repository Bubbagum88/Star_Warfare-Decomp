// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t FrFont__get_OffsetX (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147afc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FrFont::get_OffsetX(FrFont *__this,void *method)

{
  undefined4 in_r2;
  int in_r3;
  int iVar1;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  uint uVar2;
  
  if (in_r3 == 0) {
    uRam000000cd = SUB41(__this,0);
  }
  else {
    *(int *)method = in_r3;
    *(int *)((int)method + 4) = in_r3;
    *(int *)((int)method + 8) = (int)method << 3;
    *(undefined4 *)((int)method + 0xc) = unaff_r6;
    uVar2 = (int)method + 0x10;
    if (uVar2 * 8 != 0) {
      if ((uVar2 & 0x1fffffff) != 0) {
        iVar1 = *(int *)(uVar2 * 8 + 4);
        *(char *)(iVar1 + 3) = (char)*(undefined2 *)(iVar1 + 0xcd);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (in_r3 == -0x78) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *unaff_r7 = &UNK_00157834;
      unaff_r7[1] = in_r2;
      unaff_r7[2] = 0;
      unaff_r7[3] = uVar2 * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
