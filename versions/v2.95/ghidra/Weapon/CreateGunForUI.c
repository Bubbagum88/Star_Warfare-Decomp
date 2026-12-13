// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__CreateGunForUI (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdeb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGunForUI(Weapon *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  System_String *path;
  UnityEngine_Object *pUVar3;
  void *__this_00;
  void *method_00;
  void *method_01;
  UnityEngine_GameObject *weaponObj;
  int iStack_18;
  
  if (cRam0141cc48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar1;
  }
  iStack_18 = __this->gunID;
  pvVar2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar2,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar3,(void *)0x0);
  weaponObj = (UnityEngine_GameObject *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    weaponObj = (UnityEngine_GameObject *)pUVar3;
  }
  __this->gun = weaponObj;
  WeaponResourceConfig::RotateGunInUI(pUVar3,weaponObj,__this->gunID,method_00);
  pvVar2 = WeaponResourceConfig::GetWeaponRenderers(__this_00,__this->gun,__this->gunID,method_01);
  __this->gunRenderers = pvVar2;
  return;
}
