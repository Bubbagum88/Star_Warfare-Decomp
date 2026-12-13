// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINode___ctor (UINode_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x415560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::_ctor(UINode *__this,UnityEngine_Transform *t,void *method)

{
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  
  *(UnityEngine_Transform **)(unaff_r7 + 0x6c) = t;
  coprocessor_load(6,in_cr6,unaff_lr + -0x14e23f24);
  coprocessor_movefromRt(0xb,0,0,in_cr0,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
