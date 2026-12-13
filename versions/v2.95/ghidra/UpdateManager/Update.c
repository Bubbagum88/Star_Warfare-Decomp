// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
