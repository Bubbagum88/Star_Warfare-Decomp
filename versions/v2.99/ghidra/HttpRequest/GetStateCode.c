// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t HttpRequest__GetStateCode (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x16dac4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int HttpRequest::GetStateCode(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  bool bVar1;
  undefined *__this_00;
  System_String *value;
  void *pvVar2;
  undefined4 uVar3;
  void *extraout_r2;
  int iVar4;
  int iStack_1c;
  
  __this_00 = (undefined *)(uint)bRam00e63083;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0x14eb);
    __this_00 = &UNK_00ce557b;
    bRam00e63083 = 1;
    method = extraout_r2;
  }
  iStack_1c = 0;
  value = GetNextHeaderLine(__this_00,stream,method);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  uVar3 = _DAT_00e635cc;
  iVar4 = 0;
  if (!bVar1) {
    func_0x00b89484(_DAT_00e635cc);
    pvVar2 = (void *)func_0x00bd28a4(uVar3,1);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar2 + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined2 *)((int)pvVar2 + 0x10) = 0x20;
    if (value == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = System.String::Split(value,pvVar2,(void *)0x0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = 0;
    if (*(int *)((int)pvVar2 + 0xc) == 3) {
      iStack_1c = 0;
      if (*(uint *)((int)pvVar2 + 0xc) < 2) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      bVar1 = System.Int32::TryParse
                        ((void *)0x0,*(System_String **)((int)pvVar2 + 0x14),&iStack_1c,(void *)0x0)
      ;
      iVar4 = iStack_1c;
      if (!bVar1) {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}
