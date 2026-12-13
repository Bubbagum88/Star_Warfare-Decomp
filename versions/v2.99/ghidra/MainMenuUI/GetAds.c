// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// AdsUI_o* MainMenuUI__GetAds (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x283d08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AdsUI * MainMenuUI::GetAds(MainMenuUI *__this,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int in_r3;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  iVar1 = in_r3 * 0x40001;
  do {
    coprocessor_moveto(0,6,5,iVar1,in_cr0,in_cr13);
    coprocessor_moveto(0,1,5,iVar1,in_cr12,in_cr9);
    coprocessor_moveto(0,0,5,iVar1,in_cr4,in_cr9);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x293962;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(void **)((int)register0x00000054 + -0x10) = method;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
