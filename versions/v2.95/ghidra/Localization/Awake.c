// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
