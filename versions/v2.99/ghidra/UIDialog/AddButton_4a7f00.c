// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4a7f00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
                        int pressedFrame,int pressedModule,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  
  iVar1 = unaff_r6 >> 2;
  iVar2 = normalFrame * 4;
  *(undefined1 *)(normalFrame * 8) = 0;
  *(undefined1 *)(iVar1 * 2) = 0;
  if (iVar1 << 2 == 0 || iVar1 << 2 < 0 != SCARRY4(in_r12,(unaff_r7 + -5) * 0x10)) {
    *(undefined4 *)(*(byte *)((int)&__this->klass + 2) + 0xe1a05000) = 0xe1a05000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(iVar1 + normalFrame * 0x10) = (char)*(undefined2 *)(iVar1 + 0x1a);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar1 << 2;
  do {
    *(undefined1 *)((int)__this << 3) = (char)(undefined1 *)((int)__this << 3);
  } while( true );
}
