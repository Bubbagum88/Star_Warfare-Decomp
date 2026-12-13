// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteRotation (UIControlVisible_o* __this, int32_t index, float rotation, const MethodInfo* method);
// RVA 0x4a6130

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteRotation
               (UIControlVisible *__this,int index,float rotation,void *method)

{
  uint in_r3;
  int in_r12;
  undefined1 in_stack_00000130;
  
  do {
  } while ((in_r3 & 0x40000000) != 0);
  *(undefined1 *)(in_r3 * 4) = in_stack_00000130;
  *(undefined4 *)(in_r12 * 2) = method;
  *(undefined4 **)((int)method + 0x40) = (undefined4 *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
