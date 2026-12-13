// SendVerifyDataRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SendVerifyDataRequest__GetBytes (SendVerifyDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1cecbc

/* WARNING: Removing unreachable block (ram,0x001df024) */
/* WARNING: Removing unreachable block (ram,0x001df02c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendVerifyDataRequest::GetBytes(SendVerifyDataRequest *__this,void *method)

{
  byte b;
  short s;
  int iVar1;
  BytesBuffer *__this_00;
  System_String *message;
  VerifyData *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72472 == '\0') {
    func_0x00b9583c(0x2481);
    method = (void *)0x1;
    cRam00e72472 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pvVar2 = __this->mDataList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e692d4);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,iVar1 * 0xb + 3,(void *)0x0);
  iVar1 = iVar1 * 0xb + 1;
  iStack_3c = iVar1;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_3c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e71afc,pvVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x9c,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x9c,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,(byte)iVar1,(void *)0x0);
  pvVar2 = __this->mDataList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e692d4);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddByte(__this_00,(byte)iVar1,(void *)0x0);
  pvVar2 = __this->mDataList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar2);
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e692e0), iVar1 != 0) {
    __this_01 = (VerifyData *)func_0x0097fd2c(&uStack_38,_DAT_00e692dc);
    if (__this_01 == (VerifyData *)0x0) {
      func_0x00bbf674();
    }
    s = VerifyData::get_ID(__this_01,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddShort(__this_00,s,(void *)0x0);
    if (__this_01 == (VerifyData *)0x0) {
      func_0x00bbf674();
    }
    b = VerifyData::get_Type(__this_01,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddByte(__this_00,b,(void *)0x0);
    if (__this_01 == (VerifyData *)0x0) {
      func_0x00bbf674();
    }
    VerifyData::get_RealValue(__this_01,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddInt(__this_00,(int)(extraout_r0 * 100.0),(void *)0x0);
    if (__this_01 == (VerifyData *)0x0) {
      func_0x00bbf674();
    }
    VerifyData::get_VerifyValue(__this_01,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddInt(__this_00,(int)(extraout_r0_00 * 100.0),(void *)0x0);
  }
  func_0x0097fc48(&uStack_38,_DAT_00e692e4);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = BytesBuffer::GetBytes(__this_00,(void *)0x0);
  return pvVar2;
}
