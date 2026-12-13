// SendPlayerShootAngleVResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPlayerShootAngleVResponse___ctor (SendPlayerShootAngleVResponse_o* __this, const MethodInfo* method);
// RVA 0x1cd84c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerShootAngleVResponse::_ctor(SendPlayerShootAngleVResponse *__this,void *method)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_movefromRt(0,0,0,in_cr3,in_cr0);
  *(short *)(unaff_r7 + 0x20) = (short)(unaff_r4 >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
