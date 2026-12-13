// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequest__GetNextHeaderLine (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x16dd88

/* WARNING: Removing unreachable block (ram,0x0017dfd4) */
/* WARNING: Removing unreachable block (ram,0x0017dfdc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::GetNextHeaderLine(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  System_IO_MemoryStream *__this_00;
  uint uVar1;
  System_Text_Encoding *pSVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  void *pvVar5;
  undefined4 *puVar6;
  ushort uVar7;
  longlong lVar8;
  
  if (cRam00e63086 == '\0') {
    func_0x00b9583c(0x14ea);
    cRam00e63086 = '\x01';
  }
  __this_00 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
  System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
  while( true ) {
    do {
      if (stream == (System_Net_Sockets_NetworkStream *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)stream->klass + 0x13c))
                        (stream,*(undefined4 *)((int)stream->klass + 0x140));
    } while (uVar1 == 0xd);
    if (uVar1 == 0xffffffff || uVar1 == 10) break;
    if (__this_00 == (System_IO_MemoryStream *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x15c))
              (__this_00,uVar1 & 0xff,*(undefined4 *)((int)__this_00->klass + 0x160));
  }
  if (__this_00 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  lVar8 = (**(code **)((int)__this_00->klass + 0xf4))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xf8));
  if (lVar8 == 0) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  else {
    if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (__this_00 == (System_IO_MemoryStream *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)__this_00->klass + 0x194))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x198));
    if (pSVar2 == (System_Text_Encoding *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)((int)pSVar2->klass + 0x164))
                       (pSVar2,uVar3,*(undefined4 *)((int)pSVar2->klass + 0x168));
  }
  if (__this_00 != (System_IO_MemoryStream *)0x0) {
    pvVar5 = __this_00->klass;
    if (*(ushort *)((int)pvVar5 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)((int)pvVar5 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   ((int)pvVar5 +
                   *(int *)(*(int *)((int)pvVar5 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_0017dfc0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)((int)pvVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(__this_00,_DAT_00e6365c,0);
LAB_0017dfc0:
    (*(code *)*puVar6)(__this_00,puVar6[1]);
  }
  return pSVar4;
}
