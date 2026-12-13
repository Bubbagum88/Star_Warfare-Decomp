// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer__AddString (BytesBuffer_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x253c30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddString(BytesBuffer *__this,System_String *s,void *method)

{
  System_Text_Encoding *pSVar1;
  System_Array *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar2;
  System_Array *array;
  
  if (cRam00e726c8 == '\0') {
    func_0x00b9583c(0x74d);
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
                        (pSVar1,s,*(undefined4 *)((int)pSVar1->klass + 0x108));
  method_00 = extraout_r2;
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  AddByte(__this,*(byte *)&__this_00[1].monitor,method_00);
  array = __this->bytes;
  iVar2 = __this->offset;
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
    System.Array::CopyTo((System_Array *)0x0,array,iVar2,(void *)0x0);
    iVar2 = __this->offset;
    func_0x00bbf674();
  }
  else {
    System.Array::CopyTo(__this_00,array,iVar2,(void *)0x0);
    iVar2 = __this->offset;
  }
  __this->offset = (int)__this_00[1].monitor + iVar2;
  return;
}
