// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UpdateManager__AddDestroy (Il2CppObject* __this, UnityEngine_Object_o* obj, float delay, const MethodInfo* method);
// RVA 0x34228

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddDestroy(void *__this,UnityEngine_Object *obj,float delay,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 extraout_r0;
  int iVar5;
  int iVar6;
  UnityEngine_GameObject *go;
  TweenColor *pTVar7;
  undefined4 uVar8;
  void *method_00;
  UIWidget *__this_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  float unaff_r8;
  float unaff_r10;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float r;
  undefined4 extraout_s4;
  float g;
  float b;
  float a;
  undefined8 uVar12;
  UnityEngine_Color color;
  undefined4 auStack_88 [3];
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_58;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam0141c120 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar3;
    uVar3 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar3;
    cRam0141c120 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,obj,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(obj,0);
    return;
  }
  if ((float)method <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(obj,0);
    return;
  }
  CreateInstance((void *)0x1,method_00);
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (pvVar4 == (void *)0x0) {
LAB_0003834c:
    uVar3 = func_0x00e899f0();
    if (__this_02 != (UIWidget *)0x0) {
      fStack_58 = (__this_02->mColor).g;
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      unaff_r8 = (__this_02->mColor).r;
      unaff_r10 = (__this_02->mColor).a;
      pvStack_48 = (void *)0x0;
      __this_00.g = (float)extraout_s1;
      __this_00.r = (float)uVar3;
      __this_00.b = (float)extraout_s2;
      __this_00.a = extraout_s3;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_48);
      value.g = (float)extraout_s1_00;
      value.r = (float)extraout_s0;
      value.b = (float)extraout_s2_00;
      value.a = extraout_s3_00;
      UIWidget::set_color(__this_02,value,pvStack_48);
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
      color.g = (float)extraout_s2_01;
      color.r = (float)extraout_s1_01;
      color.a = (float)extraout_s4;
      color.b = (float)extraout_s3_01;
      pTVar7 = TweenColor::Begin(go,go,duration,color,(void *)0x3e19999a);
      if (pTVar7 != (TweenColor *)0x0) {
        pTVar7->method = 2;
        return;
      }
    }
    uVar12 = func_0x00e899f0();
    uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar6 = (int)uVar12;
    fStack_78 = unaff_r8;
    fStack_74 = unaff_r10;
    if (cRam0141c0dc == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar8;
      cRam0141c0dc = '\x01';
    }
    fStack_7c = fStack_58;
    auStack_88[0] = uVar3;
    pvVar4 = (void *)func_0x00e91990(uVar8,auStack_88);
    __this_01.g = (float)extraout_s1_02;
    __this_01.r = (float)extraout_s0_00;
    __this_01.b = (float)extraout_s2_02;
    __this_01.a = extraout_s3_02;
    bVar2 = UnityEngine.Color::Equals(__this_01,(void *)(iVar6 + 0x18),pvVar4);
    if (!bVar2) {
      *(undefined4 *)(iVar6 + 0x18) = uVar3;
      *(undefined4 *)(iVar6 + 0x1c) = extraout_r2;
      *(undefined4 *)(iVar6 + 0x20) = extraout_r3;
      *(float *)(iVar6 + 0x24) = fStack_58;
      *(undefined1 *)(iVar6 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar4 + 8) = obj;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(method,method),2);
  *(int *)((int)pvVar4 + 0xc) = (int)uVar12;
  iVar5 = **(int **)(*(int *)puVar1 + 0x50);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || iVar6 == 0) goto LAB_0003834c;
  iVar5 = *(int *)PTR_DAT_0127c5d8;
  iVar9 = *(int *)(iVar6 + 8);
  if ((iVar9 == 0) || (uVar10 = *(uint *)(iVar6 + 0xc), uVar10 == *(uint *)(iVar9 + 0xc))) {
    iVar9 = *(int *)(iVar5 + 0xc);
    func_0x00e87108((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),iVar9);
    iVar5 = *(int *)(iVar5 + 0xc);
    pcVar11 = (code *)**(undefined4 **)(*(int *)(iVar9 + 0x54) + 0xc);
    func_0x00e87108(iVar5);
    (*pcVar11)(iVar6,*(undefined4 *)(*(int *)(iVar5 + 0x54) + 0xc));
    iVar9 = *(int *)(iVar6 + 8);
    uVar10 = *(uint *)(iVar6 + 0xc);
    *(uint *)(iVar6 + 0xc) = uVar10 + 1;
    if (iVar9 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar6 + 0xc) = uVar10 + 1;
LAB_002948ca:
  if (*(uint *)(iVar9 + 0xc) <= uVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar9 + uVar10 * 4 + 0x10) = pvVar4;
  return;
}



