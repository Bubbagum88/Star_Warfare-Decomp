// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__OnEnable (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x1aa0f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnEnable(UIButtonRotation *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  undefined2 in_r12;
  
  *(uint *)(in_r3 * 8 + 0x34) = (uint)*(ushort *)(unaff_r6 + 0x3e);
  *(undefined2 *)(in_r3 + 0x1e) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
