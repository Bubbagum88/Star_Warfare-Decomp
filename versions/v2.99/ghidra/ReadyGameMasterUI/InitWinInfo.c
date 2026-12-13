// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__InitWinInfo (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x328b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::InitWinInfo(ReadyGameMasterUI *__this,void *method)

{
  undefined4 in_r2;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x338b96;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    *(ReadyGameMasterUI **)((int)method + (int)__this) = __this;
    in_r3 = unaff_r6 << 2;
    method = *(void **)((int)register0x00000054 + -8);
    __this = *(ReadyGameMasterUI **)((int)register0x00000054 + 0x58);
    *(int *)((int)register0x00000054 + 0x288) = unaff_r5 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
