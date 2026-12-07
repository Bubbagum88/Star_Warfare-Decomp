// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sprite2DManager___ctor (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf403c

void Sprite2DManager::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0x10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void Sprite2DManager__Finalize (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4048

void Sprite2DManager::Finalize(void)

{
  return;
}



// void Sprite2DManager__Awake (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4050

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Sprite2DManager::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  Initialize();
  InitializeSpriteMesh(param_1);
  if (cRam0141cdbc == '\0') {
    uVar1 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar1;
    cRam0141cdbc = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (iVar2 != 0) {
    iVar3 = UnityEngine.GameObject::get_transform(iVar2,0);
    iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar4 != 0) && (uVar1 = UnityEngine.GameObject::get_transform(iVar4,0), iVar3 != 0)) {
      UnityEngine.Transform::set_parent(iVar3,uVar1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar1 = UnityEngine.GameObject::AddComponent(iVar2,uVar1,0);
      iVar2 = func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 != 0) {
        SpriteCamera::Initialize(iVar2,*(undefined4 *)(param_1 + 0x10));
        if (*(int *)(param_1 + 0x1c) != 0) {
          SpriteCamera::SetClear(*(int *)(param_1 + 0x1c),1);
          if (*(int *)(param_1 + 0x1c) != 0) {
            uVar5 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x18);
            uVar6 = (ulonglong)uVar5;
            if (uVar5 == 0) {
              uVar6 = func_0x00e899f0();
            }
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar6,(int)(uVar6 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__Initialize (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf406c

void Sprite2DManager::Initialize(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int ****ppppiVar3;
  undefined4 uVar4;
  int ****ppppiVar5;
  int ***pppiVar6;
  int iVar7;
  int iVar8;
  int **ppiVar9;
  int **ppiVar10;
  int ***pppiVar11;
  int ***pppiVar12;
  int **ppiVar13;
  int ****ppppiVar14;
  int *****pppppiVar15;
  undefined *unaff_r10;
  int *****pppppiVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  int *****pppppiStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int ****ppppiStack_124;
  int ****ppppiStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int ****ppppiStack_104;
  int ****ppppiStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int ***pppiStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  int **ppiStack_b0;
  int ***pppiStack_ac;
  int **ppiStack_a8;
  undefined4 *****pppppuStack_a4;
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
  int ****ppppiStack_74;
  int ****ppppiStack_70;
  int ****ppppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int ****ppppiStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int ***pppiStack_20;
  
  ppppiVar14 = (int ****)0x0;
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_28,0,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    puStack_4c = (undefined *)0x0;
    UnityEngine.Transform::set_position(iVar1,uStack_28,uStack_24,pppiStack_20);
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
    if (iVar2 != 0) {
      puStack_4c = puStack_2c;
      uStack_48 = 0;
      UnityEngine.Transform::set_rotation(iVar2,uStack_38,uStack_34,uStack_30);
      iVar1 = UnityEngine.Component::get_transform(param_1,0);
      UnityEngine.Vector3::get_one(&uStack_44,0,0);
      param_1 = 0;
      unaff_r10 = puStack_2c;
      if (iVar1 != 0) {
        puStack_4c = (undefined *)0x0;
        UnityEngine.Transform::set_localScale(iVar1,uStack_44,uStack_40,uStack_3c);
        return;
      }
    }
  }
  ppppiVar3 = (int ****)func_0x00e899f0();
  uStack_50 = 0xf80f7;
  uStack_58 = 0;
  pppppiVar16 = (int *****)&uStack_60;
  pppppiVar15 = &ppppiStack_54;
  uStack_60 = param_1;
  iStack_5c = iVar2;
  ppppiStack_54 = (int ****)((int)register0x00000054 + -8);
  if (cRam0141cdb8 == '\0') {
    uVar4 = func_0x00e8e844(0x168);
    *(undefined4 *)PTR_DAT_0127d830 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x168);
    *(undefined4 *)PTR_DAT_0127d834 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d3);
    *(undefined4 *)PTR_DAT_0127d9e8 = uVar4;
    cRam0141cdb8 = '\x01';
  }
  ppppiVar5 = (int ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(ppppiVar5,*(undefined4 *)PTR_DAT_0127d9e8,0);
  if (ppppiVar5 != (int ****)0x0) {
    ppppiVar14 = (int ****)UnityEngine.GameObject::get_transform(ppppiVar5,0);
    iVar2 = UnityEngine.Component::get_gameObject(ppppiVar3,0);
    if ((iVar2 != 0) &&
       (uVar4 = UnityEngine.GameObject::get_transform(iVar2,0), ppppiVar14 != (int ****)0x0)) {
      UnityEngine.Transform::set_parent(ppppiVar14,uVar4,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d830,0);
      uVar4 = UnityEngine.GameObject::AddComponent(ppppiVar5,uVar4,0);
      pppiVar6 = (int ***)func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d834);
      ppppiVar3[6] = pppiVar6;
      if (pppiVar6 != (int ***)0x0) {
        pppiVar11 = ppppiVar3[4];
        pppiVar12 = ppppiVar3[5];
        if (cRam0141cdc4 == '\0') {
          uVar4 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar4;
          uVar4 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar4;
          uVar4 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar4;
          uVar4 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar4;
          uVar4 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar4;
          uVar4 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar4;
          uVar4 = func_0x00e8e7f8(0x16a);
          *(undefined4 *)PTR_DAT_0127d7ac = uVar4;
          uVar4 = func_0x00e8e7f8(0x139);
          *(undefined4 *)PTR_DAT_0127d284 = uVar4;
          cRam0141cdc4 = '\x01';
        }
        ppiVar13 = (int **)0x0;
        iVar2 = UnityEngine.Component::get_transform(pppiVar6,0);
        UnityEngine.Vector3::get_zero(&uStack_78,0,0);
        ppiVar9 = (int **)0x0;
        if (iVar2 != 0) {
          uStack_9c = 0;
          UnityEngine.Transform::set_position(iVar2,uStack_78,ppppiStack_74,ppppiStack_70);
          iVar2 = UnityEngine.Component::get_transform(pppiVar6,0);
          UnityEngine.Quaternion::get_identity(&uStack_88,0,0);
          ppiVar9 = (int **)0x0;
          if (iVar2 != 0) {
            ppiVar13 = (int **)0x0;
            uStack_9c = uStack_7c;
            uStack_98 = 0;
            UnityEngine.Transform::set_rotation(iVar2,uStack_88,uStack_84,uStack_80);
            ppiVar9 = (int **)UnityEngine.Component::get_transform(pppiVar6,0);
            UnityEngine.Vector3::get_one(&uStack_94,0,0);
            if (ppiVar9 != (int **)0x0) {
              uStack_9c = 0;
              UnityEngine.Transform::set_localScale(ppiVar9,uStack_94,uStack_90,uStack_8c);
              pppiVar6[4] = (int **)pppiVar11;
              iVar2 = UnityEngine.Component::get_gameObject(pppiVar6,0);
              if (iVar2 != 0) {
                UnityEngine.GameObject::set_layer(iVar2,pppiVar6[4],0);
                iVar2 = UnityEngine.Component::get_gameObject(pppiVar6,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7f4,0);
                pppiVar11 = (int ***)0x0;
                if (iVar2 != 0) {
                  uVar4 = UnityEngine.GameObject::AddComponent(iVar2,uVar4,0);
                  ppiVar10 = (int **)func_0x000e9ad4(uVar4,*(undefined4 *)PTR_DAT_0127d7f8);
                  pppiVar6[5] = ppiVar10;
                  pppiVar11 = (int ***)UnityEngine.Component::get_gameObject(pppiVar6,0);
                  uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
                  if (pppiVar11 != (int ***)0x0) {
                    uVar4 = UnityEngine.GameObject::AddComponent(pppiVar11,uVar4,0);
                    ppiVar10 = (int **)func_0x000e9ad4(uVar4,*(undefined4 *)PTR_DAT_0127d800);
                    pppiVar6[6] = ppiVar10;
                    if (ppiVar10 != (int **)0x0) {
                      UnityEngine.Renderer::set_castShadows(ppiVar10,0,0);
                      if (pppiVar6[6] != (int **)0x0) {
                        ppiVar13 = (int **)0x0;
                        UnityEngine.Renderer::set_receiveShadows(pppiVar6[6],0,0);
                        ppiVar9 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(ppiVar9,0);
                        pppiVar6[7] = ppiVar9;
                        pppiVar6[8] = (int **)pppiVar12;
                        uVar4 = *(undefined4 *)PTR_DAT_0127d7ac;
                        func_0x00e87108(uVar4);
                        pppiVar11 = (int ***)func_0x00e860a0(uVar4,pppiVar12);
                        pppiVar6[9] = (int **)pppiVar11;
                        unaff_r10 = PTR_DAT_0127d284;
                        if ((int)pppiVar6[8] < 1) {
                          return;
                        }
                        while( true ) {
                          ppiVar9 = (int **)func_0x00e919f4(*(undefined4 *)unaff_r10);
                          System.Collections.Hashtable::_ctor(ppiVar9,0);
                          if (pppiVar11 == (int ***)0x0) break;
                          if (pppiVar11[3] <= ppiVar13) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((ppiVar9 != (int **)0x0) &&
                             (iVar2 = func_0x00e87760((*pppiVar11)[6],*ppiVar9), iVar2 == 0))
                          goto LAB_000f89ba;
                          pppiVar11[(int)(ppiVar13 + 1)] = ppiVar9;
                          if ((int)pppiVar6[8] <= (int)((int)ppiVar13 + 1U)) {
                            return;
                          }
                          pppiVar11 = (int ***)pppiVar6[9];
                          ppiVar13 = (int **)((int)ppiVar13 + 1U);
                        }
                        func_0x00e899f0();
LAB_000f89ba:
                        func_0x00e89c8c();
                        func_0x000eea40();
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar17 = func_0x00e899f0();
        ppppiVar3 = (int ****)((ulonglong)uVar17 >> 0x20);
        iVar2 = (int)uVar17;
        uStack_a0 = 0xf89c7;
        pppiStack_bc = pppiVar6;
        puStack_b8 = unaff_r10;
        pppiStack_b4 = pppiVar12;
        ppiStack_b0 = ppiVar13;
        pppiStack_ac = pppiVar11;
        ppiStack_a8 = ppiVar9;
        pppppuStack_a4 = &ppppiStack_54;
        if (cRam0141cdc0 == '\0') {
          uVar4 = func_0x00e8e844(0x76);
          *(undefined4 *)PTR_DAT_0127c634 = uVar4;
          uVar4 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar4;
          uVar4 = func_0x00e8e7f8(0x76);
          *(undefined4 *)PTR_DAT_0127c638 = uVar4;
          cRam0141cdc0 = '\x01';
        }
        ppppiVar5 = (int ****)0x0;
        iVar1 = UnityEngine.Component::get_transform(iVar2,0);
        UnityEngine.Vector3::get_zero(&uStack_c8,0,0);
        ppppiVar14 = (int ****)0x0;
        if (iVar1 != 0) {
          uStack_128 = 0;
          UnityEngine.Transform::set_position(iVar1,uStack_c8,uStack_c4,uStack_c0);
          iVar1 = UnityEngine.Component::get_transform(iVar2,0);
          UnityEngine.Quaternion::get_identity(&uStack_d8,0,0);
          ppppiVar14 = (int ****)0x0;
          if (iVar1 != 0) {
            uStack_128 = uStack_cc;
            ppppiStack_124 = (int ****)0x0;
            UnityEngine.Transform::set_rotation(iVar1,uStack_d8,uStack_d4,uStack_d0);
            ppppiVar14 = (int ****)UnityEngine.Component::get_transform(iVar2,0);
            UnityEngine.Vector3::get_one(&uStack_e4,0,0);
            if (ppppiVar14 != (int ****)0x0) {
              uStack_128 = 0;
              UnityEngine.Transform::set_localScale(ppppiVar14,uStack_e4,uStack_e0,uStack_dc);
              *(int *****)(iVar2 + 0x10) = ppppiVar3;
              iVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
              if (iVar1 != 0) {
                uVar4 = UnityEngine.GameObject::get_transform(iVar1,0);
                *(undefined4 *)(iVar2 + 0x14) = uVar4;
                iVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c634,0);
                ppppiVar5 = (int ****)0x0;
                if (iVar1 != 0) {
                  uVar4 = UnityEngine.GameObject::AddComponent(iVar1,uVar4,0);
                  uVar4 = func_0x000e9ad4(uVar4,*(undefined4 *)PTR_DAT_0127c638);
                  *(undefined4 *)(iVar2 + 0x18) = uVar4;
                  iVar1 = *(int *)(iVar2 + 0x14);
                  UnityEngine.Vector3::get_zero(&uStack_f0,0,0);
                  ppppiVar5 = (int ****)0x0;
                  ppppiVar14 = (int ****)0x0;
                  if (iVar1 != 0) {
                    uStack_128 = 0;
                    UnityEngine.Transform::set_position(iVar1,uStack_f0,uStack_ec,uStack_e8);
                    ppppiVar5 = *(int *****)(iVar2 + 0x14);
                    UnityEngine.Vector3::get_zero(&uStack_fc,0,0);
                    UnityEngine.Vector3::get_up(&uStack_108,0,0);
                    if (ppppiVar5 != (int ****)0x0) {
                      uStack_128 = uStack_108;
                      ppppiStack_124 = ppppiStack_104;
                      ppppiStack_120 = ppppiStack_100;
                      uStack_11c = 0;
                      UnityEngine.Transform::LookAt(ppppiVar5,uStack_fc,uStack_f8,uStack_f4);
                      ppppiVar3 = ppppiStack_100;
                      ppppiVar14 = ppppiStack_104;
                      if (*(int *)(iVar2 + 0x18) != 0) {
                        UnityEngine.Camera::set_clearFlags(*(int *)(iVar2 + 0x18),4,0);
                        ppppiVar5 = *(int *****)(iVar2 + 0x18);
                        UnityEngine.Color::get_black(&uStack_118,0,0);
                        if (ppppiVar5 != (int ****)0x0) {
                          uStack_128 = uStack_10c;
                          ppppiStack_124 = (int ****)0x0;
                          UnityEngine.Camera::set_backgroundColor
                                    (ppppiVar5,uStack_118,uStack_114,uStack_110);
                          if (*(int *)(iVar2 + 0x18) != 0) {
                            UnityEngine.Camera::set_nearClipPlane
                                      (*(int *)(iVar2 + 0x18),0xbf800000,0);
                            if (*(int *)(iVar2 + 0x18) != 0) {
                              UnityEngine.Camera::set_farClipPlane
                                        (*(int *)(iVar2 + 0x18),0x3f800000,0);
                              if (*(int *)(iVar2 + 0x18) != 0) {
                                UnityEngine.Camera::set_orthographic(*(int *)(iVar2 + 0x18),1,0);
                                if (*(int *)(iVar2 + 0x18) != 0) {
                                  UnityEngine.Camera::set_aspect
                                            (*(int *)(iVar2 + 0x18),0x3f800000,0);
                                  if (*(int *)(iVar2 + 0x18) != 0) {
                                    UnityEngine.Camera::set_orthographicSize
                                              (*(int *)(iVar2 + 0x18),0x3f800000,0);
                                    if (*(int *)(iVar2 + 0x18) != 0) {
                                      UnityEngine.Camera::set_depth(*(int *)(iVar2 + 0x18),0,0);
                                      if (*(int *)(iVar2 + 0x18) != 0) {
                                        UnityEngine.Camera::set_cullingMask
                                                  (*(int *)(iVar2 + 0x18),
                                                   1 << (*(uint *)(iVar2 + 0x10) & 0x1f),0);
                                        return;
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
            }
          }
        }
        uVar17 = func_0x00e899f0();
        uStack_12c = 0xf8c43;
        pppppiVar15 = (int *****)&pppppiStack_130;
        iVar2 = *(int *)((int)uVar17 + 0x18);
        pppppiStack_130 = (int *****)&pppppuStack_a4;
        if (iVar2 != 0) {
          if ((int)((ulonglong)uVar17 >> 0x20) == 1) {
            uVar4 = 2;
          }
          else {
            uVar4 = 4;
          }
          uStack_12c = 0xf8c43;
          if (pcRam014249a0 == (code *)0x0) {
            pcRam014249a0 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249a0)(iVar2,uVar4);
          return;
        }
        ppppiStack_64 = (int ****)0xf8c63;
        uVar18 = func_0x00e899f0();
        pppppiVar16 = pppppiVar15;
        goto SpriteCamera_SetDepth;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  ppppiStack_64 = (int ****)(InitializeSpriteCamera + 1);
  ppppiStack_74 = ppppiVar3;
  ppppiStack_70 = ppppiVar5;
  if (cRam0141cdbc == '\0') {
    uVar4 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar4;
    cRam0141cdbc = '\x01';
  }
  iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(iVar1,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (iVar1 != 0) {
    iVar7 = UnityEngine.GameObject::get_transform(iVar1,0);
    iVar8 = UnityEngine.Component::get_gameObject(iVar2,0);
    if ((iVar8 != 0) && (uVar4 = UnityEngine.GameObject::get_transform(iVar8,0), iVar7 != 0)) {
      UnityEngine.Transform::set_parent(iVar7,uVar4,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar4 = UnityEngine.GameObject::AddComponent(iVar1,uVar4,0);
      iVar1 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(iVar2 + 0x1c) = iVar1;
      if (iVar1 != 0) {
        SpriteCamera::Initialize(iVar1,*(undefined4 *)(iVar2 + 0x10));
        if (*(int *)(iVar2 + 0x1c) != 0) {
          SpriteCamera::SetClear(*(int *)(iVar2 + 0x1c),1);
          if (*(uint *)(iVar2 + 0x1c) != 0) {
            uVar18 = (ulonglong)*(uint *)(iVar2 + 0x1c);
            ppppiVar3 = ppppiStack_74;
            ppppiVar5 = ppppiStack_70;
SpriteCamera_SetDepth:
            pppppiVar16[-1] = ppppiStack_64;
            pppppiVar16[-2] = (int ****)pppppiVar15;
            iVar2 = *(int *)((int)uVar18 + 0x18);
            uVar17 = CONCAT44((int)(uVar18 >> 0x20),iVar2);
            if (iVar2 == 0) {
              uVar17 = func_0x00e899f0();
            }
            pppppiVar16[-1] = pppppiVar16[-1];
            pppppiVar16[-2] = pppppiVar16[-2];
            pppppiVar16[-3] = ppppiVar14;
            pppppiVar16[-4] = ppppiVar5;
            pppppiVar16[-5] = ppppiVar3;
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__InitializeSpriteMesh (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf40f8

void Sprite2DManager::InitializeSpriteMesh(int **param_1)

{
  undefined4 uVar1;
  int **ppiVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int **ppiVar12;
  int **unaff_r6;
  int ***pppiVar13;
  undefined *unaff_r10;
  int ***pppiVar14;
  int **ppiVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  int **ppiStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int **ppiStack_d8;
  int **ppiStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int **ppiStack_b8;
  int **ppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  int *piStack_70;
  undefined *puStack_6c;
  int *piStack_68;
  uint uStack_64;
  int *piStack_60;
  undefined4 *puStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  
  pppiVar14 = (int ***)((int)register0x00000054 + -0x14);
  pppiVar13 = (int ***)((int)register0x00000054 + -8);
  if (cRam0141cdb8 == '\0') {
    uVar1 = func_0x00e8e844(0x168);
    *(undefined4 *)PTR_DAT_0127d830 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x168);
    *(undefined4 *)PTR_DAT_0127d834 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d3);
    *(undefined4 *)PTR_DAT_0127d9e8 = uVar1;
    cRam0141cdb8 = '\x01';
  }
  ppiVar2 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(ppiVar2,*(undefined4 *)PTR_DAT_0127d9e8,0);
  if (ppiVar2 != (int **)0x0) {
    unaff_r6 = (int **)UnityEngine.GameObject::get_transform(ppiVar2,0);
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar3 != 0) &&
       (uVar1 = UnityEngine.GameObject::get_transform(iVar3,0), unaff_r6 != (int **)0x0)) {
      UnityEngine.Transform::set_parent(unaff_r6,uVar1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d830,0);
      uVar1 = UnityEngine.GameObject::AddComponent(ppiVar2,uVar1,0);
      piVar4 = (int *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d834);
      param_1[6] = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar9 = param_1[4];
        piVar10 = param_1[5];
        if (cRam0141cdc4 == '\0') {
          uVar1 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar1;
          uVar1 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar1;
          uVar1 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar1;
          uVar1 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar1;
          uVar1 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar1;
          uVar1 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar1;
          uVar1 = func_0x00e8e7f8(0x16a);
          *(undefined4 *)PTR_DAT_0127d7ac = uVar1;
          uVar1 = func_0x00e8e7f8(0x139);
          *(undefined4 *)PTR_DAT_0127d284 = uVar1;
          cRam0141cdc4 = '\x01';
        }
        uVar11 = 0;
        iVar3 = UnityEngine.Component::get_transform(piVar4,0);
        UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
        puVar7 = (undefined4 *)0x0;
        if (iVar3 != 0) {
          uStack_50 = 0;
          UnityEngine.Transform::set_position(iVar3,uStack_2c,ppiStack_28,uStack_24);
          iVar3 = UnityEngine.Component::get_transform(piVar4,0);
          UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
          puVar7 = (undefined4 *)0x0;
          if (iVar3 != 0) {
            uVar11 = 0;
            uStack_50 = uStack_30;
            uStack_4c = 0;
            UnityEngine.Transform::set_rotation(iVar3,uStack_3c,uStack_38,uStack_34);
            puVar7 = (undefined4 *)UnityEngine.Component::get_transform(piVar4,0);
            UnityEngine.Vector3::get_one(&iStack_48,0,0);
            if (puVar7 != (undefined4 *)0x0) {
              uStack_50 = 0;
              UnityEngine.Transform::set_localScale(puVar7,iStack_48,uStack_44,uStack_40);
              piVar4[4] = (int)piVar9;
              iVar3 = UnityEngine.Component::get_gameObject(piVar4,0);
              if (iVar3 != 0) {
                UnityEngine.GameObject::set_layer(iVar3,piVar4[4],0);
                iVar3 = UnityEngine.Component::get_gameObject(piVar4,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7f4,0);
                piVar9 = (int *)0x0;
                if (iVar3 != 0) {
                  uVar1 = UnityEngine.GameObject::AddComponent(iVar3,uVar1,0);
                  iVar3 = func_0x000e9ad4(uVar1,*(undefined4 *)PTR_DAT_0127d7f8);
                  piVar4[5] = iVar3;
                  piVar9 = (int *)UnityEngine.Component::get_gameObject(piVar4,0);
                  uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
                  if (piVar9 != (int *)0x0) {
                    uVar1 = UnityEngine.GameObject::AddComponent(piVar9,uVar1,0);
                    iVar3 = func_0x000e9ad4(uVar1,*(undefined4 *)PTR_DAT_0127d800);
                    piVar4[6] = iVar3;
                    if (iVar3 != 0) {
                      UnityEngine.Renderer::set_castShadows(iVar3,0,0);
                      if (piVar4[6] != 0) {
                        uVar11 = 0;
                        UnityEngine.Renderer::set_receiveShadows(piVar4[6],0,0);
                        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(iVar3,0);
                        piVar4[7] = iVar3;
                        piVar4[8] = (int)piVar10;
                        uVar1 = *(undefined4 *)PTR_DAT_0127d7ac;
                        func_0x00e87108(uVar1);
                        piVar9 = (int *)func_0x00e860a0(uVar1,piVar10);
                        piVar4[9] = (int)piVar9;
                        unaff_r10 = PTR_DAT_0127d284;
                        if (piVar4[8] < 1) {
                          return;
                        }
                        while( true ) {
                          puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)unaff_r10);
                          System.Collections.Hashtable::_ctor(puVar7,0);
                          if (piVar9 == (int *)0x0) break;
                          if ((uint)piVar9[3] <= uVar11) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((puVar7 != (undefined4 *)0x0) &&
                             (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7),
                             iVar3 == 0)) goto LAB_000f89ba;
                          piVar9[uVar11 + 4] = (int)puVar7;
                          if (piVar4[8] <= (int)(uVar11 + 1)) {
                            return;
                          }
                          piVar9 = (int *)piVar4[9];
                          uVar11 = uVar11 + 1;
                        }
                        func_0x00e899f0();
LAB_000f89ba:
                        func_0x00e89c8c();
                        func_0x000eea40();
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar16 = func_0x00e899f0();
        ppiVar2 = (int **)((ulonglong)uVar16 >> 0x20);
        iVar3 = (int)uVar16;
        uStack_54 = 0xf89c7;
        piStack_70 = piVar4;
        puStack_6c = unaff_r10;
        piStack_68 = piVar10;
        uStack_64 = uVar11;
        piStack_60 = piVar9;
        puStack_5c = puVar7;
        piStack_58 = (int *)((int)register0x00000054 + -8);
        if (cRam0141cdc0 == '\0') {
          uVar1 = func_0x00e8e844(0x76);
          *(undefined4 *)PTR_DAT_0127c634 = uVar1;
          uVar1 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar1;
          uVar1 = func_0x00e8e7f8(0x76);
          *(undefined4 *)PTR_DAT_0127c638 = uVar1;
          cRam0141cdc0 = '\x01';
        }
        ppiVar12 = (int **)0x0;
        iVar8 = UnityEngine.Component::get_transform(iVar3,0);
        UnityEngine.Vector3::get_zero(&uStack_7c,0,0);
        unaff_r6 = (int **)0x0;
        if (iVar8 != 0) {
          uStack_dc = 0;
          UnityEngine.Transform::set_position(iVar8,uStack_7c,uStack_78,uStack_74);
          iVar8 = UnityEngine.Component::get_transform(iVar3,0);
          UnityEngine.Quaternion::get_identity(&uStack_8c,0,0);
          unaff_r6 = (int **)0x0;
          if (iVar8 != 0) {
            uStack_dc = uStack_80;
            ppiStack_d8 = (int **)0x0;
            UnityEngine.Transform::set_rotation(iVar8,uStack_8c,uStack_88,uStack_84);
            unaff_r6 = (int **)UnityEngine.Component::get_transform(iVar3,0);
            UnityEngine.Vector3::get_one(&uStack_98,0,0);
            if (unaff_r6 != (int **)0x0) {
              uStack_dc = 0;
              UnityEngine.Transform::set_localScale(unaff_r6,uStack_98,uStack_94,uStack_90);
              *(int ***)(iVar3 + 0x10) = ppiVar2;
              iVar8 = UnityEngine.Component::get_gameObject(iVar3,0);
              if (iVar8 != 0) {
                uVar1 = UnityEngine.GameObject::get_transform(iVar8,0);
                *(undefined4 *)(iVar3 + 0x14) = uVar1;
                iVar8 = UnityEngine.Component::get_gameObject(iVar3,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c634,0);
                ppiVar12 = (int **)0x0;
                if (iVar8 != 0) {
                  uVar1 = UnityEngine.GameObject::AddComponent(iVar8,uVar1,0);
                  uVar1 = func_0x000e9ad4(uVar1,*(undefined4 *)PTR_DAT_0127c638);
                  *(undefined4 *)(iVar3 + 0x18) = uVar1;
                  iVar8 = *(int *)(iVar3 + 0x14);
                  UnityEngine.Vector3::get_zero(&uStack_a4,0,0);
                  ppiVar12 = (int **)0x0;
                  unaff_r6 = (int **)0x0;
                  if (iVar8 != 0) {
                    uStack_dc = 0;
                    UnityEngine.Transform::set_position(iVar8,uStack_a4,uStack_a0,uStack_9c);
                    ppiVar12 = *(int ***)(iVar3 + 0x14);
                    UnityEngine.Vector3::get_zero(&uStack_b0,0,0);
                    UnityEngine.Vector3::get_up(&uStack_bc,0,0);
                    if (ppiVar12 != (int **)0x0) {
                      uStack_dc = uStack_bc;
                      ppiStack_d8 = ppiStack_b8;
                      ppiStack_d4 = ppiStack_b4;
                      uStack_d0 = 0;
                      UnityEngine.Transform::LookAt(ppiVar12,uStack_b0,uStack_ac,uStack_a8);
                      ppiVar2 = ppiStack_b4;
                      unaff_r6 = ppiStack_b8;
                      if (*(int *)(iVar3 + 0x18) != 0) {
                        UnityEngine.Camera::set_clearFlags(*(int *)(iVar3 + 0x18),4,0);
                        ppiVar12 = *(int ***)(iVar3 + 0x18);
                        UnityEngine.Color::get_black(&uStack_cc,0,0);
                        if (ppiVar12 != (int **)0x0) {
                          uStack_dc = uStack_c0;
                          ppiStack_d8 = (int **)0x0;
                          UnityEngine.Camera::set_backgroundColor
                                    (ppiVar12,uStack_cc,uStack_c8,uStack_c4);
                          if (*(int *)(iVar3 + 0x18) != 0) {
                            UnityEngine.Camera::set_nearClipPlane
                                      (*(int *)(iVar3 + 0x18),0xbf800000,0);
                            if (*(int *)(iVar3 + 0x18) != 0) {
                              UnityEngine.Camera::set_farClipPlane
                                        (*(int *)(iVar3 + 0x18),0x3f800000,0);
                              if (*(int *)(iVar3 + 0x18) != 0) {
                                UnityEngine.Camera::set_orthographic(*(int *)(iVar3 + 0x18),1,0);
                                if (*(int *)(iVar3 + 0x18) != 0) {
                                  UnityEngine.Camera::set_aspect
                                            (*(int *)(iVar3 + 0x18),0x3f800000,0);
                                  if (*(int *)(iVar3 + 0x18) != 0) {
                                    UnityEngine.Camera::set_orthographicSize
                                              (*(int *)(iVar3 + 0x18),0x3f800000,0);
                                    if (*(int *)(iVar3 + 0x18) != 0) {
                                      UnityEngine.Camera::set_depth(*(int *)(iVar3 + 0x18),0,0);
                                      if (*(int *)(iVar3 + 0x18) != 0) {
                                        UnityEngine.Camera::set_cullingMask
                                                  (*(int *)(iVar3 + 0x18),
                                                   1 << (*(uint *)(iVar3 + 0x10) & 0x1f),0);
                                        return;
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
            }
          }
        }
        uVar16 = func_0x00e899f0();
        uStack_e0 = 0xf8c43;
        pppiVar13 = &ppiStack_e4;
        iVar3 = *(int *)((int)uVar16 + 0x18);
        ppiStack_e4 = &piStack_58;
        if (iVar3 != 0) {
          if ((int)((ulonglong)uVar16 >> 0x20) == 1) {
            uVar1 = 2;
          }
          else {
            uVar1 = 4;
          }
          uStack_e0 = 0xf8c43;
          if (pcRam014249a0 == (code *)0x0) {
            pcRam014249a0 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249a0)(iVar3,uVar1);
          return;
        }
        ppiVar15 = (int **)0xf8c63;
        uVar17 = func_0x00e899f0();
        pppiVar14 = pppiVar13;
        goto SpriteCamera_SetDepth;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  ppiVar15 = (int **)(InitializeSpriteCamera + 1);
  ppiStack_28 = param_1;
  uStack_24 = ppiVar2;
  if (cRam0141cdbc == '\0') {
    uVar1 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar1;
    cRam0141cdbc = '\x01';
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(iVar8,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (iVar8 != 0) {
    iVar5 = UnityEngine.GameObject::get_transform(iVar8,0);
    iVar6 = UnityEngine.Component::get_gameObject(iVar3,0);
    if ((iVar6 != 0) && (uVar1 = UnityEngine.GameObject::get_transform(iVar6,0), iVar5 != 0)) {
      UnityEngine.Transform::set_parent(iVar5,uVar1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar1 = UnityEngine.GameObject::AddComponent(iVar8,uVar1,0);
      iVar8 = func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(iVar3 + 0x1c) = iVar8;
      if (iVar8 != 0) {
        SpriteCamera::Initialize(iVar8,*(undefined4 *)(iVar3 + 0x10));
        if (*(int *)(iVar3 + 0x1c) != 0) {
          SpriteCamera::SetClear(*(int *)(iVar3 + 0x1c),1);
          if (*(uint *)(iVar3 + 0x1c) != 0) {
            uVar17 = (ulonglong)*(uint *)(iVar3 + 0x1c);
            ppiVar2 = ppiStack_28;
            ppiVar12 = uStack_24;
SpriteCamera_SetDepth:
            pppiVar14[-1] = ppiVar15;
            pppiVar14[-2] = (int **)pppiVar13;
            iVar3 = *(int *)((int)uVar17 + 0x18);
            uVar16 = CONCAT44((int)(uVar17 >> 0x20),iVar3);
            if (iVar3 == 0) {
              uVar16 = func_0x00e899f0();
            }
            pppiVar14[-1] = pppiVar14[-1];
            pppiVar14[-2] = pppiVar14[-2];
            pppiVar14[-3] = unaff_r6;
            pppiVar14[-4] = ppiVar12;
            pppiVar14[-5] = ppiVar2;
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__InitializeSpriteCamera (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4240

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Sprite2DManager::InitializeSpriteCamera(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (cRam0141cdbc == '\0') {
    uVar1 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar1;
    cRam0141cdbc = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (iVar2 != 0) {
    iVar3 = UnityEngine.GameObject::get_transform(iVar2,0);
    iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar4 != 0) && (uVar1 = UnityEngine.GameObject::get_transform(iVar4,0), iVar3 != 0)) {
      UnityEngine.Transform::set_parent(iVar3,uVar1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar1 = UnityEngine.GameObject::AddComponent(iVar2,uVar1,0);
      iVar2 = func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 != 0) {
        SpriteCamera::Initialize(iVar2,*(undefined4 *)(param_1 + 0x10));
        if (*(int *)(param_1 + 0x1c) != 0) {
          SpriteCamera::SetClear(*(int *)(param_1 + 0x1c),1);
          if (*(int *)(param_1 + 0x1c) != 0) {
            uVar5 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x18);
            uVar6 = (ulonglong)uVar5;
            if (uVar5 == 0) {
              uVar6 = func_0x00e899f0();
            }
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar6,(int)(uVar6 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__Start (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4398

void Sprite2DManager::Start(void)

{
  return;
}



// void Sprite2DManager__Add (Sprite2DManager_o* __this, Sprite2D_o* sprite, const MethodInfo* method);
// RVA 0xf439c

undefined4 Sprite2DManager::Add(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&iStack_14,0x1e);
    uVar2 = (*(code *)*puStack_10)(iStack_14,param_2);
    return uVar2;
  }
  uVar3 = func_0x00e899f0();
  uStack_18 = 0xf83db;
  iVar1 = *(int *)((int)uVar3 + 0x18);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar1);
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
  }
  uStack_20 = param_2;
  if (*(int *)((int)uVar3 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_28,0x26);
    uVar2 = (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar3 >> 0x20));
    return uVar2;
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0xf841b;
  iVar1 = *(int *)(iVar1 + 0x18);
  ppiStack_30 = &piStack_1c;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x18);
  }
  func_0x00e97d5c(&uStack_38,0x1f);
  uVar2 = (*(code *)*puStack_34)(uStack_38);
  return uVar2;
}



// void Sprite2DManager__Remove (Sprite2DManager_o* __this, Sprite2D_o* sprite, const MethodInfo* method);
// RVA 0xf43dc

undefined4 Sprite2DManager::Remove(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x26);
    uVar2 = (*(code *)*uStack_10)(uStack_14,param_2);
    return uVar2;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0xf841b;
  iVar1 = *(int *)(iVar1 + 0x18);
  iStack_1c = (int)register0x00000054 + -8;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x18);
  }
  func_0x00e97d5c(&uStack_24,0x1f);
  uVar2 = (*(code *)*puStack_20)(uStack_24);
  return uVar2;
}



// void Sprite2DManager__RemoveAll (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf441c

undefined4 Sprite2DManager::RemoveAll(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x18);
  }
  func_0x00e97d5c(&uStack_10,0x1f);
  uVar2 = (*(code *)*puStack_c)(uStack_10);
  return uVar2;
}



// SpriteMesh_o* Sprite2DManager__GetSpriteMesh (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4458

undefined4 Sprite2DManager::GetSpriteMesh(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// SpriteCamera_o* Sprite2DManager__GetSpriteCamera (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf445c

undefined4 Sprite2DManager::GetSpriteCamera(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Rect_o range, const MethodInfo* method);
// RVA 0xf4460

void Sprite2DManager::SetViewport(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 in_stack_00000000;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uStack_10 = in_stack_00000000;
    SpriteCamera::SetViewport();
    return;
  }
  uVar11 = func_0x00e899f0();
  uStack_50 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  uStack_14 = 0xf847f;
  puVar8 = (undefined4 *)0x0;
  uStack_44 = uStack_10;
  iVar9 = *(int *)(iVar7 + 0x14);
  uStack_4c = extraout_r2;
  uStack_48 = extraout_r3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  uVar1 = UnityEngine.Rect::get_xMin(&uStack_50,0);
  uVar2 = UnityEngine.Rect::get_xMax(&uStack_50,0);
  uVar3 = UnityEngine.Rect::get_yMin(&uStack_50,0);
  uVar4 = UnityEngine.Rect::get_yMax(&uStack_50,0);
  uVar11 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2);
  uVar10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2);
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
  UnityEngine.Vector3::_ctor(&uStack_5c,(int)uVar11,(int)uVar10,0);
  if (iVar9 != 0) {
    uStack_60 = 0;
    UnityEngine.Transform::set_position(iVar9,uStack_5c,uStack_58,uStack_54);
    puVar8 = &uStack_50;
    iVar9 = *(int *)(iVar7 + 0x18);
    fVar5 = (float)UnityEngine.Rect::get_width(puVar8,0);
    fVar6 = (float)UnityEngine.Rect::get_height(puVar8,0);
    if (iVar9 != 0) {
      UnityEngine.Camera::set_aspect(iVar9,fVar5 / fVar6,0);
      iVar9 = *(int *)(iVar7 + 0x18);
      uVar1 = UnityEngine.Rect::get_height(&uStack_50,0);
      if (iVar9 != 0) {
        uVar11 = FloatVectorMult(CONCAT44(uVar1,uVar1),0x3f0000003f000000,2,0x20);
        UnityEngine.Camera::set_orthographicSize(iVar9,(int)uVar11,0);
        *(undefined4 *)(iVar7 + 0x1c) = uStack_50;
        *(undefined4 *)(iVar7 + 0x20) = uStack_4c;
        *(undefined4 *)(iVar7 + 0x24) = uStack_48;
        *(undefined4 *)(iVar7 + 0x28) = uStack_44;
        return;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uStack_64 = 0xf8595;
  uVar11 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorMult(CONCAT44(uStack_60,uStack_60),0x3f0000003f000000,2,0x20);
  uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),uVar11,2,0x20);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r2_00,extraout_r2_00),uVar10,2,0x20);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_80 = 0;
  iStack_70 = iVar7;
  puStack_6c = puVar8;
  ppiStack_68 = &piStack_18;
  UnityEngine.Rect::_ctor(&uStack_80,(int)uVar11,(int)uVar10);
  iVar7 = *(int *)((int)uVar12 + 0x1c);
  if (iVar7 != 0) {
    SpriteCamera::SetViewport(iVar7,uStack_80,uStack_7c,uStack_78);
    return;
  }
  func_0x00e899f0();
  if (*(int *)(extraout_r1 + 0x1c) == 0) {
    uVar11 = func_0x00e899f0();
    puVar8 = (undefined4 *)uVar11;
    iVar7 = (int)((ulonglong)uVar11 >> 0x20) + 0x1c;
    uVar1 = UnityEngine.Rect::get_x(iVar7,0);
    uVar2 = UnityEngine.Screen::get_width(0,0);
    uVar3 = UnityEngine.Rect::get_width(iVar7,0);
    uVar4 = UnityEngine.Rect::get_y(iVar7,0);
    uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar2 = UnityEngine.Screen::get_height(0,0);
    uVar11 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar2 = UnityEngine.Rect::get_height(iVar7,0);
    uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar3),
                             CONCAT44(extraout_r2_01,extraout_r2_01 / (float)uVar10),2,0x20);
    uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                             CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                                      extraout_r3_01 / (float)uVar11),2,0x20);
    *puVar8 = 0;
    uVar11 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar12,2);
    puVar8[1] = 0;
    uVar10 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar10,2);
    UnityEngine.Vector2::_ctor(puVar8,(int)uVar11,(int)uVar10,0);
    return;
  }
  SpriteCamera::ScreenToWorld();
  return;
}



// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Vector2_o position, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf4594

void Sprite2DManager::SetViewport
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int extraout_r1;
  float extraout_r2;
  float extraout_r3;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar8 = FloatVectorMult(CONCAT44(param_4,param_4),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(param_5,param_5),0x3f0000003f000000,2,0x20);
  uVar8 = FloatVectorSub(CONCAT44(param_2,param_2),uVar8,2,0x20);
  uVar7 = FloatVectorSub(CONCAT44(param_3,param_3),uVar7,2,0x20);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(&uStack_20,(int)uVar8,(int)uVar7);
  if (*(int *)(param_1 + 0x1c) != 0) {
    SpriteCamera::SetViewport(*(int *)(param_1 + 0x1c),uStack_20,uStack_1c,uStack_18);
    return;
  }
  func_0x00e899f0();
  if (*(int *)(extraout_r1 + 0x1c) == 0) {
    uVar8 = func_0x00e899f0();
    puVar1 = (undefined4 *)uVar8;
    iVar6 = (int)((ulonglong)uVar8 >> 0x20) + 0x1c;
    uVar2 = UnityEngine.Rect::get_x(iVar6,0);
    uVar3 = UnityEngine.Screen::get_width(0,0);
    uVar4 = UnityEngine.Rect::get_width(iVar6,0);
    uVar5 = UnityEngine.Rect::get_y(iVar6,0);
    uVar7 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar3 = UnityEngine.Rect::get_height(iVar6,0);
    uVar9 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(extraout_r2,extraout_r2 / (float)uVar7),2
                            ,0x20);
    uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),
                            CONCAT44((int)((ulonglong)uVar7 >> 0x20),extraout_r3 / (float)uVar8),2,
                            0x20);
    *puVar1 = 0;
    uVar8 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar9,2);
    puVar1[1] = 0;
    uVar7 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar7,2);
    UnityEngine.Vector2::_ctor(puVar1,(int)uVar8,(int)uVar7,0);
    return;
  }
  SpriteCamera::ScreenToWorld();
  return;
}



// UnityEngine_Vector2_o Sprite2DManager__ScreenToWorld (Sprite2DManager_o* __this, UnityEngine_Vector2_o point, const MethodInfo* method);
// RVA 0xf4600

void Sprite2DManager::ScreenToWorld(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float extraout_r2;
  float extraout_r3;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (*(int *)(param_2 + 0x1c) == 0) {
    uVar9 = func_0x00e899f0();
    puVar1 = (undefined4 *)uVar9;
    iVar6 = (int)((ulonglong)uVar9 >> 0x20) + 0x1c;
    uVar2 = UnityEngine.Rect::get_x(iVar6,0);
    uVar3 = UnityEngine.Screen::get_width(0,0);
    uVar4 = UnityEngine.Rect::get_width(iVar6,0);
    uVar5 = UnityEngine.Rect::get_y(iVar6,0);
    uVar7 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar9 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar3 = UnityEngine.Rect::get_height(iVar6,0);
    uVar8 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(extraout_r2,extraout_r2 / (float)uVar7),2
                            ,0x20);
    uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),
                            CONCAT44((int)((ulonglong)uVar7 >> 0x20),extraout_r3 / (float)uVar9),2,
                            0x20);
    *puVar1 = 0;
    uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar8,2);
    puVar1[1] = 0;
    uVar7 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar7,2);
    UnityEngine.Vector2::_ctor(puVar1,(int)uVar9,(int)uVar7,0);
    return;
  }
  SpriteCamera::ScreenToWorld();
  return;
}



