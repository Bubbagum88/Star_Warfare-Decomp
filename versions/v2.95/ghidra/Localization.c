// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Localization_o* Localization__get_instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x292cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Localization * Localization::get_instance(void *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Type *type;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *__this_00;
  Prime31_ThreadingCallbackHelper *pPVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  
  if (cRam0141bfd8 == '\0') {
    uVar3 = func_0x00e8e844(0x6f);
    *(undefined4 *)PTR_DAT_0127c79c = uVar3;
    uVar3 = func_0x00e8e7f8(0x6f);
    *(undefined4 *)PTR_DAT_0127c7a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000099);
    *(undefined4 *)PTR_DAT_0127c6e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x86);
    *(undefined4 *)PTR_DAT_0127c918 = uVar3;
    cRam0141bfd8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7a0;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    type = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c79c,(void *)0x0);
    pUVar4 = UnityEngine.Object::FindObjectOfType((void *)0x0,type,(void *)0x0);
    iVar6 = *(int *)puVar1;
    pUVar7 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      pUVar7 = (UnityEngine_Object *)0x0;
      if (((uint)*(byte *)(iVar6 + 0xa8) <= (uint)*(byte *)((int)pUVar4->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (uint)*(byte *)(iVar6 + 0xa8) * 4 + -4) ==
          iVar6)) {
        pUVar7 = pUVar4;
      }
    }
    **(undefined4 **)(iVar6 + 0x50) = pUVar7;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(__this_00,*(System_String **)PTR_DAT_0127c918,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)__this_00,(void *)0x0)
      ;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        iVar6 = func_0x00e899f0();
        return *(Localization **)(iVar6 + 0x1c);
      }
      pPVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (__this_00,*(void **)PTR_DAT_0127c6e8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pPVar5;
    }
  }
  return (Localization *)**(undefined4 **)(*(int *)puVar1 + 0x50);
}



// System_String_o* Localization__get_currentLanguage (Localization_o* __this, const MethodInfo* method);
// RVA 0x29460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::get_currentLanguage(Localization *__this,void *method)

{
  return __this->mLanguage;
}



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



// System_String_o* Localization__Localize (Il2CppObject* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x3382c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Localize(void *__this,System_String *key,void *method)

{
  bool bVar1;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar2;
  System_String *extraout_r0;
  UIButtonColor *__this_00;
  System_String *extraout_r0_00;
  Localization *pLVar3;
  UIPopupList *__this_01;
  System_String *extraout_r0_01;
  undefined4 uVar4;
  System_String *pSVar5;
  int iVar6;
  UnityEngine_GUILayer *pUVar7;
  UIAtlas_Sprite *pUVar8;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *pUVar10;
  TweenPosition *pTVar11;
  System_String *extraout_r0_06;
  UnityEngine_Component *pUVar12;
  undefined4 uVar13;
  ByteReader *__this_02;
  void *pvVar14;
  System_String *extraout_r0_07;
  UIWidget *__this_03;
  System_String *extraout_r0_08;
  void *method_00;
  void *method_01;
  void *method_02;
  UIWidget *__this_04;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  int extraout_r2;
  void *method_09;
  void *method_10;
  UIPopupList *method_11;
  UILabel *__this_05;
  UnityEngine_Object *pUVar15;
  int iVar16;
  void *pvVar17;
  code *pcVar18;
  undefined *puVar19;
  System_String *pSVar20;
  System_String **ppSVar21;
  uint uVar22;
  undefined *puVar23;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar25;
  undefined4 *puVar24;
  undefined1 *puVar26;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  float x;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  void *apvStackY_88 [3];
  undefined4 uStackY_7c;
  undefined4 uStackY_78;
  undefined4 uStackY_74;
  undefined1 auStackY_70 [12];
  undefined8 in_stack_ffffffb4;
  undefined1 auStack_42 [2];
  System_String *pSStack_38;
  Localization *pLStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  System_String *pSStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  
  pLVar3 = get_instance(__this,key);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return key;
  }
  pLVar3 = get_instance((void *)0x1,method_02);
  if (pLVar3 != (Localization *)0x0) {
    if (cRam0141bff0 == '\0') {
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x89);
      cRam0141bff0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c924 = uVar4;
    }
    pSStack_24 = (System_String *)0x0;
    pvVar17 = pLVar3->mDictionary;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat((void *)0x0,key,*(System_String **)PTR_DAT_0127c924,(void *)0x0);
    pcVar18 = (code *)0x0;
    if (pvVar17 != (void *)0x0) {
      func_0x00e97d5c(&pcStack_20,0x27,pvVar17);
      pcVar18 = uStack_1c->klass;
      iVar6 = (*pcVar18)(pcStack_20,pSVar5,&pSStack_24);
      if (iVar6 == 1) {
        return pSStack_24;
      }
      if (pLVar3->mDictionary != (void *)0x0) {
        func_0x00e97d5c(&pcStack_20,0x27);
        iVar6 = (*uStack_1c->klass)(pcStack_20,key,&pSStack_24);
        if (iVar6 == 0) {
          return key;
        }
        return pSStack_24;
      }
    }
    iVar6 = func_0x00e899f0();
    __this_06.m_YMin = (float)extraout_var._0_4_;
    __this_06.m_Width = (float)extraout_var._4_4_;
    __this_06.m_Height = (float)extraout_var._8_4_;
    __this_06.m_XMin = extraout_s0;
    pSStack_38 = pSVar5;
    pLStack_34 = pLVar3;
    pcStack_30 = pcVar18;
    puStack_2c = auStack_42 + 0x3a;
    if (cRam0141bf14 == '\0') {
      uVar4 = func_0x00e8e864(0x8000005e);
      __this_06.m_YMin = (float)extraout_var_00._0_4_;
      __this_06.m_Width = (float)extraout_var_00._4_4_;
      __this_06.m_Height = (float)extraout_var_00._8_4_;
      __this_06.m_XMin = extraout_s0_00;
      *(undefined4 *)PTR_DAT_0127c674 = uVar4;
      cRam0141bf14 = '\x01';
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x88),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
      return (System_String *)(uint)bVar1;
    }
    if (__this_04 != (UIWidget *)0x0) {
      pUVar7 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)__this_04,*(void **)PTR_DAT_0127c674);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (pUVar7 == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
        if ((System_String *)(uint)bVar1 != (System_String *)0x0) {
          return (System_String *)(uint)bVar1;
        }
      }
      *(UIWidget **)(iVar6 + 0x8c) = __this_04;
      if (*(UISprite **)(iVar6 + 0x88) != (UISprite *)0x0) {
        pUVar8 = UISprite::GetAtlasSprite(*(UISprite **)(iVar6 + 0x88),(void *)0x0);
        if (pUVar8 == (UIAtlas_Sprite *)0x0) {
          return (System_String *)0x0;
        }
        __this_07.m_XMin = UnityEngine.Rect::get_xMin(__this_06,&pUVar8->inner);
        __this_07.m_YMin = (float)extraout_var_01._0_4_;
        __this_07.m_Width = (float)extraout_var_01._4_4_;
        __this_07.m_Height = (float)extraout_var_01._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,&pUVar8->outer);
        __this_08.m_YMin = (float)extraout_var_02._0_4_;
        __this_08.m_Width = (float)extraout_var_02._4_4_;
        __this_08.m_Height = (float)extraout_var_02._8_4_;
        __this_09.m_XMin = UnityEngine.Rect::get_yMin(__this_08,&pUVar8->inner);
        __this_09.m_YMin = (float)extraout_var_03._0_4_;
        __this_09.m_Width = (float)extraout_var_03._4_4_;
        __this_09.m_Height = (float)extraout_var_03._8_4_;
        UnityEngine.Rect::get_yMin(__this_09,&pUVar8->outer);
        pUVar9 = UIWidget::get_cachedTransform(__this_04,method_03);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          auVar27._0_12_ =
               UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_70,pUVar9)
          ;
          auVar27._12_4_ = x;
          auVar28._8_8_ = auVar27._8_8_;
          FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                         CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          uStackY_78 = 0;
          uStackY_7c = 0;
          uStackY_74 = 0;
          auVar28._0_8_ =
               FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                              CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
          UnityEngine.Vector3::_ctor(auVar28._0_12_,x,y,z,&uStackY_7c);
          b.x = auVar28._12_4_;
          b.y = (float)extraout_s4;
          b.z = extraout_s5;
          auVar29._0_12_ =
               UnityEngine.Vector3::op_Addition(apvStackY_88,auVar28._0_12_,b,(void *)0x0);
          auVar29._12_4_ = b.x;
          if ((extraout_r2 == 0) && (*(char *)(iVar6 + 0x68) != '\0')) {
            if (*(UnityEngine_Component **)(iVar6 + 0x88) != (UnityEngine_Component *)0x0) {
              pUVar10 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar6 + 0x88),(void *)0x0);
              pTVar11 = TweenPosition::Begin
                                  (pUVar10,pUVar10,auVar29._0_4_,auVar29._4_12_,(void *)0x3dcccccd);
              if (pTVar11 != (TweenPosition *)0x0) {
                pTVar11->method = 2;
                return (System_String *)pTVar11;
              }
            }
          }
          else if ((*(UIWidget **)(iVar6 + 0x88) != (UIWidget *)0x0) &&
                  (pUVar9 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar6 + 0x88),method_04),
                  pUVar9 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::set_localPosition(pUVar9,auVar29._0_12_,apvStackY_88[0]);
            return extraout_r0_06;
          }
        }
      }
    }
