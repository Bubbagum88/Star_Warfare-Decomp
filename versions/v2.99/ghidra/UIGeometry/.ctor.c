// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry___ctor (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1ea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::_ctor(UIGeometry *__this,void *method)

{
  void *pvVar1;
  
  if (cRam00e72fb7 == '\0') {
    func_0x00b9583c(0x2cd2);
    method = (void *)0x1;
    cRam00e72fb7 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c64,method);
  BetterList<Vector3>::_ctor(pvVar1,_DAT_00e695e8);
  __this->verts = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c68);
  BetterList<Vector2>::_ctor(pvVar1,_DAT_00e695ec);
  __this->uvs = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c6c);
  BetterList<Color32>::_ctor(pvVar1,_DAT_00e695f0);
  __this->cols = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c64);
  BetterList<Vector3>::_ctor(pvVar1,_DAT_00e695e8);
  __this->mRtpVerts = pvVar1;
  return;
}
