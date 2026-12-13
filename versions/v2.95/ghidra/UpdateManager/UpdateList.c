// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
