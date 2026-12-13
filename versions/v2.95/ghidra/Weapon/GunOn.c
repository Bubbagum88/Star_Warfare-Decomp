// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__GunOn (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GunOn(Weapon *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *__this_00;
  void *pvVar2;
  uint uVar3;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gun,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  pvVar2 = __this->gunRenderers;
  if (pvVar2 == (void *)0x0) {
LAB_000d1944:
    func_0x00e899f0();
  }
  else {
    uVar3 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_Renderer **)((int)pvVar2 + uVar3 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Renderer *)0x0) goto LAB_000d1944;
      UnityEngine.Renderer::set_enabled(__this_00,true,(void *)0x0);
      uVar3 = uVar3 + 1;
    }
  }
  return;
}
