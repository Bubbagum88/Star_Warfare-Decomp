// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIGeometry__get_hasVertices (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1fb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasVertices(UIGeometry *__this,void *method)

{
  void *pvVar1;
  
  pvVar1 = __this->verts;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  return 0 < *(int *)((int)pvVar1 + 0xc);
}
