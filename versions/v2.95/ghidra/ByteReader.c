// ByteReader - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ByteReader___ctor (ByteReader_o* __this, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x3ab80

void ByteReader::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void ByteReader___ctor (ByteReader_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x3ab94

uint ByteReader::_ctor(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  System.Object::_ctor(param_1,0);
  if (param_2 != 0) {
    uVar1 = UnityEngine.TextAsset::get_bytes(param_2,0);
    *(uint *)(param_1 + 8) = uVar1;
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 8) == 0) {
    return 0;
  }
  return (uint)(*(int *)(iVar2 + 0xc) < *(int *)(*(int *)(iVar2 + 8) + 0xc));
}



// bool ByteReader__get_canRead (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x3abb4

bool ByteReader::get_canRead(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0xc) < *(int *)(*(int *)(param_1 + 8) + 0xc);
}



// System_String_o* ByteReader__ReadLine (Il2CppObject* __this, System_Byte_array* buffer, int32_t start, int32_t count, const MethodInfo* method);
// RVA 0x3abcc

int ByteReader::ReadLine(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r10;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141bfcc == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar5;
    cRam0141bfcc = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.Text.Encoding::get_UTF8(0,0);
  if (iVar5 != 0) {
    func_0x00e97d5c(&uStack_20,0x15);
    iVar5 = (*(code *)*puStack_1c)(uStack_20,param_2,param_3,param_4);
    return iVar5;
  }
  iVar5 = func_0x00e899f0();
  iVar11 = *(int *)(iVar5 + 8);
  if (iVar11 != 0) {
    uVar12 = *(uint *)(iVar5 + 0xc);
    unaff_r10 = *(int *)(iVar11 + 0xc);
    if (unaff_r10 <= (int)uVar12) {
LAB_0003eca0:
      if ((int)uVar12 < unaff_r10) {
        while (uVar13 = uVar12, (int)uVar13 < unaff_r10) {
          iVar11 = *(int *)(iVar5 + 8);
          if (iVar11 == 0) goto LAB_0003ecfa;
          param_4 = uVar13 + 1;
          if (*(uint *)(iVar11 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          cVar1 = *(char *)(iVar11 + uVar13 + 0x10);
          if ((cVar1 == '\n') || (uVar12 = param_4, cVar1 == '\r')) break;
        }
        unaff_r10 = uVar13 + 1;
        iVar11 = ReadLine(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 8),
                          *(int *)(iVar5 + 0xc),uVar13 - *(int *)(iVar5 + 0xc));
      }
      else {
        iVar11 = 0;
      }
      *(int *)(iVar5 + 0xc) = unaff_r10;
      return iVar11;
    }
    while (iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = iVar11 + uVar12;
      uVar12 = *(uint *)(iVar5 + 0xc);
      if (0x1f < *(byte *)(iVar11 + 0x10)) goto LAB_0003eca0;
      uVar12 = uVar12 + 1;
      *(uint *)(iVar5 + 0xc) = uVar12;
      if (unaff_r10 <= (int)uVar12) goto LAB_0003eca0;
      iVar11 = *(int *)(iVar5 + 8);
    }
  }
LAB_0003ecfa:
  iVar5 = func_0x00e899f0();
  uStack_64 = param_4;
  iStack_60 = unaff_r10;
  if (cRam0141bfd0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar6;
    uVar6 = func_0x00e8f1d0(0x82);
    *(undefined4 *)PTR_DAT_0127c908 = uVar6;
    uVar6 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141bfd0 = '\x01';
  }
  iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (iVar11,*(undefined4 *)PTR_DAT_0127c6bc);
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar7 = func_0x00e860a0(uVar6,1);
  if (iVar7 == 0) {
LAB_0003eed0:
    iVar5 = func_0x00e899f0();
    return *(int *)(iVar5 + 0x10);
  }
  if (*(int *)(iVar7 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined2 *)(iVar7 + 0x10) = 0x3d;
  puVar4 = PTR_DAT_0127c910;
  puVar3 = PTR_DAT_0127c90c;
  puVar2 = PTR_DAT_0127c908;
  iVar8 = *(int *)(iVar5 + 8);
  do {
    if (((iVar8 == 0) || (*(int *)(iVar8 + 0xc) <= *(int *)(iVar5 + 0xc))) ||
       (iVar8 = ReadLine(iVar5), iVar8 == 0)) {
      return iVar11;
    }
    iVar9 = System.String::StartsWith(iVar8,*(undefined4 *)puVar2,0);
    if (iVar9 == 0) {
      iVar8 = System.String::Split(iVar8,iVar7,2,1,0);
      if (iVar8 == 0) goto LAB_0003eed0;
      if (*(int *)(iVar8 + 0xc) == 2) {
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_0003eed0;
        uVar6 = System.String::Trim(*(int *)(iVar8 + 0x10),0);
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(int *)(iVar8 + 0x14) == 0) ||
            (iVar8 = System.String::Trim(*(int *)(iVar8 + 0x14),0), iVar8 == 0)) ||
           (uVar10 = System.String::Replace(iVar8,*(undefined4 *)puVar3,*(undefined4 *)puVar4,0),
           iVar11 == 0)) goto LAB_0003eed0;
        func_0x00e97d5c(&uStack_6c,0x15);
        (*(code *)*puStack_68)(uStack_6c,uVar6,uVar10);
      }
    }
    iVar8 = *(int *)(iVar5 + 8);
  } while( true );
}



