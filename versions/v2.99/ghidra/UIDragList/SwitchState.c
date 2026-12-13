// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SwitchState (UIDragList_o* __this, UIDragListState_o* state, const MethodInfo* method);
// RVA 0x4b1fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SwitchState(UIDragList *__this,UIDragListState *state,void *method)

{
  int extraout_r1;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int in_r3;
  undefined4 extraout_r12;
  void *in_r12;
  
  state->klass = in_r12;
  iVar1 = *(int *)(in_r3 + 4);
  do {
    func_0x003302ec(0,iVar1,iVar1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4c23aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r12;
    *(int *)((int)register0x00000054 + -0x10) = iVar1 << 8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = extraout_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = extraout_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    iVar1 = extraout_r1;
  } while( true );
}
