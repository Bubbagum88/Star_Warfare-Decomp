// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenPosition__set_position (TweenPosition_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x19bc6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::set_position(TweenPosition *__this,UnityEngine_Vector3 value,void *method)

{
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 in_r12;
  char in_ZR;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1abc72;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (in_ZR != '\0') break;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xe3570000;
    *(undefined4 *)(in_r2 + -0x1ca90000) = 0xe3570000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1ac486;
  *(undefined1 **)((int)register0x00000054 + -0x18) =
       (undefined1 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
  *(undefined4 *)((int)register0x00000054 + -0x20) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
