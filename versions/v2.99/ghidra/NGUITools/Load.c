// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* NGUITools__Load (Il2CppObject* __this, System_String_o* fileName, const MethodInfo* method);
// RVA 0x2e8dd0

/* WARNING: Removing unreachable block (ram,0x008a5580) */
/* WARNING: Removing unreachable block (ram,0x008a5588) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::Load(void *__this,System_String *fileName,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  System_String *pSVar3;
  undefined *__this_00;
  System_IO_FileStream *pSVar4;
  int iVar5;
  System_SystemException *pSVar6;
  undefined4 *puVar7;
  void *pvVar8;
  void *extraout_r2;
  int iVar9;
  ushort uVar10;
  int iVar11;
  void *unaff_r10;
  ulonglong uVar12;
  longlong lVar13;
  undefined4 uStackY_3c;
  System_IO_FileStream *pSStackY_38;
  void *pvStackY_34;
  undefined1 *puStackY_30;
  undefined *puStackY_2c;
  undefined4 uStackY_28;
  undefined1 auStackY_24 [4];
  
  if (cRam00e7297d == '\0') {
    func_0x00b9583c(0x1d40);
    cRam00e7297d = '\x01';
  }
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fd4 + 0xb2),_DAT_00e64fd4);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e64fd4 + 0x60),_DAT_00e64fd4),
     *(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  bVar2 = get_fileAccess((void *)uVar12,(void *)(uVar12 >> 0x20));
  if (bVar2) {
    pSVar3 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e6c5c8,fileName,(void *)0x0);
    bVar2 = System.IO.File::Exists((void *)0x0,pSVar3,(void *)0x0);
    if (bVar2) {
      pvVar8 = (void *)0x0;
      __this_00 = (undefined *)(uint)bRam00e7470c;
      if (__this_00 == (undefined *)0x0) {
        func_0x00b9583c(0x11ce);
        __this_00 = &UNK_005cf34c;
        bRam00e7470c = 1;
        pvVar8 = extraout_r2;
      }
      pSVar4 = System.IO.File::OpenRead(__this_00,pSVar3,pvVar8);
      if (pSVar4 == (System_IO_FileStream *)0x0) {
        func_0x00bbf674();
      }
      lVar13 = (**(code **)((int)pSVar4->klass + 0xf4))
                         (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0xf8));
      uVar1 = _DAT_00e635d8;
      iVar9 = (int)lVar13;
      bVar2 = lVar13 < 0;
      if ((int)((ulonglong)lVar13 >> 0x20) == 0) {
        bVar2 = -1 < iVar9;
      }
      if (!bVar2) {
        pSVar6 = (System_SystemException *)func_0x00bcd2dc(_DAT_00e63840);
        System.SystemException::_ctor(pSVar6,_DAT_00e6c960,(void *)0x0);
        puVar7 = (undefined4 *)func_0x00bbf534(pSVar6,_DAT_00e66744);
        puStackY_2c = &UNK_008a55e8;
LAB_00bee4a0:
        pSStackY_38 = pSVar4;
        pvStackY_34 = unaff_r10;
        puStackY_30 = auStackY_24 + 0x1c;
        func_0x00111f0c(&uStackY_3c,0);
        *puVar7 = uStackY_3c;
        return puVar7;
      }
      func_0x00b89484(_DAT_00e635d8);
      unaff_r10 = (void *)func_0x00bd28a4(uVar1,iVar9);
      if (0 < iVar9) {
        iVar11 = 0;
        do {
          uStackY_28 = *(undefined4 *)((int)pSVar4->klass + 0x138);
          iVar5 = (**(code **)((int)pSVar4->klass + 0x134))(pSVar4,unaff_r10,iVar11,iVar9);
          if (iVar5 == 0) {
            pSVar6 = (System_SystemException *)func_0x00bcd2dc(_DAT_00e63840);
            System.SystemException::_ctor(pSVar6,_DAT_00e6c964,(void *)0x0);
            puVar7 = (undefined4 *)func_0x00bbf534(pSVar6,_DAT_00e66744);
            puStackY_2c = &UNK_008a54c8;
            goto LAB_00bee4a0;
          }
          iVar9 = iVar9 - iVar5;
          iVar11 = iVar5 + iVar11;
        } while (0 < iVar9);
      }
      if (pSVar4 == (System_IO_FileStream *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = pSVar4->klass;
      if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
        uVar10 = 0;
        do {
          if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
            puVar7 = (undefined4 *)
                     ((int)pvVar8 +
                     *(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
            goto LAB_008a5568;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)((int)pvVar8 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(pSVar4,_DAT_00e6365c,0);
LAB_008a5568:
      (*(code *)*puVar7)(pSVar4,puVar7[1]);
      return unaff_r10;
    }
  }
  return (void *)0x0;
}