LAB_00037cec:
    pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar12[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar9 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
      pUVar12[3].klass = pUVar9;
      return (System_String *)pUVar9;
    }
    return pUVar12[3].klass;
  }
  pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_1c = key;
  if (cRam0141bf08 == '\x01') {
    pvVar17 = *(void **)PTR_DAT_0127c680;
  }
  else {
    pvVar17 = (void *)func_0x00e8e864(0x8000007e);
    *(void **)PTR_DAT_0127c680 = pvVar17;
    cRam0141bf08 = '\x01';
  }
  pUVar7 = UnityEngine.Component::GetComponent<GUILayer>(pUVar12,pvVar17);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    return (System_String *)0x1;
  }
  if (pUVar7 != (UnityEngine_GUILayer *)0x0) {
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
    return (System_String *)(bVar1 ^ 1);
  }
  uVar30 = func_0x00e899f0();
  pcStack_20 = UIPopupList::set_handleEvents + 1;
  puStack_2c = (undefined1 *)0x141bf08;
  pcStack_30 = (code *)0x0;
  pSStack_24 = (System_String *)(auStack_42 + 0x2e);
  if (cRam0141bf0c == '\x01') {
    pvVar17 = *(void **)PTR_DAT_0127c680;
  }
  else {
    pvVar17 = (void *)func_0x00e8e864(0x8000007e);
    *(void **)PTR_DAT_0127c680 = pvVar17;
    cRam0141bf0c = '\x01';
  }
  pUVar7 = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)uVar30,pvVar17);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
    return (System_String *)(uint)bVar1;
  }
  if (pUVar7 != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar5 = (System_String *)(*pcRam01424934)(pUVar7,(uint)((ulonglong)uVar30 >> 0x20) ^ 1);
    return pSVar5;
  }
  __this_01 = (UIPopupList *)func_0x00e899f0();
  pLStack_34 = (Localization *)0x3794f;
  pSStack_38 = (System_String *)&pSStack_24;
  if (cRam0141bf10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_01->textLabel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
    return (System_String *)(uint)bVar1;
  }
  pSVar5 = __this_01->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar1) {
    if (__this_01->items != (void *)0x0) {
      func_0x00e97d5c(auStack_42 + -10,0x14);
      puVar24 = (undefined4 *)((ulonglong)in_stack_ffffffb4 >> 0x20);
      pSVar5 = (System_String *)(*(code *)*puVar24)((int)in_stack_ffffffb4);
      if ((int)pSVar5 < 1) {
        return pSVar5;
      }
      if (__this_01->items != (void *)0x0) {
        func_0x00e97d5c(auStack_42 + -10,0x1f);
        pSVar5 = (System_String *)(*(code *)*puVar24)((int)in_stack_ffffffb4,0);
        UIPopupList::set_selection(__this_01,pSVar5,method_07);
        return extraout_r0_01;
      }
    }
    uVar30 = func_0x00e899f0();
    pLVar3 = (Localization *)((ulonglong)uVar30 >> 0x20);
    iVar6 = (int)uVar30;
    pSVar5 = (System_String *)0x0;
    if (*(char *)(iVar6 + 0x69) != '\0') {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x18),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
        return (System_String *)(uint)bVar1;
      }
      if (pLVar3 != (Localization *)0x0) {
        iVar16 = *(int *)(iVar6 + 0x18);
        pSVar5 = Get(pLVar3,*(System_String **)(iVar6 + 0x78),method_08);
        if (iVar16 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar6 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar6 = func_0x00e8e7f8(1,pSVar5,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar6;
          }
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
          puVar23 = PTR_DAT_0127c380;
          pSVar20 = *(System_String **)(iVar16 + 0x74);
          iVar6 = *(int *)PTR_DAT_0127c380;
          if (bVar1) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar20,(void *)0x0);
            if (!bVar1) {
              iVar6 = *(int *)puVar23;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar23;
              }
              *(undefined4 *)(iVar16 + 0x74) = **(undefined4 **)(iVar6 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar5,(void *)0x0);
            if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
              return (System_String *)(uint)bVar1;
            }
            *(System_String **)(iVar16 + 0x74) = pSVar5;
          }
          *(undefined1 *)(iVar16 + 0x38) = 1;
          *(undefined1 *)(iVar16 + 0xb1) = 1;
          return (System_String *)0x1;
        }
      }
      pSVar5 = (System_String *)func_0x00e899f0();
    }
    return pSVar5;
  }
  pSVar5 = __this_01->mSelectedItem;
  __this_01->mSelectedItem = (void *)0x0;
  if (cRam0141bf04 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar4;
  }
  puVar23 = PTR_DAT_0127c380;
  pSVar20 = __this_01->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar5,(void *)0x0);
  pSVar20 = (System_String *)(uint)bVar1;
  if (pSVar20 == (System_String *)0x1) {
    __this_01->mSelectedItem = pSVar5;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->textLabel,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_05 = __this_01->textLabel;
      if ((void *)(uint)__this_01->isLocalized != (void *)0x0) {
        pSVar5 = Localize((void *)(uint)__this_01->isLocalized,pSVar5,method_06);
      }
      puVar19 = (undefined *)0x0;
      if (__this_05 == (UILabel *)0x0) goto LAB_0002d5b2;
      UILabel::set_text(__this_05,pSVar5,(void *)0x0);
    }
    puVar19 = PTR_DAT_0127c830;
    **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = __this_01;
    if (__this_01->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
      UIPopupList.OnSelectionChange::Invoke
                (__this_01->onSelectionChange,__this_01->mSelectedItem,(void *)0x0);
    }
    unaff_r10 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pSVar5 = __this_01->functionName;
      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
      if ((!bVar1) &&
         (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar1)) {
        if (__this_01->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
          uVar30 = func_0x00e899f0();
          method_11 = (UIPopupList *)((ulonglong)uVar30 >> 0x20);
          ppSVar21 = (System_String **)(auStackY_70 + 0x18);
          puVar26 = auStackY_70 + 0x14;
          pLVar3 = get_instance((void *)uVar30,method_11);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
            return (System_String *)(uint)bVar1;
          }
          pLVar3 = get_instance((void *)0x1,method_00);
          uVar30 = CONCAT44(method_11,pLVar3);
          if (pLVar3 == (Localization *)0x0) {
            uVar4 = 0x2d5eb;
            uVar30 = func_0x00e899f0();
          }
          else {
            uVar4 = 0x2d5b7;
            puVar26 = auStack_42 + -0xe;
            method_11 = __this_01;
            ppSVar21 = &pSStack_38;
          }
          do {
            pSVar20 = (System_String *)((ulonglong)uVar30 >> 0x20);
            pvVar17 = (void *)uVar30;
            *(undefined4 *)(puVar26 + -4) = uVar4;
            *(System_String ***)(puVar26 + -8) = ppSVar21;
            *(undefined **)(puVar26 + -0xc) = puVar19;
            *(System_String **)(puVar26 + -0x10) = pSVar5;
            *(UIPopupList **)(puVar26 + -0x14) = method_11;
            *(undefined4 *)(puVar26 + -0x18) = unaff_r11;
            *(undefined4 *)(puVar26 + -0x1c) = unaff_r10;
            *(undefined **)(puVar26 + -0x20) = puVar23;
            iVar6 = 0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar4 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar4;
              uVar4 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar4;
              uVar4 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar4;
            }
            puVar23 = PTR_DAT_0127c380;
            pSVar5 = *(System_String **)((int)pvVar17 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::op_Inequality((void *)0x0,pSVar5,pSVar20,(void *)0x0);
            if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
              return (System_String *)(uint)bVar1;
            }
            *(System_String **)((int)pvVar17 + 0x10) = pSVar20;
            iVar16 = *(int *)puVar23;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar20,(void *)0x0);
            if (bVar1) {
LAB_0002d7f4:
              if (*(int *)((int)pvVar17 + 0x18) != 0) {
                func_0x00e97d5c(puVar26 + -0x28,0x1f);
                (*(code *)**(undefined4 **)(puVar26 + -0x24))(*(undefined4 *)(puVar26 + -0x28));
                UnityEngine.PlayerPrefs::DeleteKey
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                return extraout_r0;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              __this_00 = (UIButtonColor *)func_0x00e899f0();
              *(undefined4 *)(puVar26 + -0x30) = 0x2d831;
              *(undefined1 **)(puVar26 + -0x34) = puVar26 + -8;
              *(System_String **)(puVar26 + -0x38) = pSVar5;
              *(int *)(puVar26 + -0x3c) = iVar6;
              UnityEngine.Color::get_grey(puVar26 + -0x4c,(void *)0x0);
              uVar30 = *(undefined8 *)(puVar26 + -0x44);
              *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(puVar26 + -0x4c);
              *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                   uVar30;
              UIButtonColor::_ctor(__this_00,method_01);
              return extraout_r0_00;
            }
            pSVar5 = *(System_String **)((int)pvVar17 + 0x14);
            *(System_String **)(puVar26 + -0x2c) = pSVar20;
            if ((pSVar5 != (System_String *)0x0) && (iVar6 = *(int *)&pSVar5->start_char, 0 < iVar6)
               ) {
              uVar22 = 0;
              while( true ) {
                if (pSVar5 == (System_String *)0x0) goto LAB_0002d828;
                if (*(uint *)&pSVar5->start_char <= uVar22) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar15 = *(UnityEngine_Object **)((int)&pSVar5[1].klass + uVar22 * 4 + 2);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  if (pUVar15 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
                  pSVar5 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
                  iVar16 = *(int *)puVar23;
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar1 = System.String::op_Equality
                                    ((void *)0x0,pSVar5,*(System_String **)(puVar26 + -0x2c),
                                     (void *)0x0);
                  if (bVar1) goto LAB_0002d7e2;
                }
                uVar22 = uVar22 + 1;
                if (iVar6 <= (int)uVar22) break;
                pSVar5 = *(System_String **)((int)pvVar17 + 0x14);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            systemTypeInstance =
                 System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c7f0,
                            (void *)0x0);
            pUVar2 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)(puVar26 + -0x2c),systemTypeInstance,
                                (void *)0x0);
            pUVar15 = (UnityEngine_Object *)0x0;
            if (pUVar2 != (UnityEngine_Object *)0x0) {
              pSVar5 = (System_String *)(uint)*(byte *)((int)pUVar2->klass + 0xa8);
              pSVar20 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              pUVar15 = (UnityEngine_Object *)0x0;
              if ((pSVar20 <= pSVar5) &&
                 (*(int *)(*(int *)((int)pUVar2->klass + 0x58) + (int)pSVar20 * 4 + -4) ==
                  *(int *)PTR_DAT_0127c7f4)) {
                pUVar15 = pUVar2;
              }
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar1) goto LAB_0002d7f4;
LAB_0002d7e2:
            puVar23 = *(undefined **)(puVar26 + -0x20);
            unaff_r10 = *(undefined4 *)(puVar26 + -0x1c);
            unaff_r11 = *(undefined4 *)(puVar26 + -0x18);
            *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
            *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
            *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0xc);
            *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x10);
            *(undefined4 *)(puVar26 + -0x14) = *(undefined4 *)(puVar26 + -0x14);
            uVar4 = 0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar13 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar13;
              uVar13 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar13;
              uVar13 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar13;
              uVar13 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar13;
              cRam0141bfec = '\x01';
            }
            if (pUVar15 != (UnityEngine_Object *)0x0) {
              pSVar5 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
              *(System_String **)((int)pvVar17 + 0x1c) = pSVar5;
              UnityEngine.PlayerPrefs::SetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar5,(void *)0x0);
              __this_02 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(__this_02,(UnityEngine_TextAsset *)pUVar15,method_09);
              uVar4 = 0;
              if (__this_02 != (ByteReader *)0x0) {
                pvVar14 = ByteReader::ReadDictionary(__this_02,method_05);
                *(void **)((int)pvVar17 + 0x18) = pvVar14;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = *(undefined4 *)PTR_DAT_0127c920;
                *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
                *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0xc);
                *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x10);
                *(undefined4 *)(puVar26 + -0x14) = *(undefined4 *)(puVar26 + -0x14);
                *(undefined4 *)(puVar26 + -0x18) = unaff_r11;
                *(undefined4 *)(puVar26 + -0x1c) = unaff_r10;
                *(undefined **)(puVar26 + -0x20) = puVar23;
                *(undefined4 *)(puVar26 + -0x2c) = uVar4;
                iVar6 = 0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar4 = func_0x00e8e7f8(0x4a,uVar4,pvVar17,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar4;
                  uVar4 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar4;
                  cRam0141c32c = '\x01';
                }
                puVar23 = PTR_DAT_0127c834;
                if (pvVar17 == (void *)0x0) {
                  iVar6 = *(int *)PTR_DAT_0127cd84;
                  *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
                  *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
                  *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0x10);
                  *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x14);
                  if (cRam0142463c == '\0') {
                    uVar4 = func_0x00e8f1d0(0x7c5,iVar6,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar4;
                    cRam0142463c = '\x01';
                  }
                  if (iVar6 == 0) {
                    uVar4 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(puVar26 + -0x18,3,iVar6);
                    uVar4 = (*(code *)**(undefined4 **)(puVar26 + -0x14))
                                      (*(undefined4 *)(puVar26 + -0x18));
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  pSVar5 = (System_String *)(*pcRam014249d8)(2,uVar4,0);
                  return pSVar5;
                }
                iVar16 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar23;
                }
                if (**(int **)(iVar16 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(puVar26 + -0x28,0x14);
                pSVar5 = (System_String *)
                         (*(code *)**(undefined4 **)(puVar26 + -0x24))
                                   (*(undefined4 *)(puVar26 + -0x28));
                if ((int)pSVar5 < 1) {
                  return pSVar5;
                }
                iVar6 = 0;
                goto LAB_00058abe;
              }
            }
            pLVar3 = (Localization *)func_0x00e899f0();
            *(undefined4 *)(puVar26 + -0x18) = 0x3f093;
            *(undefined1 **)(puVar26 + -0x1c) = puVar26 + -8;
            *(undefined4 *)(puVar26 + -0x20) = uVar4;
            puVar24 = (undefined4 *)(puVar26 + -0x24);
            *puVar24 = pUVar15;
            puVar25 = (undefined4 *)(puVar26 + -0x28);
            *puVar25 = pvVar17;
            if (cRam0141bfe0 == '\0') {
              uVar4 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar4;
            }
            puVar19 = PTR_DAT_0127c7a0;
            bVar1 = UnityEngine.Object::op_Equality
                              ((void *)0x0,
                               (UnityEngine_Object *)
                               **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar1) {
              pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pLVar3,(void *)0x0);
              *(undefined4 *)(puVar26 + -0x18) = *(undefined4 *)(puVar26 + -0x18);
              *(undefined4 *)(puVar26 + -0x1c) = *(undefined4 *)(puVar26 + -0x1c);
              *(undefined4 *)(puVar26 + -0x20) = *puVar24;
              *(undefined4 *)(puVar26 + -0x24) = *puVar25;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pSVar5 = (System_String *)(*pcRam01424a64)(pUVar10,0);
              return pSVar5;
            }
            **(undefined4 **)(*(int *)puVar19 + 0x50) = pLVar3;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pLVar3,(void *)0x0);
            UnityEngine.Object::DontDestroyOnLoad
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
            pSVar5 = UnityEngine.PlayerPrefs::GetString
                               ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                pLVar3->startingLanguage,(void *)0x0);
            set_currentLanguage(pLVar3,pSVar5,method_10);
            pSVar5 = pLVar3->mLanguage;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
            if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
              return (System_String *)(uint)bVar1;
            }
            pSVar20 = pLVar3->languages;
            if (pSVar20 == (System_String *)0x0) {
              return (System_String *)0x0;
            }
            if (*(int *)&pSVar20->start_char < 1) {
              return pSVar20;
            }
            pUVar15 = *(UnityEngine_Object **)((int)&pSVar20[1].klass + 2);
            if (pUVar15 == (UnityEngine_Object *)0x0) {
              pvVar17 = (void *)func_0x00e899f0();
              *(undefined4 *)(puVar26 + -0x2c) = 0x3f1b1;
              *(undefined1 **)(puVar26 + -0x30) = puVar26 + -0x1c;
              *(System_String **)(puVar26 + -0x34) = pSVar5;
              *(Localization **)(puVar26 + -0x38) = pLVar3;
              if (cRam0141bfe4 == '\x01') {
                iVar6 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar6 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar6;
                cRam0141bfe4 = '\x01';
              }
              bVar1 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar6 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if ((System_String *)(uint)bVar1 == (System_String *)0x1) {
                pSVar5 = *(System_String **)(*(int *)PTR_DAT_0127c7a0 + 0x50);
                pSVar5->klass = pvVar17;
                return pSVar5;
              }
              return (System_String *)(uint)bVar1;
            }
            pSVar5 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
            uVar30 = CONCAT44(pSVar5,pLVar3);
            method_11 = (UIPopupList *)*puVar25;
            pSVar5 = (System_String *)*puVar24;
            puVar19 = *(undefined **)(puVar26 + -0x20);
            ppSVar21 = *(System_String ***)(puVar26 + -0x1c);
            uVar4 = *(undefined4 *)(puVar26 + -0x18);
            puVar26 = puVar26 + -0x14;
          } while( true );
        }
        UnityEngine.GameObject::SendMessage
                  (__this_01->eventReceiver,__this_01->functionName,__this_01->mSelectedItem,1,
                   (void *)0x0);
      }
    }
    **(undefined4 **)(*(int *)puVar19 + 0x50) = 0;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->textLabel,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pSVar20 = (System_String *)(uint)bVar1;
    if (pSVar20 == (System_String *)0x1) {
      pSVar20 = (System_String *)0x0;
      __this_01->mSelectedItem = (void *)0x0;
    }
  }
  return pSVar20;
