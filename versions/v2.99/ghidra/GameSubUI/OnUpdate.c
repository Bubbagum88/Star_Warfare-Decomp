// GameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameSubUI__OnUpdate (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x155b34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::OnUpdate(GameSubUI *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1654ca;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = (int)method << 3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
