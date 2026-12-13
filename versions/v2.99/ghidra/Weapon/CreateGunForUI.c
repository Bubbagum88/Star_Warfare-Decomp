// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__CreateGunForUI (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d1f68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGunForUI(Weapon *__this,void *method)

{
  void *pvVar1;
  System_String *path;
  UnityEngine_Object *pUVar2;
  void *__this_00;
  void *method_00;
  void *method_01;
  UnityEngine_GameObject *weaponObj;
  int iStack_1c;
  
  if (cRam00e72902 == '\0') {
    func_0x00b9583c(0x315d);
    cRam00e72902 = '\x01';
  }
  iStack_1c = __this->gunID;
  pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Format((void *)0x0,_DAT_00e71d78,pvVar1,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,pUVar2,(void *)0x0);
  weaponObj = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    weaponObj = (UnityEngine_GameObject *)pUVar2;
  }
  __this->gun = weaponObj;
  WeaponResourceConfig::RotateGunInUI(pUVar2,weaponObj,__this->gunID,method_00);
  pvVar1 = WeaponResourceConfig::GetWeaponRenderers(__this_00,__this->gun,__this->gunID,method_01);
  __this->gunRenderers = pvVar1;
  return;
}
