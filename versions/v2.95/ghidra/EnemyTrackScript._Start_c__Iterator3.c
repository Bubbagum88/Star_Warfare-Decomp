// EnemyTrackScript.<Start>c__Iterator3 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyTrackScript__Start_c__Iterator3___ctor (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646bc

void EnemyTrackScript.<Start>c__Iterator3::_ctor(void)

{
  return;
}



// Il2CppObject* EnemyTrackScript__Start_c__Iterator3__System_Collections_Generic_IEnumerator_object__get_Current (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646c4

undefined4
EnemyTrackScript.<Start>c__Iterator3::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// Il2CppObject* EnemyTrackScript__Start_c__Iterator3__System_Collections_IEnumerator_get_Current (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646c8

undefined4
EnemyTrackScript.<Start>c__Iterator3::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// bool EnemyTrackScript__Start_c__Iterator3__MoveNext (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646cc

uint EnemyTrackScript.<Start>c__Iterator3::MoveNext(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  puVar6 = (uint *)0x141c460;
  if (cRam0141c460 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc4);
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    cRam0141c460 = '\x01';
  }
  uVar7 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  iVar3 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if (iVar3 == 0) {
    if ((*(int *)(param_1 + 0x2c) == 0) ||
       (iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c),0),
       iVar3 == 0)) goto LAB_00068a34;
    iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 == 0) goto LAB_00068a34;
    uVar7 = 0;
    uVar2 = UnityEngine.Transform::GetChildCount(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    puVar6 = *(uint **)(param_1 + 0x2c);
    if (puVar6 == (uint *)0x0) goto LAB_00068a34;
    uVar8 = *(undefined4 *)PTR_DAT_0127ccb8;
    func_0x00e87108(uVar8);
    uVar4 = func_0x00e860a0(uVar8,uVar2);
    puVar6[5] = uVar4;
    while( true ) {
      *(uint *)(param_1 + 0x10) = uVar7;
      iVar3 = *(int *)(param_1 + 0x2c);
      if (iVar3 == 0) break;
      if (*(int *)(param_1 + 0xc) <= (int)uVar7) {
        uVar2 = UnityEngine.Component::get_transform(iVar3,0);
        *(undefined4 *)(param_1 + 0x14) = uVar2;
        goto LAB_0006880c;
      }
      if (*(int *)(param_1 + 8) == 0) goto LAB_00068a2c;
      puVar6 = *(uint **)(iVar3 + 0x14);
      puVar5 = (undefined4 *)UnityEngine.Transform::GetChild(*(int *)(param_1 + 8),uVar7,0);
      if (puVar6 == (uint *)0x0) goto LAB_00068a2c;
      if (puVar6[3] <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar5 != (undefined4 *)0x0) &&
         (iVar3 = func_0x00e87760(*(undefined4 *)(*puVar6 + 0x18),*puVar5), iVar3 == 0)) {
        func_0x00e89c8c();
        iVar3 = func_0x00047c54();
        goto LAB_000687f6;
      }
      puVar6[uVar7 + 4] = (uint)puVar5;
      uVar7 = *(int *)(param_1 + 0x10) + 1;
    }
  }
  else {
LAB_000687f6:
    if (iVar3 != 1) {
      return uVar7;
    }
LAB_0006880c:
    piVar9 = (int *)(param_1 + 0x2c);
    iVar3 = *piVar9;
    if (iVar3 != 0) {
      puVar6 = *(uint **)(iVar3 + 0x14);
    }
    if (iVar3 != 0 && puVar6 != (uint *)0x0) {
      uVar7 = *(uint *)(iVar3 + 0x18);
      if (puVar6[3] <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = puVar6 + uVar7 + 4;
      if (*puVar1 != 0) {
        puVar6 = (uint *)0x0;
        UnityEngine.Transform::get_position(&uStack_38,*puVar1,0);
        if (*(int *)(param_1 + 0x14) != 0) {
          UnityEngine.Transform::get_position(&uStack_44,*(int *)(param_1 + 0x14),0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_50,0,uStack_38,uStack_34,uStack_30,uStack_44,uStack_40,uStack_3c,0);
          uStack_24 = uStack_48;
          uStack_2c = uStack_50;
          UnityEngine.Vector3::get_normalized(&uStack_5c,&uStack_2c,0);
          *(undefined4 *)(param_1 + 0x20) = uStack_54;
          *(undefined8 *)(param_1 + 0x18) = uStack_5c;
          if (*(int *)(param_1 + 0x2c) != 0) {
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10);
            puVar6 = (uint *)0x0;
            iVar3 = *(int *)(param_1 + 0x14);
            UnityEngine.Vector3::op_Multiply
                      (uVar2,&uStack_68,0,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),uVar2,0);
            uVar2 = UnityEngine.Time::get_deltaTime(0,0);
            UnityEngine.Vector3::op_Multiply(&uStack_74,0,uStack_68,uStack_64,uStack_60,uVar2,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::Translate(iVar3,uStack_74,uStack_70,uStack_6c,0,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UnityEngine.Transform::get_position(&uStack_80,*(int *)(param_1 + 0x14),0);
                iVar3 = *piVar9;
                if (iVar3 != 0) {
                  puVar6 = *(uint **)(iVar3 + 0x14);
                }
                if (iVar3 != 0 && puVar6 != (uint *)0x0) {
                  uVar7 = *(uint *)(iVar3 + 0x18);
                  if (puVar6[3] <= uVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar1 = puVar6 + uVar7 + 4;
                  if (*puVar1 != 0) {
                    puVar6 = (uint *)0x0;
                    UnityEngine.Transform::get_position(&uStack_8c,*puVar1,0);
                    uVar10 = UnityEngine.Vector3::Distance
                                       (0,uStack_80,uStack_7c,uStack_78,uStack_8c,uStack_88,
                                        uStack_84,0);
                    uVar7 = (uint)((ulonglong)uVar10 >> 0x20);
                    if (fRam00068a38 <= (float)uVar10) goto LAB_00068a00;
                    iVar3 = *piVar9;
                    if (iVar3 != 0) {
                      uVar7 = *(int *)(iVar3 + 0x18) + 1;
                      *(uint *)(iVar3 + 0x18) = uVar7;
                      puVar6 = *(uint **)(iVar3 + 0x14);
                    }
                    if (iVar3 != 0 && puVar6 != (uint *)0x0) {
                      if ((uVar7 == puVar6[3]) &&
                         (*(undefined4 *)(iVar3 + 0x18) = 0, *(char *)(iVar3 + 0x20) == '\0')) {
                        iVar3 = *(int *)(param_1 + 0x14);
                        if (uVar7 == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        puVar1 = puVar6 + 4;
                        if (*puVar1 != 0) {
                          puVar6 = (uint *)0x0;
                          UnityEngine.Transform::get_position(&uStack_98,*puVar1,0);
                          if (iVar3 != 0) {
                            UnityEngine.Transform::set_position
                                      (iVar3,uStack_98,uStack_94,uStack_90,0);
                            iVar3 = *piVar9;
                            goto LAB_000689c2;
                          }
                        }
                      }
                      else {
LAB_000689c2:
                        if (iVar3 != 0) {
                          puVar6 = *(uint **)(iVar3 + 0x14);
                        }
                        if (iVar3 != 0 && puVar6 != (uint *)0x0) {
                          uVar7 = *(uint *)(iVar3 + 0x18);
                          iVar3 = *(int *)(param_1 + 0x14);
                          if (puVar6[3] <= uVar7) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          puVar1 = puVar6 + uVar7 + 4;
                          if (*puVar1 != 0) {
                            puVar6 = (uint *)0x0;
                            UnityEngine.Transform::get_position(&uStack_a4,*puVar1,0);
                            if (iVar3 != 0) {
                              UnityEngine.Transform::LookAt(iVar3,uStack_a4,uStack_a0,uStack_9c,0);
LAB_00068a00:
                              uStack_a8 = 1;
                              uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_a8);
                              *(undefined4 *)(param_1 + 0x24) = 1;
                              *(undefined4 *)(param_1 + 0x28) = uVar2;
                              return 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00068a2c:
    func_0x00e899f0();
  }
  func_0x00e899f0();
LAB_00068a34:
  func_0x00e899f0();
  uVar7 = *puVar6;
  *(undefined4 *)(uVar7 + 0x24) = 0xffffffff;
  return uVar7;
}



// void EnemyTrackScript__Start_c__Iterator3__Dispose (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x64a3c

void EnemyTrackScript.<Start>c__Iterator3::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return;
}



// void EnemyTrackScript__Start_c__Iterator3__Reset (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x64a44

void EnemyTrackScript.<Start>c__Iterator3::Reset(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141c464 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141c464 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  iVar2 = func_0x00047c54(uVar1);
  if (cRam0141c468 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141c468 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  *(undefined4 *)(iVar2 + 0x10) = 0x3f000000;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar2 + 0x1c) = **(undefined4 **)(iVar3 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



