// FlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyDiveState___ctor (FlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x23a9f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::_ctor(FlyDiveState *__this,void *method)

{
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(char *)((int)method + 2) = (char)((int)__this >> 0x1f);
  *(undefined1 *)(unaff_r7 * 4 + 0x1a) = unaff_r4;
  uRamcb3e0398 = 0xe59f01cc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
