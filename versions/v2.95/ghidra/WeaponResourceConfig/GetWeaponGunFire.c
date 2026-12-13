// WeaponResourceConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Transform_o* WeaponResourceConfig__GetWeaponGunFire (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xd484c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
WeaponResourceConfig::GetWeaponGunFire
          (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  Weapon *__this_00;
  PlayerSkill *pPVar4;
  UnityEngine_Transform *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int index;
  void *method_00;
  undefined8 unaff_d8;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  PlayerSkill *pPStack_48;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  Weapon *pWStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((weaponObj == (UnityEngine_GameObject *)0x0) ||
     (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
     puVar1 = PTR_DAT_0127d490, pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  pUVar3 = UnityEngine.Transform::Find(pUVar3,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (gunID < 0x27) {
    if (gunID - 0x18U < 2) goto LAB_000d88c4;
    if (gunID != 0x16) {
      if (gunID != 0x17) {
        return pUVar3;
      }
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar3 = UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        pUVar3 = (UnityEngine_Transform *)func_0x00e899f0();
        return pUVar3;
      }
      goto LAB_000d88d8;
    }
    pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 2;
  }
  else {
    if (gunID != 0x27) {
      return pUVar3;
    }
LAB_000d88c4:
    pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 1;
  }
  pUVar3 = UnityEngine.Transform::GetChild(pUVar3,index,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar1;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar3 = (UnityEngine_Transform *)(*pcRam01424b30)(pUVar3,uVar2);
    return pUVar3;
  }
LAB_000d8904:
  uVar5 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar5;
  iStack_18 = 0xd8909;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(__this_00,(void *)((ulonglong)uVar5 >> 0x20));
  if (__this_00->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_00->damage);
    pPVar4 = Player::GetSkills(__this_00->player,(void *)0x0);
    if (pPVar4 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar4,0x31,(void *)0x0);
      uVar5 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar5 = FloatVectorMult(unaff_d8,uVar5,2,0x20);
      __this_00->damage = (float)uVar5;
      return extraout_r0;
    }
  }
  uVar5 = func_0x00e899f0();
  pPVar4 = (PlayerSkill *)((ulonglong)uVar5 >> 0x20);
  uStack_2c = 0xd8951;
  uStack_3c = unaff_d8;
  pWStack_34 = __this_00;
  ppiStack_30 = &piStack_1c;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar5,pPVar4,method_00);
  if (pPVar4 == (PlayerSkill *)0x0) {
    uVar5 = func_0x00e899f0();
    uStack_40 = 0xd898d;
    pPStack_48 = pPVar4;
    pppiStack_44 = &ppiStack_30;
    Weapon::GunOff((Weapon *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
    func_0x00e97d5c(&uStack_50,5,(Weapon *)uVar5);
    pUVar3 = (UnityEngine_Transform *)(*(code *)*puStack_4c)(uStack_50);
    return pUVar3;
  }
  PlayerSkill::GetSkill(pPVar4,0x31,(void *)0x0);
  uVar5 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  uVar5 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar5,2,0x20);
  return (UnityEngine_Transform *)uVar5;
}
