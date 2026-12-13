// ByteReader - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
