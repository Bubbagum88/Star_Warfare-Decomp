// WayPoint - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WayPoint___ctor (WayPoint_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x1037a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::_ctor(WayPoint *__this,UnityEngine_GameObject *obj,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141cf50 == '\0') {
    uVar1 = func_0x00e8e7f8(0x186);
    *(undefined4 *)PTR_DAT_0127d6dc = uVar1;
    uVar1 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000135);
    *(undefined4 *)PTR_DAT_0127d6d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar1;
    cRam0141cf50 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6dc);
  System.Collections.Generic.Dictionary<object,_float>::_ctor(pvVar2,*(void **)PTR_DAT_0127d6d4);
  __this->distances = pvVar2;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127d7d0);
  __this->adjacentWayPoints = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this->wayPointObject = obj;
  return;
}
