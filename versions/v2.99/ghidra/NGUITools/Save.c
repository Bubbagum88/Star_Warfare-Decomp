// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NGUITools__Save (Il2CppObject* __this, System_String_o* fileName, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x2e8b50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::Save(void *__this,System_String *fileName,void *bytes,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  System_IO_FileStream *pSVar3;
  bool bVar4;
  ulonglong uVar5;
  
  if (cRam00e7297c == '\0') {
    func_0x00b9583c(0x1d4a);
    cRam00e7297c = '\x01';
  }
  uVar5 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fd4 + 0xb2),_DAT_00e64fd4);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (uVar5 = CONCAT44(*(int *)(_DAT_00e64fd4 + 0x60),_DAT_00e64fd4),
     *(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    uVar5 = func_0x00ba83b8();
  }
  bVar1 = get_fileAccess((void *)uVar5,(void *)(uVar5 >> 0x20));
  bVar4 = false;
  if (bVar1) {
    pSVar2 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e6c5c8,fileName,(void *)0x0);
    if (bytes == (void *)0x0) {
      bVar1 = System.IO.File::Exists((void *)0x0,pSVar2,(void *)0x0);
      bVar4 = true;
      if (bVar1) {
        System.IO.File::Delete((void *)0x0,pSVar2,(void *)0x0);
      }
    }
    else {
      pSVar3 = System.IO.File::Create((void *)0x0,pSVar2,(void *)0x0);
      if (pSVar3 == (System_IO_FileStream *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pSVar3->klass + 0x154))
                (pSVar3,bytes,0,*(undefined4 *)((int)bytes + 0xc),
                 *(undefined4 *)((int)pSVar3->klass + 0x158));
      if (pSVar3 == (System_IO_FileStream *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pSVar3->klass + 0x114))(pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x118));
      bVar4 = true;
    }
  }
  return bVar4;
}
