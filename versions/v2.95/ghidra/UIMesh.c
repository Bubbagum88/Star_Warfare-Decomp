// UIMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIMesh__Destory (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfce68

undefined4 UIMesh::Destory(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    (*(code *)*puStack_10)(uStack_14);
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar1 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar1 != 0)) {
      uVar2 = UnityEngine.Mesh::Clear(iVar1,0);
      return uVar2;
    }
  }
  iVar1 = func_0x00e899f0();
  return *(undefined4 *)(iVar1 + 0x28);
}



// void UIMesh__RemoveAll (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfd448

void UIMesh::RemoveAll(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar8;
  undefined8 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int *piStack_d0;
  int **ppiStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  int *piStack_90;
  uint uStack_8c;
  int iStack_88;
  int *piStack_84;
  int iStack_80;
  int *piStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined8 *puStack_70;
  int iStack_6c;
  undefined8 *puStack_68;
  uint uStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(&iStack_10,0x1f);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_14 = 0x10146b;
  piVar8 = (int *)0x141ce84;
  iStack_a4 = iVar2;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce84 == '\0') {
    uVar3 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar3;
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar3;
    cRam0141ce84 = '\x01';
  }
  piVar7 = piVar8;
  if (((*(int *)(iVar2 + 0x14) != 0) &&
      (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar4 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar4,0), *(int *)(iVar2 + 0x1c) != 0)) {
    func_0x00e97d5c(&iStack_38,0x17);
    iVar4 = (*(code *)*puStack_34)(iStack_38);
    if (iVar4 < 1) {
      return;
    }
    if (*(int *)(iVar2 + 0x20) != 0) {
      func_0x00e97d5c(&iStack_38,0x1f);
      (*(code *)*puStack_34)(iStack_38);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        piStack_5c = (int *)0x0;
        puVar15 = (undefined4 *)0x0;
        iVar4 = 0;
        piStack_7c = (int *)PTR_DAT_0127d838;
        puStack_a0 = (undefined4 *)PTR_DAT_0127c98c;
        piVar10 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(&iStack_38,0x17);
          iVar5 = (*(code *)*puStack_34)(iStack_38);
          piVar7 = piVar8;
          if (iVar5 <= iVar4) {
            if (*(int *)(iVar2 + 0x20) != 0) {
              func_0x00e97d5c(&iStack_38,0x17);
              iVar4 = (*(code *)*puStack_34)(iStack_38);
              uVar3 = *(undefined4 *)PTR_DAT_0127c898;
              iStack_bc = iVar4;
              func_0x00e87108(uVar3);
              iVar5 = (int)piStack_5c << 2;
              iStack_94 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar3);
              iStack_6c = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar3);
              iStack_80 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar3);
              piVar8 = (int *)func_0x00e860a0(uVar3,iVar4);
              uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_90 = piVar8;
              func_0x00e87108(uVar3);
              piVar7 = (int *)func_0x00e860a0(uVar3,iVar4);
              piStack_b4 = piVar7;
              if (*(int *)(iVar2 + 0x20) == 0) goto LAB_001021f6;
              uVar11 = 0;
              iStack_a8 = iStack_94 + 0x1c;
              iStack_ac = iStack_6c + 0x18;
              iStack_b0 = iStack_80 + 0x40;
              piStack_b8 = piVar7 + 4;
              piStack_5c = piVar8 + 4;
              puStack_98 = (undefined4 *)PTR_DAT_0127c75c;
              uStack_64 = 0;
              piVar13 = piVar8;
              goto LAB_00101952;
            }
            break;
          }
          if (*(int *)(iVar2 + 0x1c) == 0) break;
          func_0x00e97d5c(&iStack_38,0x15);
          uVar3 = (*(code *)*puStack_34)(iStack_38,iVar4);
          piVar8 = (int *)func_0x000ee34c(uVar3,*piVar10);
          piVar7 = piVar8;
          if (piVar8 == (int *)0x0) break;
          if ((char)piVar8[0xe] == '\0') {
            iVar5 = UnityEngine.Object::op_Equality(0,piVar8[0xc],0,0);
            if (iVar5 == 0) goto LAB_00101660;
          }
          else if (piVar8[0xd] != -1) {
LAB_00101660:
            piStack_5c = (int *)((int)piStack_5c + 1);
            if (puVar15 == (undefined4 *)0x0) {
              puVar15 = (undefined4 *)func_0x00e919f4(*puStack_a0);
              System.Collections.ArrayList::_ctor(puVar15,0);
              if (*(int *)(iVar2 + 0x20) == 0) break;
              func_0x00e97d5c(&iStack_38,0x1e);
              (*(code *)*puStack_34)(iStack_38,puVar15);
              if (puVar15 == (undefined4 *)0x0) break;
            }
            else {
              func_0x00e97d5c(&iStack_38,0x15,puVar15);
              uVar3 = (*(code *)*puStack_34)(iStack_38,0);
              iVar2 = func_0x000ee34c(uVar3,*piVar10);
              if (iVar2 == 0) break;
              iVar2 = func_0x000ee34c(uVar3,*piVar10);
              puStack_60 = puVar15;
              if (*(char *)(iVar2 + 0x38) == '\0') {
                func_0x00e97d5c(&iStack_38,0x15,puVar15);
                uVar3 = (*(code *)*puStack_34)(iStack_38,0);
                iVar2 = func_0x000ee34c(uVar3,*piVar10);
                if (iVar2 == 0) break;
                iVar2 = func_0x000ee34c(uVar3,*piVar10);
                puVar6 = (uint *)(iVar2 + 0x30);
                piVar13 = &iStack_38;
              }
              else {
                iVar2 = Res2DManager::GetInstance();
                if (iVar2 == 0) break;
                piVar13 = *(int **)(iVar2 + 0x34);
                func_0x00e97d5c(&iStack_38,0x15,puStack_60);
                uVar3 = (*(code *)*puStack_34)(iStack_38,0);
                iVar2 = func_0x000ee34c(uVar3,*piVar10);
                if ((iVar2 == 0) || (iVar2 = func_0x000ee34c(uVar3,*piVar10), piVar13 == (int *)0x0)
                   ) break;
                uVar11 = *(uint *)(iVar2 + 0x34);
                if ((uint)piVar13[3] <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar13[uVar11 + 4] == 0) break;
                puVar6 = (uint *)(piVar13[uVar11 + 4] + 0xc);
              }
              uVar11 = *puVar6;
              if ((char)piVar8[0xe] == '\0') {
                piVar13 = piVar8 + 0xc;
              }
              else {
                uStack_64 = uVar11;
                iVar2 = Res2DManager::GetInstance();
                piVar12 = &iStack_38;
                if (iVar2 != 0) {
                  piVar12 = *(int **)(iVar2 + 0x34);
                  piVar13 = piVar10;
                }
                piVar10 = piVar13;
                if (iVar2 == 0 || piVar12 == (int *)0x0) break;
                uVar11 = piVar8[0xd];
                if ((uint)piVar12[3] <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar12[uVar11 + 4] == 0) break;
                piVar13 = (int *)(piVar12[uVar11 + 4] + 0xc);
                uVar11 = uStack_64;
              }
              iVar2 = UnityEngine.Object::op_Inequality(0,uVar11,*piVar13,0);
              puVar15 = puStack_60;
              if (iVar2 != 1) {
                func_0x00e97d5c(&iStack_38,0x1e,puStack_60);
                (*(code *)*puStack_34)(iStack_38,piVar8);
                iVar2 = iStack_a4;
                goto LAB_00101844;
              }
              puVar15 = (undefined4 *)func_0x00e919f4(*puStack_a0);
              System.Collections.ArrayList::_ctor(puVar15,0);
              iVar2 = iStack_a4;
              if (*(int *)(iStack_a4 + 0x20) == 0) break;
              func_0x00e97d5c(&iStack_38,0x1e);
              (*(code *)*puStack_34)(iStack_38,puVar15);
              if (puVar15 == (undefined4 *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(&iStack_38,0x1e,puVar15);
            (*(code *)*puStack_34)(iStack_38,piVar8);
          }
LAB_00101844:
          iVar4 = iVar4 + 1;
        } while (*(int *)(iVar2 + 0x1c) != 0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_38,0x17);
  iVar5 = (*(code *)*puStack_34)(iStack_38);
  iVar4 = iStack_bc;
  piVar8 = piVar13;
  if (iVar5 <= (int)uVar11) {
    if (*(int *)(iVar2 + 0x24) != iStack_bc) {
      *(int *)(iVar2 + 0x24) = iStack_bc;
      UnityEngine.Object::DestroyImmediate(0,*(undefined4 *)(iVar2 + 0x18),0);
      iVar5 = UnityEngine.Component::get_gameObject(iVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
      if (iVar5 == 0) goto LAB_001021f6;
      piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar3,0);
      piVar10 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127d800)) {
        piVar10 = piVar12;
      }
      *(int **)(iVar2 + 0x18) = piVar10;
    }
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar5 != 0)) {
      UnityEngine.Mesh::set_subMeshCount(iVar5,iVar4,0);
      if ((*(int *)(iVar2 + 0x14) != 0) &&
         (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar5 != 0)) {
        UnityEngine.Mesh::set_vertices(iVar5,iStack_94,0);
        if ((*(int *)(iVar2 + 0x14) != 0) &&
           (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar5 != 0)) {
          UnityEngine.Mesh::set_uv(iVar5,iStack_6c,0);
          if ((*(int *)(iVar2 + 0x14) != 0) &&
             (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar5 != 0)) {
            UnityEngine.Mesh::set_colors(iVar5,iStack_80,0);
            if (iVar4 < 1) goto LAB_001021e0;
            piVar8 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  if (*(int *)(iVar2 + 0x20) == 0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_38,0x15);
  uVar3 = (*(code *)*puStack_34)(iStack_38,uVar11);
  iVar2 = func_0x000ee34c(uVar3,*puStack_a0);
  if (iVar2 == 0) goto LAB_001021f6;
  iStack_88 = iVar2;
  func_0x00e97d5c(&iStack_38,0x15);
  piVar8 = (int *)(*(code *)*puStack_34)(iStack_38,0);
  iVar2 = func_0x000ee34c(piVar8,*piVar10);
  if (iVar2 == 0) goto LAB_001021f6;
  iVar2 = func_0x000ee34c(piVar8,*piVar10);
  if (*(char *)(iVar2 + 0x38) == '\0') {
    func_0x00e97d5c(&iStack_38,0x15,iStack_88);
    piVar7 = (int *)(*(code *)*puStack_34)(iStack_38,0);
    iVar2 = func_0x000ee34c(piVar7,*piVar10);
    if (iVar2 == 0) goto LAB_001021fa;
    iVar2 = func_0x000ee34c(piVar7,*piVar10);
    puStack_9c = (undefined4 *)(iVar2 + 0x30);
  }
  else {
    iVar2 = Res2DManager::GetInstance();
    piVar7 = piVar8;
    if (iVar2 == 0) goto LAB_001021fa;
    iVar4 = *(int *)(iVar2 + 0x34);
    func_0x00e97d5c(&iStack_38,0x15,iStack_88);
    piVar7 = (int *)(*(code *)*puStack_34)(iStack_38,0);
    iVar2 = func_0x000ee34c(piVar7,*piVar10);
    if ((iVar2 == 0) || (iVar2 = func_0x000ee34c(piVar7,*piVar10), iVar4 == 0)) goto LAB_001021fa;
    piVar7 = *(int **)(iVar2 + 0x34);
    if (*(int **)(iVar4 + 0xc) <= piVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar4 + (int)piVar7 * 4 + 0x10);
    if (iVar2 == 0) goto LAB_001021fa;
    puStack_9c = (undefined4 *)(iVar2 + 0xc);
  }
  piVar8 = piStack_90;
  puStack_9c = (undefined4 *)*puStack_9c;
  func_0x00e97d5c(&iStack_38,0x17,iStack_88);
  iVar2 = (*(code *)*puStack_34)(iStack_38);
  if (piVar8 == (int *)0x0) goto LAB_001021fa;
  if ((uint)piVar8[3] <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar3 = *puStack_98;
  func_0x00e87108(uVar3);
  puVar15 = (undefined4 *)func_0x00e860a0(uVar3,iVar2 * 6);
  if ((puVar15 != (undefined4 *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar15), iVar4 == 0))
  goto LAB_001021fe;
  uVar3 = *puStack_98;
  func_0x00e87108(uVar3);
  iVar2 = func_0x00e860a0(uVar3,iVar2 * 6);
  uVar14 = 0;
  piVar13 = (int *)0x0;
  piStack_5c[uVar11] = iVar2;
  uVar16 = uStack_64 + 1;
  puStack_60 = (undefined4 *)(iStack_ac + uStack_64 * 8);
  puStack_68 = (undefined8 *)(iStack_b0 + uStack_64 * 0x10);
  puStack_70 = (undefined8 *)(iStack_a8 + uStack_64 * 0xc);
  uStack_8c = uVar11;
  while( true ) {
    iVar4 = iStack_88;
    func_0x00e97d5c(&iStack_38,0x17,iStack_88);
    iVar5 = (*(code *)*puStack_34)(iStack_38);
    piVar10 = piStack_7c;
    iVar2 = iStack_a4;
    piVar7 = piStack_b4;
    uStack_64 = uVar16 - 1;
    if (iVar5 <= (int)piVar13) break;
    piStack_84 = piVar13;
    func_0x00e97d5c(&iStack_38,0x15,iVar4);
    uVar3 = (*(code *)*puStack_34)(iStack_38,piVar13);
    iVar4 = func_0x000ee34c(uVar3,*piStack_7c);
    iVar2 = iStack_94;
    piVar8 = piVar13;
    if (iStack_94 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_94 + 0xc) <= uStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = puStack_70;
    if (iVar4 == 0) goto LAB_001021f6;
    iVar5 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar5 + 0x10);
    *(undefined4 *)((int)puVar1 + -4) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined8 *)((int)puVar1 + -0xc) = uVar17;
    if (*(uint *)(iVar2 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar5 + 0x1c);
    uStack_74 = uVar16 + 1;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(iVar5 + 0x24);
    *puVar1 = uVar17;
    if (*(uint *)(iVar2 + 0xc) <= uStack_74) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar5 + 0x28);
    uStack_78 = uVar16 + 2;
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined8 *)((int)puVar1 + 0xc) = uVar17;
    if (*(uint *)(iVar2 + 0xc) <= uStack_78) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = (int *)Sprite::get_Vertices(iVar4);
    if (piVar8 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar8[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(piVar8 + 0xd);
    *(int *)(puVar1 + 4) = piVar8[0xf];
    puVar1[3] = uVar17;
    if (iStack_6c == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_6c + 0xc) <= uStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_c4 = *(int *)(iVar2 + 0x18);
    uStack_c0 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_40,0,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
    puStack_60[-2] = uStack_40;
    puStack_60[-1] = uStack_3c;
    if (*(uint *)(iStack_6c + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar2 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_c4 = *(int *)(iVar2 + 0x24);
    uStack_c0 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_48,0,*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
    *puStack_60 = uStack_48;
    puStack_60[1] = uStack_44;
    if (*(uint *)(iStack_6c + 0xc) <= uStack_74) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar2 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_c4 = *(int *)(iVar2 + 0x30);
    uStack_c0 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_50,0,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c));
    puStack_60[2] = uStack_50;
    puStack_60[3] = uStack_4c;
    if (*(uint *)(iStack_6c + 0xc) <= uStack_78) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = (int *)Sprite::get_UV(iVar4);
    if (piVar8 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar8[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_c4 = piVar8[0xf];
    uStack_c0 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_58,0,piVar8[0xd],piVar8[0xe]);
    iVar2 = iStack_80;
    puStack_60[4] = uStack_58;
    puStack_60[5] = uStack_54;
    if (iStack_80 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_80 + 0xc) <= uStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = puStack_68;
    uVar11 = uStack_8c;
    puVar9 = (undefined8 *)(iVar4 + 0x50);
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    puStack_68[-6] = *puVar9;
    puStack_68[-5] = uVar17;
    if (*(uint *)(iVar2 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    puVar1[-4] = *puVar9;
    puVar1[-3] = uVar17;
    if (*(uint *)(iVar2 + 0xc) <= uStack_74) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    puVar1[-2] = *puVar9;
    puVar1[-1] = uVar17;
    iStack_80 = iVar2;
    if (*(uint *)(iVar2 + 0xc) <= uStack_78) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar7 = piStack_7c;
    piVar8 = piStack_90;
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    *puVar1 = *puVar9;
    puVar1[1] = uVar17;
    if ((uint)piStack_90[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puStack_68 = puVar1;
    if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = Sprite::get_Triangles();
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_5c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_5c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x10) = *(int *)(iVar2 + 0x10) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_Triangles();
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar2 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_5c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_5c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x14) = *(int *)(iVar2 + 0x14) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_Triangles();
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar2 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_5c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_5c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x18) = *(int *)(iVar2 + 0x18) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_Triangles();
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar2 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_5c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_5c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x1c) = *(int *)(iVar2 + 0x1c) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_Triangles();
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar2 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_5c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_5c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x20) = *(int *)(iVar2 + 0x20) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = Sprite::get_Triangles();
    if (iVar2 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar2 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_5c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_5c[uVar11];
    }
    iVar5 = uVar14 * 4;
    uVar14 = uVar14 + 6;
    iVar2 = *(int *)(iVar2 + 0x24) + uVar16;
    uVar16 = uVar16 + 4;
    *(int *)(iVar4 + iVar5 + 0x24) = iVar2 + -1;
    piVar13 = (int *)((int)piStack_84 + 1);
    puStack_70 = puStack_70 + 6;
    puStack_60 = puStack_60 + 8;
    puStack_68 = puStack_68 + 8;
  }
  if (piStack_b4 == (int *)0x0) goto LAB_001021f6;
  if ((uint)piStack_b4[3] <= uStack_8c) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar15 = puStack_9c;
  if ((puStack_9c != (undefined4 *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puStack_9c), iVar4 == 0))
  goto LAB_001021fe;
  piStack_b8[uStack_8c] = (int)puVar15;
  uVar11 = uStack_8c + 1;
  piVar13 = piVar8;
  if (*(int *)(iVar2 + 0x20) == 0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar13[3] <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar5 == 0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(iVar5,piStack_5c[(int)piVar8],piVar8,0);
    piVar8 = (int *)((int)piVar8 + 1);
    if (iVar4 <= (int)piVar8) break;
LAB_001021aa:
    if ((*(int *)(iVar2 + 0x14) == 0) ||
       (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), piVar13 == (int *)0x0))
    goto LAB_001021f6;
  }
LAB_001021e0:
  if (*(int *)(iVar2 + 0x18) != 0) {
    UnityEngine.Renderer::set_materials(*(int *)(iVar2 + 0x18),piVar7,0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar7 = piVar8;
LAB_001021fa:
  piVar8 = piVar7;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_00102206:
  uVar17 = func_0x00e899f0();
  uStack_c8 = 0x10220b;
  iVar2 = *(int *)((int)uVar17 + 0x1c);
  uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),iVar2);
  ppiStack_cc = &piStack_18;
  if (iVar2 == 0) {
    uVar17 = func_0x00e899f0();
  }
  piStack_d0 = piVar8;
  if (*(int *)((int)uVar17 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_d8,0x1e);
    (*(code *)*puStack_d4)(uStack_d8,(int)((ulonglong)uVar17 >> 0x20));
    return;
  }
  uVar17 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar17 + 0x24) != 0) {
    uVar3 = func_0x00e97d9c(&uStack_104,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_100)
              (uVar3,uStack_104,(int)((ulonglong)uVar17 >> 0x20),extraout_r2,extraout_r3,uStack_d8,
               puStack_100);
  }
  return;
}



