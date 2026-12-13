// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__Draw (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40fa84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Draw(UIListRoom *__this,void *method)

{
  int in_r2;
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int unaff_r9;
  int unaff_r11;
  int unaff_lr;
  char in_OV;
  undefined4 in_cr1;
  
  if (in_OV == '\0') {
    *(undefined4 *)((int)method + 4) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr1,unaff_r11 + 4);
  if (in_OV == '\0') {
    *(undefined1 *)(unaff_lr + unaff_r9) = (char)(undefined1 *)(unaff_lr + unaff_r9);
    iVar1 = *(int *)(in_r2 + 4);
    iVar2 = *(int *)(in_r2 + 0x10);
    *(undefined4 *)(iVar2 + -0x1e5ffffb) = 0xe1a00005;
    iVar1 = (int)*(short *)((uint)*(byte *)(iVar1 + iVar2) * 2);
    *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