LAB_00058abe:
  iVar16 = *(int *)puVar23;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar23;
  }
  if (**(int **)(iVar16 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(puVar26 + -0x28,0x1f);
  pUVar15 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)(puVar26 + -0x24))(*(undefined4 *)(puVar26 + -0x28),iVar6);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
  pSVar20 = (System_String *)(uint)bVar1;
  if (pSVar20 == (System_String *)0x1) {
    if (pUVar15 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_03 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)(puVar26 + -0x34) = 0x58b47;
      *(undefined1 **)(puVar26 + -0x38) = puVar26 + -8;
      *(int *)(puVar26 + -0x3c) = iVar6;
      *(undefined1 *)&__this_03[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_03[1].mMat = (UnityEngine_Material *)0x4;
      __this_03[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(puVar26 + -0x48,(void *)0x0);
      uVar30 = *(undefined8 *)(puVar26 + -0x48);
      __this_03[1].mVisibleFlag = *(int *)(puVar26 + -0x40);
      __this_03[1].mDiffScale.y = (float)(int)uVar30;
      __this_03[1].mDiffScale.z = (float)(int)((ulonglong)uVar30 >> 0x20);
      UIWidget::_ctor(__this_03,(void *)0x0);
      return extraout_r0_08;
    }
    *(undefined4 *)(puVar26 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar15,*(System_String **)(puVar26 + -0x2c),pvVar17,1,
               *(void **)(puVar26 + -0x30));
    pSVar20 = extraout_r0_07;
  }
  iVar6 = iVar6 + 1;
  if ((int)pSVar5 <= iVar6) {
    return pSVar20;
  }
  goto LAB_00058abe;
}



