// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UserState__GetBytesFromStream (UserState_o* __this, System_IO_Stream_o* stream, const MethodInfo* method);
// RVA 0x2c0714

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBytesFromStream(UserState *__this,System_IO_Stream *stream,void *method)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  undefined4 uStack_3c;
  System_IO_Stream *pSStack_38;
  
  if (cRam00e728ac == '\0') {
    func_0x00b9583c(0x3016);
    cRam00e728ac = '\x01';
  }
  if (stream == (System_IO_Stream *)0x0) {
    func_0x00bbf674();
  }
  lVar8 = (**(code **)((int)stream->klass + 0xf4))
                    (stream,*(undefined4 *)((int)stream->klass + 0xf8));
  uVar4 = _DAT_00e635d8;
  iVar6 = 0;
  bVar7 = -1 < lVar8;
  if ((int)((ulonglong)lVar8 >> 0x20) == 0) {
    bVar7 = (int)lVar8 < 0;
  }
  if (bVar7) {
    uVar4 = func_0x00bc0530(&UNK_00c39ff4);
    puVar5 = (undefined4 *)func_0x00bbf534(uVar4,_DAT_00e699b0);
    pSStack_38 = stream;
    func_0x00111f0c(&uStack_3c,0);
    *puVar5 = uStack_3c;
    return puVar5;
  }
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar4,(int)lVar8);
  iVar2 = (**(code **)((int)stream->klass + 0xf4))
                    (stream,*(undefined4 *)((int)stream->klass + 0xf8));
  while ((0 < iVar2 &&
         (iVar3 = (**(code **)((int)stream->klass + 0x134))(stream,pvVar1,iVar6,iVar2), iVar3 != 0))
        ) {
    iVar2 = iVar2 - iVar3;
    iVar6 = iVar3 + iVar6;
  }
  return pvVar1;
}
