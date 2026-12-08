// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MessageStream___ctor (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x1a089c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::_ctor(MessageStream *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141dd5c == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dd5c = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,0);
  __this->_buffer = pvVar2;
  __this->_position = 0;
  __this->_length = 0;
  __this->_capacity = 0;
  return;
}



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



// System_Byte_array* MessageStream__ReadBytes (MessageStream_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x1a09f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MessageStream::ReadBytes(MessageStream *__this,int count,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  System_Array *pSVar4;
  uint uVar5;
  MessageStream *__this_00;
  uint uVar6;
  void *extraout_r0;
  int *piVar7;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *pvVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  undefined8 uVar12;
  
  if (cRam0141dd60 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141dd60 = '\x01';
  }
  iVar10 = __this->_position;
  iVar3 = __this->_length;
  iVar9 = iVar3 - iVar10;
  if (count < iVar9) {
    iVar9 = count;
  }
  if (iVar9 < 1) {
    pSVar4 = (System_Array *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    pSVar4 = (System_Array *)func_0x00e860a0(uVar2,iVar9);
    if (iVar9 < 9) {
      uVar5 = (iVar10 + -1) - iVar3;
      uVar6 = ~count;
      if (~count < (int)uVar5) {
        uVar6 = uVar5;
      }
      iVar3 = 0xe - uVar6;
      do {
        pvVar8 = __this->_buffer;
        if (pvVar8 == (void *)0x0) {
LAB_001a4af6:
          uVar12 = func_0x00e899f0();
          piVar7 = (int *)((ulonglong)uVar12 >> 0x20);
          __this_00 = (MessageStream *)uVar12;
          if (cRam0141dd64 == '\0') {
            uVar2 = func_0x00e8e7f8(0x302);
            *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
            cRam0141dd64 = '\x01';
          }
          *piVar7 = 0;
          __this_00->_position = 0;
          if (__this_00->_length < 3) {
            return (void *)0x0;
          }
          pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
          System.Object::_ctor(pvVar8,(void *)0x0);
          *piVar7 = (int)pvVar8;
          bVar1 = ReadByte(__this_00,method_00);
          pvVar8 = (void *)*piVar7;
          if (pvVar8 != (void *)0x0) {
            *(byte *)((int)pvVar8 + 8) = bVar1;
            bVar1 = ReadByte(__this_00,pvVar8);
            uVar6 = (uint)bVar1;
            pvVar8 = (void *)*piVar7;
            if (pvVar8 != (void *)0x0) {
              *(byte *)((int)pvVar8 + 9) = bVar1;
              pvVar11 = method_01;
              if (uVar6 != 0) {
                if (__this_00->_length - __this_00->_position < (int)uVar6) {
                  *piVar7 = 0;
                  return (void *)0x0;
                }
                pvVar8 = ReadBytes(__this_00,uVar6,method_01);
                iVar9 = *piVar7;
                if (iVar9 != 0) {
                  *(void **)(iVar9 + 0xc) = pvVar8;
                  pvVar8 = (void *)*piVar7;
                }
                pvVar11 = extraout_r2;
                if (iVar9 == 0 || pvVar8 == (void *)0x0) goto LAB_001a4ba4;
              }
              Remove(__this_00,*(byte *)((int)pvVar8 + 9) + 2,pvVar11);
              return (void *)0x1;
            }
          }
LAB_001a4ba4:
          uVar12 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar12 >> 0x20);
          iVar9 = (int)uVar12;
          if (*(int *)(iVar9 + 0x10) < iVar3) {
            iVar3 = 0;
            *(undefined4 *)(iVar9 + 0x10) = 0;
            pSVar4 = *(System_Array **)(iVar9 + 8);
            iVar9 = *(int *)(iVar9 + 0x14);
          }
          else {
            System.Buffer::BlockCopy
                      ((void *)0x0,*(System_Array **)(iVar9 + 8),iVar3,*(System_Array **)(iVar9 + 8)
                       ,0,*(int *)(iVar9 + 0x10) - iVar3,(void *)0x0);
            iVar3 = *(int *)(iVar9 + 0x10) - iVar3;
            *(int *)(iVar9 + 0x10) = iVar3;
            pSVar4 = *(System_Array **)(iVar9 + 8);
            iVar9 = *(int *)(iVar9 + 0x14) - iVar3;
          }
          System.Array::Clear((void *)0x0,pSVar4,iVar3,iVar9,(void *)0x0);
          return extraout_r0;
        }
        iVar10 = __this->_position;
        if (*(uint *)((int)pvVar8 + 0xc) <= (iVar3 + iVar10) - 0x10U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pSVar4 == (System_Array *)0x0) goto LAB_001a4af6;
        pvVar11 = (void *)(iVar3 + -0x10);
        if (pSVar4[1].monitor <= pvVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)&pSVar4->klass + iVar3) = *(undefined1 *)((int)pvVar8 + iVar3 + iVar10)
        ;
        iVar3 = iVar3 + -1;
      } while (0 < (int)pvVar11);
    }
    else {
      System.Buffer::BlockCopy
                ((void *)0x0,__this->_buffer,__this->_position,pSVar4,0,iVar9,(void *)0x0);
    }
    __this->_position = __this->_position + iVar9;
  }
  return pSVar4;
}



