// EnemyTrackScript.<Start>c__Iterator3 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyTrackScript__Start_c__Iterator3___ctor (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript.<Start>c__Iterator3::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* EnemyTrackScript__Start_c__Iterator3__System_Collections_Generic_IEnumerator_object__get_Current (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyTrackScript.<Start>c__Iterator3::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0x28);
}



// Il2CppObject* EnemyTrackScript__Start_c__Iterator3__System_Collections_IEnumerator_get_Current (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyTrackScript.<Start>c__Iterator3::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x28);
}



// bool EnemyTrackScript__Start_c__Iterator3__MoveNext (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x646cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyTrackScript.<Start>c__Iterator3::MoveNext(void *__this,void *method)

{
  int *piVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *__this_01;
  float extraout_r0;
  int iVar6;
  int extraout_r1;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  float fVar10;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  float d;
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [24];
  undefined1 auStack_8c [24];
  void *pvStack_74;
  void *pvStack_70;
  undefined1 auStack_68 [12];
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [24];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  piVar7 = (int *)0x141c460;
  if (cRam0141c460 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc4);
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    cRam0141c460 = '\x01';
  }
  uVar8 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  iVar4 = *(int *)((int)__this + 0x24);
  *(undefined4 *)((int)__this + 0x24) = 0xffffffff;
  if (iVar4 == 0) {
    if ((*(int *)((int)__this + 0x2c) == 0) ||
       (__this_00 = UnityEngine.GameObject::Find
                              ((void *)0x0,*(System_String **)(*(int *)((int)__this + 0x2c) + 0x1c),
                               (void *)0x0), __this_00 == (UnityEngine_GameObject *)0x0))
    goto LAB_00068a34;
    pUVar5 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    *(UnityEngine_Transform **)((int)__this + 8) = pUVar5;
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00068a34;
    uVar8 = 0;
    iVar4 = UnityEngine.Transform::GetChildCount(pUVar5,(void *)0x0);
    *(int *)((int)__this + 0xc) = iVar4;
    piVar7 = *(int **)((int)__this + 0x2c);
    if (piVar7 == (int *)0x0) goto LAB_00068a34;
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb8;
    func_0x00e87108(uVar3);
    iVar4 = func_0x00e860a0(uVar3,iVar4);
    piVar7[5] = iVar4;
    while( true ) {
      *(uint *)((int)__this + 0x10) = uVar8;
      __this_01 = *(UnityEngine_Component **)((int)__this + 0x2c);
      if (__this_01 == (UnityEngine_Component *)0x0) break;
      if (*(int *)((int)__this + 0xc) <= (int)uVar8) {
        pUVar5 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
        *(UnityEngine_Transform **)((int)__this + 0x14) = pUVar5;
        goto LAB_0006880c;
      }
      if (*(UnityEngine_Transform **)((int)__this + 8) == (UnityEngine_Transform *)0x0)
      goto LAB_00068a2c;
      piVar7 = __this_01[1].monitor;
      pUVar5 = UnityEngine.Transform::GetChild
                         (*(UnityEngine_Transform **)((int)__this + 8),uVar8,(void *)0x0);
      if (piVar7 == (int *)0x0) goto LAB_00068a2c;
      if ((uint)piVar7[3] <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),pUVar5->klass), iVar4 == 0)) {
        func_0x00e89c8c();
        iVar4 = func_0x00047c54();
        goto LAB_000687f6;
      }
      piVar7[uVar8 + 4] = (int)pUVar5;
      uVar8 = *(int *)((int)__this + 0x10) + 1;
    }
  }
  else {
LAB_000687f6:
    if (iVar4 != 1) {
      return (bool)(char)uVar8;
    }
LAB_0006880c:
    piVar9 = (int *)((int)__this + 0x2c);
    iVar4 = *piVar9;
    if (iVar4 != 0) {
      piVar7 = *(int **)(iVar4 + 0x14);
    }
    if (iVar4 != 0 && piVar7 != (int *)0x0) {
      uVar8 = *(uint *)(iVar4 + 0x18);
      if ((uint)piVar7[3] <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar1 = piVar7 + uVar8 + 4;
      if ((void *)*piVar1 != (void *)0x0) {
        piVar7 = (int *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_44 + 0xc),(void *)*piVar1);
        if (*(void **)((int)__this + 0x14) != (void *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_44,*(void **)((int)__this + 0x14));
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_50,UVar2,b,(void *)0x0);
          uStack_24 = uStack_48;
          uStack_2c = uStack_50;
          UVar2 = UnityEngine.Vector3::get_normalized(UVar2,&uStack_5c);
          *(undefined4 *)((int)__this + 0x20) = uStack_54;
          *(undefined8 *)((int)__this + 0x18) = uStack_5c;
          if (*(int *)((int)__this + 0x2c) != 0) {
            piVar7 = (int *)0x0;
            pUVar5 = *(UnityEngine_Transform **)((int)__this + 0x14);
            a.y = UVar2.y;
            a.x = (float)*(undefined4 *)(*(int *)((int)__this + 0x2c) + 0x10);
            a.z = UVar2.z;
            UnityEngine.Vector3::op_Multiply(auStack_68,a,d,(void *)0x0);
            fVar10 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            UVar2.y = (float)extraout_s1;
            UVar2.x = fVar10;
            UVar2.z = extraout_s2;
            UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_74,UVar2,d_00,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::Translate(pUVar5,UVar2,(int)pvStack_74,pvStack_70);
              if (*(void **)((int)__this + 0x14) != (void *)0x0) {
                UVar2 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_8c + 0xc),
                                   *(void **)((int)__this + 0x14));
                iVar4 = *piVar9;
                if (iVar4 != 0) {
                  piVar7 = *(int **)(iVar4 + 0x14);
                }
                if (iVar4 != 0 && piVar7 != (int *)0x0) {
                  uVar8 = *(uint *)(iVar4 + 0x18);
                  if ((uint)piVar7[3] <= uVar8) {
                    func_0x00e89b48(UVar2.x,UVar2.y,UVar2.z);
                    func_0x00e89944();
                  }
                  piVar1 = piVar7 + uVar8 + 4;
                  if ((void *)*piVar1 != (void *)0x0) {
                    piVar7 = (int *)0x0;
                    UVar2 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStack_8c,(void *)*piVar1);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    UnityEngine.Vector3::Distance((void *)0x0,UVar2,b_00,(void *)auStack_8c._12_4_);
                    if (0.1 <= extraout_r0) goto LAB_00068a00;
                    iVar6 = *piVar9;
                    iVar4 = extraout_r1;
                    if (iVar6 != 0) {
                      iVar4 = *(int *)(iVar6 + 0x18) + 1;
                      *(int *)(iVar6 + 0x18) = iVar4;
                      piVar7 = *(int **)(iVar6 + 0x14);
                    }
                    if (iVar6 != 0 && piVar7 != (int *)0x0) {
                      if ((iVar4 == piVar7[3]) &&
                         (*(undefined4 *)(iVar6 + 0x18) = 0, *(char *)(iVar6 + 0x20) == '\0')) {
                        pUVar5 = *(UnityEngine_Transform **)((int)__this + 0x14);
                        if (iVar4 == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        piVar1 = piVar7 + 4;
                        if ((void *)*piVar1 != (void *)0x0) {
                          piVar7 = (int *)0x0;
                          UVar2 = UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(auStack_a4 + 0xc),
                                             (void *)*piVar1);
                          if (pUVar5 != (UnityEngine_Transform *)0x0) {
                            UnityEngine.Transform::set_position
                                      (pUVar5,UVar2,(void *)auStack_a4._12_4_);
                            iVar6 = *piVar9;
                            goto LAB_000689c2;
                          }
                        }
                      }
                      else {
LAB_000689c2:
                        if (iVar6 != 0) {
                          piVar7 = *(int **)(iVar6 + 0x14);
                        }
                        if (iVar6 != 0 && piVar7 != (int *)0x0) {
                          uVar8 = *(uint *)(iVar6 + 0x18);
                          pUVar5 = *(UnityEngine_Transform **)((int)__this + 0x14);
                          if ((uint)piVar7[3] <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          piVar9 = piVar7 + uVar8 + 4;
                          if ((void *)*piVar9 != (void *)0x0) {
                            piVar7 = (int *)0x0;
                            UVar2 = UnityEngine.Transform::get_position
                                              ((UnityEngine_Transform *)auStack_a4,(void *)*piVar9);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::LookAt(pUVar5,UVar2,(void *)auStack_a4._0_4_);
LAB_00068a00:
                              uStack_a8 = 1;
                              uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_a8);
                              *(undefined4 *)((int)__this + 0x24) = 1;
                              *(undefined4 *)((int)__this + 0x28) = uVar3;
                              return true;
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
  iVar4 = *piVar7;
  *(undefined4 *)(iVar4 + 0x24) = 0xffffffff;
  return SUB41(iVar4,0);
}



// void EnemyTrackScript__Start_c__Iterator3__Dispose (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x64a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript.<Start>c__Iterator3::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x24) = 0xffffffff;
  return;
}



// void EnemyTrackScript__Start_c__Iterator3__Reset (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x64a44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript.<Start>c__Iterator3::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  int iVar3;
  
  if (cRam0141c464 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141c464 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x00047c54(__this_00);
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



