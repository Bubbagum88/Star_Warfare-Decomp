// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__OpenDataInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xee880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::OpenDataInputStream(Res2DManager *__this,System_String *name,void *method)

{
  char cVar1;
  undefined4 uVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  System_IO_BinaryReader *pSStack_a0;
  Res2DManager *pRStack_9c;
  System_IO_Stream *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd64;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pSStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012598ec;
  puStack_70 = &UNK_000f29bb;
  __Unwind_SjLj_Register(auStack_94);
  method_00 = extraout_r2;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd64 = '\x01';
    method_00 = extraout_r2_00;
  }
  uStack_90 = 1;
  pRStack_9c = __this;
  pSStack_98 = GetInputStream(__this,name,method_00);
  uStack_90 = 2;
  pSStack_a0 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_90 = 3;
  System.IO.BinaryReader::_ctor(pSStack_a0,pSStack_98,(void *)0x0);
  pRStack_9c->binReader = pSStack_a0;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
