// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__LookAtTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x266e84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::LookAtTargetPoint(CoopMantis *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *extraout_r1;
  UnityEngine_Transform *method_00;
  void *pvVar3;
  uint uVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  
  pvVar3 = __this->mTargetPoints;
  uVar4 = __this->mTargetPoint;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar3 + 0xc),method);
    func_0x00bbf534(uVar1,0);
  }
  method_00 = __this->enemyTransform;
  uVar1 = *(undefined4 *)((int)pvVar3 + uVar4 * 0xc + 0x10);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,method_00);
  pvVar3 = __this->mTargetPoints;
  uVar4 = __this->mTargetPoint;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  func_0x00ae7d38(&uStack_40,uVar1,UStack_34.monitor,
                  *(undefined4 *)((int)pvVar3 + uVar4 * 0xc + 0x18),0);
  (**(code **)((int)__this->klass + 0x164))
            (__this,uStack_40,uStack_3c,uStack_38,*(undefined4 *)((int)__this->klass + 0x168));
  return;
}
