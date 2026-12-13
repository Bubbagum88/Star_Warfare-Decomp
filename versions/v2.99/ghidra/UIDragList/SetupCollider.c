// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetupCollider (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupCollider(UIDragList *__this,void *method)

{
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r12;
  undefined4 *puVar1;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xe79f0000;
  puVar1 = auStack_10;
  do {
    func_0x003302ec(0,method,method);
    *(undefined4 *)((int)puVar1 + -4) = 0x4c23aa;
    *(undefined4 **)((int)puVar1 + -8) = puVar1;
    *(undefined4 *)((int)puVar1 + -0xc) = extraout_r12;
    *(int *)((int)puVar1 + -0x10) = (int)method << 8;
    *(undefined4 *)((int)puVar1 + -0x14) = extraout_r3;
    *(undefined4 *)((int)puVar1 + -0x18) = extraout_r2;
    puVar1 = (undefined4 *)((int)puVar1 + -0x18);
    method = extraout_r1;
  } while( true );
}
