// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Session__Close (Session_o* __this, const MethodInfo* method);
// RVA 0x1cfb4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::Close(Session *__this,void *method)

{
  uint uVar1;
  uint unaff_r7;
  uint in_r12;
  char in_OV;
  
  uVar1 = in_r12 & 0xe0831101;
  *(uint *)uVar1 = uVar1;
  while (in_OV == '\0') {
    uVar1 = unaff_r7 << 0x18 | (unaff_r7 >> 8 & 0xff) << 0x10 | (unaff_r7 >> 0x10 & 0xff) << 8 |
            unaff_r7 >> 0x18;
  }
  *(uint *)(uint)*(ushort *)(uVar1 + 0x14) = (uint)*(ushort *)(uVar1 + 0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
