// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* ByteReader__ReadLine (Il2CppObject* __this, System_Byte_array* buffer, int32_t start, int32_t count, const MethodInfo* method);
// RVA 0x253304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ByteReader::ReadLine(void *__this,void *buffer,int start,int count,void *method)

{
  System_Text_Encoding *pSVar1;
  System_String *pSVar2;
  
  if (cRam00e726c1 == '\0') {
    func_0x00b9583c(0x747);
    cRam00e726c1 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar1 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = (System_String *)
           (**(code **)((int)pSVar1->klass + 0x15c))
                     (pSVar1,buffer,start,count,*(undefined4 *)((int)pSVar1->klass + 0x160));
  return pSVar2;
}
