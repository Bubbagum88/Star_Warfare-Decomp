// PauseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PauseUI__Close (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x2f51c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::Close(PauseUI *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3051ce;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    software_bkpt(0x9c);
    in_r3 = unaff_r6 << 4;
    unaff_r6 = unaff_r6 << 2;
  } while( true );
}