// void UIMesh__DoLateUpdate (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfd46c

void UIMesh::DoLateUpdate(int param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar8;
  undefined8 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int *piStack_80;
  uint uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int *piStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined8 *puStack_60;
  int iStack_5c;
  undefined8 *puStack_58;
  uint uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  piVar8 = (int *)0x141ce84;
  iStack_94 = param_1;
  if (cRam0141ce84 == '\0') {
    uVar2 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    uVar2 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar2;
    uVar2 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar2;
    cRam0141ce84 = '\x01';
  }
  piVar6 = piVar8;
  if (((*(int *)(param_1 + 0x14) != 0) &&
      (iVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar3 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar3,0), *(int *)(param_1 + 0x1c) != 0)) {
    func_0x00e97d5c(&iStack_28,0x17);
    iVar3 = (*(code *)*uStack_24)(iStack_28);
    if (iVar3 < 1) {
      return;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x00e97d5c(&iStack_28,0x1f);
      (*(code *)*uStack_24)(iStack_28);
      if (*(int *)(param_1 + 0x1c) != 0) {
        piStack_4c = (int *)0x0;
        puVar15 = (undefined4 *)0x0;
        iVar3 = 0;
        piStack_6c = (int *)PTR_DAT_0127d838;
        puStack_90 = (undefined4 *)PTR_DAT_0127c98c;
        piVar10 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(&iStack_28,0x17);
          iVar4 = (*(code *)*uStack_24)(iStack_28);
          piVar6 = piVar8;
          if (iVar4 <= iVar3) {
            if (*(int *)(param_1 + 0x20) != 0) {
              func_0x00e97d5c(&iStack_28,0x17);
              iVar3 = (*(code *)*uStack_24)(iStack_28);
              uVar2 = *(undefined4 *)PTR_DAT_0127c898;
              iStack_ac = iVar3;
              func_0x00e87108(uVar2);
              iVar4 = (int)piStack_4c << 2;
              iStack_84 = func_0x00e860a0(uVar2,iVar4);
              uVar2 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar2);
              iStack_5c = func_0x00e860a0(uVar2,iVar4);
              uVar2 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar2);
              iStack_70 = func_0x00e860a0(uVar2,iVar4);
              uVar2 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar2);
              piVar8 = (int *)func_0x00e860a0(uVar2,iVar3);
              uVar2 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_80 = piVar8;
              func_0x00e87108(uVar2);
              piVar6 = (int *)func_0x00e860a0(uVar2,iVar3);
              piStack_a4 = piVar6;
              if (*(int *)(param_1 + 0x20) == 0) goto LAB_001021f6;
              uVar11 = 0;
              iStack_98 = iStack_84 + 0x1c;
              iStack_9c = iStack_5c + 0x18;
              iStack_a0 = iStack_70 + 0x40;
              piStack_a8 = piVar6 + 4;
              piStack_4c = piVar8 + 4;
              puStack_88 = (undefined4 *)PTR_DAT_0127c75c;
              uStack_54 = 0;
              piVar13 = piVar8;
              goto LAB_00101952;
            }
            break;
          }
          if (*(int *)(param_1 + 0x1c) == 0) break;
          func_0x00e97d5c(&iStack_28,0x15);
          uVar2 = (*(code *)*uStack_24)(iStack_28,iVar3);
          piVar8 = (int *)func_0x000ee34c(uVar2,*piVar10);
          piVar6 = piVar8;
          if (piVar8 == (int *)0x0) break;
          if ((char)piVar8[0xe] == '\0') {
            iVar4 = UnityEngine.Object::op_Equality(0,piVar8[0xc],0,0);
            if (iVar4 == 0) goto LAB_00101660;
          }
          else if (piVar8[0xd] != -1) {
LAB_00101660:
            piStack_4c = (int *)((int)piStack_4c + 1);
            if (puVar15 == (undefined4 *)0x0) {
              puVar15 = (undefined4 *)func_0x00e919f4(*puStack_90);
              System.Collections.ArrayList::_ctor(puVar15,0);
              if (*(int *)(param_1 + 0x20) == 0) break;
              func_0x00e97d5c(&iStack_28,0x1e);
              (*(code *)*uStack_24)(iStack_28,puVar15);
              if (puVar15 == (undefined4 *)0x0) break;
            }
            else {
              func_0x00e97d5c(&iStack_28,0x15,puVar15);
              uVar2 = (*(code *)*uStack_24)(iStack_28,0);
              iVar4 = func_0x000ee34c(uVar2,*piVar10);
              if (iVar4 == 0) break;
              iVar4 = func_0x000ee34c(uVar2,*piVar10);
              puStack_50 = puVar15;
              if (*(char *)(iVar4 + 0x38) == '\0') {
                func_0x00e97d5c(&iStack_28,0x15,puVar15);
                uVar2 = (*(code *)*uStack_24)(iStack_28,0);
                iVar4 = func_0x000ee34c(uVar2,*piVar10);
                if (iVar4 == 0) break;
                iVar4 = func_0x000ee34c(uVar2,*piVar10);
                puVar5 = (uint *)(iVar4 + 0x30);
                piVar13 = &iStack_28;
              }
              else {
                iVar4 = Res2DManager::GetInstance();
                if (iVar4 == 0) break;
                piVar13 = *(int **)(iVar4 + 0x34);
                func_0x00e97d5c(&iStack_28,0x15,puStack_50);
                uVar2 = (*(code *)*uStack_24)(iStack_28,0);
                iVar4 = func_0x000ee34c(uVar2,*piVar10);
                if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(uVar2,*piVar10), piVar13 == (int *)0x0)
                   ) break;
                uVar11 = *(uint *)(iVar4 + 0x34);
                if ((uint)piVar13[3] <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar13[uVar11 + 4] == 0) break;
                puVar5 = (uint *)(piVar13[uVar11 + 4] + 0xc);
              }
              uVar11 = *puVar5;
              if ((char)piVar8[0xe] == '\0') {
                piVar13 = piVar8 + 0xc;
              }
              else {
                uStack_54 = uVar11;
                iVar4 = Res2DManager::GetInstance();
                piVar12 = &iStack_28;
                if (iVar4 != 0) {
                  piVar12 = *(int **)(iVar4 + 0x34);
                  piVar13 = piVar10;
                }
                piVar10 = piVar13;
                if (iVar4 == 0 || piVar12 == (int *)0x0) break;
                uVar11 = piVar8[0xd];
                if ((uint)piVar12[3] <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar12[uVar11 + 4] == 0) break;
                piVar13 = (int *)(piVar12[uVar11 + 4] + 0xc);
                uVar11 = uStack_54;
              }
              iVar4 = UnityEngine.Object::op_Inequality(0,uVar11,*piVar13,0);
              puVar15 = puStack_50;
              if (iVar4 != 1) {
                func_0x00e97d5c(&iStack_28,0x1e,puStack_50);
                (*(code *)*uStack_24)(iStack_28,piVar8);
                param_1 = iStack_94;
                goto LAB_00101844;
              }
              puVar15 = (undefined4 *)func_0x00e919f4(*puStack_90);
              System.Collections.ArrayList::_ctor(puVar15,0);
              param_1 = iStack_94;
              if (*(int *)(iStack_94 + 0x20) == 0) break;
              func_0x00e97d5c(&iStack_28,0x1e);
              (*(code *)*uStack_24)(iStack_28,puVar15);
              if (puVar15 == (undefined4 *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(&iStack_28,0x1e,puVar15);
            (*(code *)*uStack_24)(iStack_28,piVar8);
          }
LAB_00101844:
          iVar3 = iVar3 + 1;
        } while (*(int *)(param_1 + 0x1c) != 0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_28,0x17);
  iVar4 = (*(code *)*uStack_24)(iStack_28);
  iVar3 = iStack_ac;
  piVar8 = piVar13;
  if (iVar4 <= (int)uVar11) {
    if (*(int *)(param_1 + 0x24) != iStack_ac) {
      *(int *)(param_1 + 0x24) = iStack_ac;
      UnityEngine.Object::DestroyImmediate(0,*(undefined4 *)(param_1 + 0x18),0);
      iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
      if (iVar4 == 0) goto LAB_001021f6;
      piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar4,uVar2,0);
      piVar10 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127d800)) {
        piVar10 = piVar12;
      }
      *(int **)(param_1 + 0x18) = piVar10;
    }
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar4 != 0)) {
      UnityEngine.Mesh::set_subMeshCount(iVar4,iVar3,0);
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar4 != 0)) {
        UnityEngine.Mesh::set_vertices(iVar4,iStack_84,0);
        if ((*(int *)(param_1 + 0x14) != 0) &&
           (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar4 != 0)) {
          UnityEngine.Mesh::set_uv(iVar4,iStack_5c,0);
          if ((*(int *)(param_1 + 0x14) != 0) &&
             (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), iVar4 != 0)) {
            UnityEngine.Mesh::set_colors(iVar4,iStack_70,0);
            if (iVar3 < 1) goto LAB_001021e0;
            piVar8 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_28,0x15);
  uVar2 = (*(code *)*uStack_24)(iStack_28,uVar11);
  iVar3 = func_0x000ee34c(uVar2,*puStack_90);
  if (iVar3 == 0) goto LAB_001021f6;
  iStack_78 = iVar3;
  func_0x00e97d5c(&iStack_28,0x15);
  piVar8 = (int *)(*(code *)*uStack_24)(iStack_28,0);
  iVar3 = func_0x000ee34c(piVar8,*piVar10);
  if (iVar3 == 0) goto LAB_001021f6;
  iVar3 = func_0x000ee34c(piVar8,*piVar10);
  if (*(char *)(iVar3 + 0x38) == '\0') {
    func_0x00e97d5c(&iStack_28,0x15,iStack_78);
    piVar6 = (int *)(*(code *)*uStack_24)(iStack_28,0);
    iVar3 = func_0x000ee34c(piVar6,*piVar10);
    if (iVar3 == 0) goto LAB_001021fa;
    iVar3 = func_0x000ee34c(piVar6,*piVar10);
    puStack_8c = (undefined4 *)(iVar3 + 0x30);
  }
  else {
    iVar3 = Res2DManager::GetInstance();
    piVar6 = piVar8;
    if (iVar3 == 0) goto LAB_001021fa;
    iVar4 = *(int *)(iVar3 + 0x34);
    func_0x00e97d5c(&iStack_28,0x15,iStack_78);
    piVar6 = (int *)(*(code *)*uStack_24)(iStack_28,0);
    iVar3 = func_0x000ee34c(piVar6,*piVar10);
    if ((iVar3 == 0) || (iVar3 = func_0x000ee34c(piVar6,*piVar10), iVar4 == 0)) goto LAB_001021fa;
    piVar6 = *(int **)(iVar3 + 0x34);
    if (*(int **)(iVar4 + 0xc) <= piVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar4 + (int)piVar6 * 4 + 0x10);
    if (iVar3 == 0) goto LAB_001021fa;
    puStack_8c = (undefined4 *)(iVar3 + 0xc);
  }
  piVar8 = piStack_80;
  puStack_8c = (undefined4 *)*puStack_8c;
  func_0x00e97d5c(&iStack_28,0x17,iStack_78);
  iVar3 = (*(code *)*uStack_24)(iStack_28);
  if (piVar8 == (int *)0x0) goto LAB_001021fa;
  if ((uint)piVar8[3] <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar2 = *puStack_88;
  func_0x00e87108(uVar2);
  puVar15 = (undefined4 *)func_0x00e860a0(uVar2,iVar3 * 6);
  if ((puVar15 != (undefined4 *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar15), iVar4 == 0))
  goto LAB_001021fe;
  uVar2 = *puStack_88;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,iVar3 * 6);
  uVar14 = 0;
  piVar13 = (int *)0x0;
  piStack_4c[uVar11] = iVar3;
  uVar16 = uStack_54 + 1;
  puStack_50 = (undefined4 *)(iStack_9c + uStack_54 * 8);
  puStack_58 = (undefined8 *)(iStack_a0 + uStack_54 * 0x10);
  puStack_60 = (undefined8 *)(iStack_98 + uStack_54 * 0xc);
  uStack_7c = uVar11;
  while( true ) {
    iVar3 = iStack_78;
    func_0x00e97d5c(&iStack_28,0x17,iStack_78);
    iVar4 = (*(code *)*uStack_24)(iStack_28);
    piVar10 = piStack_6c;
    param_1 = iStack_94;
    piVar6 = piStack_a4;
    uStack_54 = uVar16 - 1;
    if (iVar4 <= (int)piVar13) break;
    piStack_74 = piVar13;
    func_0x00e97d5c(&iStack_28,0x15,iVar3);
    uVar2 = (*(code *)*uStack_24)(iStack_28,piVar13);
    iVar4 = func_0x000ee34c(uVar2,*piStack_6c);
    iVar3 = iStack_84;
    piVar8 = piVar13;
    if (iStack_84 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_84 + 0xc) <= uStack_54) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = puStack_60;
    if (iVar4 == 0) goto LAB_001021f6;
    iVar7 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar7 == 0) goto LAB_001021f6;
    if (*(int *)(iVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar7 + 0x10);
    *(undefined4 *)((int)puVar1 + -4) = *(undefined4 *)(iVar7 + 0x18);
    *(undefined8 *)((int)puVar1 + -0xc) = uVar17;
    if (*(uint *)(iVar3 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar7 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar7 + 0x1c);
    uStack_64 = uVar16 + 1;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(iVar7 + 0x24);
    *puVar1 = uVar17;
    if (*(uint *)(iVar3 + 0xc) <= uStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar7 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar7 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar7 + 0x28);
    uStack_68 = uVar16 + 2;
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)(iVar7 + 0x30);
    *(undefined8 *)((int)puVar1 + 0xc) = uVar17;
    if (*(uint *)(iVar3 + 0xc) <= uStack_68) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = (int *)Sprite::get_Vertices(iVar4);
    if (piVar8 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar8[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(piVar8 + 0xd);
    *(int *)(puVar1 + 4) = piVar8[0xf];
    puVar1[3] = uVar17;
    if (iStack_5c == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_5c + 0xc) <= uStack_54) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_b4 = *(int *)(iVar3 + 0x18);
    uStack_b0 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_30,0,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
    puStack_50[-2] = uStack_30;
    puStack_50[-1] = uStack_2c;
    if (*(uint *)(iStack_5c + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_b4 = *(int *)(iVar3 + 0x24);
    uStack_b0 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_38,0,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
    *puStack_50 = uStack_38;
    puStack_50[1] = uStack_34;
    if (*(uint *)(iStack_5c + 0xc) <= uStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar3 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_b4 = *(int *)(iVar3 + 0x30);
    uStack_b0 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_40,0,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c));
    puStack_50[2] = uStack_40;
    puStack_50[3] = uStack_3c;
    if (*(uint *)(iStack_5c + 0xc) <= uStack_68) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = (int *)Sprite::get_UV(iVar4);
    if (piVar8 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar8[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_b4 = piVar8[0xf];
    uStack_b0 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_48,0,piVar8[0xd],piVar8[0xe]);
    iVar3 = iStack_70;
    puStack_50[4] = uStack_48;
    puStack_50[5] = uStack_44;
    if (iStack_70 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_70 + 0xc) <= uStack_54) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = puStack_58;
    uVar11 = uStack_7c;
    puVar9 = (undefined8 *)(iVar4 + 0x50);
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    puStack_58[-6] = *puVar9;
    puStack_58[-5] = uVar17;
    if (*(uint *)(iVar3 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    puVar1[-4] = *puVar9;
    puVar1[-3] = uVar17;
    if (*(uint *)(iVar3 + 0xc) <= uStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    puVar1[-2] = *puVar9;
    puVar1[-1] = uVar17;
    iStack_70 = iVar3;
    if (*(uint *)(iVar3 + 0xc) <= uStack_68) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar6 = piStack_6c;
    piVar8 = piStack_80;
    uVar17 = *(undefined8 *)(iVar4 + 0x58);
    *puVar1 = *puVar9;
    puVar1[1] = uVar17;
    if ((uint)piStack_80[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puStack_58 = puVar1;
    if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Sprite::get_Triangles();
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_4c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_4c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x10) = *(int *)(iVar3 + 0x10) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_Triangles();
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_4c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_4c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x14) = *(int *)(iVar3 + 0x14) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_Triangles();
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar3 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_4c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_4c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x18) = *(int *)(iVar3 + 0x18) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_Triangles();
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar3 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_4c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_4c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x1c) = *(int *)(iVar3 + 0x1c) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_Triangles();
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_4c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_4c[uVar11];
    }
    *(uint *)(iVar4 + uVar14 * 4 + 0x20) = *(int *)(iVar3 + 0x20) + uVar16 + -1;
    if ((uint)piVar8[3] <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = Sprite::get_Triangles();
    if (iVar3 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar3 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_4c[uVar11];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar14 + 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_4c[uVar11];
    }
    iVar7 = uVar14 * 4;
    uVar14 = uVar14 + 6;
    iVar3 = *(int *)(iVar3 + 0x24) + uVar16;
    uVar16 = uVar16 + 4;
    *(int *)(iVar4 + iVar7 + 0x24) = iVar3 + -1;
    piVar13 = (int *)((int)piStack_74 + 1);
    puStack_60 = puStack_60 + 6;
    puStack_50 = puStack_50 + 8;
    puStack_58 = puStack_58 + 8;
  }
  if (piStack_a4 == (int *)0x0) goto LAB_001021f6;
  if ((uint)piStack_a4[3] <= uStack_7c) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar15 = puStack_8c;
  if ((puStack_8c != (undefined4 *)0x0) &&
     (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puStack_8c), iVar3 == 0))
  goto LAB_001021fe;
  piStack_a8[uStack_7c] = (int)puVar15;
  uVar11 = uStack_7c + 1;
  piVar13 = piVar8;
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar13[3] <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar4 == 0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(iVar4,piStack_4c[(int)piVar8],piVar8,0);
    piVar8 = (int *)((int)piVar8 + 1);
    if (iVar3 <= (int)piVar8) break;
LAB_001021aa:
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x14),0), piVar13 == (int *)0x0)
       ) goto LAB_001021f6;
  }
