// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UpdateManager__AddDestroy (Il2CppObject* __this, UnityEngine_Object_o* obj, float delay, const MethodInfo* method);
// RVA 0x34228

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 UpdateManager::AddDestroy(undefined4 param_1,undefined4 param_2,float param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar10;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam0141c120 == '\0') {
    uVar2 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    uVar2 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar2;
    cRam0141c120 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar3 != 0) {
    return extraout_s0;
  }
  iVar3 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar3 != 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01424a68)(param_2,0);
    return uVar2;
  }
  if (param_3 <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01424a64)(param_2,0);
    return uVar2;
  }
  CreateInstance();
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(iVar3,0);
  if (iVar3 == 0) {
LAB_0003834c:
    func_0x00e899f0();
    if (extraout_r1 != 0) {
      uStack_58 = *(undefined4 *)(extraout_r1 + 0x1c);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      unaff_r8 = *(undefined4 *)(extraout_r1 + 0x18);
      unaff_r10 = *(undefined4 *)(extraout_r1 + 0x24);
      uStack_48 = 0;
      UnityEngine.Color::_ctor(&uStack_48,unaff_r8,uStack_58,*(undefined4 *)(extraout_r1 + 0x20));
      UIWidget::set_color(extraout_r1,uStack_48,uStack_44,uStack_40);
      uVar2 = UnityEngine.Component::get_gameObject(extraout_r1,0);
      iVar3 = TweenColor::Begin(uVar2,uVar2,0x3e19999a,unaff_r8);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x28) = 2;
        return extraout_s0_00;
      }
    }
    uVar10 = func_0x00e899f0();
    uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar3 = (int)uVar10;
    uStack_78 = unaff_r8;
    uStack_74 = unaff_r10;
    if (cRam0141c0dc == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar6 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar6;
      cRam0141c0dc = '\x01';
    }
    uStack_7c = uStack_58;
    auStack_88[0] = uVar2;
    uVar6 = func_0x00e91990(uVar6,auStack_88);
    iVar5 = UnityEngine.Color::Equals(iVar3 + 0x18,uVar6,0);
    if (iVar5 == 0) {
      *(undefined4 *)(iVar3 + 0x18) = uVar2;
      *(undefined4 *)(iVar3 + 0x1c) = extraout_r2;
      *(undefined4 *)(iVar3 + 0x20) = extraout_r3;
      *(undefined4 *)(iVar3 + 0x24) = uStack_58;
      *(undefined1 *)(iVar3 + 0x38) = 1;
    }
    return extraout_s0_01;
  }
  *(undefined4 *)(iVar3 + 8) = param_2;
  uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  puVar1 = PTR_DAT_0127c88c;
  uVar10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(param_3,param_3),2);
  uVar2 = (undefined4)uVar10;
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  iVar4 = **(int **)(*(int *)puVar1 + 0x50);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || iVar5 == 0) goto LAB_0003834c;
  iVar4 = *(int *)PTR_DAT_0127c5d8;
  iVar7 = *(int *)(iVar5 + 8);
  if ((iVar7 == 0) || (uVar8 = *(uint *)(iVar5 + 0xc), uVar8 == *(uint *)(iVar7 + 0xc))) {
    iVar7 = *(int *)(iVar4 + 0xc);
    func_0x00e87108(iVar7);
    iVar4 = *(int *)(iVar4 + 0xc);
    pcVar9 = (code *)**(undefined4 **)(*(int *)(iVar7 + 0x54) + 0xc);
    func_0x00e87108(iVar4);
    uVar2 = (*pcVar9)(iVar5,*(undefined4 *)(*(int *)(iVar4 + 0x54) + 0xc));
    iVar7 = *(int *)(iVar5 + 8);
    uVar8 = *(uint *)(iVar5 + 0xc);
    *(uint *)(iVar5 + 0xc) = uVar8 + 1;
    if (iVar7 != 0) goto LAB_002948ca;
    uVar2 = func_0x00e899f0();
  }
  *(uint *)(iVar5 + 0xc) = uVar8 + 1;