// bool UpdateManager__CoroutineUpdate (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpdateManager::CoroutineUpdate(UpdateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  UpdateManager *__this_00;
  void *pvVar6;
  void *__this_01;
  UnityEngine_GameObject *obj;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar7;
  UnityEngine_Object *unaff_r5;
  void *pvVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c108 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x800000bb);
    *(undefined4 *)PTR_DAT_0127c5e8 = uVar5;
    cRam0141c108 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  uVar9 = FloatVectorSub(CONCAT44(__this_00,__this_00),CONCAT44(extraout_s3,__this->mTime),2,0x20);
  if ((float)(void *)uVar9 < 0.001) {
    return true;
  }
  __this->mTime = (float)__this_00;
  UpdateList(__this_00,__this->mOnCoro,(float)__this_00,(void *)uVar9);
  bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c5e8;
  pvVar6 = __this->mDest;
  if (pvVar6 != (void *)0x0) {
    if (0 < *(int *)((int)pvVar6 + 0xc)) {
      iVar7 = *(int *)((int)pvVar6 + 0xc) + 3;
      do {
        if (pvVar6 != (void *)0x0) {
          unaff_r5 = *(UnityEngine_Object **)((int)pvVar6 + 8);
        }
        if (pvVar6 == (void *)0x0 || unaff_r5 == (UnityEngine_Object *)0x0) goto LAB_00045a28;
        pvVar6 = (void *)(iVar7 + -4);
        if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar8 = (&unaff_r5->klass)[iVar7];
        if (bVar3) {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
          if (*(float *)((int)pvVar8 + 0xc) < __this->mTime) goto LAB_00045940;
        }
        else {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
LAB_00045940:
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 8),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            unaff_r5 = *(UnityEngine_Object **)((int)pvVar8 + 8);
            __this_01 = *(void **)puVar2;
            method_00 = extraout_r2;
            if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
               (*(int *)((int)__this_01 + 0x60) == 0)) {
              __this_01 = (void *)func_0x00e97f1c();
              method_00 = extraout_r2_00;
            }
            NGUITools::Destroy(__this_01,unaff_r5,method_00);
            *(undefined4 *)((int)pvVar8 + 8) = 0;
          }
          if (__this->mDest == (void *)0x0) goto LAB_00045a28;
          BetterList<UIWidget>::RemoveAt(__this->mDest,(int)pvVar6,*(void **)puVar1);
        }
        if ((int)pvVar6 < 1) break;
        pvVar6 = __this->mDest;
        iVar7 = iVar7 + -1;
      } while( true );
    }
    if (__this->mOnUpdate != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 == 0) {
        if (__this->mOnLate == (void *)0x0) goto LAB_00045a28;
        func_0x00e97d5c(&uStack_28,0x14);
        iVar7 = (*(code *)*puStack_24)(uStack_28);
        if (iVar7 == 0) {
          if (__this->mOnCoro == (void *)0x0) goto LAB_00045a28;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar7 = (*(code *)*puStack_24)(uStack_28);
          if (iVar7 == 0) {
            if (__this->mDest == (void *)0x0) goto LAB_00045a28;
            if (*(int *)((int)__this->mDest + 0xc) == 0) {
              obj = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
              pvVar8 = *(void **)PTR_DAT_0127c7d4;
              pvVar6 = extraout_r2_01;
              if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0))
              {
                pvVar8 = (void *)func_0x00e97f1c();
                pvVar6 = extraout_r2_02;
              }
              NGUITools::Destroy(pvVar8,(UnityEngine_Object *)obj,pvVar6);
              return false;
            }
          }
        }
      }
      return true;
    }
  }
LAB_00045a28:
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(iVar7 + 8) = 0xffffffff;
  return SUB41(iVar7,0);
}



// void UpdateManager___ctor (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::_ctor(UpdateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141c0f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8c);
    *(undefined4 *)PTR_DAT_0127c798 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8d);
    *(undefined4 *)PTR_DAT_0127c61c = uVar3;
    uVar3 = func_0x00e8e864(0x800000b8);
    *(undefined4 *)PTR_DAT_0127c780 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b9);
    method = PTR_DAT_0127c608;
    *(undefined4 *)PTR_DAT_0127c608 = uVar3;
    cRam0141c0f8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c798;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c798,method);
  puVar1 = PTR_DAT_0127c780;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127c780);
  __this->mOnUpdate = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->mOnLate = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->mOnCoro = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c61c);
  BetterList<UINode>::_ctor(pvVar4,*(void **)PTR_DAT_0127c608);
  __this->mDest = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// int32_t UpdateManager__Compare (Il2CppObject* __this, UpdateManager_UpdateEntry_o* a, UpdateManager_UpdateEntry_o* b, const MethodInfo* method);
