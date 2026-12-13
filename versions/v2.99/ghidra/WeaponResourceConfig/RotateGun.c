// WeaponResourceConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponResourceConfig__RotateGun (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d0af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::RotateGun
               (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 eulerAngles;
  undefined8 extraout_var_00;
  void *pvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (gunID - 0x16U < 0x14) {
    if (*(int *)(&UNK_00c3a030 + (gunID - 0x16U) * 4) == 3) {
      return;
    }
    if (*(int *)(&UNK_00c3a030 + (gunID - 0x16U) * 4) == 5) {
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uVar2 = 0x42b40000;
      uVar3 = 0xc2b40000;
      uVar1 = 0;
      goto LAB_002e0c1c;
    }
  }
  if (gunID - 0x2cU < 3) {
    if (*(int *)(&UNK_00c3a080 + (gunID - 0x2cU) * 4) == 3) {
      return;
    }
    if (*(int *)(&UNK_00c3a080 + (gunID - 0x2cU) * 4) != 7) goto LAB_002e0b8c;
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    uVar1 = 0x42b40000;
  }
  else {
LAB_002e0b8c:
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    uVar1 = 0x43870000;
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_002e0c1c:
  uStack_18 = 0;
  uStack_1c = 0;
  pvStack_20 = (void *)0x0;
  eulerAngles.x = (float)func_0x00ae7d38(&pvStack_20,uVar1,uVar2,uVar3,0);
  eulerAngles.y = (float)(int)extraout_var;
  eulerAngles.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    eulerAngles.x = (float)func_0x00bbf674();
    eulerAngles.y = (float)(int)extraout_var_00;
    eulerAngles.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::Rotate(__this_00,eulerAngles,pvStack_20);
  return;
}