// System_String_o* ByteReader__ReadLine (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x3ac58

int ByteReader::ReadLine(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r8;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  
  iVar11 = *(int *)(param_1 + 8);
  if (iVar11 != 0) {
    uVar12 = *(uint *)(param_1 + 0xc);
    unaff_r10 = *(int *)(iVar11 + 0xc);
    if (unaff_r10 <= (int)uVar12) {
LAB_0003eca0:
      if ((int)uVar12 < unaff_r10) {
        while (uVar13 = uVar12, (int)uVar13 < unaff_r10) {
          iVar11 = *(int *)(param_1 + 8);
          if (iVar11 == 0) goto LAB_0003ecfa;
          unaff_r8 = uVar13 + 1;
          if (*(uint *)(iVar11 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          cVar1 = *(char *)(iVar11 + uVar13 + 0x10);
          if ((cVar1 == '\n') || (uVar12 = unaff_r8, cVar1 == '\r')) break;
        }
        unaff_r10 = uVar13 + 1;
        iVar11 = ReadLine(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 8),
                          *(int *)(param_1 + 0xc),uVar13 - *(int *)(param_1 + 0xc));
      }
      else {
        iVar11 = 0;
      }
      *(int *)(param_1 + 0xc) = unaff_r10;
      return iVar11;
    }
    while (iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = iVar11 + uVar12;
      uVar12 = *(uint *)(param_1 + 0xc);
      if (0x1f < *(byte *)(iVar11 + 0x10)) goto LAB_0003eca0;
      uVar12 = uVar12 + 1;
      *(uint *)(param_1 + 0xc) = uVar12;
      if (unaff_r10 <= (int)uVar12) goto LAB_0003eca0;
      iVar11 = *(int *)(param_1 + 8);
    }
  }
LAB_0003ecfa:
  iVar11 = func_0x00e899f0();
  uStack_40 = unaff_r8;
  iStack_3c = unaff_r10;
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
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141bfd0 = '\x01';
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (iVar6,*(undefined4 *)PTR_DAT_0127c6bc);
  uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar5);
  iVar7 = func_0x00e860a0(uVar5,1);
  if (iVar7 == 0) {
LAB_0003eed0:
    iVar11 = func_0x00e899f0();
    return *(int *)(iVar11 + 0x10);
  }
  if (*(int *)(iVar7 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined2 *)(iVar7 + 0x10) = 0x3d;
  puVar4 = PTR_DAT_0127c910;
  puVar3 = PTR_DAT_0127c90c;
  puVar2 = PTR_DAT_0127c908;
  iVar8 = *(int *)(iVar11 + 8);
  do {
    if (((iVar8 == 0) || (*(int *)(iVar8 + 0xc) <= *(int *)(iVar11 + 0xc))) ||
       (iVar8 = ReadLine(iVar11), iVar8 == 0)) {
      return iVar6;
    }
    iVar9 = System.String::StartsWith(iVar8,*(undefined4 *)puVar2,0);
    if (iVar9 == 0) {
      iVar8 = System.String::Split(iVar8,iVar7,2,1,0);
      if (iVar8 == 0) goto LAB_0003eed0;
      if (*(int *)(iVar8 + 0xc) == 2) {
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_0003eed0;
        uVar5 = System.String::Trim(*(int *)(iVar8 + 0x10),0);
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(int *)(iVar8 + 0x14) == 0) ||
            (iVar8 = System.String::Trim(*(int *)(iVar8 + 0x14),0), iVar8 == 0)) ||
           (uVar10 = System.String::Replace(iVar8,*(undefined4 *)puVar3,*(undefined4 *)puVar4,0),
           iVar6 == 0)) goto LAB_0003eed0;
        func_0x00e97d5c(&uStack_48,0x15);
        (*(code *)*puStack_44)(uStack_48,uVar5,uVar10);
      }
    }
    iVar8 = *(int *)(iVar11 + 8);
  } while( true );
}