// RVA 0x41b88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UpdateManager::Compare
              (void *__this,UpdateManager_UpdateEntry *a,UpdateManager_UpdateEntry *b,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  System_Type *type;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  Prime31_ThreadingCallbackHelper *pPVar7;
  uint uVar8;
  void *__this_00;
  uint extraout_r0;
  UpdateManager *__this_01;
  float extraout_r0_00;
  void *pvVar9;
  int extraout_r1;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Object *pUVar10;
  uint uVar11;
  float extraout_s0;
  float extraout_s0_00;
  float delta;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (a != (UpdateManager_UpdateEntry *)0x0 && b != (UpdateManager_UpdateEntry *)0x0) {
    if (a->index < b->index) {
      return 1;
    }
    iVar3 = 0;
    if (b->index < a->index) {
      iVar3 = -1;
    }
    return iVar3;
  }
  func_0x00e899f0(__this);
  if (cRam0141c0fc == '\0') {
    uVar4 = func_0x00e8e844(0x8e);
    *(undefined4 *)PTR_DAT_0127c888 = uVar4;
    uVar4 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800000ba);
    *(undefined4 *)PTR_DAT_0127c70c = uVar4;
    uVar4 = func_0x00e8f1d0(0x9b);
    *(undefined4 *)PTR_DAT_0127c96c = uVar4;
    cRam0141c0fc = '\x01';
  }
  puVar1 = PTR_DAT_0127c88c;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c88c + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pPVar7 = (Prime31_ThreadingCallbackHelper *)(uint)bVar2;
  if (pPVar7 == (Prime31_ThreadingCallbackHelper *)0x1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    type = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c888,(void *)0x0);
    pUVar5 = UnityEngine.Object::FindObjectOfType((void *)0x0,type,(void *)0x0);
    iVar3 = *(int *)puVar1;
    pUVar10 = (UnityEngine_Object *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      pUVar10 = (UnityEngine_Object *)0x0;
      if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)((int)pUVar5->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pUVar5->klass + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) ==
          iVar3)) {
        pUVar10 = pUVar5;
      }
    }
    **(undefined4 **)(iVar3 + 0x50) = pUVar10;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pPVar7 = (Prime31_ThreadingCallbackHelper *)(uint)bVar2;
    if (pPVar7 == (Prime31_ThreadingCallbackHelper *)0x1) {
      bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      if (bVar2 != 1) {
        return (uint)bVar2;
      }
      pUVar6 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(pUVar6,*(System_String **)PTR_DAT_0127c96c,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        if (cRam0141c100 == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          cRam0141c100 = '\x01';
        }
        if (extraout_r1 == 0) {
LAB_00045e44:
          __this_01 = (UpdateManager *)func_0x00e899f0();
          bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
          if (bVar2 != 1) {
            return (uint)bVar2;
          }
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          __this_01->mTime = extraout_r0_00;
          pvVar9 = CoroutineFunction(__this_01,method_00);
          if (pcRam01424a00 == (code *)0x0) {
            pcRam01424a00 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar3 = (*pcRam01424a00)(__this_01,pvVar9);
          return iVar3;
        }
        func_0x00e97d5c(&uStack_44,0x14,extraout_r1);
        uVar8 = (*(code *)*puStack_40)(uStack_44);
        puVar1 = PTR_DAT_0127c7d4;
        if (0 < (int)uVar8) {
          uVar11 = uVar8;
          do {
            func_0x00e97d5c(&uStack_44,0x1f,extraout_r1);
            uVar11 = uVar11 - 1;
            iVar3 = (*(code *)*puStack_40)(uStack_44,uVar11);
            if (iVar3 == 0) goto LAB_00045e44;
            delta = extraout_s0;
            if (*(char *)(iVar3 + 0x14) == '\0') {
LAB_00045e2c:
              if (*(UpdateManager_OnUpdate **)(iVar3 + 0xc) == (UpdateManager_OnUpdate *)0x0)
              goto LAB_00045e44;
              UpdateManager.OnUpdate::Invoke
                        (*(UpdateManager_OnUpdate **)(iVar3 + 0xc),delta,method_01);
              uVar8 = extraout_r0;
            }
            else {
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                func_0x00e97d5c(&uStack_44,0x1e,extraout_r1);
                uVar8 = (*(code *)*puStack_40)(uStack_44,uVar11);
              }
              else {
                if (*(UnityEngine_Behaviour **)(iVar3 + 0x10) == (UnityEngine_Behaviour *)0x0)
                goto LAB_00045e44;
                bVar2 = UnityEngine.Behaviour::get_enabled
                                  (*(UnityEngine_Behaviour **)(iVar3 + 0x10),(void *)0x0);
                uVar8 = (uint)bVar2;
                if (uVar8 == 1) {
                  if (*(UnityEngine_Component **)(iVar3 + 0x10) == (UnityEngine_Component *)0x0)
                  goto LAB_00045e44;
                  pUVar6 = UnityEngine.Component::get_gameObject
                                     (*(UnityEngine_Component **)(iVar3 + 0x10),(void *)0x0);
                  __this_00 = *(void **)puVar1;
                  pvVar9 = extraout_r2;
                  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_00 + 0x60) == 0)) {
                    __this_00 = (void *)func_0x00e97f1c();
                    pvVar9 = extraout_r2_00;
                  }
                  bVar2 = NGUITools::GetActive(__this_00,pUVar6,pvVar9);
                  uVar8 = (uint)bVar2;
                  delta = extraout_s0_00;
                  if (uVar8 == 1) goto LAB_00045e2c;
                }
              }
            }
          } while (0 < (int)uVar11);
        }
        return uVar8;
      }
      pPVar7 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar6,*(void **)PTR_DAT_0127c70c);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pPVar7;
    }
  }
  return (int)pPVar7;
}



