// GameUIBundle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIBundle___ctor (GameUIBundle_o* __this, const MethodInfo* method);
// RVA 0x15665c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIBundle::_ctor(GameUIBundle *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e6300c == '\0') {
    func_0x00b9583c(0x12e8);
    method = (void *)0x1;
    cRam00e6300c = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64f5c,method);
  System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::_ctor(__this_00,_DAT_00e687e8)
  ;
  __this->mDictionary = __this_00;
  return;
}