// System_Collections_Generic_Dictionary_string__string__o* ByteReader__ReadDictionary (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x3ad00

int ByteReader::ReadDictionary(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bfd0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar4;
    uVar4 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar4;
    uVar4 = func_0x00e8f1d0(0x82);
    *(undefined4 *)PTR_DAT_0127c908 = uVar4;
    uVar4 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141bfd0 = '\x01';
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (iVar5,*(undefined4 *)PTR_DAT_0127c6bc);
  uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar4);
  iVar6 = func_0x00e860a0(uVar4,1);
  if (iVar6 == 0) {
LAB_0003eed0:
    iVar5 = func_0x00e899f0();
    return *(int *)(iVar5 + 0x10);
  }
  if (*(int *)(iVar6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined2 *)(iVar6 + 0x10) = 0x3d;
  puVar3 = PTR_DAT_0127c910;
  puVar2 = PTR_DAT_0127c90c;
  puVar1 = PTR_DAT_0127c908;
  iVar7 = *(int *)(param_1 + 8);
  do {
    if (((iVar7 == 0) || (*(int *)(iVar7 + 0xc) <= *(int *)(param_1 + 0xc))) ||
       (iVar7 = ReadLine(param_1), iVar7 == 0)) {
      return iVar5;
    }
    iVar8 = System.String::StartsWith(iVar7,*(undefined4 *)puVar1,0);
    if (iVar8 == 0) {
      iVar7 = System.String::Split(iVar7,iVar6,2,1,0);
      if (iVar7 == 0) goto LAB_0003eed0;
      if (*(int *)(iVar7 + 0xc) == 2) {
        if (*(int *)(iVar7 + 0x10) == 0) goto LAB_0003eed0;
        uVar4 = System.String::Trim(*(int *)(iVar7 + 0x10),0);
        if (*(uint *)(iVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(int *)(iVar7 + 0x14) == 0) ||
            (iVar7 = System.String::Trim(*(int *)(iVar7 + 0x14),0), iVar7 == 0)) ||
           (uVar9 = System.String::Replace(iVar7,*(undefined4 *)puVar2,*(undefined4 *)puVar3,0),
           iVar5 == 0)) goto LAB_0003eed0;
        func_0x00e97d5c(&uStack_28,0x15);
        (*(code *)*puStack_24)(uStack_28,uVar4,uVar9);
      }
    }
    iVar7 = *(int *)(param_1 + 8);
  } while( true );
}



