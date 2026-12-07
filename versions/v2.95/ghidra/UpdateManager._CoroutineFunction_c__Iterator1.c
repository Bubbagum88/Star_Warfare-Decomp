// UpdateManager.<CoroutineFunction>c__Iterator1 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UpdateManager__CoroutineFunction_c__Iterator1___ctor (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x417e4

void UpdateManager.<CoroutineFunction>c__Iterator1::_ctor(void)

{
  return;
}



// Il2CppObject* UpdateManager__CoroutineFunction_c__Iterator1__System_Collections_Generic_IEnumerator_object__get_Current (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x417ec

undefined4
UpdateManager.<CoroutineFunction>c__Iterator1::
System_Collections_Generic_IEnumerator<object>_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// Il2CppObject* UpdateManager__CoroutineFunction_c__Iterator1__System_Collections_IEnumerator_get_Current (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x417f0

undefined4
UpdateManager.<CoroutineFunction>c__Iterator1::System_Collections_IEnumerator_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// bool UpdateManager__CoroutineFunction_c__Iterator1__MoveNext (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x417f4

int UpdateManager.<CoroutineFunction>c__Iterator1::MoveNext(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r5;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  uVar8 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  if (uVar8 < 2) {
    iVar3 = UnityEngine.Application::get_isPlaying(0,0);
    if (iVar3 == 1) {
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar3 = func_0x00e899f0();
        if (cRam0141c108 == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          uVar4 = func_0x00e8e864(0x800000bb);
          *(undefined4 *)PTR_DAT_0127c5e8 = uVar4;
          cRam0141c108 = '\x01';
        }
        uVar4 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar10 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x20)),2,0x20);
        if ((float)uVar10 < fRam00045a2c) {
          return 1;
        }
        *(undefined4 *)(iVar3 + 0x20) = uVar4;
        UpdateManager::UpdateList(uVar4,*(undefined4 *)(iVar3 + 0x18),(float)uVar10);
        iVar5 = UnityEngine.Application::get_isPlaying(0,0);
        puVar2 = PTR_DAT_0127c7d4;
        puVar1 = PTR_DAT_0127c5e8;
        iVar6 = *(int *)(iVar3 + 0x1c);
        if (iVar6 != 0) {
          if (0 < *(int *)(iVar6 + 0xc)) {
            iVar9 = *(int *)(iVar6 + 0xc) + 3;
            do {
              if (iVar6 != 0) {
                unaff_r5 = *(int *)(iVar6 + 8);
              }
              if (iVar6 == 0 || unaff_r5 == 0) goto LAB_00045a28;
              uVar8 = iVar9 - 4;
              if (*(uint *)(unaff_r5 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar6 = *(int *)(unaff_r5 + iVar9 * 4);
              if (iVar5 == 1) {
                if (iVar6 == 0) goto LAB_00045a28;
                if (*(float *)(iVar6 + 0xc) < *(float *)(iVar3 + 0x20)) goto LAB_00045940;
              }
              else {
                if (iVar6 == 0) goto LAB_00045a28;
LAB_00045940:
                iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 8),0,0);
                if (iVar7 == 1) {
                  unaff_r5 = *(int *)(iVar6 + 8);
                  iVar7 = *(int *)puVar2;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    iVar7 = func_0x00e97f1c();
                  }
                  NGUITools::Destroy(iVar7,unaff_r5);
                  *(undefined4 *)(iVar6 + 8) = 0;
                }
                if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_00045a28;
                BetterList<UIWidget>::RemoveAt(*(int *)(iVar3 + 0x1c),uVar8,*(undefined4 *)puVar1);
              }
              if ((int)uVar8 < 1) break;
              iVar6 = *(int *)(iVar3 + 0x1c);
              iVar9 = iVar9 + -1;
            } while( true );
          }
          if (*(int *)(iVar3 + 0x10) != 0) {
            func_0x00e97d5c(&uStack_34,0x14);
            iVar5 = (*(code *)*puStack_30)(uStack_34);
            if (iVar5 == 0) {
              if (*(int *)(iVar3 + 0x14) == 0) goto LAB_00045a28;
              func_0x00e97d5c(&uStack_34,0x14);
              iVar5 = (*(code *)*puStack_30)(uStack_34);
              if (iVar5 == 0) {
                if (*(int *)(iVar3 + 0x18) == 0) goto LAB_00045a28;
                func_0x00e97d5c(&uStack_34,0x14);
                iVar5 = (*(code *)*puStack_30)(uStack_34);
                if (iVar5 == 0) {
                  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_00045a28;
                  if (*(int *)(*(int *)(iVar3 + 0x1c) + 0xc) == 0) {
                    uVar4 = UnityEngine.Component::get_gameObject(iVar3,0);
                    iVar3 = *(int *)PTR_DAT_0127c7d4;
                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                      iVar3 = func_0x00e97f1c();
                    }
                    NGUITools::Destroy(iVar3,uVar4);
                    return 0;
                  }
                }
              }
            }
            return 1;
          }
        }
LAB_00045a28:
        iVar3 = func_0x00e899f0();
        *(undefined4 *)(iVar3 + 8) = 0xffffffff;
        return iVar3;
      }
      iVar3 = UpdateManager::CoroutineUpdate();
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 8) = 1;
        *(undefined4 *)(param_1 + 0xc) = 0;
        return 1;
      }
    }
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  return 0;
}



// void UpdateManager__CoroutineFunction_c__Iterator1__Dispose (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x41a30

void UpdateManager.<CoroutineFunction>c__Iterator1::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}



// void UpdateManager__CoroutineFunction_c__Iterator1__Reset (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x41a38

void UpdateManager.<CoroutineFunction>c__Iterator1::Reset(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (cRam0141c0f4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    cRam0141c0f4 = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  System.NotSupportedException::_ctor(uVar3,0);
  iVar4 = func_0x00039ff0(uVar3);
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
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c61c);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c608);
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