// void UpdateManager__CreateInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x41bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::CreateInstance(void *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Type *type;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  Prime31_ThreadingCallbackHelper *pPVar6;
  int iVar7;
  void *__this_00;
  UpdateManager *__this_01;
  float extraout_r0;
  void *pvVar8;
  int iVar9;
  int extraout_r1;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Object *pUVar10;
  float extraout_s0;
  float extraout_s0_00;
  float delta;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141c0fc == '\0') {
    uVar3 = func_0x00e8e844(0x8e);
    *(undefined4 *)PTR_DAT_0127c888 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ba);
    *(undefined4 *)PTR_DAT_0127c70c = uVar3;
    uVar3 = func_0x00e8f1d0(0x9b);
    *(undefined4 *)PTR_DAT_0127c96c = uVar3;
    cRam0141c0fc = '\x01';
  }
  puVar1 = PTR_DAT_0127c88c;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c88c + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    type = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c888,(void *)0x0);
    pUVar4 = UnityEngine.Object::FindObjectOfType((void *)0x0,type,(void *)0x0);
    iVar9 = *(int *)puVar1;
    pUVar10 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      pUVar10 = (UnityEngine_Object *)0x0;
      if (((uint)*(byte *)(iVar9 + 0xa8) <= (uint)*(byte *)((int)pUVar4->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4) ==
          iVar9)) {
        pUVar10 = pUVar4;
      }
    }
    **(undefined4 **)(iVar9 + 0x50) = pUVar10;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar5 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(pUVar5,*(System_String **)PTR_DAT_0127c96c,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        if (cRam0141c100 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          cRam0141c100 = '\x01';
        }
        if (extraout_r1 == 0) {
LAB_00045e44:
          __this_01 = (UpdateManager *)func_0x00e899f0();
          bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
          if (!bVar2) {
            return;
          }
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          __this_01->mTime = extraout_r0;
          pvVar8 = CoroutineFunction(__this_01,method_00);
          if (pcRam01424a00 == (code *)0x0) {
            pcRam01424a00 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a00)(__this_01,pvVar8);
          return;
        }
        func_0x00e97d5c(&uStack_3c,0x14,extraout_r1);
        iVar9 = (*(code *)*puStack_38)(uStack_3c);
        puVar1 = PTR_DAT_0127c7d4;
        if (0 < iVar9) {
          do {
            func_0x00e97d5c(&uStack_3c,0x1f,extraout_r1);
            iVar9 = iVar9 + -1;
            iVar7 = (*(code *)*puStack_38)(uStack_3c,iVar9);
            if (iVar7 == 0) goto LAB_00045e44;
            delta = extraout_s0;
            if (*(char *)(iVar7 + 0x14) == '\0') {
LAB_00045e2c:
              if (*(UpdateManager_OnUpdate **)(iVar7 + 0xc) == (UpdateManager_OnUpdate *)0x0)
              goto LAB_00045e44;
              UpdateManager.OnUpdate::Invoke
                        (*(UpdateManager_OnUpdate **)(iVar7 + 0xc),delta,method_01);
            }
            else {
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                func_0x00e97d5c(&uStack_3c,0x1e,extraout_r1);
                (*(code *)*puStack_38)(uStack_3c,iVar9);
              }
              else {
                if (*(UnityEngine_Behaviour **)(iVar7 + 0x10) == (UnityEngine_Behaviour *)0x0)
                goto LAB_00045e44;
                bVar2 = UnityEngine.Behaviour::get_enabled
                                  (*(UnityEngine_Behaviour **)(iVar7 + 0x10),(void *)0x0);
                if (bVar2) {
                  if (*(UnityEngine_Component **)(iVar7 + 0x10) == (UnityEngine_Component *)0x0)
                  goto LAB_00045e44;
                  pUVar5 = UnityEngine.Component::get_gameObject
                                     (*(UnityEngine_Component **)(iVar7 + 0x10),(void *)0x0);
                  __this_00 = *(void **)puVar1;
                  pvVar8 = extraout_r2;
                  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_00 + 0x60) == 0)) {
                    __this_00 = (void *)func_0x00e97f1c();
                    pvVar8 = extraout_r2_00;
                  }
                  bVar2 = NGUITools::GetActive(__this_00,pUVar5,pvVar8);
                  delta = extraout_s0_00;
                  if (bVar2) goto LAB_00045e2c;
                }
              }
            }
          } while (0 < iVar9);
        }
        return;
      }
      pPVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar5,*(void **)PTR_DAT_0127c70c);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pPVar6;
    }
  }
  return;
}