LAB_002948ca:
  if (*(uint *)(iVar7 + 0xc) <= uVar8) {
    func_0x00e89b48();
    uVar2 = func_0x00e89944();
  }
  *(int *)(iVar7 + uVar8 * 4 + 0x10) = iVar3;
  return uVar2;
}



// bool UpdateManager__CoroutineUpdate (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41838

int UpdateManager::CoroutineUpdate(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  uint uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c108 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000bb);
    *(undefined4 *)PTR_DAT_0127c5e8 = uVar3;
    cRam0141c108 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x20))
                         ,2,0x20);
  if ((float)uVar9 < fRam00045a2c) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  UpdateList(uVar3,*(undefined4 *)(param_1 + 0x18),(float)uVar9);
  iVar4 = UnityEngine.Application::get_isPlaying(0,0);
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c5e8;
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar5 != 0) {
    if (0 < *(int *)(iVar5 + 0xc)) {
      iVar7 = *(int *)(iVar5 + 0xc) + 3;
      do {
        if (iVar5 != 0) {
          unaff_r5 = *(int *)(iVar5 + 8);
        }
        if (iVar5 == 0 || unaff_r5 == 0) goto LAB_00045a28;
        uVar8 = iVar7 - 4;
        if (*(uint *)(unaff_r5 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(unaff_r5 + iVar7 * 4);
        if (iVar4 == 1) {
          if (iVar5 == 0) goto LAB_00045a28;
          if (*(float *)(iVar5 + 0xc) < *(float *)(param_1 + 0x20)) goto LAB_00045940;
        }
        else {
          if (iVar5 == 0) goto LAB_00045a28;
LAB_00045940:
          iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 8),0,0);
          if (iVar6 == 1) {
            unaff_r5 = *(int *)(iVar5 + 8);
            iVar6 = *(int *)puVar2;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            NGUITools::Destroy(iVar6,unaff_r5);
            *(undefined4 *)(iVar5 + 8) = 0;
          }
          if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00045a28;
          BetterList<UIWidget>::RemoveAt(*(int *)(param_1 + 0x1c),uVar8,*(undefined4 *)puVar1);
        }
        if ((int)uVar8 < 1) break;
        iVar5 = *(int *)(param_1 + 0x1c);
        iVar7 = iVar7 + -1;
      } while( true );
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 == 0) {
        if (*(int *)(param_1 + 0x14) == 0) goto LAB_00045a28;
        func_0x00e97d5c(&uStack_28,0x14);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 == 0) {
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_00045a28;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar4 = (*(code *)*puStack_24)(uStack_28);
          if (iVar4 == 0) {
            if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00045a28;
            if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
              uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
              iVar4 = *(int *)PTR_DAT_0127c7d4;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                iVar4 = func_0x00e97f1c();
              }
              NGUITools::Destroy(iVar4,uVar3);
              return 0;
            }
          }
        }
      }
      return 1;
    }
  }
LAB_00045a28:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 8) = 0xffffffff;
  return iVar4;
}



// void UpdateManager___ctor (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41a88

void UpdateManager::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141c0f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8c);
    *(undefined4 *)PTR_DAT_0127c798 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8d);
    *(undefined4 *)PTR_DAT_0127c61c = uVar3;
    uVar3 = func_0x00e8e864(0x800000b8);
    *(undefined4 *)PTR_DAT_0127c780 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b9);
    *(undefined4 *)PTR_DAT_0127c608 = uVar3;
    cRam0141c0f8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c798;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c798);
  puVar1 = PTR_DAT_0127c780;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c780);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c61c);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c608);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// int32_t UpdateManager__Compare (Il2CppObject* __this, UpdateManager_UpdateEntry_o* a, UpdateManager_UpdateEntry_o* b, const MethodInfo* method);
// RVA 0x41b88

