// SpriteMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpriteMesh__Add (SpriteMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xf43b4

undefined4 SpriteMesh::Add(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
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
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(&iStack_14,0x1e);
    uVar1 = (*(code *)*puStack_10)(iStack_14,param_2);
    return uVar1;
  }
  uVar3 = func_0x00e899f0();
  uStack_18 = 0xf83db;
  iVar2 = *(int *)((int)uVar3 + 0x18);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar2);
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0();
  }
  uStack_20 = param_2;
  if (*(int *)((int)uVar3 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_28,0x26);
    uVar1 = (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar3 >> 0x20));
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0xf841b;
  iVar2 = *(int *)(iVar2 + 0x18);
  ppiStack_30 = &piStack_1c;
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0x18);
  }
  func_0x00e97d5c(&uStack_38,0x1f);
  uVar1 = (*(code *)*puStack_34)(uStack_38);
  return uVar1;
}



// void SpriteMesh__Remove (SpriteMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xf43f4

undefined4 SpriteMesh::Remove(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x26);
    uVar1 = (*(code *)*uStack_10)(uStack_14,param_2);
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_18 = 0xf841b;
  iVar2 = *(int *)(iVar2 + 0x18);
  iStack_1c = (int)register0x00000054 + -8;
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0x18);
  }
  func_0x00e97d5c(&uStack_24,0x1f);
  uVar1 = (*(code *)*puStack_20)(uStack_24);
  return uVar1;
}



// void SpriteMesh__RemoveAll (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0xf4434

undefined4 SpriteMesh::RemoveAll(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0x18);
  }
  func_0x00e97d5c(&uStack_10,0x1f);
  uVar1 = (*(code *)*puStack_c)(uStack_10);
  return uVar1;
}



// void SpriteMesh__Initialize (SpriteMesh_o* __this, int32_t layer, int32_t max_sprite_layer, const MethodInfo* method);
// RVA 0xf46e8

