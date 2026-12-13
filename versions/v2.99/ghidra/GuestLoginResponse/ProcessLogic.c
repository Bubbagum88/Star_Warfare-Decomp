// GuestLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GuestLoginResponse__ProcessLogic (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x16c40c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ProcessLogic(GuestLoginResponse *__this,void *method)

{
  int unaff_r6;
  short unaff_r8;
  int in_r12;
  
  *(undefined **)(*(int *)((int)method * 8 + 4) + 0x6c) =
       &UNK_00658000 + (uint)(((uint)method & 0x20000000) != 0) + in_r12;
  *(undefined4 *)(unaff_r6 + 100) = 0xa00001c;
  if (((uint)method & 0x20000000) != 0 && ((uint)method & 0x1fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 < 0) {
    *(undefined4 *)((int)method + 0x14) = 0xa00001c;
    *(undefined4 *)((int)method + 0x10) = 0xa00001c;
    *(char *)((int)method + 10) = (char)(unaff_r8 + 0xcb);
    *(short *)(unaff_r6 + 0xc) = unaff_r8 + 0xcb;
    software_bkpt(0x50);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
