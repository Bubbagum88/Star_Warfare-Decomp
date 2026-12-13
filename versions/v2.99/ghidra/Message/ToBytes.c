// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* Message__ToBytes (Message_o* __this, const MethodInfo* method);
// RVA 0x29ae80

/* WARNING: Removing unreachable block (ram,0x002ab038) */
/* WARNING: Removing unreachable block (ram,0x002ab040) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Message::ToBytes(Message *__this,void *method)

{
  byte bVar1;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ushort uVar5;
  
  if (cRam00e727cc == '\0') {
    func_0x00b9583c(0x1aec);
    method = (void *)0x1;
    cRam00e727cc = '\x01';
  }
  __this_00 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c,method);
  System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
  System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
  bVar1 = __this->_class;
  if (__this_01 == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_01->klass + 0xfc))
            (__this_01,bVar1,*(undefined4 *)((int)__this_01->klass + 0x100));
  (**(code **)((int)__this_01->klass + 0xfc))
            (__this_01,__this->_size,*(undefined4 *)((int)__this_01->klass + 0x100));
  if (__this->_size != 0) {
    (**(code **)((int)__this_01->klass + 0x104))
              (__this_01,__this->_content,*(undefined4 *)((int)__this_01->klass + 0x108));
  }
  if (__this_00 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = (void *)(**(code **)((int)__this_00->klass + 0x194))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0x198));
  if (__this_01 == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_01->klass + 0xdc))
            (__this_01,*(undefined4 *)((int)__this_01->klass + 0xe0));
  if (__this_00 != (System_IO_MemoryStream *)0x0) {
    pvVar3 = __this_00->klass;
    if (*(ushort *)((int)pvVar3 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)((int)pvVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e6365c) {
          puVar4 = (undefined4 *)
                   ((int)pvVar3 +
                   *(int *)(*(int *)((int)pvVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
          goto LAB_002ab024;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)((int)pvVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(__this_00,_DAT_00e6365c,0);
LAB_002ab024:
    (*(code *)*puVar4)(__this_00,puVar4[1]);
  }
  return pvVar2;
}