// void UpdateManager__UpdateList (UpdateManager_o* __this, System_Collections_Generic_List_UpdateManager_UpdateEntry__o* list, float delta, const MethodInfo* method);
// RVA 0x41d48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::UpdateList(UpdateManager *__this,void *list,float delta,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UnityEngine_GameObject *go;
  void *__this_00;
  UpdateManager *__this_01;
  float extraout_r0;
  void *pvVar6;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float delta_00;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c100 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c100 = '\x01';
    delta = extraout_s0;
  }
  if (list == (void *)0x0) {
LAB_00045e44:
    __this_01 = (UpdateManager *)func_0x00e899f0();
    bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    __this_01->mTime = extraout_r0;
    pvVar6 = CoroutineFunction(__this_01,method_00);
    if (pcRam01424a00 == (code *)0x0) {
      pcRam01424a00 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a00)(__this_01,pvVar6);
    return;
  }
  func_0x00e97d5c(delta,&uStack_28,0x14,list);
  iVar4 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127c7d4;
  if (0 < iVar4) {
    do {
      func_0x00e97d5c(&uStack_28,0x1f,list);
      iVar4 = iVar4 + -1;
      iVar5 = (*(code *)*puStack_24)(uStack_28,iVar4);
      if (iVar5 == 0) goto LAB_00045e44;
      delta_00 = extraout_s0_00;
      if (*(char *)(iVar5 + 0x14) == '\0') {
LAB_00045e2c:
        if (*(UpdateManager_OnUpdate **)(iVar5 + 0xc) == (UpdateManager_OnUpdate *)0x0)
        goto LAB_00045e44;
        UpdateManager.OnUpdate::Invoke(*(UpdateManager_OnUpdate **)(iVar5 + 0xc),delta_00,method);
      }
      else {
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          func_0x00e97d5c(&uStack_28,0x1e,list);
          (*(code *)*puStack_24)(uStack_28,iVar4);
        }
        else {
          if (*(UnityEngine_Behaviour **)(iVar5 + 0x10) == (UnityEngine_Behaviour *)0x0)
          goto LAB_00045e44;
          bVar2 = UnityEngine.Behaviour::get_enabled
                            (*(UnityEngine_Behaviour **)(iVar5 + 0x10),(void *)0x0);
          if (bVar2) {
            if (*(UnityEngine_Component **)(iVar5 + 0x10) == (UnityEngine_Component *)0x0)
            goto LAB_00045e44;
            go = UnityEngine.Component::get_gameObject
                           (*(UnityEngine_Component **)(iVar5 + 0x10),(void *)0x0);
            __this_00 = *(void **)puVar1;
            pvVar6 = extraout_r2;
            if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
               (*(int *)((int)__this_00 + 0x60) == 0)) {
              __this_00 = (void *)func_0x00e97f1c();
              pvVar6 = extraout_r2_00;
            }
            bVar2 = NGUITools::GetActive(__this_00,go,pvVar6);
            delta_00 = extraout_s0_01;
            if (bVar2) goto LAB_00045e2c;
          }
        }
      }
    } while (0 < iVar4);
  }
  return;
}



// void UpdateManager__Start (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Start(UpdateManager *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  void *pvVar2;
  void *method_00;
  
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mTime = extraout_r0;
  pvVar2 = CoroutineFunction(__this,method_00);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(__this,pvVar2);
  return;
}



// System_Collections_IEnumerator_o* UpdateManager__CoroutineFunction (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41e7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UpdateManager::CoroutineFunction(UpdateManager *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar3;
  
  if (cRam0141c10c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7f8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x8f);
    *(undefined4 *)PTR_DAT_0127c7f8 = uVar1;
    method = (void *)0x1;
    cRam0141c10c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(UpdateManager **)((int)pvVar2 + 0x10) = __this;
    return pvVar2;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  pUVar3 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam01424a68)(pUVar3,0);
  return pvVar2;
}



// void UpdateManager__OnApplicationQuit (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::OnApplicationQuit(UpdateManager *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a68)(pUVar1,0);
  return;
}



