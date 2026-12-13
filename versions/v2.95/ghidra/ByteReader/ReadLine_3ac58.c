// ByteReader - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