LAB_001021e0:
  if (*(int *)(param_1 + 0x18) != 0) {
    UnityEngine.Renderer::set_materials(*(int *)(param_1 + 0x18),piVar6,0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar6 = piVar8;
LAB_001021fa:
  piVar8 = piVar6;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_00102206:
  uVar17 = func_0x00e899f0();
  uStack_b8 = 0x10220b;
  iVar3 = *(int *)((int)uVar17 + 0x1c);
  uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),iVar3);
  iStack_bc = (int)register0x00000054 + -8;
  if (iVar3 == 0) {
    uVar17 = func_0x00e899f0();
  }
  piStack_c0 = piVar8;
  if (*(int *)((int)uVar17 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_c8,0x1e);
    (*(code *)*puStack_c4)(uStack_c8,(int)((ulonglong)uVar17 >> 0x20));
    return;
  }
  uVar17 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar2;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar17 + 0x24) != 0) {
    uVar2 = func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_f0)
              (uVar2,uStack_f4,(int)((ulonglong)uVar17 >> 0x20),extraout_r2,extraout_r3,uStack_c8,
               puStack_f0);
  }
  return;
}



// void UIMesh__Add (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xfe224

void UIMesh::Add(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x1e);
    (*(code *)*puStack_10)(uStack_14,param_2);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar2 + 0x24) != 0) {
    uVar1 = func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_3c)
              (uVar1,uStack_40,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_14,
               puStack_3c);
  }
  return;
}



