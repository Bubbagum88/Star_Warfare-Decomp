// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeDictionary (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* dict, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb12c80

/* WARNING: Removing unreachable block (ram,0x00b22e78) */
/* WARNING: Removing unreachable block (ram,0x00b22e80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeDictionary
               (void *__this,void *dict,System_Text_StringBuilder *builder,void *method)

{
  int iVar1;
  System_String *aString;
  void *pvVar2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  void *method_01;
  bool bVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [24];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e760e3 == '\0') {
    func_0x00b9583c(0x1b63);
    cRam00e760e3 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  func_0x00112de0(auStack_48,0x14);
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  System.Text.StringBuilder::Append(builder,_DAT_00e70908,(void *)0x0);
  if (dict == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::GetEnumerator(auStack_48,dict)
  ;
  bVar3 = true;
  while (iVar1 = func_0x0086b0f8(auStack_48,_DAT_00e67b68), iVar1 != 0) {
    func_0x0086b370(&uStack_50,auStack_48,_DAT_00e67b5c);
    uStack_2c = uStack_4c;
    uStack_30 = uStack_50;
    if (!bVar3) {
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::Append(builder,_DAT_00e6bf2c,(void *)0x0);
    }
    aString = (System_String *)func_0x0097d1b0(&uStack_30,_DAT_00e67b60);
    pvVar2 = _DAT_00e64f9c;
    method_00 = extraout_r3;
    if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
      pvVar2 = (void *)func_0x00ba83b8();
      method_00 = extraout_r3_00;
    }
    serializeString(pvVar2,aString,builder,method_00);
    if (builder == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    System.Text.StringBuilder::Append(builder,_DAT_00e6c454,(void *)0x0);
    pvVar2 = (void *)func_0x0097d1c8(&uStack_30,_DAT_00e67b64);
    bVar3 = false;
    serializeString(pvVar2,pvVar2,builder,method_01);
  }
  func_0x0086b3e0(auStack_48,_DAT_00e67b6c);
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  System.Text.StringBuilder::Append(builder,_DAT_00e6e324,(void *)0x0);
  return true;
}