int UpdateManager::Compare(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  undefined4 extraout_r2;
  int *piVar6;
  int iVar7;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (param_2 != 0 && param_3 != 0) {
    if (*(int *)(param_2 + 8) < *(int *)(param_3 + 8)) {
      return 1;
    }
    iVar2 = 0;
    if (*(int *)(param_3 + 8) < *(int *)(param_2 + 8)) {
      iVar2 = -1;
    }
    return iVar2;
  }
  func_0x00e899f0();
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
  iVar2 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)PTR_DAT_0127c88c + 0x50),0,0);
  if (iVar2 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c888,0);
    piVar4 = (int *)UnityEngine.Object::FindObjectOfType(0,uVar3,0);
    iVar2 = *(int *)puVar1;
    piVar6 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar6 = (int *)0x0;
      if (((uint)*(byte *)(iVar2 + 0xa8) <= (uint)*(byte *)(*piVar4 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(iVar2 + 0xa8) * 4 + -4) == iVar2)) {
        piVar6 = piVar4;
      }
    }
    **(int **)(iVar2 + 0x50) = (int)piVar6;
    iVar2 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)puVar1 + 0x50),0,0);
    if (iVar2 == 1) {
      iVar2 = UnityEngine.Application::get_isPlaying(0,0);
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127c96c,0);
      UnityEngine.Object::DontDestroyOnLoad(0,iVar2,0);
      if (iVar2 == 0) {
        func_0x00e899f0();
        if (cRam0141c100 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          cRam0141c100 = '\x01';
        }
        if (extraout_r1 == 0) {
LAB_00045e44:
          iVar2 = func_0x00e899f0();
          iVar7 = UnityEngine.Application::get_isPlaying(0,0);
          if (iVar7 != 1) {
            return iVar7;
          }
          uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
          *(undefined4 *)(iVar2 + 0x20) = uVar3;
          uVar3 = CoroutineFunction(iVar2);
          if (pcRam01424a00 == (code *)0x0) {
            pcRam01424a00 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (*pcRam01424a00)(iVar2,uVar3);
          return iVar2;
        }
        func_0x00e97d5c(&uStack_44,0x14,extraout_r1);
        iVar2 = (*(code *)*puStack_40)(uStack_44);
        puVar1 = PTR_DAT_0127c7d4;
        if (0 < iVar2) {
          iVar7 = iVar2;
          do {
            func_0x00e97d5c(&uStack_44,0x1f,extraout_r1);
            iVar7 = iVar7 + -1;
            iVar5 = (*(code *)*puStack_40)(uStack_44,iVar7);
            if (iVar5 == 0) goto LAB_00045e44;
            if (*(char *)(iVar5 + 0x14) == '\0') {
LAB_00045e2c:
              if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00045e44;
              iVar2 = UpdateManager.OnUpdate::Invoke(*(int *)(iVar5 + 0xc),extraout_r2,0);
            }
            else {
              iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
              if (iVar2 == 1) {
                func_0x00e97d5c(&uStack_44,0x1e,extraout_r1);
                iVar2 = (*(code *)*puStack_40)(uStack_44,iVar7);
              }
              else {
                if (*(int *)(iVar5 + 0x10) == 0) goto LAB_00045e44;
                iVar2 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar5 + 0x10),0);
                if (iVar2 == 1) {
                  if (*(int *)(iVar5 + 0x10) == 0) goto LAB_00045e44;
                  uVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x10),0);
                  iVar2 = *(int *)puVar1;
                  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                    iVar2 = func_0x00e97f1c();
                  }
                  iVar2 = NGUITools::GetActive(iVar2,uVar3);
                  if (iVar2 == 1) goto LAB_00045e2c;
                }
              }
            }
          } while (0 < iVar7);
        }
        return iVar2;
      }
      iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar2,*(undefined4 *)PTR_DAT_0127c70c);
      **(int **)(*(int *)puVar1 + 0x50) = iVar2;
    }
  }
  return iVar2;
}



// void UpdateManager__CreateInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x41bb0

