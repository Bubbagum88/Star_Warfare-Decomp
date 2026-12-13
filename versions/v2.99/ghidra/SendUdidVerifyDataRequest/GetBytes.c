// SendUdidVerifyDataRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SendUdidVerifyDataRequest__GetBytes (SendUdidVerifyDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1ce804

/* WARNING: Removing unreachable block (ram,0x001dec18) */
/* WARNING: Removing unreachable block (ram,0x001dec20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendUdidVerifyDataRequest::GetBytes(SendUdidVerifyDataRequest *__this,void *method)

{
  byte bVar1;
  short s;
  GameApp *pGVar2;
  System_String *pSVar3;
  int iVar4;
  BytesBuffer *__this_00;
  VerifyData *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72471 == '\0') {
    func_0x00b9583c(0x2480);
    cRam00e72471 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
  bVar1 = BytesBuffer::GetStringByteLength((void *)0x0,pSVar3,(void *)0x0);
  pvVar5 = __this->mDataList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e692d4);
  iVar4 = iVar4 * 0xb + (uint)bVar1;
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,iVar4 + 3,(void *)0x0);
  iVar4 = iVar4 + 1;
  iStack_3c = iVar4;
  pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_3c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e71afc,pvVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xa1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0xa1,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,(byte)iVar4,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddString(__this_00,pSVar3,(void *)0x0);
  pvVar5 = __this->mDataList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e692d4);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddByte(__this_00,(byte)iVar4,(void *)0x0);
  pvVar5 = __this->mDataList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar5);
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  while (iVar4 = func_0x0097fc68(&uStack_38,_DAT_00e692e0), iVar4 != 0) {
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
    bVar1 = VerifyData::get_Type(__this_01,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddByte(__this_00,bVar1,(void *)0x0);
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
  pvVar5 = BytesBuffer::GetBytes(__this_00,(void *)0x0);
  return pvVar5;
}
