// ByteReader - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ByteReader___ctor (ByteReader_o* __this, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x3ab80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ByteReader::_ctor(ByteReader *__this,void *bytes,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->mBuffer = bytes;
  return;
}



// void ByteReader___ctor (ByteReader_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x3ab94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ByteReader::_ctor(ByteReader *__this,UnityEngine_TextAsset *asset,void *method)

{
  void *pvVar1;
  int iVar2;
  
  System.Object::_ctor(__this,(void *)0x0);
  if (asset != (UnityEngine_TextAsset *)0x0) {
    pvVar1 = UnityEngine.TextAsset::get_bytes(asset,(void *)0x0);
    __this->mBuffer = pvVar1;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 8) == 0) {
    return;
  }
  return;
}



// bool ByteReader__get_canRead (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x3abb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ByteReader::get_canRead(ByteReader *__this,void *method)

{
  if (__this->mBuffer == (void *)0x0) {
    return false;
  }
  return __this->mOffset < *(int *)((int)__this->mBuffer + 0xc);
}



// System_String_o* ByteReader__ReadLine (Il2CppObject* __this, System_Byte_array* buffer, int32_t start, int32_t count, const MethodInfo* method);
// RVA 0x3abcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ByteReader::ReadLine(void *__this,void *buffer,int start,int count,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  System_Text_Encoding *pSVar7;
  System_String *pSVar8;
  ByteReader *__this_00;
  undefined4 uVar9;
  void *separator;
  void *pvVar10;
  System_String *pSVar11;
  System_String *pSVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r10;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  uint uStack_64;
  int iStack_60;
  void *in_stack_ffffffbc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141bfcc == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar6;
    cRam0141bfcc = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar7 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_20,0x15);
    pSVar8 = (System_String *)(*(code *)*puStack_1c)(uStack_20,buffer,start,count);
    return pSVar8;
  }
  iVar6 = func_0x00e899f0();
  iVar13 = *(int *)(iVar6 + 8);
  if (iVar13 != 0) {
    uVar14 = *(uint *)(iVar6 + 0xc);
    unaff_r10 = *(int *)(iVar13 + 0xc);
    if (unaff_r10 <= (int)uVar14) {
LAB_0003eca0:
      if ((int)uVar14 < unaff_r10) {
        while (uVar15 = uVar14, (int)uVar15 < unaff_r10) {
          iVar13 = *(int *)(iVar6 + 8);
          if (iVar13 == 0) goto LAB_0003ecfa;
          count = uVar15 + 1;
          if (*(uint *)(iVar13 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          cVar1 = *(char *)(iVar13 + uVar15 + 0x10);
          if ((cVar1 == '\n') || (uVar14 = count, cVar1 == '\r')) break;
        }
        unaff_r10 = uVar15 + 1;
        pSVar8 = ReadLine(*(void **)(iVar6 + 8),*(void **)(iVar6 + 8),*(int *)(iVar6 + 0xc),
                          uVar15 - *(int *)(iVar6 + 0xc),in_stack_ffffffbc);
      }
      else {
        pSVar8 = (System_String *)0x0;
      }
      *(int *)(iVar6 + 0xc) = unaff_r10;
      return pSVar8;
    }
    while (iVar13 != 0) {
      if (*(uint *)(iVar13 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = iVar13 + uVar14;
      uVar14 = *(uint *)(iVar6 + 0xc);
      if (0x1f < *(byte *)(iVar13 + 0x10)) goto LAB_0003eca0;
      uVar14 = uVar14 + 1;
      *(uint *)(iVar6 + 0xc) = uVar14;
      if (unaff_r10 <= (int)uVar14) goto LAB_0003eca0;
      iVar13 = *(int *)(iVar6 + 8);
    }
  }
LAB_0003ecfa:
  __this_00 = (ByteReader *)func_0x00e899f0();
  uStack_64 = count;
  iStack_60 = unaff_r10;
  if (cRam0141bfd0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar9;
    uVar9 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar9;
    uVar9 = func_0x00e8f1d0(0x82);
    *(undefined4 *)PTR_DAT_0127c908 = uVar9;
    uVar9 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    cRam0141bfd0 = '\x01';
  }
  pSVar8 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (pSVar8,*(void **)PTR_DAT_0127c6bc);
  uVar9 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar9);
  separator = (void *)func_0x00e860a0(uVar9,1);
  if (separator == (void *)0x0) {
LAB_0003eed0:
    iVar6 = func_0x00e899f0();
    return *(System_String **)(iVar6 + 0x10);
  }
  if (*(int *)((int)separator + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined2 *)((int)separator + 0x10) = 0x3d;
  puVar4 = PTR_DAT_0127c910;
  puVar3 = PTR_DAT_0127c90c;
  puVar2 = PTR_DAT_0127c908;
  pvVar10 = __this_00->mBuffer;
  do {
    if (((pvVar10 == (void *)0x0) || (*(int *)((int)pvVar10 + 0xc) <= __this_00->mOffset)) ||
       (pSVar11 = ReadLine(__this_00,(void *)__this_00->mOffset), pSVar11 == (System_String *)0x0))
    {
      return pSVar8;
    }
    bVar5 = System.String::StartsWith(pSVar11,*(System_String **)puVar2,(void *)0x0);
    if (!bVar5) {
      pvVar10 = System.String::Split(pSVar11,separator,2,1,(void *)0x0);
      if (pvVar10 == (void *)0x0) goto LAB_0003eed0;
      if (*(int *)((int)pvVar10 + 0xc) == 2) {
        if (*(System_String **)((int)pvVar10 + 0x10) == (System_String *)0x0) goto LAB_0003eed0;
        pSVar11 = System.String::Trim(*(System_String **)((int)pvVar10 + 0x10),(void *)0x0);
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(System_String **)((int)pvVar10 + 0x14) == (System_String *)0x0) ||
            (pSVar12 = System.String::Trim(*(System_String **)((int)pvVar10 + 0x14),(void *)0x0),
            pSVar12 == (System_String *)0x0)) ||
           (pSVar12 = System.String::Replace
                                (pSVar12,*(System_String **)puVar3,*(System_String **)puVar4,
                                 (void *)0x0), pSVar8 == (System_String *)0x0)) goto LAB_0003eed0;
        func_0x00e97d5c(&uStack_6c,0x15);
        (*(code *)*puStack_68)(uStack_6c,pSVar11,pSVar12);
      }
    }
    pvVar10 = __this_00->mBuffer;
  } while( true );
}



