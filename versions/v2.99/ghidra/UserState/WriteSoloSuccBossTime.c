// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteSoloSuccBossTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b59f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSoloSuccBossTime(UserState *__this,BytesBuffer *buffer,void *method)

{
  System_Text_Encoding *pSVar1;
  System_Array *__this_00;
  undefined4 uVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar3;
  System_Array *array;
  
  uVar2 = func_0x008cd800(&__this->soloSuccBossTime,0);
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e726c8 == '\0') {
    func_0x00b9583c(0x74d,uVar2,0);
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
                        (pSVar1,uVar2,*(undefined4 *)((int)pSVar1->klass + 0x108));
  method_00 = extraout_r2;
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  BytesBuffer::AddByte(buffer,*(byte *)&__this_00[1].monitor,method_00);
  array = buffer->bytes;
  iVar3 = buffer->offset;
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
    System.Array::CopyTo((System_Array *)0x0,array,iVar3,(void *)0x0);
    iVar3 = buffer->offset;
    func_0x00bbf674();
  }
  else {
    System.Array::CopyTo(__this_00,array,iVar3,(void *)0x0);
    iVar3 = buffer->offset;
  }
  buffer->offset = (int)__this_00[1].monitor + iVar3;
  return;
}
