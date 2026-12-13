// WeaponResourceConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponResourceConfig__RotateGunInUI (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xdec88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::RotateGunInUI
               (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion value;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  float y_05;
  float y_06;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float z_03;
  float z_04;
  float z_05;
  float z_06;
  void *apvStack_f0 [4];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  void *apvStack_d4 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  void *apvStack_b8 [4];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *apvStack_9c [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *apvStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  switch(gunID) {
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1f:
  case 0x20:
  case 0x29:
  case 0x2d:
  case 0x2e:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_14 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z,&uStack_1c);
      value = UnityEngine.Quaternion::Euler(apvStack_2c,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_2c[0];
code_r0x000e2d66:
        UnityEngine.Transform::set_rotation(__this_00,value,apvStack_f0[0]);
        return;
      }
    }
    break;
  default:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_dc = 0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_00,z_00,&uStack_e0);
      value = UnityEngine.Quaternion::Euler(apvStack_f0,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) goto code_r0x000e2d66;
    }
    break;
  case 0x1b:
  case 0x21:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_4c = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_01,z_01,&uStack_54);
      value = UnityEngine.Quaternion::Euler(apvStack_64,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_64[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x1c:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_02,z_02,&uStack_70);
      value = UnityEngine.Quaternion::Euler(apvStack_80,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_80[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x24:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_88 = 0;
      uStack_8c = 0;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_03,z_03,&uStack_8c);
      value = UnityEngine.Quaternion::Euler(apvStack_9c,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_9c[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x27:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_04,z_04,&uStack_38);
      value = UnityEngine.Quaternion::Euler(apvStack_48,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_48[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x2a:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_a4 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_05,z_05,&uStack_a8);
      value = UnityEngine.Quaternion::Euler(apvStack_b8,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_b8[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x2c:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_c0 = 0;
      uStack_c4 = 0;
      uStack_bc = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_06,z_06,&uStack_c4);
      value = UnityEngine.Quaternion::Euler(apvStack_d4,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_d4[0];
        goto code_r0x000e2d66;
      }
    }
  }
  func_0x00e899f0();
  return;
}