// System_String_o* ByteReader__ReadLine (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x3ac58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ByteReader::ReadLine(ByteReader *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  System_String *pSVar6;
  ByteReader *__this_00;
  undefined4 uVar7;
  void *pvVar8;
  System_String *pSVar9;
  System_String *pSVar10;
  int iVar11;
  void *extraout_r1;
  void *pvVar12;
  uint uVar13;
  uint uVar14;
  uint unaff_r8;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  void *in_stack_ffffffe0;
  
  pvVar12 = __this->mBuffer;
  if (pvVar12 != (void *)0x0) {
    uVar13 = __this->mOffset;
    unaff_r10 = *(int *)((int)pvVar12 + 0xc);
    uVar14 = uVar13;
    if (unaff_r10 <= (int)uVar13) {
LAB_0003eca0:
      if ((int)uVar13 < unaff_r10) {
        while (uVar14 = uVar13, (int)uVar14 < unaff_r10) {
          pvVar12 = __this->mBuffer;
          if (pvVar12 == (void *)0x0) goto LAB_0003ecfa;
          unaff_r8 = uVar14 + 1;
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar14) {
            func_0x00e89b48(*(uint *)((int)pvVar12 + 0xc),method);
            func_0x00e89944();
            method = extraout_r1;
          }
          cVar1 = *(char *)((int)pvVar12 + uVar14 + 0x10);
          if ((cVar1 == '\n') || (uVar13 = unaff_r8, cVar1 == '\r')) break;
        }
        unaff_r10 = uVar14 + 1;
        pSVar6 = ReadLine(__this->mBuffer,__this->mBuffer,__this->mOffset,uVar14 - __this->mOffset,
                          in_stack_ffffffe0);
      }
      else {
        pSVar6 = (System_String *)0x0;
      }
      __this->mOffset = unaff_r10;
      return pSVar6;
    }
    while (pvVar12 != (void *)0x0) {
      if (*(uint *)((int)pvVar12 + 0xc) <= uVar14) {
        func_0x00e89b48(*(uint *)((int)pvVar12 + 0xc),method);
        func_0x00e89944();
      }
      uVar13 = __this->mOffset;
      method = (void *)(uint)*(byte *)((int)pvVar12 + uVar14 + 0x10);
      if ((void *)0x1f < method) goto LAB_0003eca0;
      uVar13 = uVar13 + 1;
      __this->mOffset = uVar13;
      if (unaff_r10 <= (int)uVar13) goto LAB_0003eca0;
      uVar14 = uVar13;
      pvVar12 = __this->mBuffer;
    }
  }
