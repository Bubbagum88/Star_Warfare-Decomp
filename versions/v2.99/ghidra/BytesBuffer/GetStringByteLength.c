// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t BytesBuffer__GetStringByteLength (Il2CppObject* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x253d08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::GetStringByteLength(void *__this,System_String *s,void *method)

{
  System_Text_Encoding *pSVar1;
  int iVar2;
  
  if (cRam00e726c9 == '\0') {
    func_0x00b9583c(0x74f);
    cRam00e726c9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar1 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pSVar1->klass + 0x104))
                    (pSVar1,s,*(undefined4 *)((int)pSVar1->klass + 0x108));
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  return (char)*(undefined4 *)(iVar2 + 0xc) + 1;
}
