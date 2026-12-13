// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MessageStream__ReadInt (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x1a092c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MessageStream::ReadInt(MessageStream *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  System_Array *pSVar4;
  uint uVar5;
  MessageStream *__this_00;
  int extraout_r0;
  uint uVar6;
  int *piVar7;
  void *method_00;
  int iVar8;
  void *method_01;
  void *extraout_r2;
  uint uVar9;
  uint count;
  void *pvVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  int iVar14;
  void *pvVar15;
  undefined8 uVar16;
  
  uVar9 = __this->_position;
  __this->_position = uVar9 + 4;
  if (__this->_length < (int)(uVar9 + 4)) {
    __this->_position = __this->_length;
    return -1;
  }
  pvVar12 = __this->_buffer;
  if (pvVar12 != (void *)0x0) {
    pvVar15 = pvVar12;
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar15 = __this->_buffer;
      if (pvVar15 == (void *)0x0) goto LAB_001a49ec;
    }
    pvVar10 = pvVar15;
    if (*(uint *)((int)pvVar15 + 0xc) <= uVar9 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar10 = __this->_buffer;
    }
    if (pvVar10 != (void *)0x0) {
      pvVar13 = pvVar10;
      if (*(uint *)((int)pvVar10 + 0xc) <= uVar9 + 2) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar13 = __this->_buffer;
        if (pvVar13 == (void *)0x0) goto LAB_001a49ec;
      }
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar9 + 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return CONCAT13(*(undefined1 *)((int)pvVar13 + uVar9 + 0x13),
                      CONCAT12(*(undefined1 *)((int)pvVar10 + uVar9 + 0x12),
                               CONCAT11(*(undefined1 *)((int)pvVar15 + uVar9 + 0x11),
                                        *(undefined1 *)((int)pvVar12 + uVar9 + 0x10))));
    }
  }
LAB_001a49ec:
  uVar16 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar16 >> 0x20);
  iVar8 = (int)uVar16;
  if (cRam0141dd60 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141dd60 = '\x01';
  }
  iVar14 = *(int *)(iVar8 + 0xc);
  iVar3 = *(int *)(iVar8 + 0x10);
  count = iVar3 - iVar14;
  if ((int)uVar9 < (int)count) {
    count = uVar9;
  }
  if ((int)count < 1) {
    pSVar4 = (System_Array *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    pSVar4 = (System_Array *)func_0x00e860a0(uVar2,count);
    if ((int)count < 9) {
      uVar5 = (iVar14 + -1) - iVar3;
      uVar6 = ~uVar9;
      if ((int)~uVar9 < (int)uVar5) {
        uVar6 = uVar5;
      }
      iVar3 = 0xe - uVar6;
      do {
        iVar14 = *(int *)(iVar8 + 8);
        if (iVar14 == 0) {
LAB_001a4af6:
          uVar16 = func_0x00e899f0();
          piVar7 = (int *)((ulonglong)uVar16 >> 0x20);
          __this_00 = (MessageStream *)uVar16;
          if (cRam0141dd64 == '\0') {
            uVar2 = func_0x00e8e7f8(0x302);
            *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
            cRam0141dd64 = '\x01';
          }
          *piVar7 = 0;
          __this_00->_position = 0;
          if (__this_00->_length < 3) {
            return 0;
          }
          pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
          System.Object::_ctor(pvVar12,(void *)0x0);
          *piVar7 = (int)pvVar12;
          bVar1 = ReadByte(__this_00,method_00);
          pvVar12 = (void *)*piVar7;
          if (pvVar12 != (void *)0x0) {
            *(byte *)((int)pvVar12 + 8) = bVar1;
            bVar1 = ReadByte(__this_00,pvVar12);
            uVar9 = (uint)bVar1;
            pvVar12 = (void *)*piVar7;
            if (pvVar12 != (void *)0x0) {
              *(byte *)((int)pvVar12 + 9) = bVar1;
              pvVar15 = method_01;
              if (uVar9 != 0) {
                if (__this_00->_length - __this_00->_position < (int)uVar9) {
                  *piVar7 = 0;
                  return 0;
                }
                pvVar12 = ReadBytes(__this_00,uVar9,method_01);
                iVar8 = *piVar7;
                if (iVar8 != 0) {
                  *(void **)(iVar8 + 0xc) = pvVar12;
                  pvVar12 = (void *)*piVar7;
                }
                pvVar15 = extraout_r2;
                if (iVar8 == 0 || pvVar12 == (void *)0x0) goto LAB_001a4ba4;
              }
              Remove(__this_00,*(byte *)((int)pvVar12 + 9) + 2,pvVar15);
              return 1;
            }
          }
LAB_001a4ba4:
          uVar16 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar16 >> 0x20);
          iVar8 = (int)uVar16;
          if (*(int *)(iVar8 + 0x10) < iVar3) {
            iVar3 = 0;
            *(undefined4 *)(iVar8 + 0x10) = 0;
            pSVar4 = *(System_Array **)(iVar8 + 8);
            iVar8 = *(int *)(iVar8 + 0x14);
          }
          else {
            System.Buffer::BlockCopy
                      ((void *)0x0,*(System_Array **)(iVar8 + 8),iVar3,*(System_Array **)(iVar8 + 8)
                       ,0,*(int *)(iVar8 + 0x10) - iVar3,(void *)0x0);
            iVar3 = *(int *)(iVar8 + 0x10) - iVar3;
            *(int *)(iVar8 + 0x10) = iVar3;
            pSVar4 = *(System_Array **)(iVar8 + 8);
            iVar8 = *(int *)(iVar8 + 0x14) - iVar3;
          }
          System.Array::Clear((void *)0x0,pSVar4,iVar3,iVar8,(void *)0x0);
          return extraout_r0;
        }
        iVar11 = *(int *)(iVar8 + 0xc);
        if (*(uint *)(iVar14 + 0xc) <= (iVar3 + iVar11) - 0x10U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pSVar4 == (System_Array *)0x0) goto LAB_001a4af6;
        pvVar12 = (void *)(iVar3 + -0x10);
        if (pSVar4[1].monitor <= pvVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)&pSVar4->klass + iVar3) = *(undefined1 *)(iVar14 + iVar11 + iVar3);
        iVar3 = iVar3 + -1;
      } while (0 < (int)pvVar12);
    }
    else {
      System.Buffer::BlockCopy
                ((void *)0x0,*(System_Array **)(iVar8 + 8),*(int *)(iVar8 + 0xc),pSVar4,0,count,
                 (void *)0x0);
    }
    *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + count;
  }
  return (int)pSVar4;
}
