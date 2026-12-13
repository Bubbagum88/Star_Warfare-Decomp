// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__CoopFlyLaserStart (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x2669a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyLaserStart(CoopMantis *__this,void *method)

{
  undefined4 uVar1;
  int *unaff_r4;
  void *method_00;
  int iVar2;
  int unaff_r6;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_stack_00000000;
  undefined1 auStack_14 [4];
  code *pcStack_4;
  
  pcStack_4 = CoopFlyLaserStart + 6;
  method_00 = (void *)unaff_r4[3];
  uVar4 = *(undefined4 *)(unaff_r6 + 0x38000010);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)&pcStack_4,method_00);
  iVar2 = unaff_r4[0xe1];
  uVar3 = unaff_r4[0xd9];
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  func_0x00ae7d38(auStack_14 + 4,uVar4,in_stack_00000000,*(undefined4 *)(iVar2 + uVar3 * 0xc + 0x18)
                  ,0);
  (**(code **)(*unaff_r4 + 0x164))();
  return;
}
