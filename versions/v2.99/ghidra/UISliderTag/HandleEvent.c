// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__HandleEvent (UISliderTag_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x510ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::HandleEvent
               (UISliderTag *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r5;
  int unaff_r10;
  int iVar1;
  undefined4 in_cr5;
  
  coprocessor_load(0,in_cr5,unaff_r5 * 0x200000 + -0x1e5feffc);
  iVar1 = 0x520ade;
  *(char *)(command + 0x16) = (char)(command << 2);
  *(undefined1 *)(command + 0x1d) = 4;
  do {
    iVar1 = unaff_r10 + iVar1 * 0x40;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x5215aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = iVar1;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0x71;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}
