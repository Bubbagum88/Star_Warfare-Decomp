// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t MessageStream__ReadByte (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x1a08fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte MessageStream::ReadByte(MessageStream *__this,void *method)

{
  byte bVar1;
  byte extraout_r0;
  int iVar2;
  undefined4 uVar3;
  System_Array *pSVar4;
  uint uVar5;
  MessageStream *__this_00;
  uint uVar6;
  int *piVar7;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *method_02;
  uint uVar8;
  void *pvVar9;
  uint count;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar8 = __this->_position;
  if (__this->_length <= (int)uVar8) {
    return 0;
  }
  pvVar9 = __this->_buffer;
  __this->_position = uVar8 + 1;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(byte *)((int)pvVar9 + uVar8 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  uVar8 = *(uint *)(iVar2 + 0xc);
  *(uint *)(iVar2 + 0xc) = uVar8 + 4;
  if (*(int *)(iVar2 + 0x10) < (int)(uVar8 + 4)) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0x10);
    return 0xff;
  }
  iVar11 = *(int *)(iVar2 + 8);
  if (iVar11 != 0) {
    iVar12 = iVar11;
    if (*(uint *)(iVar11 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar12 = *(int *)(iVar2 + 8);
      if (iVar12 == 0) goto LAB_001a49ec;
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar8 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar12 = *(int *)(iVar2 + 8);
    }
    if (iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) <= uVar8 + 2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar12 = *(int *)(iVar2 + 8);
        if (iVar12 == 0) goto LAB_001a49ec;
      }
      if (*(uint *)(iVar12 + 0xc) <= uVar8 + 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(byte *)(iVar11 + uVar8 + 0x10);
    }
  }
LAB_001a49ec:
  uVar13 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  if (cRam0141dd60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141dd60 = '\x01';
  }
  iVar12 = *(int *)(iVar2 + 0xc);
  iVar11 = *(int *)(iVar2 + 0x10);
  count = iVar11 - iVar12;
  if ((int)uVar8 < (int)count) {
    count = uVar8;
  }
  if ((int)count < 1) {
    pSVar4 = (System_Array *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar3);
    pSVar4 = (System_Array *)func_0x00e860a0(uVar3,count);
    if ((int)count < 9) {
      uVar5 = (iVar12 + -1) - iVar11;
      uVar6 = ~uVar8;
      if ((int)~uVar8 < (int)uVar5) {
        uVar6 = uVar5;
      }
      iVar11 = 0xe - uVar6;
      do {
        iVar12 = *(int *)(iVar2 + 8);
        if (iVar12 == 0) {
LAB_001a4af6:
          uVar13 = func_0x00e899f0();
          piVar7 = (int *)((ulonglong)uVar13 >> 0x20);
          __this_00 = (MessageStream *)uVar13;
          if (cRam0141dd64 == '\0') {
            uVar3 = func_0x00e8e7f8(0x302);
            *(undefined4 *)PTR_DAT_0127e7f8 = uVar3;
            cRam0141dd64 = '\x01';
          }
          *piVar7 = 0;
          __this_00->_position = 0;
          if (__this_00->_length < 3) {
            return 0;
          }
          pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
          System.Object::_ctor(pvVar9,(void *)0x0);
          *piVar7 = (int)pvVar9;
          bVar1 = ReadByte(__this_00,method_00);
          pvVar9 = (void *)*piVar7;
          if (pvVar9 != (void *)0x0) {
            *(byte *)((int)pvVar9 + 8) = bVar1;
            bVar1 = ReadByte(__this_00,pvVar9);
            uVar8 = (uint)bVar1;
            pvVar9 = (void *)*piVar7;
            if (pvVar9 != (void *)0x0) {
              *(byte *)((int)pvVar9 + 9) = bVar1;
              method_02 = method_01;
              if (uVar8 != 0) {
                if (__this_00->_length - __this_00->_position < (int)uVar8) {
                  *piVar7 = 0;
                  return 0;
                }
                pvVar9 = ReadBytes(__this_00,uVar8,method_01);
                iVar2 = *piVar7;
                if (iVar2 != 0) {
                  *(void **)(iVar2 + 0xc) = pvVar9;
                  pvVar9 = (void *)*piVar7;
                }
                method_02 = extraout_r2;
                if (iVar2 == 0 || pvVar9 == (void *)0x0) goto LAB_001a4ba4;
              }
              Remove(__this_00,*(byte *)((int)pvVar9 + 9) + 2,method_02);
              return 1;
            }
          }
LAB_001a4ba4:
          uVar13 = func_0x00e899f0();
          iVar11 = (int)((ulonglong)uVar13 >> 0x20);
          iVar2 = (int)uVar13;
          if (*(int *)(iVar2 + 0x10) < iVar11) {
            iVar11 = 0;
            *(undefined4 *)(iVar2 + 0x10) = 0;
            pSVar4 = *(System_Array **)(iVar2 + 8);
            iVar2 = *(int *)(iVar2 + 0x14);
          }
          else {
            System.Buffer::BlockCopy
                      ((void *)0x0,*(System_Array **)(iVar2 + 8),iVar11,
                       *(System_Array **)(iVar2 + 8),0,*(int *)(iVar2 + 0x10) - iVar11,(void *)0x0);
            iVar11 = *(int *)(iVar2 + 0x10) - iVar11;
            *(int *)(iVar2 + 0x10) = iVar11;
            pSVar4 = *(System_Array **)(iVar2 + 8);
            iVar2 = *(int *)(iVar2 + 0x14) - iVar11;
          }
          System.Array::Clear((void *)0x0,pSVar4,iVar11,iVar2,(void *)0x0);
          return extraout_r0;
        }
        iVar10 = *(int *)(iVar2 + 0xc);
        if (*(uint *)(iVar12 + 0xc) <= (iVar11 + iVar10) - 0x10U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pSVar4 == (System_Array *)0x0) goto LAB_001a4af6;
        pvVar9 = (void *)(iVar11 + -0x10);
        if (pSVar4[1].monitor <= pvVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)&pSVar4->klass + iVar11) = *(undefined1 *)(iVar12 + iVar10 + iVar11);
        iVar11 = iVar11 + -1;
      } while (0 < (int)pvVar9);
    }
    else {
      System.Buffer::BlockCopy
                ((void *)0x0,*(System_Array **)(iVar2 + 8),*(int *)(iVar2 + 0xc),pSVar4,0,count,
                 (void *)0x0);
    }
    *(uint *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + count;
  }
  return (byte)pSVar4;
}
