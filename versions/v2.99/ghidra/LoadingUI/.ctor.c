// LoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LoadingUI___ctor (LoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1eccc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::_ctor(LoadingUI *__this,UIStateManager *stateMgr,void *method)

{
  uint uVar1;
  int in_r3;
  uint unaff_r6;
  int unaff_r9;
  int unaff_r11;
  
  uVar1 = unaff_r9 + (unaff_r11 >> 0x20);
  uVar1 = uVar1 & uVar1 >> 3;
  *(short *)(in_r3 + 0x2a) = (short)uVar1;
  *(short *)(unaff_r6 + 0x28) = (short)(uVar1 << 3);
  *(uint *)(unaff_r6 + 0x18) = unaff_r6 >> 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
