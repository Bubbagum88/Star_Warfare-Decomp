// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__Update (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b23a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Update(UIDragList *__this,void *method)

{
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r2;
  undefined4 extraout_r3;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 extraout_r12;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4c23aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    unaff_r4 = (int)method << 8;
    func_0x003302ec(0,method,method);
    method = extraout_r1;
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
    in_r12 = extraout_r12;
  } while( true );
}