// bool MessageStream__Read (MessageStream_o* __this, Message_o** message, const MethodInfo* method);
// RVA 0x1a0afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MessageStream::Read(MessageStream *__this,void *message,void *method)

{
  byte bVar1;
  undefined1 extraout_r0;
  undefined4 uVar2;
  void *pvVar3;
  uint count;
  void *method_00;
  int iVar4;
  System_Array *array;
  void *method_01;
  void *extraout_r2;
  void *method_02;
  int iVar5;
  undefined8 uVar6;
  
  if (cRam0141dd64 == '\0') {
    uVar2 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
    cRam0141dd64 = '\x01';
  }
  *(undefined4 *)message = 0;
  __this->_position = 0;
  if (__this->_length < 3) {
    return false;
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(void **)message = pvVar3;
  bVar1 = ReadByte(__this,method_00);
  pvVar3 = *(void **)message;
  if (pvVar3 != (void *)0x0) {
    *(byte *)((int)pvVar3 + 8) = bVar1;
    bVar1 = ReadByte(__this,pvVar3);
    count = (uint)bVar1;
    pvVar3 = *(void **)message;
    if (pvVar3 != (void *)0x0) {
      *(byte *)((int)pvVar3 + 9) = bVar1;
      method_02 = method_01;
      if (count != 0) {
        if (__this->_length - __this->_position < (int)count) {
          *(undefined4 *)message = 0;
          return false;
        }
        pvVar3 = ReadBytes(__this,count,method_01);
        iVar4 = *(int *)message;
        if (iVar4 != 0) {
          *(void **)(iVar4 + 0xc) = pvVar3;
          pvVar3 = *(void **)message;
        }
        method_02 = extraout_r2;
        if (iVar4 == 0 || pvVar3 == (void *)0x0) goto LAB_001a4ba4;
      }
      Remove(__this,*(byte *)((int)pvVar3 + 9) + 2,method_02);
      return true;
    }
  }
LAB_001a4ba4:
  uVar6 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  if (*(int *)(iVar4 + 0x10) < iVar5) {
    iVar5 = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    array = *(System_Array **)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 0x14);
  }
  else {
    System.Buffer::BlockCopy
              ((void *)0x0,*(System_Array **)(iVar4 + 8),iVar5,*(System_Array **)(iVar4 + 8),0,
               *(int *)(iVar4 + 0x10) - iVar5,(void *)0x0);
    iVar5 = *(int *)(iVar4 + 0x10) - iVar5;
    *(int *)(iVar4 + 0x10) = iVar5;
    array = *(System_Array **)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 0x14) - iVar5;
  }
  System.Array::Clear((void *)0x0,array,iVar5,iVar4,(void *)0x0);
  return (bool)extraout_r0;
}



// void MessageStream__Remove (MessageStream_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x1a0ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::Remove(MessageStream *__this,int count,void *method)

{
  System_Array *array;
  int index;
  int length;
  
  if (__this->_length < count) {
    index = 0;
    __this->_length = 0;
    array = __this->_buffer;
    length = __this->_capacity;
  }
  else {
    System.Buffer::BlockCopy
              ((void *)0x0,__this->_buffer,count,__this->_buffer,0,__this->_length - count,
               (void *)0x0);
    index = __this->_length - count;
    __this->_length = index;
    array = __this->_buffer;
    length = __this->_capacity - index;
  }
  System.Array::Clear((void *)0x0,array,index,length,(void *)0x0);
  return;
}



// void MessageStream__EnsureCapacity (MessageStream_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a0bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::EnsureCapacity(MessageStream *__this,int value,void *method)

