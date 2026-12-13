// FLyGrenadeCreateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FLyGrenadeCreateResponse__ReadData (FLyGrenadeCreateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x23b1b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeCreateResponse::ReadData(FLyGrenadeCreateResponse *__this,void *data,void *method)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  
  *(undefined4 *)(in_r3 + 0x14) = unaff_r6;
  *(int *)((int)data + unaff_r4 * 0x80) = unaff_r4;
  if (unaff_r4 * 0x80 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam68000019 = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
