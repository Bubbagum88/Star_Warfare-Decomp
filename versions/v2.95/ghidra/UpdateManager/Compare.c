// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
