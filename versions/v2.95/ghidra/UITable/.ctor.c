// UITable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITable___ctor (UITable_o* __this, const MethodInfo* method);
// RVA 0x388ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::_ctor(UITable *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  float fStack_18;
  float fStack_14;
  
  if (cRam0141bf94 == '\0') {
    uVar2 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
    uVar2 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
    cRam0141bf94 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->padding).y = fStack_14;
  puVar1 = PTR_DAT_0127c78c;
  (__this->padding).x = fStack_18;
  __this->hideInactive = true;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c76c);
  __this->mChildren = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
