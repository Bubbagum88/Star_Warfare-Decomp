// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__CloseDataInputStream (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xeea08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::CloseDataInputStream(Res2DManager *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  Res2DManager *pRStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd68;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125990c;
  puStack_70 = &UNK_000f2b35;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd68 = '\x01';
  }
  if (__this->binReader != (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    pRStack_a8 = __this;
    func_0x00e97d5c(&uStack_a4,6);
    uStack_90 = 2;
    (*(code *)*puStack_a0)(uStack_a4);
    if (pRStack_a8->stream == (System_IO_Stream *)0x0) {
      uStack_90 = 3;
      func_0x00e899f0();
    }
    uStack_90 = 4;
    func_0x00e97d5c(&uStack_9c,0xc);
    uStack_90 = 5;
    (*(code *)*puStack_98)(uStack_9c);
    pRStack_a8->stream = (System_IO_Stream *)0x0;
    pRStack_a8->binReader = (System_IO_BinaryReader *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