void SpriteMesh::Initialize(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined *unaff_r10;
  undefined8 uVar6;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_bc [12];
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
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  int *piStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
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
  uVar5 = 0;
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  puVar3 = (undefined4 *)0x0;
  if (iVar2 != 0) {
    uStack_50 = 0;
    UnityEngine.Transform::set_position(iVar2,uStack_2c,uStack_28,uStack_24);
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
    puVar3 = (undefined4 *)0x0;
    if (iVar2 != 0) {
      uVar5 = 0;
      uStack_50 = uStack_30;
      uStack_4c = 0;
      UnityEngine.Transform::set_rotation(iVar2,uStack_3c,uStack_38,uStack_34);
      puVar3 = (undefined4 *)UnityEngine.Component::get_transform(param_1,0);
      UnityEngine.Vector3::get_one(&uStack_48,0,0);
      if (puVar3 != (undefined4 *)0x0) {
        uStack_50 = 0;
        UnityEngine.Transform::set_localScale(puVar3,uStack_48,uStack_44,uStack_40);
        *(int **)(param_1 + 0x10) = param_2;
        iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar2 != 0) {
          UnityEngine.GameObject::set_layer(iVar2,*(undefined4 *)(param_1 + 0x10),0);
          iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7f4,0);
          param_2 = (int *)0x0;
          if (iVar2 != 0) {
            uVar1 = UnityEngine.GameObject::AddComponent(iVar2,uVar1,0);
            uVar1 = func_0x000e9ad4(uVar1,*(undefined4 *)PTR_DAT_0127d7f8);
            *(undefined4 *)(param_1 + 0x14) = uVar1;
            param_2 = (int *)UnityEngine.Component::get_gameObject(param_1,0);
            uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
            if (param_2 != (int *)0x0) {
              uVar1 = UnityEngine.GameObject::AddComponent(param_2,uVar1,0);
              iVar2 = func_0x000e9ad4(uVar1,*(undefined4 *)PTR_DAT_0127d800);
              *(int *)(param_1 + 0x18) = iVar2;
              if (iVar2 != 0) {
                UnityEngine.Renderer::set_castShadows(iVar2,0,0);
                if (*(int *)(param_1 + 0x18) != 0) {
                  uVar5 = 0;
                  UnityEngine.Renderer::set_receiveShadows(*(int *)(param_1 + 0x18),0,0);
                  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                  System.Collections.ArrayList::_ctor(uVar1,0);
                  *(undefined4 *)(param_1 + 0x1c) = uVar1;
                  *(undefined4 *)(param_1 + 0x20) = param_3;
                  uVar1 = *(undefined4 *)PTR_DAT_0127d7ac;
                  func_0x00e87108(uVar1);
                  param_2 = (int *)func_0x00e860a0(uVar1,param_3);
                  *(int **)(param_1 + 0x24) = param_2;
                  unaff_r10 = PTR_DAT_0127d284;
                  if (*(int *)(param_1 + 0x20) < 1) {
                    return;
                  }
                  while( true ) {
                    puVar3 = (undefined4 *)func_0x00e919f4(*(undefined4 *)unaff_r10);
                    System.Collections.Hashtable::_ctor(puVar3,0);
                    if (param_2 == (int *)0x0) break;
                    if ((uint)param_2[3] <= uVar5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((puVar3 != (undefined4 *)0x0) &&
                       (iVar2 = func_0x00e87760(*(undefined4 *)(*param_2 + 0x18),*puVar3),
                       iVar2 == 0)) goto LAB_000f89ba;
                    param_2[uVar5 + 4] = (int)puVar3;
                    if (*(int *)(param_1 + 0x20) <= (int)(uVar5 + 1)) {
                      return;
                    }
                    param_2 = *(int **)(param_1 + 0x24);
                    uVar5 = uVar5 + 1;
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
  uVar6 = func_0x00e899f0();
  iVar2 = (int)uVar6;
  uStack_54 = 0xf89c7;
  iStack_70 = param_1;
  puStack_6c = unaff_r10;
  uStack_68 = param_3;
  uStack_64 = uVar5;
  piStack_60 = param_2;
  puStack_5c = puVar3;
  iStack_58 = (int)register0x00000054 + -8;
  if (cRam0141cdc0 == '\0') {
    uVar1 = func_0x00e8e844(0x76);
    *(undefined4 *)PTR_DAT_0127c634 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x76);
    *(undefined4 *)PTR_DAT_0127c638 = uVar1;
    cRam0141cdc0 = '\x01';
  }
  iVar4 = UnityEngine.Component::get_transform(iVar2,0);
  UnityEngine.Vector3::get_zero(&uStack_7c,0,0);
  if (iVar4 != 0) {
    UnityEngine.Transform::set_position(iVar4,uStack_7c,uStack_78,uStack_74);
    iVar4 = UnityEngine.Component::get_transform(iVar2,0);
    UnityEngine.Quaternion::get_identity(&uStack_8c,0,0);
    if (iVar4 != 0) {
      UnityEngine.Transform::set_rotation(iVar4,uStack_8c,uStack_88,uStack_84);
      iVar4 = UnityEngine.Component::get_transform(iVar2,0);
      UnityEngine.Vector3::get_one(&uStack_98,0,0);
      if (iVar4 != 0) {
        UnityEngine.Transform::set_localScale(iVar4,uStack_98,uStack_94,uStack_90);
        *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
        iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
        if (iVar4 != 0) {
          uVar1 = UnityEngine.GameObject::get_transform(iVar4,0);
          *(undefined4 *)(iVar2 + 0x14) = uVar1;
          iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c634,0);
          if (iVar4 != 0) {
            uVar1 = UnityEngine.GameObject::AddComponent(iVar4,uVar1,0);
            uVar1 = func_0x000e9ad4(uVar1,*(undefined4 *)PTR_DAT_0127c638);
            *(undefined4 *)(iVar2 + 0x18) = uVar1;
            iVar4 = *(int *)(iVar2 + 0x14);
            UnityEngine.Vector3::get_zero(&uStack_a4,0,0);
            if (iVar4 != 0) {
              UnityEngine.Transform::set_position(iVar4,uStack_a4,uStack_a0,uStack_9c);
              iVar4 = *(int *)(iVar2 + 0x14);
              UnityEngine.Vector3::get_zero(&uStack_b0,0,0);
              UnityEngine.Vector3::get_up(auStack_bc,0,0);
              if (iVar4 != 0) {
                UnityEngine.Transform::LookAt(iVar4,uStack_b0,uStack_ac,uStack_a8);
                if (*(int *)(iVar2 + 0x18) != 0) {
                  UnityEngine.Camera::set_clearFlags(*(int *)(iVar2 + 0x18),4,0);
                  iVar4 = *(int *)(iVar2 + 0x18);
                  UnityEngine.Color::get_black(&uStack_cc,0,0);
                  if (iVar4 != 0) {
                    UnityEngine.Camera::set_backgroundColor(iVar4,uStack_cc,uStack_c8,uStack_c4);
                    if (*(int *)(iVar2 + 0x18) != 0) {
                      UnityEngine.Camera::set_nearClipPlane(*(int *)(iVar2 + 0x18),0xbf800000,0);
                      if (*(int *)(iVar2 + 0x18) != 0) {
                        UnityEngine.Camera::set_farClipPlane(*(int *)(iVar2 + 0x18),0x3f800000,0);
                        if (*(int *)(iVar2 + 0x18) != 0) {
                          UnityEngine.Camera::set_orthographic(*(int *)(iVar2 + 0x18),1,0);
                          if (*(int *)(iVar2 + 0x18) != 0) {
                            UnityEngine.Camera::set_aspect(*(int *)(iVar2 + 0x18),0x3f800000,0);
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
  uVar6 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar6 + 0x18);
  if (iVar2 == 0) {
    uVar6 = func_0x00e899f0();
    iVar2 = *(int *)((int)uVar6 + 0x18);
    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),iVar2);
    if (iVar2 == 0) {
      uVar6 = func_0x00e899f0();
    }
    if (pcRam01424968 == (code *)0x0) {
      pcRam01424968 = (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424968)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    return;
  }
  if ((int)((ulonglong)uVar6 >> 0x20) == 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 4;
  }
  if (pcRam014249a0 == (code *)0x0) {
    pcRam014249a0 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249a0)(iVar2,uVar1);
  return;
}



// void SpriteMesh___ctor (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0xf4cc4

void SpriteMesh::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SpriteMesh__LateUpdate (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0xf4ccc

void SpriteMesh::LateUpdate(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  undefined8 *puVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined8 uVar28;
  uint uStack_84;
  undefined8 *puStack_68;
  uint uStack_60;
  undefined8 *puStack_58;
  undefined4 *puStack_54;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdc8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar7;
    uVar7 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar7;
    uVar7 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar7;
    uVar7 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar7;
    cRam0141cdc8 = '\x01';
  }
  if (((*(int *)(param_1 + 0x14) != 0) &&
      (iVar8 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar8 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar8,0), *(int *)(param_1 + 0x1c) != 0)) {
    func_0x00e97d5c(&uStack_28,0x17);
    iVar8 = (*(code *)*puStack_24)(uStack_28);
    if (iVar8 < 1) {
      return;
    }
    if (0 < *(int *)(param_1 + 0x20)) {
      uVar23 = 0;
      do {
        iVar8 = *(int *)(param_1 + 0x24);
        if (iVar8 == 0) goto LAB_000f9a18;
        if (*(uint *)(iVar8 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar8 + uVar23 * 4 + 0x10) == 0) goto LAB_000f9a18;
        func_0x00e97d5c(&uStack_28,0x22);
        (*(code *)*puStack_24)(uStack_28);
        uVar23 = uVar23 + 1;
      } while ((int)uVar23 < *(int *)(param_1 + 0x20));
    }
    puVar6 = PTR_DAT_0127d838;
    puVar4 = PTR_DAT_0127c98c;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uStack_4c = 0;
      iVar8 = 0;
      do {
        func_0x00e97d5c(&uStack_28,0x17);
        iVar9 = (*(code *)*puStack_24)(uStack_28);
        if (iVar9 <= iVar8) {
          iVar8 = 0;
          if (*(int *)(param_1 + 0x20) < 1) goto LAB_000f9076;
          uVar23 = 0;
          goto LAB_000f9036;
        }
        if (*(int *)(param_1 + 0x1c) == 0) break;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
        iVar9 = func_0x000ee34c(uVar7,*(undefined4 *)puVar6);
        if (iVar9 == 0) break;
        uVar23 = *(uint *)(iVar9 + 0x2c);
        if ((-1 < (int)uVar23) && ((int)uVar23 < *(int *)(param_1 + 0x20))) {
          if (*(char *)(iVar9 + 0x38) == '\0') {
            uVar7 = 0;
          }
          else {
            iVar10 = Res2DManager::GetInstance();
            puVar18 = &uStack_28;
            if (iVar10 != 0) {
              puVar18 = *(undefined4 **)(iVar10 + 0x34);
            }
            if (iVar10 == 0 || puVar18 == (undefined4 *)0x0) break;
            uVar26 = *(uint *)(iVar9 + 0x34);
            if ((uint)puVar18[3] <= uVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (puVar18[uVar26 + 4] == 0) break;
            uVar7 = *(undefined4 *)(puVar18[uVar26 + 4] + 0xc);
          }
          iVar10 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
          if (iVar10 == 0) {
            iVar10 = *(int *)(param_1 + 0x24);
            if (iVar10 == 0) break;
            if (*(uint *)(iVar10 + 0xc) <= uVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar10 + uVar23 * 4 + 0x10) == 0) break;
            uStack_4c = uStack_4c + 1;
            func_0x00e97d5c(&uStack_28,0x23);
            iVar10 = (*(code *)*puStack_24)(uStack_28,uVar7);
            if (iVar10 == 1) {
              iVar10 = *(int *)(param_1 + 0x24);
              if (iVar10 == 0) break;
              if (*(uint *)(iVar10 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar10 + uVar23 * 4 + 0x10) == 0) break;
              func_0x00e97d5c(&uStack_28,0x1e);
              uVar7 = (*(code *)*puStack_24)(uStack_28,uVar7);
              iVar10 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
              if (iVar10 == 0) break;
              func_0x00e97d5c(&uStack_28,0x1e);
              (*(code *)*puStack_24)(uStack_28,iVar9);
            }
            else {
              iVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
              System.Collections.ArrayList::_ctor(iVar10,0);
              if (iVar10 == 0) break;
              func_0x00e97d5c(&uStack_28,0x1e,iVar10);
              (*(code *)*puStack_24)(uStack_28,iVar9);
              iVar9 = *(int *)(param_1 + 0x24);
              if (iVar9 == 0) break;
              if (*(uint *)(iVar9 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar9 + uVar23 * 4 + 0x10) == 0) break;
              func_0x00e97d5c(&uStack_28,0x21);
              (*(code *)*puStack_24)(uStack_28,uVar7,iVar10);
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (*(int *)(param_1 + 0x1c) != 0);
    }
  }
  goto LAB_000f9a18;
  while( true ) {
    if (*(uint *)(iVar9 + 0xc) <= uVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + uVar23 * 4 + 0x10) == 0) goto LAB_000f9a18;
    func_0x00e97d5c(&uStack_28,0x17);
    iVar9 = (*(code *)*puStack_24)(uStack_28);
    iVar8 = iVar8 + iVar9;
    uVar23 = uVar23 + 1;
    if (*(int *)(param_1 + 0x20) <= (int)uVar23) break;
LAB_000f9036:
    iVar9 = *(int *)(param_1 + 0x24);
    if (iVar9 == 0) goto LAB_000f9a18;
  }
LAB_000f9076:
  uVar7 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar7);
  iVar24 = uStack_4c << 2;
  iVar9 = func_0x00e860a0(uVar7,iVar24);
  uVar7 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar7);
  iVar10 = func_0x00e860a0(uVar7,iVar24);
  uVar7 = *(undefined4 *)PTR_DAT_0127c644;
  func_0x00e87108(uVar7);
  iVar24 = func_0x00e860a0(uVar7,iVar24);
  uVar7 = *(undefined4 *)PTR_DAT_0127d7c8;
  func_0x00e87108(uVar7);
  piVar11 = (int *)func_0x00e860a0(uVar7,iVar8);
  puVar3 = PTR_DAT_0127c7a4;
  uVar7 = *(undefined4 *)PTR_DAT_0127c7a4;
  func_0x00e87108(uVar7);
  piVar12 = (int *)func_0x00e860a0(uVar7,iVar8);
  puVar5 = PTR_DAT_0127d288;
  puVar2 = PTR_DAT_0127c75c;
  if (0 < *(int *)(param_1 + 0x20)) {
    uStack_60 = 0;
    uStack_4c = 0;
    uStack_84 = 0;
    do {
      iVar19 = *(int *)(param_1 + 0x24);
      if (iVar19 == 0) goto LAB_000f9a14;
      if (*(uint *)(iVar19 + 0xc) <= uStack_84) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar19 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar19 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar19) {
        iVar19 = *(int *)(param_1 + 0x24);
        if (iVar19 == 0) goto LAB_000f9a18;
        if (*(uint *)(iVar19 + 0xc) <= uStack_84) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar19 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
        func_0x00e97d5c(&uStack_28,0x17);
        uVar7 = (*(code *)*puStack_24)(uStack_28);
        uVar20 = *(undefined4 *)puVar3;
        func_0x00e87108(uVar20);
        iVar19 = func_0x00e860a0(uVar20,uVar7);
        iVar21 = *(int *)(param_1 + 0x24);
        if (iVar21 == 0) goto LAB_000f9a18;
        if (*(uint *)(iVar21 + 0xc) <= uStack_84) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar21 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
        func_0x00e97d5c(&uStack_28,0x1c);
        iVar21 = (*(code *)*puStack_24)(uStack_28);
        if (iVar21 == 0) goto LAB_000f9a18;
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)puVar5);
        (*(code *)*puStack_24)(uStack_28,iVar19,0);
        if (iVar19 == 0) goto LAB_000f9a14;
        uVar23 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar19 + 0xc) <= (int)uVar23) break;
          if (*(uint *)(iVar19 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar21 = *(int *)(param_1 + 0x24);
          if (iVar21 == 0) goto LAB_000f9a18;
          puVar18 = *(undefined4 **)(iVar19 + 0x10 + uVar23 * 4);
          if (*(uint *)(iVar21 + 0xc) <= uStack_84) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar21 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
          func_0x00e97d5c(&uStack_28,0x1e);
          uVar7 = (*(code *)*puStack_24)(uStack_28,puVar18);
          iVar21 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
          if (iVar21 == 0) goto LAB_000f9a18;
          func_0x00e97d5c(&uStack_28,0x17,iVar21);
          iVar13 = (*(code *)*puStack_24)(uStack_28);
          if (piVar11 == (int *)0x0) goto LAB_000f9a18;
          if ((uint)piVar11[3] <= uStack_4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          puVar14 = (undefined4 *)func_0x00e860a0(uVar7,iVar13 * 6);
          if ((puVar14 != (undefined4 *)0x0) &&
             (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar14), iVar15 == 0))
          goto LAB_000f9a1c;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          iVar13 = func_0x00e860a0(uVar7,iVar13 * 6);
          uVar26 = 0;
          iVar15 = 0;
          piVar11[uStack_4c + 4] = iVar13;
          uVar27 = uStack_60 + 1;
          puStack_54 = (undefined4 *)(iVar10 + 0x18 + uStack_60 * 8);
          puStack_58 = (undefined8 *)(iVar24 + 0x40 + uStack_60 * 0x10);
          puStack_68 = (undefined8 *)(iVar9 + 0x1c + uStack_60 * 0xc);
          while( true ) {
            func_0x00e97d5c(&uStack_28,0x17,iVar21);
            iVar13 = (*(code *)*puStack_24)(uStack_28);
            uStack_60 = uVar27 - 1;
            if (iVar13 <= iVar15) break;
            func_0x00e97d5c(&uStack_28,0x15,iVar21);
            uVar7 = (*(code *)*puStack_24)(uStack_28,iVar15);
            iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar6);
            if (iVar9 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar9 + 0xc) <= uStack_60) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iVar13 == 0) || (iVar16 = Sprite::get_Vertices(iVar13), iVar16 == 0))
            goto LAB_000f9a14;
            if (*(int *)(iVar16 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar28 = *(undefined8 *)(iVar16 + 0x10);
            *(undefined4 *)((int)puStack_68 + -4) = *(undefined4 *)(iVar16 + 0x18);
            *(undefined8 *)((int)puStack_68 + -0xc) = uVar28;
            if (*(uint *)(iVar9 + 0xc) <= uVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = Sprite::get_Vertices(iVar13);
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar25 = uVar27 + 1;
            uVar28 = *(undefined8 *)(iVar16 + 0x1c);
            *(undefined4 *)(puStack_68 + 1) = *(undefined4 *)(iVar16 + 0x24);
            *puStack_68 = uVar28;
            if (*(uint *)(iVar9 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = Sprite::get_Vertices(iVar13);
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar17 = uVar27 + 2;
            uVar28 = *(undefined8 *)(iVar16 + 0x28);
            *(undefined4 *)((int)puStack_68 + 0x14) = *(undefined4 *)(iVar16 + 0x30);
            *(undefined8 *)((int)puStack_68 + 0xc) = uVar28;
            if (*(uint *)(iVar9 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = Sprite::get_Vertices(iVar13);
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar28 = *(undefined8 *)(iVar16 + 0x34);
            *(undefined4 *)(puStack_68 + 4) = *(undefined4 *)(iVar16 + 0x3c);
            puStack_68[3] = uVar28;
            if (iVar10 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar10 + 0xc) <= uStack_60) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = Sprite::get_UV(iVar13);
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(int *)(iVar16 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            UnityEngine.Vector2::op_Implicit
                      (&uStack_30,0,*(undefined4 *)(iVar16 + 0x10),*(undefined4 *)(iVar16 + 0x14),
                       *(undefined4 *)(iVar16 + 0x18),0);
            puStack_54[-2] = uStack_30;
            puStack_54[-1] = uStack_2c;
            if (*(uint *)(iVar10 + 0xc) <= uVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = Sprite::get_UV(iVar13);
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            UnityEngine.Vector2::op_Implicit
                      (&uStack_38,0,*(undefined4 *)(iVar16 + 0x1c),*(undefined4 *)(iVar16 + 0x20),
                       *(undefined4 *)(iVar16 + 0x24),0);
            *puStack_54 = uStack_38;
            puStack_54[1] = uStack_34;
            if (*(uint *)(iVar10 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = Sprite::get_UV(iVar13);
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            UnityEngine.Vector2::op_Implicit
                      (&uStack_40,0,*(undefined4 *)(iVar16 + 0x28),*(undefined4 *)(iVar16 + 0x2c),
                       *(undefined4 *)(iVar16 + 0x30),0);
            puStack_54[2] = uStack_40;
            puStack_54[3] = uStack_3c;
            if (*(uint *)(iVar10 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = Sprite::get_UV(iVar13);
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            UnityEngine.Vector2::op_Implicit
                      (&uStack_48,0,*(undefined4 *)(iVar16 + 0x34),*(undefined4 *)(iVar16 + 0x38),
                       *(undefined4 *)(iVar16 + 0x3c),0);
            puStack_54[4] = uStack_48;
            puStack_54[5] = uStack_44;
            if (iVar24 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar24 + 0xc) <= uStack_60) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar22 = (undefined8 *)(iVar13 + 0x50);
            uVar28 = *(undefined8 *)(iVar13 + 0x58);
            puStack_58[-6] = *puVar22;
            puStack_58[-5] = uVar28;
            if (*(uint *)(iVar24 + 0xc) <= uVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar28 = *(undefined8 *)(iVar13 + 0x58);
            puStack_58[-4] = *puVar22;
            puStack_58[-3] = uVar28;
            if (*(uint *)(iVar24 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar28 = *(undefined8 *)(iVar13 + 0x58);
            puStack_58[-2] = *puVar22;
            puStack_58[-1] = uVar28;
            if (*(uint *)(iVar24 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar28 = *(undefined8 *)(iVar13 + 0x58);
            *puStack_58 = *puVar22;
            puStack_58[1] = uVar28;
            if ((uint)piVar11[3] <= uStack_4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar13 = Sprite::get_Triangles();
            if (iVar13 == 0) goto LAB_000f9a14;
            if (*(int *)(iVar13 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = piVar11[uStack_4c + 4];
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) <= uVar26) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = piVar11[uStack_4c + 4];
            }
            *(uint *)(iVar16 + uVar26 * 4 + 0x10) = *(int *)(iVar13 + 0x10) + uVar27 + -1;
            if ((uint)piVar11[3] <= uStack_4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = Sprite::get_Triangles();
            if (iVar13 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar13 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = piVar11[uStack_4c + 4];
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) <= uVar26 + 1) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = piVar11[uStack_4c + 4];
            }
            *(uint *)(iVar16 + uVar26 * 4 + 0x14) = *(int *)(iVar13 + 0x14) + uVar27 + -1;
            if ((uint)piVar11[3] <= uStack_4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = Sprite::get_Triangles();
            if (iVar13 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar13 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = piVar11[uStack_4c + 4];
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) <= uVar26 + 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = piVar11[uStack_4c + 4];
            }
            *(uint *)(iVar16 + uVar26 * 4 + 0x18) = *(int *)(iVar13 + 0x18) + uVar27 + -1;
            if ((uint)piVar11[3] <= uStack_4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = Sprite::get_Triangles();
            if (iVar13 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar13 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = piVar11[uStack_4c + 4];
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) <= uVar26 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = piVar11[uStack_4c + 4];
            }
            *(uint *)(iVar16 + uVar26 * 4 + 0x1c) = *(int *)(iVar13 + 0x1c) + uVar27 + -1;
            if ((uint)piVar11[3] <= uStack_4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = Sprite::get_Triangles();
            if (iVar13 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar13 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = piVar11[uStack_4c + 4];
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) <= uVar26 + 4) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = piVar11[uStack_4c + 4];
            }
            *(uint *)(iVar16 + uVar26 * 4 + 0x20) = *(int *)(iVar13 + 0x20) + uVar27 + -1;
            if ((uint)piVar11[3] <= uStack_4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = Sprite::get_Triangles();
            if (iVar13 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar13 + 0xc) < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = piVar11[uStack_4c + 4];
            if (iVar16 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar16 + 0xc) <= uVar26 + 5) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = piVar11[uStack_4c + 4];
            }
            iVar1 = uVar26 * 4;
            uVar26 = uVar26 + 6;
            iVar13 = *(int *)(iVar13 + 0x24) + uVar27;
            uVar27 = uVar27 + 4;
            *(int *)(iVar16 + iVar1 + 0x24) = iVar13 + -1;
            iVar15 = iVar15 + 1;
            puStack_68 = puStack_68 + 6;
            puStack_54 = puStack_54 + 8;
            puStack_58 = puStack_58 + 8;
          }
          if (piVar12 == (int *)0x0) goto LAB_000f9a14;
          if ((uint)piVar12[3] <= uStack_4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar18 != (undefined4 *)0x0) &&
             (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar18), iVar21 == 0))
          goto LAB_000f9a1c;
          piVar12[uStack_4c + 4] = (int)puVar18;
          uStack_4c = uStack_4c + 1;
          uVar23 = uVar23 + 1;
        }
      }
      uStack_84 = uStack_84 + 1;
    } while ((int)uStack_84 < *(int *)(param_1 + 0x20));
  }
  if ((*(int *)(param_1 + 0x14) != 0) &&
     (iVar19 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar19 != 0)) {
    UnityEngine.Mesh::set_subMeshCount(iVar19,iVar8,0);
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar19 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar19 != 0)) {
      UnityEngine.Mesh::set_vertices(iVar19,iVar9,0);
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (iVar9 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar9 != 0)) {
        UnityEngine.Mesh::set_uv(iVar9,iVar10,0);
        if ((*(int *)(param_1 + 0x14) != 0) &&
           (iVar9 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar9 != 0)) {
          UnityEngine.Mesh::set_colors(iVar9,iVar24,0);
          if (0 < iVar8) {
            uVar23 = 0;
            do {
              if ((*(int *)(param_1 + 0x14) == 0) ||
                 (iVar9 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0),
                 piVar11 == (int *)0x0)) goto LAB_000f9a14;
              if ((uint)piVar11[3] <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar9 == 0) goto LAB_000f9a14;
              UnityEngine.Mesh::SetTriangles(iVar9,piVar11[uVar23 + 4],uVar23,0);
              uVar23 = uVar23 + 1;
            } while ((int)uVar23 < iVar8);
          }
          if (*(int *)(param_1 + 0x18) != 0) {
            UnityEngine.Renderer::set_materials(*(int *)(param_1 + 0x18),piVar12,0);
            return;
          }
        }
      }
    }
  }
LAB_000f9a14:
  func_0x00e899f0();
LAB_000f9a18:
  func_0x00e899f0();
LAB_000f9a1c:
  func_0x00e89c8c();
  func_0x000eea40();
  return;
}



