// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c4af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotLaser(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UILabel *pUVar4;
  Player *pPVar5;
  float fVar6;
  UnityEngine_Transform *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_30;
  
  puVar1 = (undefined *)(uint)bRam00e72422;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2396);
    puVar1 = &UNK_00c9d8ee;
    method = (void *)0x1;
    bRam00e72422 = 1;
  }
  pUVar7 = __this->mouseTrans;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  UnityEngine.Transform::get_position(&UStack_30,pUVar7);
  pUVar7 = __this->enemyTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack_40,pUVar7);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71aac,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  uVar11 = extraout_s4;
  uVar12 = extraout_s5;
  uVar13 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00ba83b8();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
    uVar11 = extraout_s4_00;
    uVar12 = extraout_s5_00;
    uVar13 = extraout_s6_00;
  }
  rotation.x = UVar10.w;
  rotation.y = (float)uVar11;
  rotation.w = (float)uVar13;
  rotation.z = (float)uVar12;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar10._0_12_,rotation,UStack_30.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar3,_DAT_00e692ac);
  pPVar5 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  fVar8 = (__this->laserTarget).x;
  fVar6 = (__this->laserTarget).y;
  fVar9 = (__this->laserTarget).z;
  if (pUVar4 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (pUVar4->mColor).r = (float)pPVar5;
  (pUVar4->mColor).b = fVar8;
  (pUVar4->mColor).a = fVar6;
  pUVar4->mPivot = (int)fVar9;
  if (pUVar4 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar4->mTex = (UnityEngine_Texture *)__this;
  return;
}
