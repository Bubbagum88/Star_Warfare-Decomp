// GameUIBundle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameUIBundle__Add (GameUIBundle_o* __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
// RVA 0x1566e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUIBundle::Add(GameUIBundle *__this,System_String *key,void *value,void *method)

{
  bool bVar1;
  System_String *message;
  void *pvVar2;
  
  if (cRam00e6300d == '\0') {
    func_0x00b9583c(0x12e9);
    cRam00e6300d = '\x01';
  }
  pvVar2 = __this->mDictionary;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.Dictionary<string,_object>::ContainsKey
                    (pvVar2,key,_DAT_00e687ec);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e713a0,key,_DAT_00e6d12c,(void *)0x0);
  }
  else {
    if (value != (void *)0x0) {
      pvVar2 = __this->mDictionary;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::Add
                (pvVar2,key,value,_DAT_00e687f0);
      return true;
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e6fea4,(void *)0x0,_DAT_00e713a4,(void *)0x0)
    ;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
  return false;
}
