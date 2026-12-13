// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NGUITools__Save (Il2CppObject* __this, System_String_o* fileName, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x3da3c

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::Save(void *__this,System_String *fileName,void *bytes,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  System_IO_FileStream *pSVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  System_IO_IOException *pSVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar12;
  int extraout_r3;
  System_IO_IOException *extraout_r3_00;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 *puStackY_170;
  undefined4 uStackY_16c;
  int iStackY_168;
  System_IO_IOException *pSStackY_164;
  undefined4 uStackY_160;
  undefined4 *puStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  undefined4 uStackY_150;
  undefined4 *puStackY_14c;
  System_IO_FileStream *pSStackY_148;
  undefined1 auStackY_144 [4];
  undefined4 uStackY_140;
  undefined *puStackY_12c;
  undefined *puStackY_128;
  undefined1 **ppuStackY_124;
  undefined *puStackY_120;
  undefined1 *puStackY_11c;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  int *piStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c07c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_94 + -0x1c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257b8c;
  puStack_70 = &UNK_00041c85;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141c07c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (uVar13 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
    iStack_90 = 0xffffffff;
    uVar13 = func_0x00e97f1c();
  }
  iStack_90 = 0xffffffff;
  bVar3 = get_fileAccess((void *)uVar13,(void *)(uVar13 >> 0x20));
  if (bVar3) {
    iStack_90 = 0xffffffff;
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      iStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iStack_90 = 0xffffffff;
    pSVar6 = System.String::Concat
                       ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,fileName,(void *)0x0)
    ;
    if (bytes == (void *)0x0) {
      iStack_90 = 0xffffffff;
      bVar3 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
      if (bVar3) {
        iStack_90 = 0xffffffff;
        System.IO.File::Delete((void *)0x0,pSVar6,(void *)0x0);
      }
    }
    else {
      iStack_90 = 1;
      pSVar7 = System.IO.File::Create((void *)0x0,pSVar6,(void *)0x0);
      if (pSVar7 == (System_IO_FileStream *)0x0) {
        iStack_90 = 0xffffffff;
        func_0x00e899f0();
        do {
          iVar5 = 4;
          piVar8 = (int *)func_0x00e0c24c(4);
          *piVar8 = *piStack_a4;
          iStack_90 = 4;
          func_0x00e0c248(piVar8,&DAT_01368d78,0);
          if (iStack_88 != 1) {
            iStack_90 = 0xffffffff;
            func_0x00e0bfa0(uStack_8c);
            goto LAB_00041d32;
          }
          piStack_a4 = (int *)func_0x00e0c168(uStack_8c);
          puVar10 = (undefined4 *)*piStack_a4;
          iStack_90 = 2;
          iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar10);
        } while (iVar5 != 1);
        iVar5 = -1;
        iStack_90 = 0xffffffff;
        func_0x00e0c164();
        if (puVar10 == (undefined4 *)0x0) {
LAB_00041d32:
          iStack_90 = iVar5;
          uVar4 = func_0x00e899f0();
          *(undefined4 *)(extraout_r3 + 0x10) = uVar4;
          uStack_b4 = 0x41d39;
          puStack_b8 = puVar1;
          if (cRam0141c080 == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uVar4 = func_0x00e8f1d0(0x8f);
            cRam0141c080 = '\x01';
            *(undefined4 *)PTR_DAT_0127c93c = uVar4;
          }
          iVar9 = *(int *)PTR_DAT_0127c7d4;
          uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar13 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
            uVar13 = func_0x00e97f1c();
          }
          bVar3 = get_fileAccess((void *)uVar13,(void *)(uVar13 >> 0x20));
          if (bVar3) {
            pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar6 = System.String::Concat
                               ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,
                                (System_String *)(iVar5 << 4),(void *)0x0);
            bVar3 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
            cVar2 = cRam01425eec;
            if (bVar3) {
              ppuStackY_124 = &puStack_b8;
              puStackY_11c = (undefined1 *)&puStackY_170;
              puStackY_12c = PTR____gxx_personality_sj0_0127c070;
              puStackY_128 = &UNK_01263a28;
              puStackY_120 = &UNK_0058b54b;
              __Unwind_SjLj_Register(auStackY_144,&UNK_0058b54b,0);
              pvVar12 = extraout_r2_01;
              if (cVar2 == '\0') {
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8e7f8(0x2e8);
                *(undefined4 *)PTR_DAT_0127d290 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8e7f8(7);
                *(undefined4 *)PTR_DAT_0127c314 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8f1d0(0x137c);
                *(undefined4 *)PTR_DAT_01284a30 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8f1d0(0x137d);
                *(undefined4 *)PTR_DAT_01284a34 = uVar4;
                cRam01425eec = '\x01';
                pvVar12 = extraout_r2_02;
              }
              uStackY_140 = 0xffffffff;
              pSStackY_148 = System.IO.File::OpenRead((void *)0xffffffff,pSVar6,pvVar12);
              if (pSStackY_148 == (System_IO_FileStream *)0x0) {
                uStackY_140 = 1;
                func_0x00e899f0();
              }
              uStackY_140 = 2;
              func_0x00e97d5c(&uStackY_160,8,pSStackY_148);
              uStackY_140 = 3;
              lVar14 = (*(code *)*puStackY_15c)(uStackY_160);
              pSStackY_164 = (System_IO_IOException *)lVar14;
              bVar3 = lVar14 < 0;
              if ((int)((ulonglong)lVar14 >> 0x20) == 0) {
                bVar3 = pSStackY_164 < (System_IO_IOException *)0x80000000;
              }
              if (!bVar3) {
                uStackY_140 = 4;
                pSStackY_164 = (System_IO_IOException *)
                               func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                uStackY_140 = 5;
                System.IO.IOException::_ctor
                          (pSStackY_164,*(System_String **)PTR_DAT_01284a30,(void *)0x0);
                uStackY_140 = 6;
                func_0x0055f0f8(pSStackY_164);
                pSStackY_164 = extraout_r3_00;
              }
              iStackY_168 = *(int *)PTR_DAT_0127ca38;
              uStackY_140 = 7;
              func_0x00e87108();
              uStackY_140 = 8;
              uStackY_16c = func_0x00e860a0(iStackY_168,pSStackY_164);
              if (0 < (int)pSStackY_164) {
                iStackY_168 = 0;
                pSVar11 = pSStackY_164;
                do {
                  uStackY_140 = 9;
                  pSStackY_164 = pSVar11;
                  func_0x00e97d5c(&uStackY_158,0x10,pSStackY_148);
                  uStackY_140 = 10;
                  puStackY_170 = puStackY_154;
                  iVar5 = (*(code *)*puStackY_154)(uStackY_158,uStackY_16c,iStackY_168,pSStackY_164)
                  ;
                  uVar15 = CONCAT44(pSStackY_164,iVar5);
                  if (iVar5 == 0) {
                    uStackY_140 = 0xb;
                    pSStackY_164 = (System_IO_IOException *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                    uStackY_140 = 0xc;
                    System.IO.IOException::_ctor
                              (pSStackY_164,*(System_String **)PTR_DAT_01284a34,(void *)0x0);
                    uStackY_140 = 0xd;
                    uVar15 = func_0x0055f0f8(pSStackY_164);
                  }
                  pSVar11 = (System_IO_IOException *)
                            ((int)((ulonglong)uVar15 >> 0x20) - (int)uVar15);
                  iStackY_168 = iStackY_168 + (int)uVar15;
                } while (0 < (int)pSVar11);
              }
              uVar4 = uStackY_16c;
              if (pSStackY_148 != (System_IO_FileStream *)0x0) {
                uStackY_140 = 0xffffffff;
                func_0x00e97d9c(&uStackY_150,0,*(undefined4 *)PTR_DAT_0127c314,pSStackY_148);
                uStackY_140 = 0xffffffff;
                (*(code *)*puStackY_14c)(uStackY_150);
              }
              __Unwind_SjLj_Unregister(auStackY_144);
              return SUB41(uVar4,0);
            }
          }
          return false;
        }
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,6,puVar10);
        iStack_90 = 0xffffffff;
        pSVar6 = (System_String *)(*(code *)*puStack_98)(uStack_9c);
        pvVar12 = extraout_r2;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7b0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7b0 + 0x60) == 0)) {
          iStack_90 = 0xffffffff;
          func_0x00e97f1c();
          pvVar12 = extraout_r2_00;
        }
        iStack_90 = 0xffffffff;
        NGUIDebug::Log((void *)0xffffffff,pSVar6,pvVar12);
        goto LAB_00041d06;
      }
      uVar4 = *(undefined4 *)((int)bytes + 0xc);
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_9c,0x14,pSVar7);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c,bytes,0,uVar4);
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_9c,0xc,pSVar7);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
    }
    bVar3 = true;
  }
  else {
LAB_00041d06:
    bVar3 = false;
  }
  func_0x00e0bfa4(auStack_94);
  return bVar3;
}
