// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f670

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotLaser(SatanMachine *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Object *pUVar3;
  UILabel *pUVar4;
  Player *pPVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 extraout_r2;
  float fVar9;
  undefined4 extraout_r3;
  UnityEngine_Quaternion UVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar11;
  UnityEngine_Quaternion rotation;
  int iStack_5c;
  UnityEngine_Transform UStack_3c;
  void *apvStack_2c [2];
  int iStack_24;
  
  if (cRam0141d370 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e864(0x8000014d);
    *(undefined4 *)PTR_DAT_0127db64 = uVar1;
    uVar1 = func_0x00e8f1d0(0x25b);
    *(undefined4 *)PTR_DAT_0127dd70 = uVar1;
    cRam0141d370 = '\x01';
  }
  if (__this->mouseTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,__this->mouseTrans);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar10 = UnityEngine.Transform::get_rotation(&UStack_3c,__this->enemyTransform);
      pUVar2 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd70,(void *)0x0);
      pUVar3 = (UnityEngine_Object *)0x0;
      if (pUVar2 != (UnityEngine_Object *)0x0) {
        if (pUVar2->klass != *(void **)PTR_DAT_0127c750) {
          pUVar2 = (UnityEngine_Object *)0x0;
        }
        pUVar3 = pUVar2;
      }
      iStack_5c = iStack_24;
      rotation.x = UVar10.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar3 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar3,UVar10._0_12_,rotation,apvStack_2c[0]);
      if (((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar3 != (UnityEngine_Object *)0x0)) {
        pUVar4 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                           ((UnityEngine_GameObject *)pUVar3,*(void **)PTR_DAT_0127db64);
        pPVar5 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
        if (pUVar4 != (UILabel *)0x0) {
          fVar7 = (__this->laserTarget).x;
          fVar8 = (__this->laserTarget).y;
          fVar9 = (__this->laserTarget).z;
          (pUVar4->mColor).r = (float)pPVar5;
          (pUVar4->mColor).b = fVar7;
          (pUVar4->mColor).a = fVar8;
          pUVar4->mPivot = (int)fVar9;
          pUVar4->mTex = (UnityEngine_Texture *)__this;
          return;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar6 = (int)uVar11;
  *(int *)(iVar6 + 0x18) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined4 *)(iVar6 + 0x20) = extraout_r2;
  *(undefined4 *)(iVar6 + 0x24) = extraout_r3;
  *(int *)(iVar6 + 0x28) = iStack_5c;
  return;
}