void UpdateManager::CreateInstance(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 extraout_r2;
  int *piVar7;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141c0fc == '\0') {
    uVar2 = func_0x00e8e844(0x8e);
    *(undefined4 *)PTR_DAT_0127c888 = uVar2;
    uVar2 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ba);
    *(undefined4 *)PTR_DAT_0127c70c = uVar2;
    uVar2 = func_0x00e8f1d0(0x9b);
    *(undefined4 *)PTR_DAT_0127c96c = uVar2;
    cRam0141c0fc = '\x01';
  }
  puVar1 = PTR_DAT_0127c88c;
  iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)PTR_DAT_0127c88c + 0x50),0,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c888,0);
    piVar4 = (int *)UnityEngine.Object::FindObjectOfType(0,uVar2,0);
    iVar3 = *(int *)puVar1;
    piVar7 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar7 = (int *)0x0;
      if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(*piVar4 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3)) {
        piVar7 = piVar4;
      }
    }
    **(int **)(iVar3 + 0x50) = (int)piVar7;
    iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)puVar1 + 0x50),0,0);
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Application::get_isPlaying(0,0);
      if (iVar3 != 1) {
        return;
      }
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127c96c,0);
      UnityEngine.Object::DontDestroyOnLoad(0,iVar3,0);
      if (iVar3 == 0) {
        func_0x00e899f0();
        if (cRam0141c100 == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          cRam0141c100 = '\x01';
        }
        if (extraout_r1 == 0) {
LAB_00045e44:
          iVar3 = func_0x00e899f0();
          iVar5 = UnityEngine.Application::get_isPlaying(0,0);
          if (iVar5 != 1) {
            return;
          }
          uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
          *(undefined4 *)(iVar3 + 0x20) = uVar2;
          uVar2 = CoroutineFunction(iVar3);
          if (pcRam01424a00 == (code *)0x0) {
            pcRam01424a00 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a00)(iVar3,uVar2);
          return;
        }
        func_0x00e97d5c(&uStack_3c,0x14,extraout_r1);
        iVar3 = (*(code *)*puStack_38)(uStack_3c);
        puVar1 = PTR_DAT_0127c7d4;
        if (0 < iVar3) {
          do {
            func_0x00e97d5c(&uStack_3c,0x1f,extraout_r1);
            iVar3 = iVar3 + -1;
            iVar5 = (*(code *)*puStack_38)(uStack_3c,iVar3);
            if (iVar5 == 0) goto LAB_00045e44;
            if (*(char *)(iVar5 + 0x14) == '\0') {
LAB_00045e2c:
              if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00045e44;
              UpdateManager.OnUpdate::Invoke(*(int *)(iVar5 + 0xc),extraout_r2,0);
            }
            else {
              iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
              if (iVar6 == 1) {
                func_0x00e97d5c(&uStack_3c,0x1e,extraout_r1);
                (*(code *)*puStack_38)(uStack_3c,iVar3);
              }
              else {
                if (*(int *)(iVar5 + 0x10) == 0) goto LAB_00045e44;
                iVar6 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar5 + 0x10),0);
                if (iVar6 == 1) {
                  if (*(int *)(iVar5 + 0x10) == 0) goto LAB_00045e44;
                  uVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x10),0);
                  iVar6 = *(int *)puVar1;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    iVar6 = func_0x00e97f1c();
                  }
                  iVar6 = NGUITools::GetActive(iVar6,uVar2);
                  if (iVar6 == 1) goto LAB_00045e2c;
                }
              }
            }
          } while (0 < iVar3);
        }
        return;
      }
      uVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c70c);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
    }
  }
  return;
}



// void UpdateManager__UpdateList (UpdateManager_o* __this, System_Collections_Generic_List_UpdateManager_UpdateEntry__o* list, float delta, const MethodInfo* method);
// RVA 0x41d48

