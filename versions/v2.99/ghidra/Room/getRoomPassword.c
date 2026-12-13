// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t Room__getRoomPassword (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Room::getRoomPassword(Room *__this,void *method)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  
  uVar2 = *(uint *)(unaff_r4 * 4 + 0x78);
  piVar3 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar3 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar3 = iVar1;
  piVar3[1] = (int)piVar3;
  piVar3[2] = in_r3;
  piVar3[3] = (int)piVar3;
  piVar3[4] = ((int)(uVar2 & in_r2) >> 0x20) << 3;
  piVar3[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
