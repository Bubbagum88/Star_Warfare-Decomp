// SwErrorCode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwErrorCode___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17d164

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwErrorCode::_cctor(void *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(short *)(unaff_r5 * 2) = (short)unaff_r4;
  *(undefined4 *)(in_r2 + 0x6c) = unaff_r4;
  *(undefined4 *)((int)method * 8 + 0x68) = unaff_r4;
  *(undefined4 *)(in_r2 + 0x18) = unaff_r4;
  *(undefined4 *)((int)method * 8 + 0x14) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