LAB_0003ecfa:
  __this_00 = (ByteReader *)func_0x00e899f0();
  uStack_40 = unaff_r8;
  iStack_3c = unaff_r10;
  if (cRam0141bfd0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar7;
    uVar7 = func_0x00e8f1d0(0x82);
    *(undefined4 *)PTR_DAT_0127c908 = uVar7;
    uVar7 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141bfd0 = '\x01';
  }
  pSVar6 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (pSVar6,*(void **)PTR_DAT_0127c6bc);
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar12 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar12 == (void *)0x0) {
LAB_0003eed0:
    iVar11 = func_0x00e899f0();
    return *(System_String **)(iVar11 + 0x10);
  }
  if (*(int *)((int)pvVar12 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined2 *)((int)pvVar12 + 0x10) = 0x3d;
  puVar4 = PTR_DAT_0127c910;
  puVar3 = PTR_DAT_0127c90c;
  puVar2 = PTR_DAT_0127c908;
  pvVar8 = __this_00->mBuffer;
  do {
    if (((pvVar8 == (void *)0x0) || (*(int *)((int)pvVar8 + 0xc) <= __this_00->mOffset)) ||
       (pSVar9 = ReadLine(__this_00,(void *)__this_00->mOffset), pSVar9 == (System_String *)0x0)) {
      return pSVar6;
    }
    bVar5 = System.String::StartsWith(pSVar9,*(System_String **)puVar2,(void *)0x0);
    if (!bVar5) {
      pvVar8 = System.String::Split(pSVar9,pvVar12,2,1,(void *)0x0);
      if (pvVar8 == (void *)0x0) goto LAB_0003eed0;
      if (*(int *)((int)pvVar8 + 0xc) == 2) {
        if (*(System_String **)((int)pvVar8 + 0x10) == (System_String *)0x0) goto LAB_0003eed0;
        pSVar9 = System.String::Trim(*(System_String **)((int)pvVar8 + 0x10),(void *)0x0);
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(System_String **)((int)pvVar8 + 0x14) == (System_String *)0x0) ||
            (pSVar10 = System.String::Trim(*(System_String **)((int)pvVar8 + 0x14),(void *)0x0),
            pSVar10 == (System_String *)0x0)) ||
           (pSVar10 = System.String::Replace
                                (pSVar10,*(System_String **)puVar3,*(System_String **)puVar4,
                                 (void *)0x0), pSVar6 == (System_String *)0x0)) goto LAB_0003eed0;
        func_0x00e97d5c(&uStack_48,0x15);
        (*(code *)*puStack_44)(uStack_48,pSVar9,pSVar10);
      }
    }
    pvVar8 = __this_00->mBuffer;
  } while( true );
}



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



