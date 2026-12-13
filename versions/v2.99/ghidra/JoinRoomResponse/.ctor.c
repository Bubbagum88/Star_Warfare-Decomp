// JoinRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void JoinRoomResponse___ctor (JoinRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1fb6f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::_ctor(JoinRoomResponse *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(uint *)((int)method + 0x74) = (uint)*(ushort *)(((int)__this >> 0x20) + 0x10);
  if (unaff_r4 == 0) {
    uRam0000003e = (ushort)*(byte *)(unaff_r5 + 0xd);
    iVar1 = (*(byte *)(unaff_r5 + 0xd) + 0xa0) * 8;
    *(char *)(iVar1 + 2) = (char)iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
