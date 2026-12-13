// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry__Clear (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c202c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::Clear(UIGeometry *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = (uint)bRam00e72fb8;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2cd5);
    uVar1 = 0x9a0f4c;
    method = (void *)0x1;
    bRam00e72fb8 = 1;
  }
  pvVar2 = __this->verts;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  BetterList<Vector3>::Clear(pvVar2,_DAT_00e695f4);
  pvVar2 = __this->uvs;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<Vector2>::Clear(pvVar2,_DAT_00e695f8);
  pvVar2 = __this->cols;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<Color32>::Clear(pvVar2,_DAT_00e695fc);
  pvVar2 = __this->mRtpVerts;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  return;
}