// void UpdateManager__Update (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41eec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Update(UpdateManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *__this_00;
  int iVar4;
  int iVar5;
  void *__this_01;
  UpdateManager *__this_02;
  float extraout_r0;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  void *method_00;
  UnityEngine_Object *x;
  void *method_01;
  UnityEngine_Object *pUVar8;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  UnityEngine_GameObject *unaff_r4;
  void *pvVar9;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float delta;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_14;
  
  if (cRam0141c104 == '\0') {
    uVar6 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c104 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c88c + 0x50),
                     (UnityEngine_Object *)__this,(void *)0x0);
  if (!bVar2) {
    pvVar9 = __this->mOnUpdate;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    if (cRam0141c100 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      cRam0141c100 = '\x01';
    }
    if (pvVar9 == (void *)0x0) {
LAB_00045e44:
      __this_02 = (UpdateManager *)func_0x00e899f0();
      bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      __this_02->mTime = extraout_r0;
      pvVar9 = CoroutineFunction(__this_02,method_01);
      if (pcRam01424a00 == (code *)0x0) {
        pcRam01424a00 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a00)(__this_02,pvVar9);
      return;
    }
    func_0x00e97d5c(&uStack_28,0x14,pvVar9);
    iVar4 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c7d4;
    if (0 < iVar4) {
      do {
        func_0x00e97d5c(&uStack_28,0x1f,pvVar9);
        iVar4 = iVar4 + -1;
        iVar5 = (*(code *)*puStack_24)(uStack_28,iVar4);
        if (iVar5 == 0) goto LAB_00045e44;
        delta = extraout_s0;
        if (*(char *)(iVar5 + 0x14) == '\0') {
LAB_00045e2c:
          if (*(UpdateManager_OnUpdate **)(iVar5 + 0xc) == (UpdateManager_OnUpdate *)0x0)
          goto LAB_00045e44;
          UpdateManager.OnUpdate::Invoke(*(UpdateManager_OnUpdate **)(iVar5 + 0xc),delta,method_00);
        }
        else {
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            func_0x00e97d5c(&uStack_28,0x1e,pvVar9);
            (*(code *)*puStack_24)(uStack_28,iVar4);
          }
          else {
            if (*(UnityEngine_Behaviour **)(iVar5 + 0x10) == (UnityEngine_Behaviour *)0x0)
            goto LAB_00045e44;
            bVar2 = UnityEngine.Behaviour::get_enabled
                              (*(UnityEngine_Behaviour **)(iVar5 + 0x10),(void *)0x0);
            if (bVar2) {
              if (*(UnityEngine_Component **)(iVar5 + 0x10) == (UnityEngine_Component *)0x0)
              goto LAB_00045e44;
              pUVar7 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar5 + 0x10),(void *)0x0);
              __this_01 = *(void **)puVar1;
              method_02 = extraout_r2;
              if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
                 (*(int *)((int)__this_01 + 0x60) == 0)) {
                __this_01 = (void *)func_0x00e97f1c();
                method_02 = extraout_r2_00;
              }
              bVar2 = NGUITools::GetActive(__this_01,pUVar7,method_02);
              delta = extraout_s0_00;
              if (bVar2) goto LAB_00045e2c;
            }
          }
        }
      } while (0 < iVar4);
    }
    return;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = (int)register0x00000054 + -8;
  uVar6 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    cRam0141c058 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    pUVar8 = (UnityEngine_Object *)pUVar7;
    uStack_14 = unaff_lr;
UnityEngine_Object_DestroyImmediate:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_14;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0x10) = unaff_r4;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar8,0);
    return;
  }
  if ((pUVar7 != (UnityEngine_GameObject *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    __this_00 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00e899f0();
      uStack_14 = 0x4111f;
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (!bVar2) {
        return;
      }
      bVar2 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
      if (bVar2) {
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        pUVar8 = x;
        unaff_r4 = pUVar7;
        unaff_r5 = uVar6;
        unaff_r7 = iVar4;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      pUVar8 = x;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(__this_00,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  pUVar8 = (UnityEngine_Object *)pUVar7;
  pUVar7 = unaff_r4;
  uVar6 = unaff_r5;
  iVar4 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar6;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x10) = pUVar7;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar8,0);
  return;
}



// void UpdateManager__LateUpdate (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41f98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::LateUpdate(UpdateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  UpdateManager *__this_00;
  void *__this_01;
  UnityEngine_GameObject *obj;
  UpdateManager *__this_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar6;
  UnityEngine_Object *unaff_r5;
  void *pvVar7;
  void *pvVar8;
  float delta;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar7 = __this->mOnLate;
  delta = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  UpdateList(__this_02,pvVar7,delta,__this_02);
  bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (bVar4) {
    return;
  }
  if (cRam0141c108 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x800000bb);
    *(undefined4 *)PTR_DAT_0127c5e8 = uVar5;
    cRam0141c108 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  uVar9 = FloatVectorSub(CONCAT44(__this_00,__this_00),CONCAT44(extraout_s3,__this->mTime),2,0x20);
  if ((float)(void *)uVar9 < 0.001) {
    return;
  }
  __this->mTime = (float)__this_00;
  UpdateList(__this_00,__this->mOnCoro,(float)__this_00,(void *)uVar9);
  bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c5e8;
  pvVar7 = __this->mDest;
  if (pvVar7 != (void *)0x0) {
    if (0 < *(int *)((int)pvVar7 + 0xc)) {
      iVar6 = *(int *)((int)pvVar7 + 0xc) + 3;
      do {
        if (pvVar7 != (void *)0x0) {
          unaff_r5 = *(UnityEngine_Object **)((int)pvVar7 + 8);
        }
        if (pvVar7 == (void *)0x0 || unaff_r5 == (UnityEngine_Object *)0x0) goto LAB_00045a28;
        pvVar7 = (void *)(iVar6 + -4);
        if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar8 = (&unaff_r5->klass)[iVar6];
        if (bVar4) {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
          if (*(float *)((int)pvVar8 + 0xc) < __this->mTime) goto LAB_00045940;
        }
        else {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
LAB_00045940:
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 8),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            unaff_r5 = *(UnityEngine_Object **)((int)pvVar8 + 8);
            __this_01 = *(void **)puVar2;
            method_00 = extraout_r2;
            if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
               (*(int *)((int)__this_01 + 0x60) == 0)) {
              __this_01 = (void *)func_0x00e97f1c();
              method_00 = extraout_r2_00;
            }
            NGUITools::Destroy(__this_01,unaff_r5,method_00);
            *(undefined4 *)((int)pvVar8 + 8) = 0;
          }
          if (__this->mDest == (void *)0x0) goto LAB_00045a28;
          BetterList<UIWidget>::RemoveAt(__this->mDest,(int)pvVar7,*(void **)puVar1);
        }
        if ((int)pvVar7 < 1) break;
        pvVar7 = __this->mDest;
        iVar6 = iVar6 + -1;
      } while( true );
    }
    if (__this->mOnUpdate != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar6 = (*(code *)*puStack_24)(uStack_28);
      if (iVar6 == 0) {
        if (__this->mOnLate == (void *)0x0) goto LAB_00045a28;
        func_0x00e97d5c(&uStack_28,0x14);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 == 0) {
          if (__this->mOnCoro == (void *)0x0) goto LAB_00045a28;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar6 = (*(code *)*puStack_24)(uStack_28);
          if (iVar6 == 0) {
            if (__this->mDest == (void *)0x0) goto LAB_00045a28;
            if (*(int *)((int)__this->mDest + 0xc) == 0) {
              obj = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
              pvVar8 = *(void **)PTR_DAT_0127c7d4;
              pvVar7 = extraout_r2_01;
              if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0))
              {
                pvVar8 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_02;
              }
              NGUITools::Destroy(pvVar8,(UnityEngine_Object *)obj,pvVar7);
            }
          }
        }
      }
      return;
    }
  }
