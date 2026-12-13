// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__OnClickThumb (StateItem_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x11c228

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnClickThumb(StateItem *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_s2;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined2 *in_stack_000003b0;
  int in_stack_000003b8;
  void *apvStack_18 [2];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar1 = *(int *)(unaff_r6 + 0xc);
  *(undefined4 *)(iVar1 + 4) = in_s2;
  *(ulonglong *)(iVar1 + 0x40) = CONCAT44(unaff_s17,unaff_s16);
  coprocessor_load(8,in_cr8,apvStack_18);
  *in_stack_000003b0 = (short)iVar1;
  *(code **)((int)apvStack_18 * 8) = (code *)(in_stack_000003b8 + -0x80);
  apvStack_18[0] = method;
  (*(code *)(in_stack_000003b8 + -0x80))(0,go,apvStack_18,(int)apvStack_18 * 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
