// WeaponResourceConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponResourceConfig__RotateGunInUI (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d20c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::RotateGunInUI
               (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 euler;
  undefined1 extraout_var [12];
  undefined1 auVar1 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar2 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar3 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar9 [16];
  void *apvStack_30 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam00e72917 == '\0') {
    func_0x00b9583c(0x3172);
    cRam00e72917 = '\x01';
  }
  if (gunID - 0x16U < 0x19) {
    switch(*(undefined4 *)(&UNK_00c3a0f0 + (gunID - 0x16U) * 4)) {
    case 3:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      auVar1._0_4_ = func_0x00ae7d38(&uStack_20,0xc1f00000,0x43870000,0,0);
      auVar1._4_12_ = extraout_var;
      euler = auVar1._0_12_;
      break;
    default:
      goto LAB_002e21b8;
    case 5:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      auVar4._0_4_ = func_0x00ae7d38(&uStack_20,0x43520000,0x42b40000,0,0);
      auVar4._4_12_ = extraout_var_03;
      euler = auVar4._0_12_;
      break;
    case 6:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      auVar5._0_4_ = func_0x00ae7d38(&uStack_20,0xc2700000,0x42b40000,0,0);
      auVar5._4_12_ = extraout_var_04;
      euler = auVar5._0_12_;
      break;
    case 7:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      auVar6._0_4_ = func_0x00ae7d38(&uStack_20,0,0x43340000,0x42f00000,0);
      auVar6._4_12_ = extraout_var_05;
      euler = auVar6._0_12_;
      break;
    case 8:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      auVar7._0_4_ = func_0x00ae7d38(&uStack_20,0xc1f00000,0x439b0000,0,0);
      auVar7._4_12_ = extraout_var_06;
      euler = auVar7._0_12_;
      break;
    case 9:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      auVar8._0_4_ = func_0x00ae7d38(&uStack_20,0,0x43340000,0x42f00000,0);
      auVar8._4_12_ = extraout_var_07;
      euler = auVar8._0_12_;
      break;
    case 10:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      auVar9._0_4_ = func_0x00ae7d38(&uStack_20,0x42700000,0x43870000,0,0);
      auVar9._4_12_ = extraout_var_08;
      euler = auVar9._0_12_;
    }
  }
  else {
LAB_002e21b8:
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    uStack_18 = 0;
    uStack_1c = 0;
    uStack_20 = 0;
    auVar2._0_4_ = func_0x00ae7d38(&uStack_20,0x43700000,0x43870000,0,0);
    auVar2._4_12_ = extraout_var_00;
    euler = auVar2._0_12_;
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar3._0_4_ = func_0x00ba83b8();
    auVar3._4_12_ = extraout_var_01;
    euler = auVar3._0_12_;
  }
  value = UnityEngine.Quaternion::Euler(apvStack_30,euler,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_02._0_4_;
    value.z = (float)extraout_var_02._4_4_;
    value.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::set_rotation(__this_00,value,apvStack_30[0]);
  return;
}
