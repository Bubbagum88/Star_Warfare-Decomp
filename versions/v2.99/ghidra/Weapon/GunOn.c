// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__GunOn (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3d3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GunOn(Weapon *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Renderer *__this_00;
  UnityEngine_Object *x;
  void *pvVar3;
  uint uVar4;
  
  if (cRam00e7290c == '\0') {
    func_0x00b9583c(0x3163);
    cRam00e7290c = '\x01';
  }
  x = (UnityEngine_Object *)__this->gun;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar4 = 0;
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pvVar3 = __this->gunRenderers;
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar4) break;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_00 = *(UnityEngine_Renderer **)((int)pvVar3 + uVar4 * 4 + 0x10);
    if (__this_00 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled(__this_00,true,(void *)0x0);
    uVar4 = uVar4 + 1;
  }
  return;
}