void UpdateManager::UpdateList(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c100 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c100 = '\x01';
  }
  if (param_2 == 0) {
LAB_00045e44:
    iVar3 = func_0x00e899f0();
    iVar4 = UnityEngine.Application::get_isPlaying(0,0);
    if (iVar4 != 1) {
      return;
    }
    uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(iVar3 + 0x20) = uVar2;
    uVar2 = CoroutineFunction(iVar3);
    if (pcRam01424a00 == (code *)0x0) {
      pcRam01424a00 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a00)(iVar3,uVar2);
    return;
  }
  func_0x00e97d5c(&uStack_28,0x14,param_2);
  iVar3 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127c7d4;
  if (0 < iVar3) {
    do {
      func_0x00e97d5c(&uStack_28,0x1f,param_2);
      iVar3 = iVar3 + -1;
      iVar4 = (*(code *)*puStack_24)(uStack_28,iVar3);
      if (iVar4 == 0) goto LAB_00045e44;
      if (*(char *)(iVar4 + 0x14) == '\0') {
LAB_00045e2c:
        if (*(int *)(iVar4 + 0xc) == 0) goto LAB_00045e44;
        UpdateManager.OnUpdate::Invoke(*(int *)(iVar4 + 0xc),param_3,0);
      }
      else {
        iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
        if (iVar5 == 1) {
          func_0x00e97d5c(&uStack_28,0x1e,param_2);
          (*(code *)*puStack_24)(uStack_28,iVar3);
        }
        else {
          if (*(int *)(iVar4 + 0x10) == 0) goto LAB_00045e44;
          iVar5 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar4 + 0x10),0);
          if (iVar5 == 1) {
            if (*(int *)(iVar4 + 0x10) == 0) goto LAB_00045e44;
            uVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x10),0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            iVar5 = NGUITools::GetActive(iVar5,uVar2);
            if (iVar5 == 1) goto LAB_00045e2c;
          }
        }
      }
    } while (0 < iVar3);
  }
  return;
}



// void UpdateManager__Start (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41e48

void UpdateManager::Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar1 != 1) {
    return;
  }
  uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar2 = CoroutineFunction(param_1);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(param_1,uVar2);
  return;
}



// System_Collections_IEnumerator_o* UpdateManager__CoroutineFunction (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41e7c

void UpdateManager::CoroutineFunction(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c10c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7f8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x8f);
    *(undefined4 *)PTR_DAT_0127c7f8 = uVar1;
    cRam0141c10c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    return;
  }
  uVar1 = func_0x00e899f0(uVar1);
  uVar1 = UnityEngine.Component::get_gameObject(uVar1,0);
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a68)(uVar1,0);
  return;
}



// void UpdateManager__OnApplicationQuit (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41ed4

void UpdateManager::OnApplicationQuit(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a68)(uVar1,0);
  return;
}



// void UpdateManager__Update (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41eec

void UpdateManager::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *extraout_r1;
  int *piVar9;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_lr;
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
  iVar7 = UnityEngine.Object::op_Inequality
                    (0,**(undefined4 **)(*(int *)PTR_DAT_0127c88c + 0x50),param_1,0);
  if (iVar7 != 1) {
    iVar7 = *(int *)(param_1 + 0x10);
    uVar6 = UnityEngine.Time::get_deltaTime(0,0);
    if (cRam0141c100 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      cRam0141c100 = '\x01';
    }
    if (iVar7 == 0) {
LAB_00045e44:
      iVar7 = func_0x00e899f0();
      iVar3 = UnityEngine.Application::get_isPlaying(0,0);
      if (iVar3 != 1) {
        return;
      }
      uVar6 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
      *(undefined4 *)(iVar7 + 0x20) = uVar6;
      uVar6 = CoroutineFunction(iVar7);
      if (pcRam01424a00 == (code *)0x0) {
        pcRam01424a00 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a00)(iVar7,uVar6);
      return;
    }
    func_0x00e97d5c(&uStack_28,0x14,iVar7);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c7d4;
    if (0 < iVar3) {
      do {
        func_0x00e97d5c(&uStack_28,0x1f,iVar7);
        iVar3 = iVar3 + -1;
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar3);
        if (iVar4 == 0) goto LAB_00045e44;
        if (*(char *)(iVar4 + 0x14) == '\0') {
LAB_00045e2c:
          if (*(int *)(iVar4 + 0xc) == 0) goto LAB_00045e44;
          UpdateManager.OnUpdate::Invoke(*(int *)(iVar4 + 0xc),uVar6,0);
        }
        else {
          iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
          if (iVar5 == 1) {
            func_0x00e97d5c(&uStack_28,0x1e,iVar7);
            (*(code *)*puStack_24)(uStack_28,iVar3);
          }
          else {
            if (*(int *)(iVar4 + 0x10) == 0) goto LAB_00045e44;
            iVar5 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar4 + 0x10),0);
            if (iVar5 == 1) {
              if (*(int *)(iVar4 + 0x10) == 0) goto LAB_00045e44;
              uVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x10),0);
              iVar5 = *(int *)puVar1;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                iVar5 = func_0x00e97f1c();
              }
              iVar5 = NGUITools::GetActive(iVar5,uVar2);
              if (iVar5 == 1) goto LAB_00045e2c;
            }
          }
        }
      } while (0 < iVar3);
    }
    return;
  }
  piVar8 = (int *)UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = (int)register0x00000054 + -8;
  uVar6 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c058 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,piVar8,0,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar3 != 1) {
    piVar9 = piVar8;
    uStack_14 = unaff_lr;
UnityEngine_Object_DestroyImmediate:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_14;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r4;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(piVar9,0);
    return;
  }
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    iVar3 = UnityEngine.GameObject::get_transform(piVar8,0);
    if (iVar3 == 0) {
      func_0x00e899f0();
      uStack_14 = 0x4111f;
      iVar3 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
      if (iVar3 != 1) {
        return;
      }
      iVar3 = UnityEngine.Application::get_isEditor(0,0);
      if (iVar3 == 1) {
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        piVar9 = extraout_r1;
        unaff_r4 = piVar8;
        unaff_r5 = uVar6;
        unaff_r7 = iVar7;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      piVar9 = extraout_r1;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(iVar3,0,0);
  }
  piVar9 = piVar8;
  piVar8 = unaff_r4;
  uVar6 = unaff_r5;
  iVar7 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar6;
  *(int **)((int)register0x00000054 + -0x10) = piVar8;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(piVar9,0);
  return;
}



