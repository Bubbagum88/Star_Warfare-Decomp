// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_IO_Stream_o* Res2DManager__GetInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xee764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IO_Stream *
Res2DManager::GetInputStream(Res2DManager *__this,System_String *name,void *method)

{
  char cVar1;
  undefined4 uVar2;
  System_String *path;
  UnityEngine_Object *__this_00;
  void *pvVar3;
  System_IO_MemoryStream *__this_01;
  System_IO_Stream *pSVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar5;
  undefined8 uVar6;
  System_IO_BinaryReader *pSStack_c0;
  Res2DManager *pRStack_bc;
  System_IO_Stream *pSStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141cd60 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ce);
    cRam0141cd60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d9d4 = uVar2;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127d9d4,name,(void *)0x0);
  __this_00 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if (__this_00 != (UnityEngine_Object *)0x0) {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((uVar5 <= *(byte *)((int)__this_00->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar5 * 4 + -4) ==
         *(int *)PTR_DAT_0127c7f4)) && (__this_00 != (UnityEngine_Object *)0x0)) {
      pvVar3 = UnityEngine.TextAsset::get_bytes((UnityEngine_TextAsset *)__this_00,(void *)0x0);
      __this_01 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      System.IO.MemoryStream::_ctor(__this_01,pvVar3,(void *)0x0);
      __this->stream = (System_IO_Stream *)__this_01;
      return (System_IO_Stream *)__this_01;
    }
  }
  uVar6 = func_0x00e899f0();
  cVar1 = cRam0141cd64;
  iStack_1c = 0xf287f;
  ppiStack_94 = &piStack_20;
  puStack_8c = (undefined1 *)&pSStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012598ec;
  puStack_90 = &UNK_000f29bb;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  pvVar3 = extraout_r2;
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd64 = '\x01';
    pvVar3 = extraout_r2_00;
  }
  uStack_b0 = 1;
  pRStack_bc = (Res2DManager *)uVar6;
  pSStack_b8 = GetInputStream((Res2DManager *)uVar6,(System_String *)((ulonglong)uVar6 >> 0x20),
                              pvVar3);
  uStack_b0 = 2;
  pSStack_c0 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_b0 = 3;
  System.IO.BinaryReader::_ctor(pSStack_c0,pSStack_b8,(void *)0x0);
  pRStack_bc->binReader = pSStack_c0;
  pSVar4 = (System_IO_Stream *)__Unwind_SjLj_Unregister(auStack_b4);
  return pSVar4;
}