LAB_00045a28:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 8) = 0xffffffff;
  return;
}



// void UpdateManager__Add (UpdateManager_o* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, System_Collections_Generic_List_UpdateManager_UpdateEntry__o* list, const MethodInfo* method);
// RVA 0x41fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Add(UpdateManager *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
                       UpdateManager_OnUpdate *func,void *list,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  UpdateManager *pUVar6;
  UnityEngine_MonoBehaviour *mb_00;
  UnityEngine_MonoBehaviour *mb_01;
  UnityEngine_MonoBehaviour *mb_02;
  UnityEngine_MonoBehaviour *pUVar7;
  int updateOrder_00;
  int updateOrder_01;
  int updateOrder_02;
  UpdateManager_OnUpdate *func_00;
  UpdateManager_OnUpdate *func_01;
  UpdateManager_OnUpdate *func_02;
  int iVar8;
  void *method_00;
  void *in_stack_ffffff78;
  void *in_stack_ffffff98;
  void *in_stack_ffffffb8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c110 == '\0') {
    uVar2 = func_0x00e8e7f8(0x8a);
    *(undefined4 *)PTR_DAT_0127c880 = uVar2;
    uVar2 = func_0x00e8e7f8(0x90);
    *(undefined4 *)PTR_DAT_0127c658 = uVar2;
    uVar2 = func_0x00e8e864(0xbc);
    *(undefined4 *)PTR_DAT_0127c884 = uVar2;
    uVar2 = func_0x00e8e864(0x800000bd);
    *(undefined4 *)PTR_DAT_0127c650 = uVar2;
    uVar2 = func_0x00e8e864(0x800000be);
    *(undefined4 *)PTR_DAT_0127c768 = uVar2;
    cRam0141c110 = '\x01';
  }
  if (list != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x14,list);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        func_0x00e97d5c(&uStack_28,0x1f,list);
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar8);
        if (iVar4 == 0) goto LAB_00046150;
        bVar1 = System.MulticastDelegate::op_Equality
                          ((void *)0x0,*(System_MulticastDelegate **)(iVar4 + 0xc),
                           (System_MulticastDelegate *)func,(void *)0x0);
        if (bVar1) {
          return;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
    pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c880);
    System.Object::_ctor(pvVar5,(void *)0x0);
    if (pvVar5 != (void *)0x0) {
      *(int *)((int)pvVar5 + 8) = updateOrder;
      *(UpdateManager_OnUpdate **)((int)pvVar5 + 0xc) = func;
      *(UnityEngine_MonoBehaviour **)((int)pvVar5 + 0x10) = mb;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)mb,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      *(bool *)((int)pvVar5 + 0x14) = bVar1;
      func_0x00e97d5c(&uStack_28,0x16,list);
      (*(code *)*puStack_24)(uStack_28,pvVar5);
      if (updateOrder != 0) {
        method_00 = *(void **)PTR_DAT_0127c884;
        pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c658);
        System.Comparison<Graphic>::_ctor(pvVar5,(void *)0x0,method_00,*(void **)PTR_DAT_0127c650);
        System.Collections.Generic.List<Graphic>::Sort(list,pvVar5,*(void **)PTR_DAT_0127c768);
      }
      return;
    }
  }
