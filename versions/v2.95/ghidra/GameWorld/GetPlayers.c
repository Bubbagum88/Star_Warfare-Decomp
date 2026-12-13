// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* GameWorld__GetPlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15ba04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetPlayers(GameWorld *__this,void *method)

{
  char cVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  LocalPlayer *pLVar6;
  undefined4 unaff_r8;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  UnityEngine_GUILayoutEntry *pUStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d814;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a554;
  puStack_70 = &UNK_0015fbff;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d814 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127df04);
  if (pvStack_98 != (void *)0x0) {
    pLVar6 = __this->player;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x16,pvStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,pLVar6);
    if (__this->remotePlayerList == (void *)0x0) goto LAB_0015fcb2;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,__this->remotePlayerList);
    puStack_d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d4);
      if (!bVar3) break;
      uStack_90 = 4;
      pUStack_cc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_b8,(void *)*puStack_d0);
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,0x16,pvStack_98);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8,pUStack_cc);
    }
    unaff_r8 = 0;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pvVar2 = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pvVar2;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  return *(void **)(iVar5 + 0x10);
}
