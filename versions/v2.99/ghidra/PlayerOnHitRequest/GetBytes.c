// PlayerOnHitRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerOnHitRequest__GetBytes (PlayerOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x3166d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerOnHitRequest::GetBytes(PlayerOnHitRequest *__this,void *method)

{
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  *(undefined4 *)((int)method + 0x3fc) = unaff_lr;
  *(undefined4 *)((int)method + 0x400) = unaff_r11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