LAB_00046150:
  func_0x00e899f0();
  pvVar5 = (void *)(uint)bRam0141c114;
  pUVar7 = mb_00;
  if (pvVar5 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar7 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar5 = (void *)0x1;
    bRam0141c114 = 1;
  }
  CreateInstance(pvVar5,pUVar7);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar6 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x10);
    Add(pUVar6,mb_00,updateOrder_00,func_00,pUVar6,in_stack_ffffffb8);
    return;
  }
  func_0x00e899f0();
  pvVar5 = (void *)(uint)bRam0141c118;
  pUVar7 = mb_01;
  if (pvVar5 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar7 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar5 = (void *)0x1;
    bRam0141c118 = 1;
  }
  CreateInstance(pvVar5,pUVar7);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar6 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14);
    Add(pUVar6,mb_01,updateOrder_01,func_01,pUVar6,in_stack_ffffff98);
    return;
  }
  func_0x00e899f0();
  pvVar5 = (void *)(uint)bRam0141c11c;
  pUVar7 = mb_02;
  if (pvVar5 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar7 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar5 = (void *)0x1;
    bRam0141c11c = 1;
  }
  CreateInstance(pvVar5,pUVar7);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar6 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(pUVar6,mb_02,updateOrder_02,func_02,pUVar6,in_stack_ffffff78);
    return;
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



// void UpdateManager__AddUpdate (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x42154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddUpdate
               (void *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
               UpdateManager_OnUpdate *func,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  UpdateManager *pUVar3;
  int iVar4;
  UnityEngine_MonoBehaviour *mb_00;
  UnityEngine_MonoBehaviour *mb_01;
  UnityEngine_MonoBehaviour *pUVar5;
  int updateOrder_00;
  int updateOrder_01;
  UpdateManager_OnUpdate *func_00;
  UpdateManager_OnUpdate *func_01;
  void *in_stack_ffffffa4;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffe4;
  
  pvVar1 = (void *)(uint)bRam0141c114;
  pUVar5 = mb;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c114 = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x10);
    Add(pUVar3,mb,updateOrder,func,pUVar3,in_stack_ffffffe4);
    return;
  }
  func_0x00e899f0();
  pvVar1 = (void *)(uint)bRam0141c118;
  pUVar5 = mb_00;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c118 = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14);
    Add(pUVar3,mb_00,updateOrder_00,func_00,pUVar3,in_stack_ffffffc4);
    return;
  }
  func_0x00e899f0();
  pvVar1 = (void *)(uint)bRam0141c11c;
  pUVar5 = mb_01;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c11c = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(pUVar3,mb_01,updateOrder_01,func_01,pUVar3,in_stack_ffffffa4);
    return;
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void UpdateManager__AddLateUpdate (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x421c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddLateUpdate
               (void *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
               UpdateManager_OnUpdate *func,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  UpdateManager *pUVar3;
  int iVar4;
  UnityEngine_MonoBehaviour *mb_00;
  UnityEngine_MonoBehaviour *pUVar5;
  int updateOrder_00;
  UpdateManager_OnUpdate *func_00;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffe4;
  
  pvVar1 = (void *)(uint)bRam0141c118;
  pUVar5 = mb;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c118 = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14);
    Add(pUVar3,mb,updateOrder,func,pUVar3,in_stack_ffffffe4);
    return;
  }
  func_0x00e899f0();
  pvVar1 = (void *)(uint)bRam0141c11c;
  pUVar5 = mb_00;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c11c = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(pUVar3,mb_00,updateOrder_00,func_00,pUVar3,in_stack_ffffffc4);
    return;
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void UpdateManager__AddCoroutine (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x4222c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddCoroutine
               (void *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
               UpdateManager_OnUpdate *func,void *method)

{
  void *__this_00;
  undefined4 uVar1;
  UpdateManager *__this_01;
  int iVar2;
  UnityEngine_MonoBehaviour *method_00;
  void *in_stack_ffffffe4;
  
  __this_00 = (void *)(uint)bRam0141c11c;
  method_00 = mb;
  if (__this_00 == (void *)0x0) {
    uVar1 = func_0x00e8e7f8(0x8e);
    method_00 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    __this_00 = (void *)0x1;
    bRam0141c11c = 1;
  }
  CreateInstance(__this_00,method_00);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    __this_01 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(__this_01,mb,updateOrder,func,__this_01,in_stack_ffffffe4);
    return;
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



