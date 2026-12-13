// UIGeometry - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGeometry___ctor (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3fe5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::_ctor(UIGeometry *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141c0c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x85);
    *(undefined4 *)PTR_DAT_0127c610 = uVar3;
    uVar3 = func_0x00e8e7f8(0x86);
    *(undefined4 *)PTR_DAT_0127c614 = uVar3;
    uVar3 = func_0x00e8e7f8(0x87);
    *(undefined4 *)PTR_DAT_0127c618 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ad);
    *(undefined4 *)PTR_DAT_0127c5fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ae);
    *(undefined4 *)PTR_DAT_0127c600 = uVar3;
    uVar3 = func_0x00e8e864(0x800000af);
    method = PTR_DAT_0127c604;
    *(undefined4 *)PTR_DAT_0127c604 = uVar3;
    cRam0141c0c4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c610;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c610,method);
  puVar1 = PTR_DAT_0127c5fc;
  BetterList<Vector3>::_ctor(pvVar4,*(void **)PTR_DAT_0127c5fc);
  __this->verts = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c614);
  BetterList<Vector2>::_ctor(pvVar4,*(void **)PTR_DAT_0127c600);
  __this->uvs = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c618);
  BetterList<Color32>::_ctor(pvVar4,*(void **)PTR_DAT_0127c604);
  __this->cols = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<Vector3>::_ctor(pvVar4,*(void **)puVar1);
  __this->mRtpVerts = pvVar4;
  return;
}
