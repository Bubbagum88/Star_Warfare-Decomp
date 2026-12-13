// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteEnergy (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4af4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteEnergy(UserState *__this,BytesBuffer *buffer,void *method)

{
  System_Array *array;
  int iVar1;
  System_Array *array_00;
  
  iVar1 = __this-><Enegy>k__BackingField;
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e726c6 == '\0') {
    func_0x00b9583c(0x74a,iVar1,0);
    cRam00e726c6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  array = System.BitConverter::GetBytes((void *)0x0,iVar1,(void *)0x0);
  System.Array::Reverse((void *)0x0,array,(void *)0x0);
  array_00 = buffer->bytes;
  iVar1 = buffer->offset;
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  System.Array::CopyTo(array,array_00,iVar1,(void *)0x0);
  buffer->offset = buffer->offset + 4;
  return;
}
