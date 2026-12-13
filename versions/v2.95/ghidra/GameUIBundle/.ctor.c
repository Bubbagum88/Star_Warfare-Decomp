// GameUIBundle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIBundle___ctor (GameUIBundle_o* __this, const MethodInfo* method);
// RVA 0x237ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIBundle::_ctor(GameUIBundle *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(5);
    *(undefined4 *)PTR_DAT_0127c1f4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000217);
    method = PTR_DAT_0127f288;
    *(undefined4 *)PTR_DAT_0127f288 = uVar1;
    cRam0141e9f4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c1f4,method);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127f288);
  __this->mDictionary = __this_00;
  return;
}
