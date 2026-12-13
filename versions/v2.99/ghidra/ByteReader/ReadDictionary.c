// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_Dictionary_string__string__o* ByteReader__ReadDictionary (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x2534d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ByteReader::ReadDictionary(ByteReader *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  void *separator;
  undefined4 uVar2;
  void *pvVar3;
  System_String *pSVar4;
  UnityEngine_GUIStyle *value;
  System_String *pSVar5;
  
  if (cRam00e726c2 == '\0') {
    func_0x00b9583c(0x746);
    method = (void *)0x1;
    cRam00e726c2 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64528,method);
  System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::_ctor(__this_00,_DAT_00e67b7c)
  ;
  uVar2 = _DAT_00e635cc;
  func_0x00b89484(_DAT_00e635cc);
  separator = (void *)func_0x00bd28a4(uVar2,1);
  if (separator == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)separator + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined2 *)((int)separator + 0x10) = 0x3d;
  pvVar3 = __this->mBuffer;
  while (((pvVar3 != (void *)0x0 && (__this->mOffset < *(int *)((int)pvVar3 + 0xc))) &&
         (pSVar4 = ReadLine(__this,(void *)__this->mOffset), pSVar4 != (System_String *)0x0))) {
    bVar1 = System.String::StartsWith(pSVar4,_DAT_00e6e814,(void *)0x0);
    if (!bVar1) {
      pvVar3 = System.String::Split(pSVar4,separator,2,1,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar3 + 0xc) == 2) {
        pSVar4 = *(System_String **)((int)pvVar3 + 0x10);
        if (pSVar4 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar4 = System.String::Trim(pSVar4,(void *)0x0);
        if (*(uint *)((int)pvVar3 + 0xc) < 2) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pSVar5 = *(System_String **)((int)pvVar3 + 0x14);
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = System.String::Trim(pSVar5,(void *)0x0);
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        value = (UnityEngine_GUIStyle *)
                System.String::Replace(pSVar5,_DAT_00e70918,_DAT_00e6ea58,(void *)0x0);
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.Dictionary<string,_GUIStyle>::set_Item
                  (__this_00,pSVar4,value,_DAT_00e67b80);
      }
    }
    pvVar3 = __this->mBuffer;
  }
  return __this_00;
}
