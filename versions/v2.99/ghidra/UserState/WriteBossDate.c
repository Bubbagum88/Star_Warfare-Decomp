// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteBossDate (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002c570c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossDate(UserState *__this,BytesBuffer *buffer,void *method)

{
  uint unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr0;
  
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r6 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r7 + 0x14) = 0;
  if ((unaff_r6 & 0x40000000) != 0 && (unaff_r6 & 0x3fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_loadlong(0,in_cr0,(unaff_r6 & 0x3fffffff) >> 0x1a);
  if ((unaff_r6 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
