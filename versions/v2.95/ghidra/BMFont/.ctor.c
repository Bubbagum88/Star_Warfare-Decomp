// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BMFont___ctor (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::_ctor(BMFont *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141bfbc == '\0') {
    uVar1 = func_0x00e8e7f8(0x69);
    *(undefined4 *)PTR_DAT_0127c790 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6a);
    *(undefined4 *)PTR_DAT_0127c6c0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000095);
    *(undefined4 *)PTR_DAT_0127c778 = uVar1;
    uVar1 = func_0x00e8e864(0x80000096);
    method = PTR_DAT_0127c6b8;
    *(undefined4 *)PTR_DAT_0127c6b8 = uVar1;
    cRam0141bfbc = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c790,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127c778);
  __this->mSaved = pvVar2;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c0);
  System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
            (pvVar2,*(void **)PTR_DAT_0127c6b8);
  __this->mDict = pvVar2;
  return;
}
