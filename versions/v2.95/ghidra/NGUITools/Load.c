// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* NGUITools__Load (Il2CppObject* __this, System_String_o* fileName, const MethodInfo* method);
// RVA 0x3dd40

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::Load(void *__this,System_String *fileName,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  System_String *pSVar5;
  System_IO_IOException *pSVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar7;
  System_IO_IOException *extraout_r3;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 *puStackY_c0;
  void *pvStackY_bc;
  int iStackY_b8;
  System_IO_IOException *pSStackY_b4;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  undefined4 uStackY_a8;
  undefined4 *puStackY_a4;
  undefined4 uStackY_a0;
  undefined4 *puStackY_9c;
  System_IO_FileStream *pSStackY_98;
  undefined1 auStackY_94 [4];
  undefined4 uStackY_90;
  undefined *puStackY_7c;
  undefined *puStackY_78;
  undefined1 *puStackY_74;
  undefined *puStackY_70;
  undefined1 *puStackY_6c;
  undefined1 auStackY_68 [8];
  
  if (cRam0141c080 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141c080 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  iVar4 = *(int *)PTR_DAT_0127c7d4;
  uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar8 = func_0x00e97f1c();
  }
  bVar2 = get_fileAccess((void *)uVar8,(void *)(uVar8 >> 0x20));
  if (bVar2) {
    pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat
                       ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127c93c,fileName,(void *)0x0)
    ;
    bVar2 = System.IO.File::Exists((void *)0x0,pSVar5,(void *)0x0);
    cVar1 = cRam01425eec;
    if (bVar2) {
      puStackY_74 = auStackY_68 + 0x60;
      puStackY_6c = (undefined1 *)&puStackY_c0;
      puStackY_7c = PTR____gxx_personality_sj0_0127c070;
      puStackY_78 = &UNK_01263a28;
      puStackY_70 = &UNK_0058b54b;
      __Unwind_SjLj_Register(auStackY_94,&UNK_0058b54b,0);
      pvVar7 = extraout_r2;
      if (cVar1 == '\0') {
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8f1d0(0x137c);
        *(undefined4 *)PTR_DAT_01284a30 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8f1d0(0x137d);
        *(undefined4 *)PTR_DAT_01284a34 = uVar3;
        cRam01425eec = '\x01';
        pvVar7 = extraout_r2_00;
      }
      uStackY_90 = 0xffffffff;
      pSStackY_98 = System.IO.File::OpenRead((void *)0xffffffff,pSVar5,pvVar7);
      if (pSStackY_98 == (System_IO_FileStream *)0x0) {
        uStackY_90 = 1;
        func_0x00e899f0();
      }
      uStackY_90 = 2;
      func_0x00e97d5c(&uStackY_b0,8,pSStackY_98);
      uStackY_90 = 3;
      lVar9 = (*(code *)*puStackY_ac)(uStackY_b0);
      pSStackY_b4 = (System_IO_IOException *)lVar9;
      bVar2 = lVar9 < 0;
      if ((int)((ulonglong)lVar9 >> 0x20) == 0) {
        bVar2 = pSStackY_b4 < (System_IO_IOException *)0x80000000;
      }
      if (!bVar2) {
        uStackY_90 = 4;
        pSStackY_b4 = (System_IO_IOException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
        uStackY_90 = 5;
        System.IO.IOException::_ctor(pSStackY_b4,*(System_String **)PTR_DAT_01284a30,(void *)0x0);
        uStackY_90 = 6;
        func_0x0055f0f8(pSStackY_b4);
        pSStackY_b4 = extraout_r3;
      }
      iStackY_b8 = *(int *)PTR_DAT_0127ca38;
      uStackY_90 = 7;
      func_0x00e87108();
      uStackY_90 = 8;
      pvStackY_bc = (void *)func_0x00e860a0(iStackY_b8,pSStackY_b4);
      if (0 < (int)pSStackY_b4) {
        iStackY_b8 = 0;
        pSVar6 = pSStackY_b4;
        do {
          uStackY_90 = 9;
          pSStackY_b4 = pSVar6;
          func_0x00e97d5c(&uStackY_a8,0x10,pSStackY_98);
          uStackY_90 = 10;
          puStackY_c0 = puStackY_a4;
          iVar4 = (*(code *)*puStackY_a4)(uStackY_a8,pvStackY_bc,iStackY_b8,pSStackY_b4);
          uVar10 = CONCAT44(pSStackY_b4,iVar4);
          if (iVar4 == 0) {
            uStackY_90 = 0xb;
            pSStackY_b4 = (System_IO_IOException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
            uStackY_90 = 0xc;
            System.IO.IOException::_ctor
                      (pSStackY_b4,*(System_String **)PTR_DAT_01284a34,(void *)0x0);
            uStackY_90 = 0xd;
            uVar10 = func_0x0055f0f8(pSStackY_b4);
          }
          pSVar6 = (System_IO_IOException *)((int)((ulonglong)uVar10 >> 0x20) - (int)uVar10);
          iStackY_b8 = iStackY_b8 + (int)uVar10;
        } while (0 < (int)pSVar6);
      }
      pvVar7 = pvStackY_bc;
      if (pSStackY_98 != (System_IO_FileStream *)0x0) {
        uStackY_90 = 0xffffffff;
        func_0x00e97d9c(&uStackY_a0,0,*(undefined4 *)PTR_DAT_0127c314,pSStackY_98);
        uStackY_90 = 0xffffffff;
        (*(code *)*puStackY_9c)(uStackY_a0);
      }
      __Unwind_SjLj_Unregister(auStackY_94);
      return pvVar7;
    }
  }
  return (void *)0x0;
}
