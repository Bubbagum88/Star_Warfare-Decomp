// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MeleeWeaponTrail__OnDisable (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18fd14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::OnDisable(MeleeWeaponTrail *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->_trailObject;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar1,0);
  return;
}
