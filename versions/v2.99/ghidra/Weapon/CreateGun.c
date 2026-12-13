// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__CreateGun (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d08bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGun(Weapon *__this,void *method)

{
  void *pvVar1;
  System_String *path;
  UnityEngine_Object *pUVar2;
  UnityEngine_Transform *pUVar3;
  undefined4 uVar4;
  void *__this_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  Player *pPVar5;
  UnityEngine_GameObject *weaponObj;
  UnityEngine_Quaternion UVar6;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar7;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar8;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_44;
  UnityEngine_Transform UStack_34;
  int iStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72901 == '\0') {
    func_0x00b9583c(0x315c);
    cRam00e72901 = '\x01';
  }
  iStack_28 = __this->gunID;
  pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Format((void *)0x0,_DAT_00e72198,pvVar1,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pPVar5 = __this->player;
  if (pPVar5 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = Player::GetTransform(pPVar5,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar3);
  pPVar5 = __this->player;
  if (pPVar5 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = Player::GetTransform(pPVar5,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_rotation(&UStack_44,pUVar3);
  uVar4 = extraout_s4;
  uVar7 = extraout_s5;
  uVar8 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar6.x = (float)func_0x00ba83b8();
    UVar6.y = (float)extraout_var._0_4_;
    UVar6.z = (float)extraout_var._4_4_;
    UVar6.w = (float)extraout_var._8_4_;
    uVar4 = extraout_s4_00;
    uVar7 = extraout_s5_00;
    uVar8 = extraout_s6_00;
  }
  rotation.x = UVar6.w;
  rotation.y = (float)uVar4;
  rotation.w = (float)uVar8;
  rotation.z = (float)uVar7;
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,pUVar2,UVar6._0_12_,rotation,UStack_34.klass)
  ;
  pvVar1 = extraout_r3;
  weaponObj = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    weaponObj = (UnityEngine_GameObject *)pUVar2;
    if (pUVar2->klass != _DAT_00e64608) {
      func_0x00bec858(&uStack_24,*(undefined4 *)((int)pUVar2->klass + 0x18));
      uVar4 = func_0x00bc0478(uStack_24);
      weaponObj = (UnityEngine_GameObject *)0x0;
      func_0x00bbf534(uVar4,0);
      pUVar2 = (UnityEngine_Object *)func_0x00bf260c(&uStack_24);
      pvVar1 = extraout_r3_00;
    }
  }
  __this->gun = weaponObj;
  WeaponResourceConfig::RotateGun(pUVar2,weaponObj,__this->gunID,pvVar1);
  pvVar1 = WeaponResourceConfig::GetWeaponRenderers(__this_00,__this->gun,__this->gunID,method_00);
  __this->gunRenderers = pvVar1;
  return;
}
