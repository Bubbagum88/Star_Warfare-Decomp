// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__OnSelect (UIButtonTween_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x1ab8e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnSelect(UIButtonTween *__this,bool isSelected,void *method)

{
  uint uVar1;
  int in_r3;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (uint)isSelected;
  if (method == (void *)0x0) {
    iVar2 = (unaff_r7 - in_r3) * 0x10;
    *(char *)((uint)*(ushort *)(uVar1 + 0x20) * 2) = (char)iVar2;
    *(char *)(iVar2 + uVar1 * 8) = (char)(uVar1 * 8);
    software_interrupt(0x54);
    *(undefined2 *)(in_r3 + uVar1) = 0;
    *(undefined2 *)(unaff_r5 + 0xfe + uVar1 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
