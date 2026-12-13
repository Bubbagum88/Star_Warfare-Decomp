// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Localization__set_currentLanguage (Localization_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x295ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::set_currentLanguage(Localization *__this,System_String *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar5;
  UIButtonColor *__this_00;
  undefined4 uVar6;
  ByteReader *__this_01;
  void *pvVar7;
  Localization *__this_02;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  UIWidget *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  System_String *pSVar10;
  undefined4 unaff_r4;
  int iVar11;
  undefined4 unaff_r5;
  System_String *pSVar12;
  undefined4 unaff_r6;
  UnityEngine_Object *pUVar13;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar16;
  undefined4 *puVar15;
  undefined8 uVar17;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    iVar11 = 0x141bfdc;
    if (cRam0141bfdc == '\0') {
      uVar3 = func_0x00e8e844(0x70);
      *(undefined4 *)PTR_DAT_0127c7f0 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar3;
      uVar3 = func_0x00e8e7f8(0x70);
      *(undefined4 *)PTR_DAT_0127c7f4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x87);
      cRam0141bfdc = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar3;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar12 = __this->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar12,value,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this->startingLanguage = value;
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    if (bVar2) {
LAB_0002d7f4:
      if (__this->mDictionary != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                  (*(undefined4 *)((int)register0x00000054 + -0x28));
        UnityEngine.PlayerPrefs::DeleteKey
                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
        return;
      }
LAB_0002d828:
      func_0x00e899f0();
LAB_0002d82c:
      __this_00 = (UIButtonColor *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2d831;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(System_String **)((int)register0x00000054 + -0x38) = pSVar12;
      *(int *)((int)register0x00000054 + -0x3c) = iVar11;
      UnityEngine.Color::get_grey((undefined1 *)((int)register0x00000054 + -0x4c),(void *)0x0);
      uVar17 = *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined8 *)((int)&__this_00[1].klass + 2) =
           *(undefined8 *)((int)register0x00000054 + -0x4c);
      *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) = uVar17;
      UIButtonColor::_ctor(__this_00,method_00);
      return;
    }
    pSVar12 = __this->languages;
    *(System_String **)((int)register0x00000054 + -0x2c) = value;
    if ((pSVar12 != (System_String *)0x0) && (iVar11 = *(int *)&pSVar12->start_char, 0 < iVar11)) {
      uVar14 = 0;
      while( true ) {
        if (pSVar12 == (System_String *)0x0) goto LAB_0002d828;
        if (*(uint *)&pSVar12->start_char <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar13 = *(UnityEngine_Object **)((int)&pSVar12[1].klass + uVar14 * 4 + 2);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          if (pUVar13 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
          pSVar12 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality
                            ((void *)0x0,pSVar12,
                             *(System_String **)((int)register0x00000054 + -0x2c),(void *)0x0);
          if (bVar2) goto LAB_0002d7e2;
        }
        uVar14 = uVar14 + 1;
        if (iVar11 <= (int)uVar14) break;
        pSVar12 = __this->languages;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    systemTypeInstance =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c7f0,(void *)0x0);
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)((int)register0x00000054 + -0x2c),
                        systemTypeInstance,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      pSVar12 = (System_String *)(uint)*(byte *)((int)pUVar5->klass + 0xa8);
      pSVar10 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      pUVar13 = (UnityEngine_Object *)0x0;
      if ((pSVar10 <= pSVar12) &&
         (*(int *)(*(int *)((int)pUVar5->klass + 0x58) + (int)pSVar10 * 4 + -4) ==
          *(int *)PTR_DAT_0127c7f4)) {
        pUVar13 = pUVar5;
      }
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar3 = 0x141bfec;
    if (cRam0141bfec == '\0') {
      uVar6 = func_0x00e8e7f8(0x71);
      *(undefined4 *)PTR_DAT_0127c630 = uVar6;
      uVar6 = func_0x00e8e7f8(0x4a);
      *(undefined4 *)PTR_DAT_0127c834 = uVar6;
      uVar6 = func_0x00e8f1d0(0x87);
      *(undefined4 *)PTR_DAT_0127c91c = uVar6;
      uVar6 = func_0x00e8f1d0(0x88);
      *(undefined4 *)PTR_DAT_0127c920 = uVar6;
      cRam0141bfec = '\x01';
    }
    if (pUVar13 != (UnityEngine_Object *)0x0) {
      pSVar12 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      __this->mLanguage = pSVar12;
      UnityEngine.PlayerPrefs::SetString
                ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar12,(void *)0x0);
      __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)pUVar13,method_02);
      uVar3 = 0;
      if (__this_01 != (ByteReader *)0x0) {
        pvVar7 = ByteReader::ReadDictionary(__this_01,method_01);
        __this->mDictionary = pvVar7;
        if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)PTR_DAT_0127c920;
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x14) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar3;
        iVar11 = 0x141c32c;
        if (cRam0141c32c == '\0') {
          uVar3 = func_0x00e8e7f8(0x4a,uVar3,__this,0);
          *(undefined4 *)PTR_DAT_0127c834 = uVar3;
          uVar3 = func_0x00e8f1d0(0xb1);
          *(undefined4 *)PTR_DAT_0127cd84 = uVar3;
          cRam0141c32c = '\x01';
        }
        puVar1 = PTR_DAT_0127c834;
        if (__this == (Localization *)0x0) {
          iVar11 = *(int *)PTR_DAT_0127cd84;
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0142463c == '\0') {
            uVar3 = func_0x00e8f1d0(0x7c5,iVar11,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
            cRam0142463c = '\x01';
          }
          if (iVar11 == 0) {
            uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),3,iVar11);
            uVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                              (*(undefined4 *)((int)register0x00000054 + -0x18));
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(2,uVar3,0);
          return;
        }
        iVar4 = *(int *)PTR_DAT_0127c834;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14);
        iVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
        if (iVar4 < 1) {
          return;
        }
        iVar11 = 0;
        break;
      }
    }
    __this_02 = (Localization *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f093;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar3;
    puVar15 = (undefined4 *)((int)register0x00000054 + -0x24);
    *puVar15 = pUVar13;
    puVar16 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar16 = __this;
    if (cRam0141bfe0 == '\0') {
      uVar3 = func_0x00e8e7f8(0x6f);
      *(undefined4 *)PTR_DAT_0127c7a0 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x87);
      cRam0141bfe0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar3;
    }
    puVar1 = PTR_DAT_0127c7a0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,
                       (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar15;
      *(undefined4 *)((int)register0x00000054 + -0x24) = *puVar16;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar8,0);
      return;
    }
    **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_02;
    pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pSVar12 = UnityEngine.PlayerPrefs::GetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,__this_02->startingLanguage
                         ,(void *)0x0);
    set_currentLanguage(__this_02,pSVar12,method_03);
    pSVar12 = __this_02->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar12,(void *)0x0);
    if ((!bVar2) || (pvVar7 = __this_02->languages, pvVar7 == (void *)0x0)) {
      return;
    }
    if (*(int *)((int)pvVar7 + 0xc) < 1) {
      return;
    }
    if (*(UnityEngine_Object **)((int)pvVar7 + 0x10) == (UnityEngine_Object *)0x0) {
      uVar3 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x3f1b1;
      *(undefined1 **)((int)register0x00000054 + -0x30) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(System_String **)((int)register0x00000054 + -0x34) = pSVar12;
      *(Localization **)((int)register0x00000054 + -0x38) = __this_02;
      if (cRam0141bfe4 == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127c7a0;
      }
      else {
        iVar11 = func_0x00e8e7f8(0x6f);
        *(int *)PTR_DAT_0127c7a0 = iVar11;
        cRam0141bfe4 = '\x01';
      }
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar11 + 0x50),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar3;
        return;
      }
      return;
    }
    value = UnityEngine.Object::get_name(*(UnityEngine_Object **)((int)pvVar7 + 0x10),(void *)0x0);
    unaff_r4 = *puVar16;
    unaff_r5 = *puVar15;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    __this = __this_02;
  } while( true );
LAB_00058abe:
  iVar9 = *(int *)puVar1;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  if (**(int **)(iVar9 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
  pUVar13 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28),iVar11);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar13 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_03 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
      *(undefined1 **)((int)register0x00000054 + -0x38) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0x3c) = iVar11;
      *(undefined1 *)&__this_03[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_03[1].mMat = (UnityEngine_Material *)0x4;
      __this_03[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one((undefined1 *)((int)register0x00000054 + -0x48),(void *)0x0);
      uVar17 = *(undefined8 *)((int)register0x00000054 + -0x48);
      __this_03[1].mVisibleFlag = *(int *)((int)register0x00000054 + -0x40);
      __this_03[1].mDiffScale.y = (float)(int)uVar17;
      __this_03[1].mDiffScale.z = (float)(int)((ulonglong)uVar17 >> 0x20);
      UIWidget::_ctor(__this_03,(void *)0x0);
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar13,*(System_String **)((int)register0x00000054 + -0x2c)
               ,__this,1,*(void **)((int)register0x00000054 + -0x30));
  }
  iVar11 = iVar11 + 1;
  if (iVar4 <= iVar11) {
    return;
  }
  goto LAB_00058abe;
}
