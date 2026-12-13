// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__SetSize (UIButtonBase_o* __this, int32_t state, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x1a6b88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetSize(UIButtonBase *__this,int state,UnityEngine_Vector2 size,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  
  *(undefined4 *)state = 0;
  *(int *)(state + 4) = state;
  *(undefined4 *)(state + 8) = in_r3;
  *(undefined4 *)(state + 0xc) = unaff_r4;
  *(undefined4 *)(state + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
