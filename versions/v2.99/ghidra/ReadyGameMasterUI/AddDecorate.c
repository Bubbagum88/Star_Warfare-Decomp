// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__AddDecorate (ReadyGameMasterUI_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x3284e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::AddDecorate(ReadyGameMasterUI *__this,UnitUI *ui,void *method)

{
  undefined2 *in_r3;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3384e6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xe3560000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    *in_r3 = (short)__this;
    __this = (ReadyGameMasterUI *)
             (uint)*(byte *)(((uint)__this & ((uint)__this >> 3 | (int)__this << 0x1d)) + 0x1a);
  } while( true );
}
