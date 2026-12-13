// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIGeometry__get_hasTransformed (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasTransformed(UIGeometry *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  
  bVar1 = false;
  if (__this->mRtpVerts != (void *)0x0) {
    iVar2 = *(int *)((int)__this->mRtpVerts + 0xc);
    if (iVar2 < 1) {
      return false;
    }
    pvVar3 = __this->verts;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
    if (iVar2 == *(int *)((int)pvVar3 + 0xc)) {
      bVar1 = true;
    }
  }
  return bVar1;
}
