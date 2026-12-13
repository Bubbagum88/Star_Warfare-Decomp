// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x3d8f0

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MakePixelPerfect(void *__this,UnityEngine_Transform *t,void *method)

{
  byte bVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GUILayer *x;
  UnityEngine_Transform *t_00;
  void *__this_00;
  int iVar6;
  System_String *pSVar7;
  System_IO_FileStream *pSVar8;
  int *piVar9;
  int iVar10;
  void *pvVar11;
  void *extraout_r1;
  void *method_00;
  System_String *str2;
  undefined4 *puVar12;
  System_IO_IOException *pSVar13;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r3;
  System_IO_IOException *extraout_r3_00;
  UnityEngine_Vector3 UVar14;
  undefined8 extraout_var;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined4 *puStackY_1d0;
  undefined4 uStackY_1cc;
  int iStackY_1c8;
  System_IO_IOException *pSStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 *puStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  undefined4 uStackY_1b0;
  undefined4 *puStackY_1ac;
  System_IO_FileStream *pSStackY_1a8;
  undefined1 auStackY_1a4 [4];
  undefined4 uStackY_1a0;
  undefined *puStackY_18c;
  undefined *puStackY_188;
  void ****ppppvStackY_184;
  undefined *puStackY_180;
  undefined1 *puStackY_17c;
  void ***pppvStack_118;
  undefined4 uStack_114;
  int *piStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined *puStack_dc;
  undefined *puStack_d8;
  void ***pppvStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  void **ppvStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  void *apvStack_54 [3];
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141c078 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar5;
    cRam0141c078 = '\x01';
  }
  if (t != (UnityEngine_Transform *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)t,*(void **)PTR_DAT_0127c6a4);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00041a36;
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xb,x);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    }
    else {
      iVar6 = 0;
      UVar14 = UnityEngine.Transform::get_localPosition(&UStack_30,t);
      puVar2 = PTR_DAT_0127c7d4;
      bVar1 = *(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad);
      pvVar11 = (void *)(uint)bVar1;
      if (((bVar1 & 1) != 0) &&
         (pvVar11 = *(void **)(*(int *)PTR_DAT_0127c7d4 + 0x60), pvVar11 == (void *)0x0)) {
        UVar14.x = (float)func_0x00e97f1c();
        UVar14.y = (float)(int)extraout_var;
        UVar14.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pvVar11 = extraout_r1;
      }
      iStack_5c = UStack_30.m_UnityRuntimeReferenceData.instanceID;
      UVar14 = Round(&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar14,pvVar11);
      iStack_5c = 0;
      UnityEngine.Transform::set_localPosition
                (t,UVar14,UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
      UVar14 = UnityEngine.Transform::get_localScale(&UStack_48,t);
      iStack_5c = UStack_48.m_UnityRuntimeReferenceData.instanceID;
      UVar14 = Round(apvStack_54,UVar14,method_00);
      iStack_5c = 0;
      UnityEngine.Transform::set_localScale(t,UVar14,apvStack_54[0]);
      iVar10 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      if (0 < iVar10) {
        do {
          t_00 = UnityEngine.Transform::GetChild(t,iVar6,(void *)0x0);
          __this_00 = *(void **)puVar2;
          pvVar11 = extraout_r2;
          if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_00 + 0x60) == 0)) {
            __this_00 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_00;
          }
          MakePixelPerfect(__this_00,t_00,pvVar11);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar10);
      }
    }
    return;
  }