// System_String_o* Localization__Get (Localization_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x33a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Get(Localization *__this,System_String *key,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  UnityEngine_GUILayer *x;
  UIAtlas_Sprite *pUVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *pUVar7;
  UnityEngine_GameObject *go;
  TweenPosition *pTVar8;
  System_String *extraout_r0_03;
  UnityEngine_Component *__this_04;
  UIWidget *__this_05;
  void *method_00;
  void *method_01;
  int extraout_r2;
  void *pvVar9;
  undefined4 extraout_s0;
  float fVar10;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float x_00;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar11;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  void *apvStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [12];
  System_String *pSStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141bff0 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x89);
    cRam0141bff0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c924 = uVar3;
  }
  pSStack_24 = (System_String *)0x0;
  pvVar9 = __this->mDictionary;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.String::Concat((void *)0x0,key,*(System_String **)PTR_DAT_0127c924,(void *)0x0);
  if (pvVar9 != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x27,pvVar9);
    iVar5 = (*(code *)*puStack_1c)(uStack_20,pSVar4,&pSStack_24);
    if (iVar5 == 1) {
      return pSStack_24;
    }
    if (__this->mDictionary != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x27);
      iVar5 = (*(code *)*puStack_1c)(uStack_20,key,&pSStack_24);
      if (iVar5 == 0) {
        return key;
      }
      return pSStack_24;
    }
  }
  uVar11 = func_0x00e899f0();
  __this_05 = (UIWidget *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  if (cRam0141bf14 == '\0') {
    uVar3 = func_0x00e8e864(0x8000005e);
    *(undefined4 *)PTR_DAT_0127c674 = uVar3;
    cRam0141bf14 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x88),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((System_String *)(uint)bVar2 != (System_String *)0x1) {
    return (System_String *)(uint)bVar2;
  }
  if (__this_05 != (UIWidget *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127c674);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
      bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
      if ((System_String *)(uint)bVar2 != (System_String *)0x0) {
        return (System_String *)(uint)bVar2;
      }
    }
    *(UIWidget **)(iVar5 + 0x8c) = __this_05;
    if (*(UISprite **)(iVar5 + 0x88) != (UISprite *)0x0) {
      pUVar6 = UISprite::GetAtlasSprite(*(UISprite **)(iVar5 + 0x88),(void *)0x0);
      if (pUVar6 == (UIAtlas_Sprite *)0x0) {
        return (System_String *)0x0;
      }
      __this_00.m_YMin = (float)extraout_s1;
      __this_00.m_XMin = (float)extraout_s0;
      __this_00.m_Width = (float)extraout_s2;
      __this_00.m_Height = extraout_s3;
      fVar10 = UnityEngine.Rect::get_xMin(__this_00,&pUVar6->inner);
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = fVar10;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      fVar10 = UnityEngine.Rect::get_xMin(__this_01,&pUVar6->outer);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar10;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar10 = UnityEngine.Rect::get_yMin(__this_02,&pUVar6->inner);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar10;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      UnityEngine.Rect::get_yMin(__this_03,&pUVar6->outer);
      pUVar7 = UIWidget::get_cachedTransform(__this_05,method_00);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_70,pUVar7)
        ;
        FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                       0x20);
        uStack_78 = 0;
        uStack_7c = 0;
        uStack_74 = 0;
        uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar11;
        UVar1.y = (float)(int)((ulonglong)uVar11 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&uStack_7c);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_03;
        b.z = extraout_s5;
        a.y = (float)extraout_s1_03;
        a.x = (float)extraout_s0_00;
        a.z = extraout_s2_03;
        UnityEngine.Vector3::op_Addition(apvStack_88,a,b,(void *)0x0);
        if ((extraout_r2 == 0) && (*(char *)(iVar5 + 0x68) != '\0')) {
          if (*(UnityEngine_Component **)(iVar5 + 0x88) != (UnityEngine_Component *)0x0) {
            go = UnityEngine.Component::get_gameObject
                           (*(UnityEngine_Component **)(iVar5 + 0x88),(void *)0x0);
            pos.y = (float)extraout_s2_04;
            pos.x = (float)extraout_s1_04;
            pos.z = extraout_s3_04;
            pTVar8 = TweenPosition::Begin(go,go,duration,pos,(void *)0x3dcccccd);
            if (pTVar8 != (TweenPosition *)0x0) {
              pTVar8->method = 2;
              return (System_String *)pTVar8;
            }
          }
        }
        else if ((*(UIWidget **)(iVar5 + 0x88) != (UIWidget *)0x0) &&
                (pUVar7 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar5 + 0x88),method_01),
                pUVar7 != (UnityEngine_Transform *)0x0)) {
          value.y = (float)extraout_s1_05;
          value.x = (float)extraout_s0_01;
          value.z = extraout_s2_05;
          UnityEngine.Transform::set_localPosition(pUVar7,value,apvStack_88[0]);
          return extraout_r0_03;
        }
      }
    }
  }