// void UpdateManager__LateUpdate (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41f98

int UpdateManager::LateUpdate(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = UnityEngine.Time::get_deltaTime(0,0);
  UpdateList(uVar5,uVar8,uVar5);
  iVar6 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar6 != 0) {
    return iVar6;
  }
  if (cRam0141c108 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x800000bb);
    *(undefined4 *)PTR_DAT_0127c5e8 = uVar5;
    cRam0141c108 = '\x01';
  }
  uVar5 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  uVar10 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x20)),2,0x20);
  if ((float)uVar10 < fRam00045a2c) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  UpdateList(uVar5,*(undefined4 *)(param_1 + 0x18),(float)uVar10);
  iVar6 = UnityEngine.Application::get_isPlaying(0,0);
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c5e8;
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 != 0) {
    if (0 < *(int *)(iVar3 + 0xc)) {
      iVar7 = *(int *)(iVar3 + 0xc) + 3;
      do {
        if (iVar3 != 0) {
          unaff_r5 = *(int *)(iVar3 + 8);
        }
        if (iVar3 == 0 || unaff_r5 == 0) goto LAB_00045a28;
        uVar9 = iVar7 - 4;
        if (*(uint *)(unaff_r5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(unaff_r5 + iVar7 * 4);
        if (iVar6 == 1) {
          if (iVar3 == 0) goto LAB_00045a28;
          if (*(float *)(iVar3 + 0xc) < *(float *)(param_1 + 0x20)) goto LAB_00045940;
        }
        else {
          if (iVar3 == 0) goto LAB_00045a28;
LAB_00045940:
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 8),0,0);
          if (iVar4 == 1) {
            unaff_r5 = *(int *)(iVar3 + 8);
            iVar4 = *(int *)puVar2;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              iVar4 = func_0x00e97f1c();
            }
            NGUITools::Destroy(iVar4,unaff_r5);
            *(undefined4 *)(iVar3 + 8) = 0;
          }
          if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00045a28;
          BetterList<UIWidget>::RemoveAt(*(int *)(param_1 + 0x1c),uVar9,*(undefined4 *)puVar1);
        }
        if ((int)uVar9 < 1) break;
        iVar3 = *(int *)(param_1 + 0x1c);
        iVar7 = iVar7 + -1;
      } while( true );
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar6 = (*(code *)*puStack_24)(uStack_28);
      if (iVar6 == 0) {
        if (*(int *)(param_1 + 0x14) == 0) goto LAB_00045a28;
        func_0x00e97d5c(&uStack_28,0x14);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 == 0) {
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_00045a28;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar6 = (*(code *)*puStack_24)(uStack_28);
          if (iVar6 == 0) {
            if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00045a28;
            if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
              uVar5 = UnityEngine.Component::get_gameObject(param_1,0);
              iVar6 = *(int *)PTR_DAT_0127c7d4;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                iVar6 = func_0x00e97f1c();
              }
              NGUITools::Destroy(iVar6,uVar5);
              return 0;
            }
          }
        }
      }
      return 1;
    }
  }
