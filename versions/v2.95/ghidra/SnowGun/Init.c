// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SnowGun__Init (SnowGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd2300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Init(SnowGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *original;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  Weapon *__this_00;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r2;
  void *method_00;
  UnityEngine_Quaternion UVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_60 [16];
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141cb88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x61a);
    *(undefined4 *)PTR_DAT_0127d4bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x61b);
    *(undefined4 *)PTR_DAT_0127d4c0 = uVar2;
    cRam0141cb88 = '\x01';
    method = extraout_r2;
  }
  Weapon::Init((Weapon *)__this,player,method);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4bc,(void *)0x0);
  original = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4c0,(void *)0x0);
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
    UVar7 = UnityEngine.Quaternion::get_identity
                      (&UStack_50.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    rotation.x = UVar7.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar3 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar3,UVar7._0_12_,rotation,UStack_34.klass);
    puVar1 = PTR_DAT_0127c750;
    pUVar4 = (UnityEngine_GameObject *)func_0x000d4d90(pUVar3,*(undefined4 *)PTR_DAT_0127c750);
    __this->gunfireObj = pUVar4;
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar5,__this->gunfire,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_50,__this->gunfire);
        UVar7 = UnityEngine.Quaternion::get_identity(auStack_60,(void *)0x0);
        rotation_00.x = UVar7.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        pUVar3 = UnityEngine.Object::Instantiate
                           ((void *)0x0,original,UVar7._0_12_,rotation_00,UStack_50.klass);
        pUVar4 = (UnityEngine_GameObject *)func_0x000d4d90(pUVar3,*(undefined4 *)puVar1);
        __this->chargeObj = pUVar4;
        if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
           (pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(pUVar5,__this->gunfire,(void *)0x0);
          __this->waitForAttackAnimationStop = false;
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
          (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
          return;
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar9;
  Weapon::DamageBoothByArmor(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_00->player != (Player *)0x0) {
    fVar8 = __this_00->damage;
    pPVar6 = Player::GetSkills(__this_00->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x12,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8),uVar9,2,0x20);
      __this_00->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar6,method_00);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0x12,(void *)0x0);
    uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
    return;
  }
  func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141cb8c = 1;
  return;
}
