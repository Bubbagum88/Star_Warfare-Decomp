// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IO_Stream_o* Res2DManager__GetInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x396f58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IO_Stream *
Res2DManager::GetInputStream(Res2DManager *__this,System_String *name,void *method)

{
  System_String *path;
  UnityEngine_TextAsset *__this_00;
  void *buffer;
  System_IO_MemoryStream *__this_01;
  
  if (cRam00e72bb6 == '\0') {
    func_0x00b9583c(0x2295);
    cRam00e72bb6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,_DAT_00e719e8,name,(void *)0x0);
  __this_00 = (UnityEngine_TextAsset *)UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if (__this_00 != (UnityEngine_TextAsset *)0x0) {
    if (((uint)*(byte *)(_DAT_00e6511c + 0xac) <=
         (uint)*(byte *)((int)((UnityEngine_Object *)__this_00)->klass + 0xac)) &&
       (*(int *)(*(int *)((int)((UnityEngine_Object *)__this_00)->klass + 0x58) +
                 (uint)*(byte *)(_DAT_00e6511c + 0xac) * 4 + -4) == _DAT_00e6511c))
    goto LAB_003a7030;
  }
  func_0x00bbf674();
  __this_00 = (UnityEngine_TextAsset *)0x0;
LAB_003a7030:
  buffer = UnityEngine.TextAsset::get_bytes(__this_00,(void *)0x0);
  __this_01 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
  System.IO.MemoryStream::_ctor(__this_01,buffer,(void *)0x0);
  __this->stream = (System_IO_Stream *)__this_01;
  return (System_IO_Stream *)__this_01;
}
