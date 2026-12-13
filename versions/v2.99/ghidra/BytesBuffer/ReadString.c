// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* BytesBuffer__ReadString (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x2541d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BytesBuffer::ReadString(BytesBuffer *__this,void *method)

{
  undefined4 uVar1;
  byte bVar2;
  uint length;
  System_Array *destinationArray;
  System_Text_Encoding *pSVar3;
  System_String *pSVar4;
  
  if (cRam00e726ce == '\0') {
    func_0x00b9583c(0x753);
    method = (void *)0x1;
    cRam00e726ce = '\x01';
  }
  bVar2 = ReadByte(__this,method);
  uVar1 = _DAT_00e635d8;
  length = (uint)bVar2;
  if (length == 0) {
    return (System_String *)0x0;
  }
  func_0x00b89484(_DAT_00e635d8);
  destinationArray = (System_Array *)func_0x00bd28a4(uVar1,length);
  System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,length,(void *)0x0)
  ;
  __this->offset = __this->offset + length;
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002642dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar4 = (System_String *)
           (**(code **)((int)pSVar3->klass + 0x164))
                     (pSVar3,destinationArray,*(undefined4 *)((int)pSVar3->klass + 0x168));
  return pSVar4;
}
