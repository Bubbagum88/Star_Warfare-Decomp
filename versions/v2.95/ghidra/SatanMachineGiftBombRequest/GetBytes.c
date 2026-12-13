// SatanMachineGiftBombRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* SatanMachineGiftBombRequest__GetBytes (SatanMachineGiftBombRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SatanMachineGiftBombRequest::GetBytes(SatanMachineGiftBombRequest *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  BytesBuffer *__this_00;
  int iVar4;
  void *pvVar5;
  void *extraout_r0;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e038 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e038 = '\x01';
  }
  if (__this->forceXList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar3 = (*(code *)*puStack_1c)(uStack_20);
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,iVar3 * 8 + 0xd,(void *)0x0);
    if (__this_00 != (BytesBuffer *)0x0) {
      BytesBuffer::AddByte(__this_00,0x93,(void *)0x0);
      BytesBuffer::AddByte(__this_00,(char)iVar3 * '\b' + 0xb,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
      BytesBuffer::AddByte(__this_00,__this->enemyState,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
      BytesBuffer::AddShort(__this_00,(short)iVar3,(void *)0x0);
      if (__this->forceXList != (void *)0x0) {
        iVar3 = 0;
        do {
          func_0x00e97d5c(&uStack_20,0x14);
          iVar4 = (*(code *)*puStack_1c)(uStack_20);
          if (iVar4 <= iVar3) goto LAB_001b2396;
          if (__this->forceXList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          if (__this->forceYList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          if (__this->forceZList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          if (__this->typeList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          iVar3 = iVar3 + 1;
        } while (__this->forceXList != (void *)0x0);
      }
      func_0x00e899f0();
LAB_001b2396:
      pvVar5 = BytesBuffer::GetBytes(__this_00,(void *)0x0);
      return pvVar5;
    }
  }
LAB_001b23a6:
  uVar6 = func_0x00e899f0();
  pvVar5 = (void *)uVar6;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)((int)pvVar5 + 0xc) = extraout_r2;
  return extraout_r0;
}
