// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
