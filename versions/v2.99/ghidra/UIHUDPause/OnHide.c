// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnHide (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x4005d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041132a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnHide(UIHUDPause *__this,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)(unaff_r6 + (int)method) = unaff_r6;
  *(undefined4 *)method = unaff_r7;
  *(undefined2 *)((int)method * 2) = 0x4000;
  return;
}