LAB_00037cec:
  __this_04 = (UnityEngine_Component *)func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_04[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar7 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    __this_04[3].klass = pUVar7;
    return (System_String *)pUVar7;
  }
  return __this_04[3].klass;
}



// void Localization___ctor (Localization_o* __this, const MethodInfo* method);
// RVA 0x3aef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::_ctor(Localization *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (cRam0141bfd4 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c914;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar2;
    pvVar1 = (void *)func_0x00e8f1d0(0x85);
    *(void **)PTR_DAT_0127c914 = pvVar1;
    cRam0141bfd4 = '\x01';
  }
  __this->startingLanguage = pvVar1;
  pvVar1 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (pvVar1,*(void **)PTR_DAT_0127c6bc);
  __this->mDictionary = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void Localization__Load (Localization_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x3af9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::Load(Localization *__this,UnityEngine_TextAsset *asset,void *method)

{
  undefined *puVar1;
  bool bVar2;
  System_Type *systemTypeInstance;
  UIButtonColor *__this_00;
  undefined4 uVar3;
  System_String *pSVar4;
  ByteReader *__this_01;
  void *pvVar5;
  Localization *__this_02;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  UIWidget *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  int iVar10;
  System_String *a;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar11;
  undefined4 unaff_r7;
  uint uVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar14;
  undefined4 *puVar13;
  undefined8 uVar15;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar11 = 0x141bfec;
    if (cRam0141bfec == '\0') {
      uVar3 = func_0x00e8e7f8(0x71);
      *(undefined4 *)PTR_DAT_0127c630 = uVar3;
      uVar3 = func_0x00e8e7f8(0x4a);
      *(undefined4 *)PTR_DAT_0127c834 = uVar3;
      uVar3 = func_0x00e8f1d0(0x87);
      *(undefined4 *)PTR_DAT_0127c91c = uVar3;
      uVar3 = func_0x00e8f1d0(0x88);
      *(undefined4 *)PTR_DAT_0127c920 = uVar3;
      cRam0141bfec = '\x01';
    }
    if (asset != (UnityEngine_TextAsset *)0x0) {
      pSVar4 = UnityEngine.Object::get_name((UnityEngine_Object *)asset,(void *)0x0);
      __this->mLanguage = pSVar4;
      UnityEngine.PlayerPrefs::SetString
                ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar4,(void *)0x0);
      __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(__this_01,asset,method_02);
      uVar11 = 0;
      if (__this_01 != (ByteReader *)0x0) {
        pvVar5 = ByteReader::ReadDictionary(__this_01,method_01);
        __this->mDictionary = pvVar5;
        if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar11 = *(undefined4 *)PTR_DAT_0127c920;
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
        *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar11;
        iVar10 = 0x141c32c;
        if (cRam0141c32c == '\0') {
          uVar11 = func_0x00e8e7f8(0x4a,uVar11,__this,0);
          *(undefined4 *)PTR_DAT_0127c834 = uVar11;
          uVar11 = func_0x00e8f1d0(0xb1);
          *(undefined4 *)PTR_DAT_0127cd84 = uVar11;
          cRam0141c32c = '\x01';
        }
        puVar1 = PTR_DAT_0127c834;
        if (__this == (Localization *)0x0) {
          iVar10 = *(int *)PTR_DAT_0127cd84;
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0142463c == '\0') {
            uVar11 = func_0x00e8f1d0(0x7c5,iVar10,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar11;
            cRam0142463c = '\x01';
          }
          if (iVar10 == 0) {
            uVar11 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),3,iVar10);
            uVar11 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                               (*(undefined4 *)((int)register0x00000054 + -0x18));
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(2,uVar11,0);
          return;
        }
        iVar7 = *(int *)PTR_DAT_0127c834;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14);
        iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
        if (iVar7 < 1) {
          return;
        }
        iVar10 = 0;
        break;
      }
    }
    __this_02 = (Localization *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f093;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar11;
    puVar13 = (undefined4 *)((int)register0x00000054 + -0x24);
    *puVar13 = asset;
    puVar14 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar14 = __this;
    if (cRam0141bfe0 == '\0') {
      uVar11 = func_0x00e8e7f8(0x6f);
      *(undefined4 *)PTR_DAT_0127c7a0 = uVar11;
      uVar11 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      uVar11 = func_0x00e8f1d0(0x87);
      cRam0141bfe0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar11;
    }
    puVar1 = PTR_DAT_0127c7a0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,
                       (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar13;
      *(undefined4 *)((int)register0x00000054 + -0x24) = *puVar14;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar6,0);
      return;
    }
    **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_02;
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    pSVar4 = UnityEngine.PlayerPrefs::GetString
                       ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,__this_02->startingLanguage,
                        (void *)0x0);
    set_currentLanguage(__this_02,pSVar4,method_03);
    pSVar4 = __this_02->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if ((!bVar2) || (pvVar5 = __this_02->languages, pvVar5 == (void *)0x0)) {
      return;
    }
    if (*(int *)((int)pvVar5 + 0xc) < 1) {
      return;
    }
    if (*(UnityEngine_Object **)((int)pvVar5 + 0x10) == (UnityEngine_Object *)0x0) {
      uVar11 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x3f1b1;
      *(undefined1 **)((int)register0x00000054 + -0x30) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(System_String **)((int)register0x00000054 + -0x34) = pSVar4;
      *(Localization **)((int)register0x00000054 + -0x38) = __this_02;
      if (cRam0141bfe4 == '\x01') {
        iVar10 = *(int *)PTR_DAT_0127c7a0;
      }
      else {
        iVar10 = func_0x00e8e7f8(0x6f);
        *(int *)PTR_DAT_0127c7a0 = iVar10;
        cRam0141bfe4 = '\x01';
      }
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar10 + 0x50),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar11;
        return;
      }
      return;
    }
    pSVar4 = UnityEngine.Object::get_name(*(UnityEngine_Object **)((int)pvVar5 + 0x10),(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    *(undefined4 *)((int)register0x00000054 + -0x20) =
         *(undefined4 *)((int)register0x00000054 + -0x20);
    *puVar13 = *puVar13;
    *(undefined4 *)((int)register0x00000054 + -0x28) = *puVar14;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    iVar10 = 0x141bfdc;
    if (cRam0141bfdc == '\0') {
      uVar11 = func_0x00e8e844(0x70);
      *(undefined4 *)PTR_DAT_0127c7f0 = uVar11;
      uVar11 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      uVar11 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar11;
      uVar11 = func_0x00e8e7f8(0x70);
      *(undefined4 *)PTR_DAT_0127c7f4 = uVar11;
      uVar11 = func_0x00e8f1d0(0x87);
      cRam0141bfdc = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar11;
    }
    puVar1 = PTR_DAT_0127c380;
    a = __this_02->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,pSVar4,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_02->startingLanguage = pSVar4;
    iVar7 = *(int *)puVar1;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if (bVar2) {
LAB_0002d7f4:
      if (__this_02->mDictionary != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0x1f);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        UnityEngine.PlayerPrefs::DeleteKey
                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
        return;
      }
LAB_0002d828:
      func_0x00e899f0();
LAB_0002d82c:
      __this_00 = (UIButtonColor *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2d831;
      *(undefined1 **)((int)register0x00000054 + -0x48) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(System_String **)((int)register0x00000054 + -0x4c) = a;
      *(int *)((int)register0x00000054 + -0x50) = iVar10;
      UnityEngine.Color::get_grey((undefined1 *)((int)register0x00000054 + -0x60),(void *)0x0);
      uVar15 = *(undefined8 *)((int)register0x00000054 + -0x58);
      *(undefined8 *)((int)&__this_00[1].klass + 2) =
           *(undefined8 *)((int)register0x00000054 + -0x60);
      *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) = uVar15;
      UIButtonColor::_ctor(__this_00,method_00);
      return;
    }
    a = __this_02->languages;
    *(System_String **)((int)register0x00000054 + -0x40) = pSVar4;
    if ((a != (System_String *)0x0) && (iVar10 = *(int *)&a->start_char, 0 < iVar10)) {
      uVar12 = 0;
      while( true ) {
        if (a == (System_String *)0x0) goto LAB_0002d828;
        if (*(uint *)&a->start_char <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        asset = *(UnityEngine_TextAsset **)((int)&a[1].klass + uVar12 * 4 + 2);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)asset,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          if (asset == (UnityEngine_TextAsset *)0x0) goto LAB_0002d82c;
          a = UnityEngine.Object::get_name((UnityEngine_Object *)asset,(void *)0x0);
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality
                            ((void *)0x0,a,*(System_String **)((int)register0x00000054 + -0x40),
                             (void *)0x0);
          if (bVar2) goto LAB_0002d7e2;
        }
        uVar12 = uVar12 + 1;
        if (iVar10 <= (int)uVar12) break;
        a = __this_02->languages;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    systemTypeInstance =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c7f0,(void *)0x0);
    pUVar9 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)((int)register0x00000054 + -0x40),
                        systemTypeInstance,(void *)0x0);
    asset = (UnityEngine_TextAsset *)(UnityEngine_Object *)0x0;
    if (pUVar9 != (UnityEngine_Object *)0x0) {
      a = (System_String *)(uint)*(byte *)((int)pUVar9->klass + 0xa8);
      pSVar4 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      asset = (UnityEngine_TextAsset *)(UnityEngine_Object *)0x0;
      if ((pSVar4 <= a) &&
         (*(int *)(*(int *)((int)pUVar9->klass + 0x58) + (int)pSVar4 * 4 + -4) ==
          *(int *)PTR_DAT_0127c7f4)) {
        asset = (UnityEngine_TextAsset *)pUVar9;
      }
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)asset,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r5 = *puVar13;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    __this = __this_02;
  } while( true );