// void UIMesh__Initialize (UIMesh_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0xfe2cc

void UIMesh::Initialize(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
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
  
  if (cRam0141ce80 == '\0') {
    uVar2 = func_0x00e8e844(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f4 = uVar2;
    uVar2 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141ce80 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::set_position(iVar3,uStack_2c,uStack_28,uStack_24,0);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::set_rotation(iVar3,uStack_3c,uStack_38,uStack_34,uStack_30,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      UnityEngine.Vector3::get_one(&uStack_48,0,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::set_localScale(iVar3,uStack_48,uStack_44,uStack_40,0);
        *(undefined4 *)(param_1 + 0x10) = param_2;
        iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.GameObject::set_layer(iVar3,*(undefined4 *)(param_1 + 0x10),0);
          iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7f4,0);
          if (iVar3 != 0) {
            uVar2 = UnityEngine.GameObject::AddComponent(iVar3,uVar2,0);
            uVar2 = func_0x000e9ad4(uVar2,*(undefined4 *)PTR_DAT_0127d7f8);
            *(undefined4 *)(param_1 + 0x14) = uVar2;
            iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
            uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
            if (iVar3 != 0) {
              uVar2 = UnityEngine.GameObject::AddComponent(iVar3,uVar2,0);
              iVar3 = func_0x000e9ad4(uVar2,*(undefined4 *)PTR_DAT_0127d800);
              *(int *)(param_1 + 0x18) = iVar3;
              if (iVar3 != 0) {
                UnityEngine.Renderer::set_castShadows(iVar3,0,0);
                if (*(int *)(param_1 + 0x18) != 0) {
                  UnityEngine.Renderer::set_receiveShadows(*(int *)(param_1 + 0x18),0,0);
                  puVar1 = PTR_DAT_0127c98c;
                  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                  System.Collections.ArrayList::_ctor(uVar2,0);
                  *(undefined4 *)(param_1 + 0x1c) = uVar2;
                  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
                  System.Collections.ArrayList::_ctor(uVar2,0);
                  *(undefined4 *)(param_1 + 0x20) = uVar2;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x24) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



// void UIMesh___ctor (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfe4f0

void UIMesh::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIMesh__Remove (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xfe4fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * UIMesh::Remove(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int **ppiVar5;
  int *piVar6;
  undefined4 ***pppuVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  undefined4 ***extraout_r3;
  uint uVar13;
  uint extraout_r3_00;
  uint uVar14;
  uint extraout_r3_01;
  char *pcVar15;
  int iVar16;
  uint unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  int ***pppiStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined8 *puStack_108;
  undefined4 uStack_104;
  char *pcStack_100;
  int iStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 ****ppppuStack_dc;
  int iStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  int ***pppiStack_cc;
  int ***pppiStack_c8;
  char *pcStack_c4;
  char *pcStack_c0;
  uint uStack_bc;
  int ***pppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(&iStack_14,0x26);
    puVar2 = (undefined4 *)(*(code *)*puStack_10)(iStack_14,param_2);
    return puVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0x102523;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar4;
    cRam0141cf10 = '\x01';
  }
  if (*(int *)(iVar3 + 8) != 0) {
    uVar4 = Anim::GetLength();
    iVar16 = *(int *)(iVar3 + 8);
    if (iVar16 != 0) {
      uVar4 = ___modsi3(extraout_r2,uVar4);
      uVar4 = Anim::GetIndex(iVar16,uVar4,uVar4);
      if (*(int *)(iVar3 + 0xc) != 0) {
        ppiVar5 = (int **)Frame::GetIndex(*(int *)(iVar3 + 0xc),uVar4,extraout_r3);
        if (*(int *)(iVar3 + 0xc) != 0) {
          iVar16 = Frame::GetType(*(int *)(iVar3 + 0xc),uVar4,extraout_r3);
          if (iVar16 != 0) {
            return (undefined4 *)0x0;
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          if (iVar3 != 0) {
            if (*(int *)(iVar3 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = *(int **)(iVar3 + 0x10);
            if (piVar6 != (int *)0x0) {
              uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar13 <= *(byte *)(*piVar6 + 0xa8)) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar13 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                iVar3 = piVar6[2];
                if (iVar3 != 0) {
                  if (*(int ***)(iVar3 + 0xc) <= ppiVar5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return (undefined4 *)(*(ushort *)(iVar3 + (int)ppiVar5 * 2 + 0x10) & 0xf);
                }
                uVar23 = func_0x00e899f0();
                puVar2 = (undefined4 *)uVar23;
                uStack_34 = 0;
                iVar3 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0xc);
                ppiStack_38 = ppiVar5;
                if (iVar3 != 0) {
                  if (*(uint *)(iVar3 + 0xc) <= extraout_r2_05) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar3 = iVar3 + extraout_r2_05 * 0x10;
                  uVar4 = *(undefined4 *)(iVar3 + 0x14);
                  uVar12 = *(undefined4 *)(iVar3 + 0x18);
                  uVar17 = *(undefined4 *)(iVar3 + 0x1c);
                  *puVar2 = *(undefined4 *)(iVar3 + 0x10);
                  puVar2[1] = uVar4;
                  puVar2[2] = uVar12;
                  puVar2[3] = uVar17;
                  return (undefined4 *)(iVar3 + 0x10);
                }
                uVar23 = func_0x00e899f0();
                iVar3 = (int)((ulonglong)uVar23 >> 0x20);
                puVar2 = (undefined4 *)uVar23;
                iVar16 = *(int *)(iVar3 + 0xc);
                if (iVar16 != 0) {
                  if (*(uint *)(iVar16 + 0xc) <= extraout_r2_06) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar4 = UnityEngine.Rect::get_width(iVar16 + (extraout_r2_06 + 1) * 0x10,0);
                  iVar3 = *(int *)(iVar3 + 0xc);
                  if (iVar3 != 0) {
                    if (*(uint *)(iVar3 + 0xc) <= extraout_r2_06) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar12 = UnityEngine.Rect::get_height(iVar3 + (extraout_r2_06 + 1) * 0x10,0);
                    *puVar2 = 0;
                    puVar2[1] = 0;
                    puVar2 = (undefined4 *)UnityEngine.Vector2::_ctor(puVar2,uVar4,uVar12,0);
                    return puVar2;
                  }
                }
                puVar2 = (undefined4 *)func_0x00e899f0();
                return puVar2;
              }
            }
          }
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar23 >> 0x20);
  puVar2 = (undefined4 *)uVar23;
  uStack_34 = 0x1025fb;
  pcVar15 = &cRam0141cf20;
  ppiStack_38 = &piStack_1c;
  if (cRam0141cf20 == '\0') {
    uVar4 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141cf20 = '\x01';
  }
  uVar13 = extraout_r3_00;
  pppuVar7 = extraout_r3;
  if (*(int *)(iVar3 + 8) != 0) {
    uVar4 = Anim::GetLength();
    pcVar15 = (char *)___modsi3(extraout_r3_00,uVar4);
    uVar13 = extraout_r3_00;
    if (*(int *)(iVar3 + 8) != 0) {
      Anim::GetPosition(&uStack_88);
      uVar13 = extraout_r3_00;
      if (*(int *)(iVar3 + 8) != 0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_84);
        pcVar15 = (char *)Anim::GetIndex(*(int *)(iVar3 + 8),extraout_r1,pcVar15);
        uVar13 = extraout_r3_00;
        if (*(int *)(iVar3 + 0xc) != 0) {
          Frame::GetPosition(&uStack_90,*(int *)(iVar3 + 0xc),pcVar15,unaff_r8);
          uVar13 = unaff_r8;
          if (*(int *)(iVar3 + 0xc) != 0) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_8c);
            pppuVar7 = (undefined4 ***)Frame::GetIndex(*(int *)(iVar3 + 0xc),pcVar15,unaff_r8);
            if (*(int *)(iVar3 + 0xc) != 0) {
              iVar16 = Frame::GetType(*(int *)(iVar3 + 0xc),pcVar15,unaff_r8);
              UnityEngine.Vector2::get_zero(&uStack_98,0,0);
              if (iVar16 != 0) {
                uVar4 = extraout_s1;
                uVar12 = extraout_s3;
LAB_00102746:
                puVar1 = PTR_DAT_0127ccd8;
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar1;
                  uVar4 = extraout_s1_01;
                  uVar12 = extraout_s3_01;
                }
                uVar23 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_88),
                                        CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_90),2);
                uVar20 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_98),
                                         0x3f0000003f000000,2,0x20);
                uVar17 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
                uVar19 = FloatVectorMult(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 8))
                                         ,0x3f0000003f000000,2,0x20);
                *puVar2 = 0;
                uVar21 = FloatVectorMult(CONCAT44(uVar12,uVar17),0x3f0000003f000000,2,0x20);
                puVar2[1] = 0;
                uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_94),
                                         0x3f0000003f000000,2,0x20);
                uVar23 = FloatVectorAdd(uVar23,uVar19,2);
                uVar19 = FloatVectorSub(uVar21,uVar20,2,0x20);
                uVar23 = FloatVectorAdd(uVar22,uVar23,2);
                uVar18 = FloatVectorAdd(uVar18,uVar19,2);
                puVar2 = (undefined4 *)UnityEngine.Vector2::_ctor(puVar2,(int)uVar23,(int)uVar18,0);
                return puVar2;
              }
              pcVar15 = *(char **)(iVar3 + 0x10);
              if (pcVar15 != (char *)0x0) {
                if (*(int *)(pcVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar6 = *(int **)(pcVar15 + 0x10);
                if (piVar6 != (int *)0x0) {
                  uVar13 = (uint)*(byte *)(*piVar6 + 0xa8);
                  uVar14 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                  if (((uVar14 <= uVar13) &&
                      (*(int *)(*(int *)(*piVar6 + 0x58) + uVar14 * 4 + -4) ==
                       *(int *)PTR_DAT_0127d7d8)) && (piVar6 != (int *)0x0)) {
                    MImage::GetSize(&uStack_a0,piVar6,pppuVar7);
                    uStack_94 = uStack_9c;
                    uStack_98 = uStack_a0;
                    uVar4 = extraout_s1_00;
                    uVar12 = extraout_s3_00;
                    goto LAB_00102746;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar16 = func_0x00e899f0();
  uStack_b4 = 0x1027d3;
  pcStack_c4 = pcVar15;
  pcStack_c0 = (char *)iVar3;
  uStack_bc = uVar13;
  pppiStack_b8 = &ppiStack_38;
  if (*(int *)(iVar16 + 8) != 0) {
    uVar4 = Anim::GetLength();
    uVar13 = *(uint *)(iVar16 + 8);
    if (uVar13 != 0) {
      uVar4 = ___modsi3(extraout_r2_00,uVar4);
      uVar8 = Anim::GetIndex(uVar13,uVar4,uVar4);
      uVar14 = uStack_bc;
      iVar3 = *(int *)(iVar16 + 0xc);
      if (iVar3 != 0) {
        uStack_bc = (uint)pcStack_c0;
        pcStack_c0 = pcStack_c4;
        iVar16 = *(int *)(iVar3 + 8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar16 + uVar8 * 4 + 0x10);
          iVar3 = 0;
          if (iVar11 != 0) {
            return *(undefined4 **)(iVar11 + 0xc);
          }
        }
        uVar23 = func_0x00e899f0(iVar3);
        uVar13 = (uint)((ulonglong)uVar23 >> 0x20);
        pcStack_c4 = (char *)0x103c67;
        pppiStack_cc = (int ***)uVar14;
        iVar3 = *(int *)((int)uVar23 + 8);
        uStack_d4 = uVar8;
        uStack_d0 = iVar16;
        pppiStack_c8 = (int ***)&pppiStack_b8;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar16 = *(int *)(iVar3 + 0x10 + uVar13 * 4);
          if (iVar16 != 0) {
            if (*(uint *)(iVar16 + 0xc) <= extraout_r2_01) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = *(int *)(iVar3 + 0x10 + uVar13 * 4);
            }
            return (undefined4 *)(*(ushort *)(iVar16 + extraout_r2_01 * 2 + 0x10) & 0xfff);
          }
        }
        uVar23 = func_0x00e899f0();
        uVar13 = (uint)((ulonglong)uVar23 >> 0x20);
        iStack_d8 = 0x103cad;
        iVar3 = *(int *)((int)uVar23 + 8);
        ppppuStack_dc = &pppiStack_c8;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = iVar3 + 0x10;
          iVar16 = *(int *)(iVar3 + uVar13 * 4);
          if (iVar16 != 0) {
            if (*(uint *)(iVar16 + 0xc) <= extraout_r2_02) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = *(int *)(iVar3 + uVar13 * 4);
            }
            return (undefined4 *)(uint)(*(ushort *)(iVar16 + extraout_r2_02 * 2 + 0x10) >> 0xc);
          }
        }
        uVar23 = func_0x00e899f0();
        uStack_f0 = CONCAT44(0x103cef,&ppppuStack_dc);
        uStack_f8 = CONCAT44(iVar3,uVar13);
        iVar3 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0xc);
        pcStack_100 = (char *)puVar2;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= extraout_r2_03) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = iVar3 + 0x10;
          iVar16 = *(int *)(iVar3 + extraout_r2_03 * 4);
          if (iVar16 != 0) {
            if (*(uint *)(iVar16 + 0xc) <= extraout_r3_01) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar16 = *(int *)(iVar3 + extraout_r2_03 * 4);
            }
            iVar16 = iVar16 + extraout_r3_01 * 8;
            puVar2 = *(undefined4 **)(iVar16 + 0x10);
            uVar4 = *(undefined4 *)(iVar16 + 0x14);
            *(undefined4 *)uVar23 = puVar2;
            ((undefined4 *)uVar23)[1] = uVar4;
            return puVar2;
          }
        }
        uVar23 = func_0x00e899f0();
        uStack_104 = 0x103d41;
        iVar16 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0x10);
        iStack_110 = iVar3;
        puStack_108 = &uStack_f0;
        if (iVar16 == 0) {
          puVar2 = (undefined4 *)func_0x00e899f0();
          return puVar2;
        }
        if (*(uint *)(iVar16 + 0xc) <= extraout_r2_04) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar16 = iVar16 + extraout_r2_04 * 8;
        puVar2 = *(undefined4 **)(iVar16 + 0x10);
        uVar4 = *(undefined4 *)(iVar16 + 0x14);
        *(undefined4 *)uVar23 = puVar2;
        ((undefined4 *)uVar23)[1] = uVar4;
        return puVar2;
      }
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  pppiStack_c8 = (undefined4 ***)0x10280f;
  pcStack_100 = pcStack_c4;
  uStack_118 = uStack_bc;
  pppiStack_114 = pppiStack_b8;
  iStack_110 = uStack_b4;
  iStack_fc = (int)pcStack_c0;
  uStack_10c = uStack_b0;
  uStack_f8 = unaff_d8;
  uStack_f0 = unaff_d10;
  ppppuStack_dc = (undefined4 ****)pppuVar7;
  iStack_d8 = iVar16;
  uStack_d0 = uVar13;
  pppiStack_cc = (int ***)&pppiStack_b8;
  if (cRam0141cecc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cc74;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar3;
    cRam0141cecc = '\x01';
  }
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_128 = 0;
  if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
    uStack_128 = 0;
  }
  else {
    _memset(&uStack_128,0,*(int *)(iVar3 + 0x78) + -8);
  }
  uVar4 = UnityEngine.Rect::get_x(&puStack_108,0);
  uVar12 = UnityEngine.Rect::get_x(&uStack_118,0);
  uVar4 = UnityEngine.Mathf::Min(0,uVar4,uVar12,0);
  UnityEngine.Rect::set_x(&uStack_128,uVar4,0);
  uVar4 = UnityEngine.Rect::get_y(&puStack_108,0);
  uVar12 = UnityEngine.Rect::get_y(&uStack_118,0);
  uVar4 = UnityEngine.Mathf::Min(0,uVar4,uVar12,0);
  UnityEngine.Rect::set_y(&uStack_128,uVar4,0);
  uVar4 = UnityEngine.Rect::get_x(&puStack_108,0);
  uVar12 = UnityEngine.Rect::get_width(&puStack_108,0);
  uVar17 = UnityEngine.Rect::get_x(&uStack_118,0);
  uVar9 = UnityEngine.Rect::get_width(&uStack_118,0);
  uVar23 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar12,uVar12),2);
  uVar18 = FloatVectorAdd(CONCAT44(uVar17,uVar17),CONCAT44(uVar9,uVar9),2);
  uVar4 = UnityEngine.Mathf::Max(0,(int)uVar23,(int)uVar18,0);
  uVar12 = UnityEngine.Rect::get_x(&uStack_128,0);
  uVar23 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar12,uVar12),2,0x20);
  UnityEngine.Rect::set_width(&uStack_128,(int)uVar23,0);
  uVar4 = UnityEngine.Rect::get_y(&puStack_108,0);
  uVar12 = UnityEngine.Rect::get_height(&puStack_108,0);
  uVar17 = UnityEngine.Rect::get_y(&uStack_118,0);
  uVar9 = UnityEngine.Rect::get_height(&uStack_118,0);
  uVar23 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar12,uVar12),2);
  uVar18 = FloatVectorAdd(CONCAT44(uVar17,uVar17),CONCAT44(uVar9,uVar9),2);
  uVar4 = UnityEngine.Mathf::Max(0,(int)uVar23,(int)uVar18,0);
  uVar12 = UnityEngine.Rect::get_y(&uStack_128,0);
  uVar23 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar12,uVar12),2,0x20);
  puVar10 = (undefined4 *)UnityEngine.Rect::set_height(&uStack_128,(int)uVar23,0);
  *puVar2 = uStack_128;
  puVar2[1] = uStack_124;
  puVar2[2] = uStack_120;
  puVar2[3] = uStack_11c;
  return puVar10;
}



