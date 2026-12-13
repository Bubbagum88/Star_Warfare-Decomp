// MRect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MRect__Load (MRect_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2a3728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MRect::Load(MRect *__this,System_IO_BinaryReader *br,void *method)

{
  bool bVar1;
  uint unaff_r6;
  
  bVar1 = (bool)hasExclusiveAccess(0x82140300);
  if (bVar1) {
    uRam82140300 = 0x82140024;
  }
  if ((unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
