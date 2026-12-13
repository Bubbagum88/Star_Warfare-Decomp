// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeleeWeaponTrail___ctor (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x297e7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::_ctor(MeleeWeaponTrail *__this,void *method)

{
  void *pvVar1;
  
  if (cRam00e727c7 == '\0') {
    func_0x00b9583c(0x1ab6);
    cRam00e727c7 = '\x01';
  }
  __this->_emit = true;
  __this->_use = true;
  __this->_lifeTime = 1.0;
  __this->_minVertexDistance = 0.1;
  __this->_maxVertexDistance = 10.0;
  __this->_maxAngle = 3.0;
  __this->subdivisions = 4;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65708);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68fdc);
  __this->_points = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65708);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68fdc);
  __this->_smoothedPoints = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
