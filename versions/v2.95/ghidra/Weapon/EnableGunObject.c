// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__EnableGunObject (Weapon_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0xddc98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::EnableGunObject(Weapon *__this,bool bEnable,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->gun;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,bEnable);
  return;
}
