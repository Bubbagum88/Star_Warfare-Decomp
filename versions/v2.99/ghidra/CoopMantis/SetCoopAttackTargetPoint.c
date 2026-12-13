// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__SetCoopAttackTargetPoint (CoopMantis_o* __this, bool isLeftToTop, const MethodInfo* method);
// RVA 0x262e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopAttackTargetPoint(CoopMantis *__this,bool isLeftToTop,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  UnityEngine_Transform *method_00;
  void *pvVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  
  uVar3 = __this->mCurrentPoint;
  if (5 < uVar3) {
    uVar3 = 0xfffffffd;
  }
  switch(uVar3) {
  case 0:
    if (isLeftToTop) {
      uVar3 = 2;
    }
    else {
      uVar3 = 4;
    }
    break;
  case 1:
    if (isLeftToTop) {
      uVar3 = 5;
    }
    else {
      uVar3 = 3;
    }
    break;
  case 2:
  case 4:
    uVar3 = 1;
    break;
  case 3:
  case 5:
    uVar3 = 0;
    break;
  default:
    return;
  }
  __this->mTargetPoint = uVar3;
  pvVar4 = __this->mTargetPoints;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  method_00 = __this->enemyTransform;
  uVar1 = *(undefined4 *)((int)pvVar4 + uVar3 * 0xc + 0x10);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,method_00);
  pvVar4 = __this->mTargetPoints;
  uVar3 = __this->mTargetPoint;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  func_0x00ae7d38(&uStack_40,uVar1,UStack_34.monitor,
                  *(undefined4 *)((int)pvVar4 + uVar3 * 0xc + 0x18),0);
  (**(code **)((int)__this->klass + 0x164))
            (__this,uStack_40,uStack_3c,uStack_38,*(undefined4 *)((int)__this->klass + 0x168));
  return;
}
