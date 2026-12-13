// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Message_o* Message__FromBytes (Il2CppObject* __this, System_Byte_array* Buffer, const MethodInfo* method);
// RVA 0x29b084

/* WARNING: Removing unreachable block (ram,0x002ab230) */
/* WARNING: Removing unreachable block (ram,0x002ab238) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Message * Message::FromBytes(void *__this,void *Buffer,void *method)

{
  byte bVar1;
  Message *__this_00;
  System_IO_MemoryStream *__this_01;
  System_IO_BinaryReader *__this_02;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ushort uVar5;
  
  if (cRam00e727cd == '\0') {
    func_0x00b9583c(0x1aeb);
    cRam00e727cd = '\x01';
  }
  __this_00 = (Message *)func_0x00bcd2dc(_DAT_00e65718);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
  System.IO.MemoryStream::_ctor(__this_01,Buffer,(void *)0x0);
  __this_02 = (System_IO_BinaryReader *)func_0x00bcd2dc(_DAT_00e63ab4);
  System.IO.BinaryReader::_ctor(__this_02,(System_IO_Stream *)__this_01,(void *)0x0);
  if (__this_02 == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = (**(code **)((int)__this_02->klass + 0x11c))
                    (__this_02,*(undefined4 *)((int)__this_02->klass + 0x120));
  if (__this_00 == (Message *)0x0) {
    func_0x00bbf674();
  }
  __this_00->_class = bVar1;
  iVar2 = (**(code **)((int)__this_02->klass + 0x11c))
                    (__this_02,*(undefined4 *)((int)__this_02->klass + 0x120));
  __this_00->_size = (byte)iVar2;
  if (iVar2 != 0) {
    pvVar3 = (void *)(**(code **)((int)__this_02->klass + 0x124))
                               (__this_02,iVar2,*(undefined4 *)((int)__this_02->klass + 0x128));
    __this_00->_content = pvVar3;
  }
  (**(code **)((int)__this_02->klass + 0xe4))
            (__this_02,*(undefined4 *)((int)__this_02->klass + 0xe8));
  if (__this_01 != (System_IO_MemoryStream *)0x0) {
    pvVar3 = __this_01->klass;
    if (*(ushort *)((int)pvVar3 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)((int)pvVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e6365c) {
          puVar4 = (undefined4 *)
                   ((int)pvVar3 +
                   *(int *)(*(int *)((int)pvVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
          goto LAB_002ab21c;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)((int)pvVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(__this_01,_DAT_00e6365c,0);
LAB_002ab21c:
    (*(code *)*puVar4)(__this_01,puVar4[1]);
  }
  return __this_00;
}