LAB_00041a36:
  func_0x00e899f0();
  cVar3 = cRam0141c07c;
  uStack_60 = 0x41a3b;
  puStack_cc = auStack_f4 + -0x1c;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01257b8c;
  puStack_d0 = &UNK_00041c85;
  pppvStack_d4 = &ppvStack_64;
  ppvStack_64 = apvStack_54 + 0x13;
  func_0x00e0bfbc(auStack_f4);
  if (cVar3 == '\0') {
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141c07c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  iVar6 = *(int *)PTR_DAT_0127c7d4;
  uVar15 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
    iStack_f0 = 0xffffffff;
    uVar15 = func_0x00e97f1c();
  }
  iStack_f0 = 0xffffffff;
  bVar4 = get_fileAccess((void *)uVar15,(void *)(uVar15 >> 0x20));
  if (bVar4) {
    iStack_f0 = 0xffffffff;
    pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      iStack_f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iStack_f0 = 0xffffffff;
    pSVar7 = System.String::Concat
                       ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127c93c,str2,(void *)0x0);
    if (extraout_r2_01 == 0) {
      iStack_f0 = 0xffffffff;
      bVar4 = System.IO.File::Exists((void *)0x0,pSVar7,(void *)0x0);
      if (bVar4) {
        iStack_f0 = 0xffffffff;
        System.IO.File::Delete((void *)0x0,pSVar7,(void *)0x0);
      }
    }
    else {
      iStack_f0 = 1;
      pSVar8 = System.IO.File::Create((void *)0x0,pSVar7,(void *)0x0);
      if (pSVar8 == (System_IO_FileStream *)0x0) {
        iStack_f0 = 0xffffffff;
        func_0x00e899f0();
        do {
          iVar6 = 4;
          piVar9 = (int *)func_0x00e0c24c(4);
          *piVar9 = *piStack_104;
          iStack_f0 = 4;
          func_0x00e0c248(piVar9,&DAT_01368d78,0);
          if (iStack_e8 != 1) {
            iStack_f0 = 0xffffffff;
            func_0x00e0bfa0(uStack_ec);
            goto LAB_00041d32;
          }
          piStack_104 = (int *)func_0x00e0c168(uStack_ec);
          puVar12 = (undefined4 *)*piStack_104;
          iStack_f0 = 2;
          iVar6 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar12);
        } while (iVar6 != 1);
        iVar6 = -1;
        iStack_f0 = 0xffffffff;
        func_0x00e0c164();
        if (puVar12 == (undefined4 *)0x0) {
LAB_00041d32:
          iStack_f0 = iVar6;
          uVar5 = func_0x00e899f0();
          *(undefined4 *)(extraout_r3 + 0x10) = uVar5;
          uStack_114 = 0x41d39;
          pppvStack_118 = &ppvStack_64;
          if (cRam0141c080 == '\0') {
            uVar5 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            uVar5 = func_0x00e8f1d0(0x8f);
            cRam0141c080 = '\x01';
            *(undefined4 *)PTR_DAT_0127c93c = uVar5;
          }
          iVar10 = *(int *)PTR_DAT_0127c7d4;
          uVar15 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
             (uVar15 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
            uVar15 = func_0x00e97f1c();
          }
          bVar4 = get_fileAccess((void *)uVar15,(void *)(uVar15 >> 0x20));
          if (bVar4) {
            pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar7 = System.String::Concat
                               ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127c93c,
                                (System_String *)(iVar6 << 4),(void *)0x0);
            bVar4 = System.IO.File::Exists((void *)0x0,pSVar7,(void *)0x0);
            cVar3 = cRam01425eec;
            if (bVar4) {
              ppppvStackY_184 = &pppvStack_118;
              puStackY_17c = (undefined1 *)&puStackY_1d0;
              puStackY_18c = PTR____gxx_personality_sj0_0127c070;
              puStackY_188 = &UNK_01263a28;
              puStackY_180 = &UNK_0058b54b;
              __Unwind_SjLj_Register(auStackY_1a4,&UNK_0058b54b,0);
              pvVar11 = extraout_r2_04;
              if (cVar3 == '\0') {
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(0x2e8);
                *(undefined4 *)PTR_DAT_0127d290 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(7);
                *(undefined4 *)PTR_DAT_0127c314 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8f1d0(0x137c);
                *(undefined4 *)PTR_DAT_01284a30 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8f1d0(0x137d);
                *(undefined4 *)PTR_DAT_01284a34 = uVar5;
                cRam01425eec = '\x01';
                pvVar11 = extraout_r2_05;
              }
              uStackY_1a0 = 0xffffffff;
              pSStackY_1a8 = System.IO.File::OpenRead((void *)0xffffffff,pSVar7,pvVar11);
              if (pSStackY_1a8 == (System_IO_FileStream *)0x0) {
                uStackY_1a0 = 1;
                func_0x00e899f0();
              }
              uStackY_1a0 = 2;
              func_0x00e97d5c(&uStackY_1c0,8,pSStackY_1a8);
              uStackY_1a0 = 3;
              lVar16 = (*(code *)*puStackY_1bc)(uStackY_1c0);
              pSStackY_1c4 = (System_IO_IOException *)lVar16;
              bVar4 = lVar16 < 0;
              if ((int)((ulonglong)lVar16 >> 0x20) == 0) {
                bVar4 = pSStackY_1c4 < (System_IO_IOException *)0x80000000;
              }
              if (!bVar4) {
                uStackY_1a0 = 4;
                pSStackY_1c4 = (System_IO_IOException *)
                               func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                uStackY_1a0 = 5;
                System.IO.IOException::_ctor
                          (pSStackY_1c4,*(System_String **)PTR_DAT_01284a30,(void *)0x0);
                uStackY_1a0 = 6;
                func_0x0055f0f8(pSStackY_1c4);
                pSStackY_1c4 = extraout_r3_00;
              }
              iStackY_1c8 = *(int *)PTR_DAT_0127ca38;
              uStackY_1a0 = 7;
              func_0x00e87108();
              uStackY_1a0 = 8;
              uStackY_1cc = func_0x00e860a0(iStackY_1c8,pSStackY_1c4);
              if (0 < (int)pSStackY_1c4) {
                iStackY_1c8 = 0;
                pSVar13 = pSStackY_1c4;
                do {
                  uStackY_1a0 = 9;
                  pSStackY_1c4 = pSVar13;
                  func_0x00e97d5c(&uStackY_1b8,0x10,pSStackY_1a8);
                  uStackY_1a0 = 10;
                  puStackY_1d0 = puStackY_1b4;
                  iVar6 = (*(code *)*puStackY_1b4)(uStackY_1b8,uStackY_1cc,iStackY_1c8,pSStackY_1c4)
                  ;
                  uVar17 = CONCAT44(pSStackY_1c4,iVar6);
                  if (iVar6 == 0) {
                    uStackY_1a0 = 0xb;
                    pSStackY_1c4 = (System_IO_IOException *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                    uStackY_1a0 = 0xc;
                    System.IO.IOException::_ctor
                              (pSStackY_1c4,*(System_String **)PTR_DAT_01284a34,(void *)0x0);
                    uStackY_1a0 = 0xd;
                    uVar17 = func_0x0055f0f8(pSStackY_1c4);
                  }
                  pSVar13 = (System_IO_IOException *)
                            ((int)((ulonglong)uVar17 >> 0x20) - (int)uVar17);
                  iStackY_1c8 = iStackY_1c8 + (int)uVar17;
                } while (0 < (int)pSVar13);
              }
              if (pSStackY_1a8 != (System_IO_FileStream *)0x0) {
                uStackY_1a0 = 0xffffffff;
                func_0x00e97d9c(&uStackY_1b0,0,*(undefined4 *)PTR_DAT_0127c314,pSStackY_1a8);
                uStackY_1a0 = 0xffffffff;
                (*(code *)*puStackY_1ac)(uStackY_1b0);
              }
              __Unwind_SjLj_Unregister(auStackY_1a4);
              return;
            }
          }
          return;
        }
        iStack_f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_fc,6,puVar12);
        iStack_f0 = 0xffffffff;
        pSVar7 = (System_String *)(*(code *)*puStack_f8)(uStack_fc);
        pvVar11 = extraout_r2_02;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7b0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7b0 + 0x60) == 0)) {
          iStack_f0 = 0xffffffff;
          func_0x00e97f1c();
          pvVar11 = extraout_r2_03;
        }
        iStack_f0 = 0xffffffff;
        NGUIDebug::Log((void *)0xffffffff,pSVar7,pvVar11);
      }
      else {
        uVar5 = *(undefined4 *)(extraout_r2_01 + 0xc);
        iStack_f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_fc,0x14,pSVar8);
        iStack_f0 = 0xffffffff;
        (*(code *)*puStack_f8)(uStack_fc,extraout_r2_01,0,uVar5);
        iStack_f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_fc,0xc,pSVar8);
        iStack_f0 = 0xffffffff;
        (*(code *)*puStack_f8)(uStack_fc);
      }
    }
  }
  func_0x00e0bfa4(auStack_f4);
  return;
}
