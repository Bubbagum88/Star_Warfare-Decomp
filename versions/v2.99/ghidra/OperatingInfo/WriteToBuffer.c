// OperatingInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OperatingInfo__WriteToBuffer (OperatingInfo_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2eb868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperatingInfo::WriteToBuffer(OperatingInfo *__this,BytesBuffer *buffer,void *method)

{
  System_Text_Encoding *pSVar1;
  System_Array *__this_00;
  GameApp *__this_01;
  System_String *pSVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar3;
  int iVar4;
  System_Array *array;
  
  if (cRam00e72994 == '\0') {
    func_0x00b9583c(0x1e0c);
    cRam00e72994 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = GameApp::get_UUID(__this_01,(void *)0x0);
  __this->UDID = pSVar2;
  iVar4 = __this->MithrilRebirthTime;
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar4,(void *)0x0);
    iVar4 = __this->payDollars;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar4,(void *)0x0);
    pvVar3 = __this->UDID;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddInt(buffer,iVar4,(void *)0x0);
    BytesBuffer::AddInt(buffer,__this->payDollars,(void *)0x0);
    pvVar3 = __this->UDID;
  }
  if (cRam00e726c8 == '\0') {
    func_0x00b9583c(0x74d,pvVar3,0);
    cRam00e726c8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar1 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (System_Array *)
              (**(code **)((int)pSVar1->klass + 0x104))
                        (pSVar1,pvVar3,*(undefined4 *)((int)pSVar1->klass + 0x108));
  pvVar3 = extraout_r2;
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_00;
  }
  BytesBuffer::AddByte(buffer,*(byte *)&__this_00[1].monitor,pvVar3);
  array = buffer->bytes;
  iVar4 = buffer->offset;
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
    System.Array::CopyTo((System_Array *)0x0,array,iVar4,(void *)0x0);
    iVar4 = buffer->offset;
    func_0x00bbf674();
  }
  else {
    System.Array::CopyTo(__this_00,array,iVar4,(void *)0x0);
    iVar4 = buffer->offset;
  }
  buffer->offset = (int)__this_00[1].monitor + iVar4;
  return;
}
