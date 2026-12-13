// UIButtonScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonScale__OnHover (UIButtonScale_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1aa9b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnHover(UIButtonScale *__this,bool isOver,void *method)

{
  undefined2 uVar1;
  undefined1 unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1a) = unaff_r5;
  uVar1 = (undefined2)*(undefined4 *)(unaff_r6 + 0x30);
  *(undefined2 *)((uint)isOver * 8) = uVar1;
  *(undefined2 *)(isOver + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