{
  undefined4 uVar1;
  System_Array *dst;
  int iVar2;
  
  if (cRam0141dd68 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dd68 = '\x01';
  }
  iVar2 = __this->_capacity;
  if (iVar2 < value) {
    uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar1);
    if (value < 0x100) {
      value = 0x100;
    }
    if (value < iVar2 * 2) {
      value = iVar2 << 1;
    }
    dst = (System_Array *)func_0x00e860a0(uVar1,value);
    if (0 < __this->_length) {
      System.Buffer::BlockCopy((void *)0x0,__this->_buffer,0,dst,0,__this->_length,(void *)0x0);
    }
    __this->_buffer = dst;
    __this->_capacity = value;
  }
  return;
}



// void MessageStream__Write (MessageStream_o* __this, System_Byte_array* buffer, int32_t offset, int32_t count, const MethodInfo* method);
// RVA 0x1a0c8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::Write(MessageStream *__this,void *buffer,int offset,int count,void *method)

{
  undefined *puVar1;
  char cVar2;
  System_IO_BinaryReader *input;
  undefined4 uVar3;
  System_Net_Sockets_Socket *__this_00;
  System_IO_BinaryReader *__this_01;
  int iVar4;
  undefined1 auStackY_e0 [8];
  System_Net_Sockets_Socket *pSStackY_d8;
  System_IO_BinaryReader *pSStackY_d4;
  int iStackY_c8;
  undefined1 auStackY_c4 [4];
  undefined4 uStackY_c0;
  undefined *puStackY_ac;
  undefined *puStackY_a8;
  int **ppiStackY_a4;
  undefined *puStackY_a0;
  undefined1 *puStackY_9c;
  int *piStackY_30;
  int iStackY_2c;
  
  if (buffer != (void *)0x0) {
    iVar4 = *(int *)((int)buffer + 0xc) - offset;
    if (iVar4 < count) {
      count = iVar4;
    }
    EnsureCapacity(__this,count + *(int *)((int)buffer + 0xc),(void *)offset);
    System.Array::Clear((void *)0x0,__this->_buffer,__this->_length,
                        __this->_capacity - __this->_length,(void *)0x0);
    System.Buffer::BlockCopy
              ((void *)0x0,buffer,offset,__this->_buffer,__this->_length,count,(void *)0x0);
    __this->_length = __this->_length + count;
    return;
  }
  iStackY_c8 = func_0x00e899f0();
  cVar2 = cRam0141dd6c;
  iStackY_2c = 0x1a4cef;
  ppiStackY_a4 = &piStackY_30;
  puStackY_9c = auStackY_e0;
  puStackY_ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_a8 = &UNK_0125aba4;
  puStackY_a0 = &UNK_001a4ebf;
  piStackY_30 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStackY_c4);
  if (cVar2 == '\0') {
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e3);
    *(undefined4 *)PTR_DAT_0127e804 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    cRam0141dd6c = '\x01';
  }
  __this_00 = *(System_Net_Sockets_Socket **)(iStackY_c8 + 0x10);
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    uStackY_c0 = 1;
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStackY_c0 = 2;
  System.Net.Sockets.Socket::Connect
            (__this_00,*(System_Net_EndPoint **)(iStackY_c8 + 0x14),(void *)0x0);
  pSStackY_d8 = *(System_Net_Sockets_Socket **)(iStackY_c8 + 0x10);
  uStackY_c0 = 3;
  pSStackY_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStackY_c0 = 4;
  System.Net.Sockets.NetworkStream::_ctor
            ((System_Net_Sockets_NetworkStream *)pSStackY_d4,pSStackY_d8,(void *)0x0);
  puVar1 = PTR_DAT_0127d680;
  *(System_IO_BinaryReader **)(iStackY_c8 + 0x1c) = pSStackY_d4;
  uStackY_c0 = 5;
  __this_01 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)puVar1);
  input = pSStackY_d4;
  uStackY_c0 = 6;
  pSStackY_d4 = __this_01;
  System.IO.BinaryReader::_ctor(__this_01,(System_IO_Stream *)input,(void *)0x0);
  *(System_IO_BinaryReader **)(iStackY_c8 + 0x28) = pSStackY_d4;
  pSStackY_d4 = *(System_IO_BinaryReader **)(iStackY_c8 + 0x1c);
  uStackY_c0 = 7;
  pSStackY_d8 = (System_Net_Sockets_Socket *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uStackY_c0 = 8;
  System.IO.BinaryWriter::_ctor
            ((System_IO_BinaryWriter *)pSStackY_d8,(System_IO_Stream *)pSStackY_d4,(void *)0x0);
  *(System_Net_Sockets_Socket **)(iStackY_c8 + 0x24) = pSStackY_d8;
  __Unwind_SjLj_Unregister(auStackY_c4);
  return;
}



