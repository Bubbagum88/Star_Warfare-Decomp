// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* UserState__GetBytesFromStream (UserState_o* __this, System_IO_Stream_o* stream, const MethodInfo* method);
// RVA 0x18795c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBytesFromStream(UserState *__this,System_IO_Stream *stream,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  System_Text_Encoding *pSVar6;
  uint uVar7;
  System_IO_Stream *pSVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *unaff_r10;
  int unaff_r11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  System_IO_Stream *pSStack_7c;
  void *pvStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  System_IO_Stream *pSStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  System_IO_Stream *pSStack_4c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da68 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141da68 = '\x01';
  }
  if (stream == (System_IO_Stream *)0x0) {
    func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_28,8,stream);
    lVar12 = (*(code *)*puStack_24)(uStack_28);
    bVar1 = lVar12 < 0;
    if ((int)((ulonglong)lVar12 >> 0x20) == 0) {
      bVar1 = (uint)lVar12 < 0x80000000;
    }
    if (bVar1) {
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      pvVar3 = (void *)func_0x00e860a0(uVar2,(uint)lVar12);
      func_0x00e97d5c(&uStack_28,8,stream);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar4) {
        iVar9 = 0;
        do {
          func_0x00e97d5c(&uStack_28,0x10,stream);
          puStack_2c = puStack_24;
          iVar5 = (*(code *)*puStack_24)(uStack_28,pvVar3,iVar9,iVar4);
          if (iVar5 == 0) {
            return pvVar3;
          }
          iVar4 = iVar4 - iVar5;
          iVar9 = iVar9 + iVar5;
        } while (0 < iVar4);
      }
      return pvVar3;
    }
  }
  func_0x00e89ba8("Arithmetic operation resulted in an overflow.");
  uVar13 = func_0x001893f8();
  pSVar8 = (System_IO_Stream *)((ulonglong)uVar13 >> 0x20);
  uStack_30 = 0x18ba47;
  iVar4 = 0x141da6c;
  pSStack_4c = stream;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141da6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    uVar2 = *(undefined4 *)((int)uVar13 + 0x18);
    uVar13 = CONCAT44(pSVar8,uVar2);
    func_0x00e97d5c(&uStack_54,10);
    iVar4 = (*(code *)*puStack_50)(uStack_54,uVar2);
    if (pSVar8 != (System_IO_Stream *)0x0) {
      pvVar3 = pSVar8[1].monitor;
      iVar9 = *(int *)PTR_DAT_0127ca38;
      func_0x00e87108(iVar9);
      unaff_r10 = (void *)func_0x00e860a0(iVar9,pvVar3);
      iStack_58 = (int)unaff_r10 + 0x10;
      pSStack_5c = pSVar8 + 2;
      unaff_r11 = iVar4 + 0x10;
      pvVar3 = (void *)0x0;
      while( true ) {
        uVar13 = CONCAT44(iVar9,pvVar3);
        if ((int)pSVar8[1].monitor <= (int)pvVar3) {
          return unaff_r10;
        }
        if (pSVar8[1].monitor <= pvVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        stream = pSVar8;
        if (iVar4 == 0) break;
        uVar11 = *(uint *)(iVar4 + 0xc);
        uVar7 = ___modsi3(pvVar3,uVar11);
        if (uVar11 <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(iVar4 + 0xc);
        }
        iVar9 = ___modsi3(pvVar3,uVar11);
        uVar13 = CONCAT44(iVar9,pvVar3);
        if (unaff_r10 == (void *)0x0) break;
        if (*(void **)((int)unaff_r10 + 0xc) <= pvVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)(iStack_58 + (int)pvVar3) =
             *(byte *)((int)&pSStack_5c->klass + (int)pvVar3) ^ *(byte *)(iVar9 + 0x10 + iVar4);
        pvVar3 = (void *)((int)pvVar3 + 1);
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar3 = (void *)((ulonglong)uVar14 >> 0x20);
  uStack_60 = 0x18bb83;
  pSStack_7c = stream;
  pvStack_78 = unaff_r10;
  iStack_74 = unaff_r11;
  iStack_6c = iVar4;
  ppiStack_64 = &piStack_34;
  if (cRam0141da70 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    uStack_70 = (int)uVar13;
    uStack_68 = (int)((ulonglong)uVar13 >> 0x20);
    iVar4 = func_0x00e8e7f8(0x6c);
    uVar13 = CONCAT44(uStack_68,uStack_70);
    *(int *)PTR_DAT_0127c6c8 = iVar4;
    cRam0141da70 = '\x01';
  }
  uStack_68 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_70 = (undefined4)uVar13;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar13 = CONCAT44(uStack_68,uStack_70);
  }
  uStack_68 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_70 = (undefined4)uVar13;
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    uVar2 = *(undefined4 *)((int)uVar14 + 0x18);
    func_0x00e97d5c(&uStack_84,10);
    iVar4 = (*(code *)*puStack_80)(uStack_84,uVar2);
    if (pvVar3 != (void *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar7) {
          return pvVar3;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar4 == 0) break;
        uVar10 = *(uint *)(iVar4 + 0xc);
        uVar11 = ___modsi3(uVar7,uVar10);
        if (uVar10 <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(iVar4 + 0xc);
        }
        iVar9 = ___modsi3(uVar7,uVar10);
        *(byte *)((int)pvVar3 + uVar7 + 0x10) =
             *(byte *)(iVar4 + 0x10 + iVar9) ^ *(byte *)((int)pvVar3 + uVar7 + 0x10);
        uVar7 = uVar7 + 1;
      }
    }
  }
  pvVar3 = (void *)func_0x00e899f0();
  return pvVar3;
}
