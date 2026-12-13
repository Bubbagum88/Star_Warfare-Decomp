// Frame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Frame__GetCount (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0x243854

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002543c6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Frame::GetCount(Frame *__this,int fIndex,void *method)

{
  int in_r3;
  uint unaff_r7;
  char in_OV;
  
  if ((unaff_r7 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r7 << 2 == 0 || (int)(unaff_r7 << 2) < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)(*(ushort *)(unaff_r7 + in_r3) + 0x98);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
