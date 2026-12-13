// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UserState__LoadData (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2bf2dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::LoadData(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = in_r3;
  uRam00000004 = unaff_r4;
  uRam00000008 = 0x1a000008;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
