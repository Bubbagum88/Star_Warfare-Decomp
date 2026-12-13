// UIEventListener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener__OnScroll (UIEventListener_o* __this, float delta, const MethodInfo* method);
// RVA 0x4b7f0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnScroll(UIEventListener *__this,float delta,void *method)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int in_r12;
  
  iVar1 = in_r12 + unaff_r6 * 4;
  *(short *)(unaff_r5 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = in_r3 << 2;
  iVar2 = *(int *)(in_r3 + 0x44);
  *(int *)(iVar1 + 8) = in_r3;
  *(int *)(iVar2 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
