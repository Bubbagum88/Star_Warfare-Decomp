// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer__AddVector3 (BytesBuffer_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x253b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddVector3(BytesBuffer *__this,UnityEngine_Vector3 v,void *method)

{
  System_Array *array;
  void *in_r2;
  void *in_r3;
  System_Array *array_00;
  int index;
  float value;
  float f;
  float extraout_s0;
  
  AddFloat(__this,v.x,method);
  AddFloat(__this,f,in_r2);
  value = extraout_s0;
  if (cRam00e726c4 == '\0') {
    value = (float)func_0x00b9583c(0x749);
    cRam00e726c4 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    value = (float)func_0x00ba83b8();
  }
  array = System.BitConverter::GetBytes((void *)0x0,value,in_r3);
  System.Array::Reverse((void *)0x0,array,(void *)0x0);
  array_00 = __this->bytes;
  index = __this->offset;
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  System.Array::CopyTo(array,array_00,index,(void *)0x0);
  __this->offset = __this->offset + 4;
  return;
}
