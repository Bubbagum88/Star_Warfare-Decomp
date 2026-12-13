// Frame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Frame__Free (Frame_o* __this, const MethodInfo* method);
// RVA 0x243844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Frame::Free(Frame *__this,void *method)

{
  int in_r3;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)((int)method + (uint)*(ushort *)(unaff_r7 + in_r3))
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
