// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__AddComponent (GameUI_o* __this, ComponentUI_o* componentUI, const MethodInfo* method);
// RVA 0x156560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddComponent(GameUI *__this,ComponentUI *componentUI,void *method)

{
  int in_r3;
  int unaff_r6;
  int in_r12;
  undefined4 in_cr0;
  
  *(undefined2 *)(in_r3 + 0xe) = 0x178;
  uRame59f017e = 0xdc;
  coprocessor_load(0,in_cr0,in_r12 + 0x330);
  *(undefined2 *)(unaff_r6 + 8) = 0x30;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
