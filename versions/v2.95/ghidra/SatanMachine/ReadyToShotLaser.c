// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ReadyToShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d984

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToShotLaser(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  Player *__this_00;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  undefined4 uVar7;
  void *in_r2;
  void *extraout_r2;
  void *method_00;
  UnityEngine_Quaternion UVar8;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  float fStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d36c == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x251);
    *(undefined4 *)PTR_DAT_0127dd48 = uVar2;
    uVar2 = func_0x00e8f1d0(0x259);
    *(undefined4 *)PTR_DAT_0127dd68 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25a);
    *(undefined4 *)PTR_DAT_0127dd6c = uVar2;
    cRam0141d36c = '\x01';
    in_r2 = extraout_r2;
  }
  EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd48,in_r2);
  EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd68,method_00);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x10);
  func_0x00e97d5c(&pvStack_28,0xd,__this);
  (*(code *)*uStack_24)(pvStack_28,uVar2);
  __this-><IsDoShotLaser>k__BackingField = false;
  func_0x00e97d5c(&pvStack_28,0x18,__this);
  (*(code *)*uStack_24)(pvStack_28);
  __this_00 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if ((__this_00 != (Player *)0x0) &&
     (pUVar4 = Player::GetTransform(__this_00,(void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0))
  {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_40 + 0xc),pUVar4);
    (__this->laserTarget).z = fStack_2c;
    puVar1 = PTR_DAT_0127dd6c;
    (__this->laserTarget).x = (float)auStack_40._12_4_;
    (__this->laserTarget).y = (float)auStack_40._16_4_;
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar1,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar5;
    }
    if (__this->mouseTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,__this->mouseTrans);
      UVar8 = UnityEngine.Quaternion::get_identity(&uStack_50,(void *)0x0);
      iStack_68 = auStack_40._8_4_;
      uStack_64 = uStack_50;
      uStack_60 = uStack_4c;
      uStack_5c = uStack_48;
      uStack_58 = uStack_44;
      uStack_54 = 0;
      rotation.x = UVar8.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar6 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar6,UVar8._0_12_,rotation,(void *)auStack_40._0_4_);
      uVar2 = uStack_44;
      if ((((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750))
          && (pUVar6 != (UnityEngine_Object *)0x0)) &&
         (pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar6,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent(pUVar4,__this->mouseTrans,(void *)0x0);
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_6c = 0x131b5d;
  uStack_74 = uVar2;
  puStack_70 = auStack_40 + 0x38;
  if (cRam0141d374 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127dc60;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x209);
    *(int *)PTR_DAT_0127dc60 = iVar3;
    cRam0141d374 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127dc60;
  }
  uVar2 = **(undefined4 **)(iVar3 + 0x50);
  func_0x00e97d5c(&uStack_80,0xd,uVar7);
  (*(code *)*puStack_7c)(uStack_80,uVar2);
  return;
}