LAB_00045a28:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 8) = 0xffffffff;
  return iVar6;
}



// void UpdateManager__Add (UpdateManager_o* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, System_Collections_Generic_List_UpdateManager_UpdateEntry__o* list, const MethodInfo* method);
// RVA 0x41fc8

void UpdateManager::Add(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                       int param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int iVar5;
  undefined4 uVar6;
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
  if (param_5 != 0) {
    func_0x00e97d5c(&uStack_28,0x14,param_5);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        func_0x00e97d5c(&uStack_28,0x1f,param_5);
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar5);
        if (iVar4 == 0) goto LAB_00046150;
        iVar4 = System.MulticastDelegate::op_Equality(0,*(undefined4 *)(iVar4 + 0xc),param_4,0);
        if (iVar4 != 0) {
          return;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c880);
    System.Object::_ctor(iVar3,0);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = param_3;
      *(undefined4 *)(iVar3 + 0xc) = param_4;
      *(undefined4 *)(iVar3 + 0x10) = param_2;
      uVar1 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      *(undefined1 *)(iVar3 + 0x14) = uVar1;
      func_0x00e97d5c(&uStack_28,0x16,param_5);
      (*(code *)*puStack_24)(uStack_28,iVar3);
      if (param_3 != 0) {
        uVar6 = *(undefined4 *)PTR_DAT_0127c884;
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c658);
        System.Comparison<Graphic>::_ctor(uVar2,0,uVar6,*(undefined4 *)PTR_DAT_0127c650);
        System.Collections.Generic.List<Graphic>::Sort
                  (param_5,uVar2,*(undefined4 *)PTR_DAT_0127c768);
      }
      return;
    }
  }
LAB_00046150:
  func_0x00e899f0();
  if (cRam0141c114 == '\0') {
    uVar2 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    cRam0141c114 = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    Add(*(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x10),extraout_r1,extraout_r2,
        extraout_r3);
    return;
  }
  func_0x00e899f0();
  if (cRam0141c118 == '\0') {
    uVar2 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    cRam0141c118 = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    Add(*(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14),extraout_r1_00,
        extraout_r2_00,extraout_r3_00);
    return;
  }
  func_0x00e899f0();
  if (cRam0141c11c == '\0') {
    uVar2 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    cRam0141c11c = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    uVar2 = *(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(uVar2,extraout_r1_01,extraout_r2_01,extraout_r3_01,uVar2);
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

void UpdateManager::AddUpdate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (cRam0141c114 == '\0') {
    uVar1 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    cRam0141c114 = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    Add(*(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x10),param_2,param_3,param_4)
    ;
    return;
  }
  func_0x00e899f0();
  if (cRam0141c118 == '\0') {
    uVar1 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    cRam0141c118 = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    Add(*(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14),extraout_r1,extraout_r2,
        extraout_r3);
    return;
  }
  func_0x00e899f0();
  if (cRam0141c11c == '\0') {
    uVar1 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    cRam0141c11c = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    uVar1 = *(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(uVar1,extraout_r1_00,extraout_r2_00,extraout_r3_00,uVar1);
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



// void UpdateManager__AddLateUpdate (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x421c0

void UpdateManager::AddLateUpdate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  if (cRam0141c118 == '\0') {
    uVar1 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    cRam0141c118 = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    Add(*(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14),param_2,param_3,param_4)
    ;
    return;
  }
  func_0x00e899f0();
  if (cRam0141c11c == '\0') {
    uVar1 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    cRam0141c11c = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    uVar1 = *(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(uVar1,extraout_r1,extraout_r2,extraout_r3,uVar1);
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



// void UpdateManager__AddCoroutine (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x4222c

void UpdateManager::AddCoroutine
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c11c == '\0') {
    uVar1 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    cRam0141c11c = '\x01';
  }
  CreateInstance();
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    uVar1 = *(undefined4 *)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(uVar1,param_2,param_3,param_4,uVar1);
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



