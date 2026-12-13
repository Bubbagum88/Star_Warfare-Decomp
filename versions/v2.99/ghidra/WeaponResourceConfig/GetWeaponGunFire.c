// WeaponResourceConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* WeaponResourceConfig__GetWeaponGunFire (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d2d24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
WeaponResourceConfig::GetWeaponGunFire
          (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  System_String *pSVar1;
  UnityEngine_Transform *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (cRam00e72918 == '\0') {
    func_0x00b9583c(0x3170);
    cRam00e72918 = '\x01';
  }
  if (weaponObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e70cf4,(void *)0x0);
  if (gunID - 0x16U < 4) {
    iVar5 = *(int *)(&UNK_00c3a154 + (gunID - 0x16U) * 4);
    if (iVar5 == 3) {
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Transform::GetChild(pUVar2,2,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_002e2ed8;
    }
    if (iVar5 == 4) {
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_002e2ed8;
    }
    if (iVar5 != 5) {
      return pUVar2;
    }
  }
  else if (gunID != 0x27) {
    return pUVar2;
  }
  if (weaponObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
LAB_002e2ed8:
  pSVar1 = _DAT_00e70cf4;
  if (pcRam00e75f4c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4c23c);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c4c23c);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e75f4c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00af5ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_Transform *)(*pcRam00e75f4c)(pUVar2,pSVar1);
  return pUVar2;
}
