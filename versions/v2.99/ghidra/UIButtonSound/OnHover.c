// UIButtonSound - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonSound__OnHover (UIButtonSound_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1aaf04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnHover(UIButtonSound *__this,bool isOver,void *method)

{
  undefined1 *unaff_r7;
  
  puRame1a01004 = unaff_r7;
  *(undefined2 *)(unaff_r7 + 0x28) = 0;
  *(char *)(UICamera::get_eventHandler * 2) = (char)unaff_r7;
  *unaff_r7 = 0;
  software_interrupt(0x54);
  *(undefined2 *)method = 0;
  *(undefined2 *)((int)method >> 0xd) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
