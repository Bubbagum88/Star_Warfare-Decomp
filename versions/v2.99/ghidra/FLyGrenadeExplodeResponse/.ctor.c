// FLyGrenadeExplodeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FLyGrenadeExplodeResponse___ctor (FLyGrenadeExplodeResponse_o* __this, const MethodInfo* method);
// RVA 0x23ba9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeExplodeResponse::_ctor(FLyGrenadeExplodeResponse *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_function(0,2,0,in_cr6,in_cr2,in_cr8);
  *(short *)method = (short)((int)__this >> 0x1f);
  *(char *)(unaff_r6 + 0x11) = (char)((int)__this >> 0x1f);
  *(undefined1 *)((int)method + 0x11) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
