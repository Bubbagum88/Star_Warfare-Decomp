// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween___ctor (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab1a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::_ctor(UIButtonTween *__this,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int in_stack_00000000;
  
  iVar1 = (int)__this >> 0x20;
  if (in_r2 == 0) {
    iVar2 = (unaff_r7 - in_r3) * 0x10;
    *(char *)((uint)*(ushort *)(iVar1 + 0x20) * 2) = (char)iVar2;
    *(char *)(iVar2 + iVar1 * 8) = (char)(iVar1 * 8);
    software_interrupt(0x54);
    *(undefined2 *)(in_stack_00000000 + iVar1) = 0;
    *(undefined2 *)(unaff_r5 + 0xfe + iVar1 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
