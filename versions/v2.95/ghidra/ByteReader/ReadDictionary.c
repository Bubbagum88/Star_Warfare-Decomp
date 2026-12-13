// ByteReader - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_Dictionary_string__string__o* ByteReader__ReadDictionary (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x3ad00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ByteReader::ReadDictionary(ByteReader *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  void *__this_00;
  void *separator;
  void *pvVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bfd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar5;
    uVar5 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar5;
    uVar5 = func_0x00e8f1d0(0x82);
    *(undefined4 *)PTR_DAT_0127c908 = uVar5;
    uVar5 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    method = PTR_DAT_0127c910;
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141bfd0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4,method);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127c6bc);
  uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar5);
  separator = (void *)func_0x00e860a0(uVar5,1);
  if (separator == (void *)0x0) {
LAB_0003eed0:
    iVar9 = func_0x00e899f0();
    return *(void **)(iVar9 + 0x10);
  }
  if (*(int *)((int)separator + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined2 *)((int)separator + 0x10) = 0x3d;
  puVar3 = PTR_DAT_0127c910;
  puVar2 = PTR_DAT_0127c90c;
  puVar1 = PTR_DAT_0127c908;
  pvVar6 = __this->mBuffer;
  do {
    if (((pvVar6 == (void *)0x0) || (*(int *)((int)pvVar6 + 0xc) <= __this->mOffset)) ||
       (pSVar7 = ReadLine(__this,(void *)__this->mOffset), pSVar7 == (System_String *)0x0)) {
      return __this_00;
    }
    bVar4 = System.String::StartsWith(pSVar7,*(System_String **)puVar1,(void *)0x0);
    if (!bVar4) {
      pvVar6 = System.String::Split(pSVar7,separator,2,1,(void *)0x0);
      if (pvVar6 == (void *)0x0) goto LAB_0003eed0;
      if (*(int *)((int)pvVar6 + 0xc) == 2) {
        if (*(System_String **)((int)pvVar6 + 0x10) == (System_String *)0x0) goto LAB_0003eed0;
        pSVar7 = System.String::Trim(*(System_String **)((int)pvVar6 + 0x10),(void *)0x0);
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(System_String **)((int)pvVar6 + 0x14) == (System_String *)0x0) ||
            (pSVar8 = System.String::Trim(*(System_String **)((int)pvVar6 + 0x14),(void *)0x0),
            pSVar8 == (System_String *)0x0)) ||
           (pSVar8 = System.String::Replace
                               (pSVar8,*(System_String **)puVar2,*(System_String **)puVar3,
                                (void *)0x0), __this_00 == (void *)0x0)) goto LAB_0003eed0;
        func_0x00e97d5c(&uStack_28,0x15);
        (*(code *)*puStack_24)(uStack_28,pSVar7,pSVar8);
      }
    }
    pvVar6 = __this->mBuffer;
  } while( true );
}
