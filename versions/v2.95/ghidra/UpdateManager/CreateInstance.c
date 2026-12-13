// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
