// TweenFOV - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float TweenFOV__get_fov (TweenFOV_o* __this, const MethodInfo* method);
// RVA 0x19b748

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenFOV::get_fov(TweenFOV *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  undefined4 in_r12;
  undefined1 *puVar1;
  char in_ZR;
  undefined4 auStack_30 [8];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  while( true ) {
    *(undefined4 *)(puVar1 + -4) = 0x1abc72;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = 0x1a000000;
    if (in_ZR != '\0') break;
    *(undefined4 *)(puVar1 + -0x10) = 0xe3570000;
    *(undefined4 *)(in_r2 + -0x1ca90000) = 0xe3570000;
    puVar1 = puVar1 + -0x10;
  }
  *(undefined4 *)(puVar1 + -0x14) = 0x1ac486;
  *(undefined1 **)(puVar1 + -0x18) = puVar1 + -0x10;
  *(undefined4 *)(puVar1 + -0x1c) = in_r12;
  *(undefined4 *)(puVar1 + -0x20) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
