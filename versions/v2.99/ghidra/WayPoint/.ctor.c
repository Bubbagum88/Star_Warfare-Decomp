// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WayPoint___ctor (WayPoint_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2cf8e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::_ctor(WayPoint *__this,UnityEngine_GameObject *obj,void *method)

{
  void *pvVar1;
  
  if (cRam00e728fa == '\0') {
    func_0x00b9583c(0x3153);
    cRam00e728fa = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65e00);
  System.Collections.Generic.Dictionary<object,_float>::_ctor(pvVar1,_DAT_00e699ec);
  __this->distances = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65480);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68dc0);
  __this->adjacentWayPoints = pvVar1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->wayPointObject = obj;
  return;
}