LAB_00058abe:
  iVar8 = *(int *)puVar1;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  if (**(int **)(iVar8 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
  pUVar9 = (UnityEngine_Object *)
           (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                     (*(undefined4 *)((int)register0x00000054 + -0x28),iVar10);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar9 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_03 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
      *(undefined1 **)((int)register0x00000054 + -0x38) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0x3c) = iVar10;
      *(undefined1 *)&__this_03[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_03[1].mMat = (UnityEngine_Material *)0x4;
      __this_03[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one((undefined1 *)((int)register0x00000054 + -0x48),(void *)0x0);
      uVar15 = *(undefined8 *)((int)register0x00000054 + -0x48);
      __this_03[1].mVisibleFlag = *(int *)((int)register0x00000054 + -0x40);
      __this_03[1].mDiffScale.y = (float)(int)uVar15;
      __this_03[1].mDiffScale.z = (float)(int)((ulonglong)uVar15 >> 0x20);
      UIWidget::_ctor(__this_03,(void *)0x0);
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar9,*(System_String **)((int)register0x00000054 + -0x2c),
               __this,1,*(void **)((int)register0x00000054 + -0x30));
  }
  iVar10 = iVar10 + 1;
  if (iVar7 <= iVar10) {
    return;
  }
  goto LAB_00058abe;
}



// void Localization__Awake (Localization_o* __this, const MethodInfo* method);
// RVA 0x3b094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::Awake(Localization *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar4;
  UIButtonColor *__this_00;
  ByteReader *__this_01;
  Localization *__this_02;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  System_String *pSVar7;
  void *pvVar8;
  int iVar9;
  UIWidget *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  int iVar10;
  Localization *unaff_r4;
  System_String *a;
  UnityEngine_Object *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  uint uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  
  uVar14 = CONCAT44(method,__this);
  do {
    __this_02 = (Localization *)uVar14;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    puVar13 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar13 = unaff_r5;
    puVar12 = (undefined4 *)((int)register0x00000054 + -0x14);
    *puVar12 = unaff_r4;
    if (cRam0141bfe0 == '\0') {
      uVar5 = func_0x00e8e7f8(0x6f,(int)((ulonglong)uVar14 >> 0x20));
      *(undefined4 *)PTR_DAT_0127c7a0 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x87);
      cRam0141bfe0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar5;
    }
    puVar1 = PTR_DAT_0127c7a0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,
                       (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0xc) = *puVar13;
      *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar12;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar6,0);
      return;
    }
    **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_02;
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    pSVar7 = UnityEngine.PlayerPrefs::GetString
                       ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,__this_02->startingLanguage,
                        (void *)0x0);
    set_currentLanguage(__this_02,pSVar7,method_03);
    pSVar7 = __this_02->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    if ((!bVar2) || (pvVar8 = __this_02->languages, pvVar8 == (void *)0x0)) {
      return;
    }
    if (*(int *)((int)pvVar8 + 0xc) < 1) {
      return;
    }
    if (*(UnityEngine_Object **)((int)pvVar8 + 0x10) == (UnityEngine_Object *)0x0) {
      uVar5 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f1b1;
      *(undefined4 **)((int)register0x00000054 + -0x1c) =
           (undefined4 *)((int)register0x00000054 + -8);
      *(System_String **)((int)register0x00000054 + -0x20) = pSVar7;
      *(Localization **)((int)register0x00000054 + -0x24) = __this_02;
      if (cRam0141bfe4 == '\x01') {
        iVar10 = *(int *)PTR_DAT_0127c7a0;
      }
      else {
        iVar10 = func_0x00e8e7f8(0x6f);
        *(int *)PTR_DAT_0127c7a0 = iVar10;
        cRam0141bfe4 = '\x01';
      }
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar10 + 0x50),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar5;
        return;
      }
      return;
    }
    pSVar7 = UnityEngine.Object::get_name(*(UnityEngine_Object **)((int)pvVar8 + 0x10),(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *puVar13 = *puVar13;
    *(undefined4 *)((int)register0x00000054 + -0x14) = *puVar12;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    iVar10 = 0x141bfdc;
    if (cRam0141bfdc == '\0') {
      uVar5 = func_0x00e8e844(0x70);
      *(undefined4 *)PTR_DAT_0127c7f0 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      uVar5 = func_0x00e8e7f8(0x70);
      *(undefined4 *)PTR_DAT_0127c7f4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x87);
      cRam0141bfdc = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar5;
    }
    puVar1 = PTR_DAT_0127c380;
    a = __this_02->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,pSVar7,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_02->startingLanguage = pSVar7;
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    if (bVar2) {
LAB_0002d7f4:
      if (__this_02->mDictionary != (void *)0x0) {
        func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x1f);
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
      *(undefined4 **)((int)register0x00000054 + -0x34) =
           (undefined4 *)((int)register0x00000054 + -8);
      *(System_String **)((int)register0x00000054 + -0x38) = a;
      *(int *)((int)register0x00000054 + -0x3c) = iVar10;
      UnityEngine.Color::get_grey((undefined4 *)((int)register0x00000054 + -0x4c),(void *)0x0);
      uVar14 = *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined8 *)((int)&__this_00[1].klass + 2) =
           *(undefined8 *)((int)register0x00000054 + -0x4c);
      *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) = uVar14;
      UIButtonColor::_ctor(__this_00,method_00);
      return;
    }
    a = __this_02->languages;
    *(System_String **)((int)register0x00000054 + -0x2c) = pSVar7;
    if ((a != (System_String *)0x0) && (iVar10 = *(int *)&a->start_char, 0 < iVar10)) {
      uVar11 = 0;
      while( true ) {
        if (a == (System_String *)0x0) goto LAB_0002d828;
        if (*(uint *)&a->start_char <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r5 = *(UnityEngine_Object **)((int)&a[1].klass + uVar11 * 4 + 2);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          if (unaff_r5 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
          a = UnityEngine.Object::get_name(unaff_r5,(void *)0x0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality
                            ((void *)0x0,a,*(System_String **)((int)register0x00000054 + -0x2c),
                             (void *)0x0);
          if (bVar2) goto LAB_0002d7e2;
        }
        uVar11 = uVar11 + 1;
        if (iVar10 <= (int)uVar11) break;
        a = __this_02->languages;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    systemTypeInstance =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c7f0,(void *)0x0);
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)((int)register0x00000054 + -0x2c),
                        systemTypeInstance,(void *)0x0);
    unaff_r5 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      a = (System_String *)(uint)*(byte *)((int)pUVar4->klass + 0xa8);
      pSVar7 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      unaff_r5 = (UnityEngine_Object *)0x0;
      if ((pSVar7 <= a) &&
         (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (int)pSVar7 * 4 + -4) ==
          *(int *)PTR_DAT_0127c7f4)) {
        unaff_r5 = pUVar4;
      }
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *puVar13 = *puVar13;
    puVar12 = (undefined4 *)((int)register0x00000054 + -0x14);
    *puVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r6 = 0x141bfec;
    if (cRam0141bfec == '\0') {
      uVar5 = func_0x00e8e7f8(0x71);
      *(undefined4 *)PTR_DAT_0127c630 = uVar5;
      uVar5 = func_0x00e8e7f8(0x4a);
      *(undefined4 *)PTR_DAT_0127c834 = uVar5;
      uVar5 = func_0x00e8f1d0(0x87);
      *(undefined4 *)PTR_DAT_0127c91c = uVar5;
      uVar5 = func_0x00e8f1d0(0x88);
      *(undefined4 *)PTR_DAT_0127c920 = uVar5;
      cRam0141bfec = '\x01';
    }
    if (unaff_r5 != (UnityEngine_Object *)0x0) {
      pSVar7 = UnityEngine.Object::get_name(unaff_r5,(void *)0x0);
      __this_02->mLanguage = pSVar7;
      UnityEngine.PlayerPrefs::SetString
                ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar7,(void *)0x0);
      __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)unaff_r5,method_02);
      unaff_r6 = 0;
      if (__this_01 != (ByteReader *)0x0) break;
    }
    unaff_lr = 0x3f093;
    uVar14 = func_0x00e899f0();
    unaff_r4 = __this_02;
    register0x00000054 = (BADSPACEBASE *)puVar12;
  } while( true );
  pvVar8 = ByteReader::ReadDictionary(__this_01,method_01);
  __this_02->mDictionary = pvVar8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c920;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *puVar13 = *puVar13;
  *(undefined4 *)((int)register0x00000054 + -0x14) = *puVar12;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar5;
  iVar10 = 0x141c32c;
  if (cRam0141c32c == '\0') {
    uVar5 = func_0x00e8e7f8(0x4a,uVar5,__this_02,0);
    *(undefined4 *)PTR_DAT_0127c834 = uVar5;
    uVar5 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (__this_02 == (Localization *)0x0) {
    iVar10 = *(int *)PTR_DAT_0127cd84;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) = *puVar13;
    *puVar13 = *(undefined4 *)((int)register0x00000054 + -0x14);
    if (cRam0142463c == '\0') {
      uVar5 = func_0x00e8f1d0(0x7c5,iVar10,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
      cRam0142463c = '\x01';
    }
    if (iVar10 == 0) {
      uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x18),3,iVar10);
      uVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                        (*(undefined4 *)((int)register0x00000054 + -0x18));
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar5,0);
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (**(int **)(iVar3 + 0x50) == 0) {
LAB_00058b42:
    __this_03 = (UIWidget *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
    *(undefined4 **)((int)register0x00000054 + -0x38) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x3c) = iVar10;
    *(undefined1 *)&__this_03[1].m_UnityRuntimeReferenceData.instanceID = 1;
    __this_03[1].mMat = (UnityEngine_Material *)0x4;
    __this_03[1].mTex = (UnityEngine_Texture *)0x3f800000;
    UnityEngine.Vector3::get_one((undefined4 *)((int)register0x00000054 + -0x48),(void *)0x0);
    uVar14 = *(undefined8 *)((int)register0x00000054 + -0x48);
    __this_03[1].mVisibleFlag = *(int *)((int)register0x00000054 + -0x40);
    __this_03[1].mDiffScale.y = (float)(int)uVar14;
    __this_03[1].mDiffScale.z = (float)(int)((ulonglong)uVar14 >> 0x20);
    UIWidget::_ctor(__this_03,(void *)0x0);
    return;
  }
  func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x14);
  iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
  if (0 < iVar3) {
    iVar10 = 0;
    do {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      if (**(int **)(iVar9 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x1f);
      pUVar4 = (UnityEngine_Object *)
               (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                         (*(undefined4 *)((int)register0x00000054 + -0x28),iVar10);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00058b42;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        UnityEngine.Component::BroadcastMessage
                  ((UnityEngine_Component *)pUVar4,
                   *(System_String **)((int)register0x00000054 + -0x2c),__this_02,1,
                   *(void **)((int)register0x00000054 + -0x30));
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar3);
  }
  return;
}



// void Localization__OnEnable (Localization_o* __this, const MethodInfo* method);
// RVA 0x3b1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnEnable(Localization *__this,void *method)

{
  bool bVar1;
  int iVar2;
  
  if (cRam0141bfe4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7a0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x6f);
    *(int *)PTR_DAT_0127c7a0 = iVar2;
    cRam0141bfe4 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar2 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = __this;
    return;
  }
  return;
}



// void Localization__OnDestroy (Localization_o* __this, const MethodInfo* method);
// RVA 0x3b218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnDestroy(Localization *__this,void *method)

{
  bool bVar1;
  int iVar2;
  
  if (cRam0141bfe8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7a0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x6f);
    *(int *)PTR_DAT_0127c7a0 = iVar2;
    cRam0141bfe8 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar2 + 0x50),
                     (UnityEngine_Object *)__this,(void *)0x0);
  if (bVar1) {
    **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = 0;
    return;
  }
  return;
}



