// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__CreateGun (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd46e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGun(Weapon *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *path;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *weaponObj;
  void *__this_00;
  Weapon *__this_01;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *__this_02;
  int index;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Quaternion UVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rotation;
  undefined8 uVar8;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  PlayerSkill *pPStack_a0;
  int ****ppppiStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  Weapon *pWStack_8c;
  int ***pppiStack_88;
  undefined4 uStack_84;
  int **ppiStack_74;
  undefined4 uStack_70;
  int *piStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  void *pvStack_54;
  void *pvStack_50;
  int iStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_30;
  
  if (cRam0141cc44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar2;
  }
  UStack_30.m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->gunID;
  pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5ec,pvVar3,(void *)0x0);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_30,pUVar5);
    if ((__this->player != (Player *)0x0) &&
       (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UVar7 = UnityEngine.Transform::get_rotation(&UStack_40,pUVar5);
      iStack_58 = UStack_30.m_UnityRuntimeReferenceData.instanceID;
      pvStack_54 = UStack_40.klass;
      pvStack_50 = UStack_40.monitor;
      iStack_4c = UStack_40.m_UnityRuntimeReferenceData.instanceID;
      pvStack_48 = UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_44 = 0;
      rotation.x = UVar7.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar4 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar4,UVar7._0_12_,rotation,UStack_30.klass);
      weaponObj = (UnityEngine_GameObject *)func_0x000d4d90(pUVar4,*(undefined4 *)PTR_DAT_0127c750);
      __this->gun = weaponObj;
      WeaponResourceConfig::RotateGun(weaponObj,weaponObj,__this->gunID,method_01);
      pvVar3 = WeaponResourceConfig::GetWeaponRenderers
                         (__this_00,__this->gun,__this->gunID,method_02);
      __this->gunRenderers = pvVar3;
      return;
    }
  }
  func_0x00e899f0();
  uStack_5c = 0xd884d;
  piStack_60 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((__this_02 == (UnityEngine_GameObject *)0x0) ||
     (pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
     puVar1 = PTR_DAT_0127d490, pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return;
      }
      pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00e899f0();
        return;
      }
      goto LAB_000d88d8;
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return;
    }
LAB_000d88c4:
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 1;
  }
  pUVar5 = UnityEngine.Transform::GetChild(pUVar5,index,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar1;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424b30)(pUVar5,uVar2);
    return;
  }
LAB_000d8904:
  uVar8 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar8;
  uStack_70 = 0xd8909;
  ppiStack_74 = &piStack_60;
  DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar8 >> 0x20));
  if (__this_01->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_01->damage);
    pPVar6 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x31,(void *)0x0);
      uVar8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar8 = FloatVectorMult(unaff_d8,uVar8,2,0x20);
      __this_01->damage = (float)uVar8;
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar8 >> 0x20);
  uStack_84 = 0xd8951;
  uStack_94 = unaff_d8;
  pWStack_8c = __this_01;
  pppiStack_88 = &ppiStack_74;
  GetDamageAfterBoothByArmor((Weapon *)uVar8,pPVar6,method_00);
  if (pPVar6 == (PlayerSkill *)0x0) {
    uVar8 = func_0x00e899f0();
    uStack_98 = 0xd898d;
    pPStack_a0 = pPVar6;
    ppppiStack_9c = &pppiStack_88;
    GunOff((Weapon *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
    func_0x00e97d5c(&uStack_a8,5,(Weapon *)uVar8);
    (*(code *)*puStack_a4)(uStack_a8);
    return;
  }
  PlayerSkill::GetSkill(pPVar6,0x31,(void *)0x0);
  uVar8 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar8,2,0x20);
  return;
}
