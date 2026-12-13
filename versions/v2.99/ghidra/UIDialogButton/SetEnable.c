// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetEnable (UIDialogButton_o* __this, int32_t buttonId, bool enable, const MethodInfo* method);
// RVA 0x4a9554

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetEnable(UIDialogButton *__this,int buttonId,bool enable,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  char in_OV;
  
  iVar1 = unaff_r6 >> 2;
  iVar2 = (int)method * 4;
  *(undefined1 *)((int)method * 8) = 0xf0;
  *(undefined1 *)(iVar1 * 2) = 0xf0;
  if (iVar1 << 2 == 0 || iVar1 << 2 < 0 != (bool)in_OV) {
    *(undefined4 *)(*(byte *)(unaff_r5 + 2) + 0xe8bd8ff0) = 0xe8bd8ff0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(iVar1 + (int)method * 0x10) = (char)*(undefined2 *)(iVar1 + 0x1a);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar1 << 2;
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}
