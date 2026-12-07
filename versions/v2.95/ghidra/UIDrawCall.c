// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDrawCall___ctor (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e580

void UIDrawCall::_ctor(int param_1)

{
  *(undefined2 *)(param_1 + 0x51) = 0x101;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// bool UIDrawCall__get_depthPass (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e590

undefined1 UIDrawCall::get_depthPass(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}



// void UIDrawCall__set_depthPass (UIDrawCall_o* __this, bool value, const MethodInfo* method);
// RVA 0x3e598

void UIDrawCall::set_depthPass(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x50) != param_2) {
    *(char *)(param_1 + 0x50) = (char)param_2;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}



// UnityEngine_Transform_o* UIDrawCall__get_cachedTransform (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e5ac

undefined4 UIDrawCall::get_cachedTransform(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x10);
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return uVar2;
}



// UnityEngine_Material_o* UIDrawCall__get_material (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e5d4

undefined4 UIDrawCall::get_material(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void UIDrawCall__set_material (UIDrawCall_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x3e5d8

void UIDrawCall::set_material(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// int32_t UIDrawCall__get_triangles (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e5dc

uint UIDrawCall::get_triangles(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  piVar3 = (int *)(param_1 + 0x18);
  uVar5 = 0;
  if (*(char *)(param_1 + 0x52) == '\0') {
    piVar3 = (int *)(param_1 + 0x1c);
  }
  iVar4 = *piVar3;
  iVar1 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar1 == 1) {
    if (iVar4 == 0) {
      iVar1 = func_0x00e899f0();
      uVar2 = *(undefined4 *)(iVar1 + 0x44);
      if (pcRam01424a58 == (code *)0x0) {
        pcRam01424a58 =
             (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                     ,uVar2,0,0,0,0);
      }
      uVar5 = (*pcRam01424a58)(uVar2,0);
      return uVar5 ^ 1;
    }
    iVar1 = UnityEngine.Mesh::get_vertexCount(iVar4,0);
    uVar5 = iVar1 >> 1;
  }
  return uVar5;
}



// bool UIDrawCall__get_isClipped (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e618

uint UIDrawCall::get_isClipped(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar2,0,0);
  }
  uVar1 = (*pcRam01424a58)(uVar2,0);
  return uVar1 ^ 1;
}



// int32_t UIDrawCall__get_clipping (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e624

undefined4 UIDrawCall::get_clipping(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// void UIDrawCall__set_clipping (UIDrawCall_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3e628

void UIDrawCall::set_clipping(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x28) != param_2) {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}



// UnityEngine_Vector4_o UIDrawCall__get_clipRange (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e638

void UIDrawCall::get_clipRange(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x34);
  *param_1 = *(undefined8 *)(param_2 + 0x2c);
  param_1[1] = uVar1;
  return;
}



// void UIDrawCall__set_clipRange (UIDrawCall_o* __this, UnityEngine_Vector4_o value, const MethodInfo* method);
// RVA 0x3e644

void UIDrawCall::set_clipRange
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined4 *)(param_1 + 0x38) = param_5;
  return;
}



// UnityEngine_Vector2_o UIDrawCall__get_clipSoftness (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e654

void UIDrawCall::get_clipSoftness(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  *param_1 = *(undefined4 *)(param_2 + 0x3c);
  param_1[1] = uVar1;
  return;
}



// void UIDrawCall__set_clipSoftness (UIDrawCall_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x3e660

void UIDrawCall::set_clipSoftness(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  return;
}



// UnityEngine_Mesh_o* UIDrawCall__GetMesh (UIDrawCall_o* __this, bool* rebuildIndices, int32_t vertexCount, const MethodInfo* method);
// RVA 0x3e66c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIDrawCall::GetMesh(int *param_1,int *param_2,undefined *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined **ppuVar10;
  char *pcVar11;
  int extraout_r2;
  char *pcVar12;
  char *extraout_r3;
  int *piVar13;
  char *pcVar14;
  char *pcVar15;
  int *unaff_r6;
  char *pcVar16;
  int *piVar17;
  char *pcVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  char *pcStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  char *pcStack_84;
  bool ***pppbStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  char *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  bool abStack_60 [4];
  int *piStack_5c;
  undefined *puStack_58;
  int iStack_54;
  int *piStack_50;
  char *pcStack_4c;
  int *piStack_48;
  bool **ppbStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined *puStack_38;
  bool *pbStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c09c == '\0') {
    uVar3 = func_0x00e8e7f8(0x7c);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c7ac = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x92);
    *(undefined4 *)PTR_DAT_0127c948 = uVar3;
    uVar3 = func_0x00e8f1d0(0x93);
    cRam0141c09c = '\x01';
    *(undefined4 *)PTR_DAT_0127c94c = uVar3;
  }
  bVar1 = *(byte *)((int)param_1 + 0x52);
  *(byte *)((int)param_1 + 0x52) = bVar1 ^ 1;
  piVar13 = param_1;
  if (bVar1 == 1) {
    piVar13 = param_1 + 7;
    iVar4 = UnityEngine.Object::op_Equality(0,*piVar13,0,0);
    if (iVar4 == 1) {
      unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ac);
      UnityEngine.Mesh::_ctor(unaff_r6,0);
      *piVar13 = (int)unaff_r6;
      if (unaff_r6 != (int *)0x0) {
        UnityEngine.Object::set_hideFlags(unaff_r6,4,0);
        piVar17 = param_1 + 5;
        if (*piVar17 != 0) {
          param_1 = (int *)param_1[7];
          unaff_r6 = (int *)UnityEngine.Object::get_name(*piVar17,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127c94c,unaff_r6,0);
          if (param_1 != (int *)0x0) {
            UnityEngine.Object::set_name(param_1,uVar3,0);
            iVar4 = *piVar13;
            if (iVar4 == 0) {
              func_0x00e899f0();
              goto LAB_00042794;
            }
LAB_0004282c:
            UnityEngine.Mesh::MarkDynamic(iVar4,0);
            *(char *)param_2 = '\x01';
            goto LAB_00042882;
          }
        }
      }
    }
    else {
      if ((char)*param_2 == '\0') {
        if (*piVar13 == 0) goto LAB_0004288a;
        puVar5 = (undefined *)UnityEngine.Mesh::get_vertexCount(*piVar13,0);
        if (puVar5 == param_3) goto LAB_00042882;
      }
      *(char *)param_2 = '\x01';
      iVar4 = *piVar13;
      if (iVar4 != 0) goto LAB_0004287c;
    }
LAB_0004288a:
    func_0x00e899f0();
  }
  else {
LAB_00042794:
    piVar13 = piVar13 + 6;
    iVar4 = UnityEngine.Object::op_Equality(0,*piVar13,0,0);
    if (iVar4 == 1) {
      unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ac);
      UnityEngine.Mesh::_ctor(unaff_r6,0);
      *piVar13 = (int)unaff_r6;
      if (unaff_r6 != (int *)0x0) {
        UnityEngine.Object::set_hideFlags(unaff_r6,4,0);
        if (param_1[5] != 0) {
          iVar4 = param_1[6];
          unaff_r6 = (int *)UnityEngine.Object::get_name(param_1[5],0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127c948,unaff_r6,0);
          if (iVar4 != 0) {
            UnityEngine.Object::set_name(iVar4,uVar3,0);
            iVar4 = *piVar13;
            if (iVar4 != 0) goto LAB_0004282c;
          }
        }
      }
      goto LAB_0004288a;
    }
    if ((char)*param_2 == '\0') {
      if (*piVar13 == 0) goto LAB_0004288a;
      puVar5 = (undefined *)UnityEngine.Mesh::get_vertexCount(*piVar13,0);
      if (puVar5 == param_3) goto LAB_00042882;
    }
    *(char *)param_2 = '\x01';
    iVar4 = *piVar13;
    if (iVar4 != 0) {
LAB_0004287c:
      UnityEngine.Mesh::Clear(iVar4,0);
LAB_00042882:
      return *piVar13;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = 0x42893;
  pcVar15 = &cRam0141c0a0;
  piStack_3c = param_2;
  puStack_38 = param_3;
  pbStack_24 = abStack_60 + 0x58;
  if (cRam0141c0a0 == '\0') {
    unaff_r6 = (int *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x94);
    *(undefined4 *)PTR_DAT_0127c950 = uVar3;
    uVar3 = func_0x00e8f1d0(0x95);
    *(undefined4 *)PTR_DAT_0127c954 = uVar3;
    uVar3 = func_0x00e8f1d0(0x96);
    cRam0141c0a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c958 = uVar3;
  }
  if (*(int *)(iVar4 + 0x28) == 0) {
    uVar3 = *(undefined4 *)(iVar4 + 0x44);
LAB_00042ac8:
    iVar6 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar6 == 1) {
      pcVar15 = *(char **)(iVar4 + 0x44);
      iVar6 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        iVar6 = func_0x00e97f1c();
      }
      NGUITools::Destroy(iVar6,pcVar15);
      *(undefined4 *)(iVar4 + 0x44) = 0;
    }
LAB_00042b08:
    piVar17 = param_2;
    if (*(char *)(iVar4 + 0x50) != '\0') {
      iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x48),0,0);
      if (iVar6 == 1) {
        unaff_r6 = (int *)UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127c958,0);
        pcVar15 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
        UnityEngine.Material::_ctor(pcVar15,unaff_r6,0);
        *(char **)(iVar4 + 0x48) = pcVar15;
        if (pcVar15 == (char *)0x0) goto LAB_00042d46;
        UnityEngine.Object::set_hideFlags(pcVar15,4,0);
      }
      if (*(int *)(iVar4 + 0x14) != 0) {
        iVar6 = *(int *)(iVar4 + 0x48);
        uVar3 = UnityEngine.Material::get_mainTexture(*(int *)(iVar4 + 0x14),0);
        pcVar15 = (char *)0x0;
        if (iVar6 != 0) {
          UnityEngine.Material::set_mainTexture(iVar6,uVar3,0);
          goto LAB_00042bd0;
        }
      }
      goto LAB_00042d46;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x48),0,0);
    if (iVar6 == 1) {
      uVar3 = *(undefined4 *)(iVar4 + 0x48);
      iVar6 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        iVar6 = func_0x00e97f1c();
      }
      NGUITools::Destroy(iVar6,uVar3);
      *(undefined4 *)(iVar4 + 0x48) = 0;
    }
LAB_00042bd0:
    piVar13 = (int *)(iVar4 + 0x44);
    iVar6 = UnityEngine.Object::op_Inequality(0,*piVar13,0,0);
    piVar7 = piVar13;
    if (iVar6 == 0) {
      piVar7 = (int *)(iVar4 + 0x14);
    }
    pcVar15 = (char *)*piVar7;
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x48),0,0);
    iVar8 = *(int *)(iVar4 + 0x24);
    if (iVar8 == 0) goto LAB_00042d46;
    if (iVar6 != 1) {
      uVar3 = UnityEngine.Renderer::get_sharedMaterial(iVar8,0);
      iVar6 = UnityEngine.Object::op_Inequality(0,uVar3,pcVar15,0);
      if (iVar6 != 1) {
        return iVar6;
      }
      piVar17 = *(int **)(iVar4 + 0x24);
      uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
      func_0x00e87108(uVar3);
      unaff_r6 = (int *)func_0x00e860a0(uVar3,1);
      piVar13 = piVar17;
      if (unaff_r6 != (int *)0x0) {
        if (unaff_r6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pcVar15 != (char *)0x0) {
          iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*(undefined4 *)pcVar15);
          piStack_50 = piVar17;
          if (iVar6 == 0) goto LAB_00042d4e;
        }
        unaff_r6[4] = (int)pcVar15;
        if (piVar17 != (int *)0x0) {
LAB_00042d30:
          if (pcRam01424378 == (code *)0x0) {
            pcRam01424378 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Renderer::set_sharedMaterials(UnityEngine.Material[])"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004f7688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam01424378)(piVar17,unaff_r6);
          return iVar4;
        }
      }
      goto LAB_00042d4a;
    }
    iVar6 = UnityEngine.Renderer::get_sharedMaterials(iVar8,0);
    if (iVar6 != 0) {
      if ((*(int *)(iVar4 + 0x24) != 0) &&
         (iVar6 = UnityEngine.Renderer::get_sharedMaterials(*(int *)(iVar4 + 0x24),0), iVar6 != 0))
      {
        if (*(int *)(iVar6 + 0xc) != 2) goto LAB_00042c64;
        if (*(int *)(iVar4 + 0x24) != 0) {
          iVar6 = UnityEngine.Renderer::get_sharedMaterials(*(int *)(iVar4 + 0x24),0);
          unaff_r6 = (int *)0x0;
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x14),pcVar15,0);
            if (iVar6 != 0) {
              return iVar6;
            }
            goto LAB_00042c64;
          }
        }
      }
      goto LAB_00042d46;
    }
LAB_00042c64:
    piVar17 = *(int **)(iVar4 + 0x24);
    uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
    func_0x00e87108(uVar3);
    unaff_r6 = (int *)func_0x00e860a0(uVar3,2);
    if (unaff_r6 == (int *)0x0) goto LAB_00042d46;
    piVar13 = *(int **)(iVar4 + 0x48);
    if (unaff_r6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piStack_50 = piVar13;
    param_2 = piVar17;
    if ((piVar13 == (int *)0x0) ||
       (iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*piVar13), iVar6 != 0)) {
      unaff_r6[4] = (int)piVar13;
      if ((uint)unaff_r6[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pcVar15 == (char *)0x0) ||
         (iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*(undefined4 *)pcVar15),
         iVar6 != 0)) {
        unaff_r6[5] = (int)pcVar15;
        if (piVar17 != (int *)0x0) goto LAB_00042d30;
        goto LAB_00042d4a;
      }
    }
  }
  else {
    piVar17 = param_2;
    if (*(int *)(iVar4 + 0x14) != 0) {
      iVar6 = UnityEngine.Material::get_shader(*(int *)(iVar4 + 0x14),0);
      if (iVar6 != 0) {
        pcVar15 = (char *)UnityEngine.Object::get_name(iVar6,0);
        unaff_r6 = (int *)PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar5 = PTR_DAT_0127c950;
        if (pcVar15 != (char *)0x0) {
          iVar6 = System.String::Replace
                            (pcVar15,*(undefined4 *)PTR_DAT_0127c950,
                             **(undefined4 **)(*unaff_r6 + 0x50),0);
          puVar2 = PTR_DAT_0127c954;
          param_3 = puVar5;
          if (iVar6 != 0) {
            pcVar15 = (char *)0x0;
            param_2 = (int *)System.String::Replace
                                       (iVar6,*(undefined4 *)PTR_DAT_0127c954,
                                        **(undefined4 **)(*unaff_r6 + 0x50),0);
            if (*(int *)(iVar4 + 0x28) == 3) {
              if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) && (*(int *)(*unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar3 = *(undefined4 *)puVar2;
LAB_00042a18:
              uVar3 = System.String::Concat(0,param_2,uVar3,0);
              pcVar15 = (char *)UnityEngine.Shader::Find(0,uVar3,0);
            }
            else if (*(int *)(iVar4 + 0x28) - 1U < 2) {
              if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) && (*(int *)(*unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar3 = *(undefined4 *)puVar5;
              goto LAB_00042a18;
            }
            piVar13 = (int *)0x0;
            iVar6 = UnityEngine.Object::op_Equality(0,pcVar15,0,0);
            if (iVar6 == 1) {
              *(undefined4 *)(iVar4 + 0x28) = 0;
            }
            iVar6 = UnityEngine.Object::op_Inequality(0,pcVar15,0,0);
            uVar3 = *(undefined4 *)(iVar4 + 0x44);
            if (iVar6 != 1) goto LAB_00042ac8;
            iVar6 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
            if (iVar6 == 1) {
              param_2 = *(int **)(iVar4 + 0x14);
              unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
              UnityEngine.Material::_ctor(unaff_r6,param_2,0);
              *(int **)(iVar4 + 0x44) = unaff_r6;
              piVar17 = param_2;
              if (unaff_r6 == (int *)0x0) goto LAB_00042d46;
              UnityEngine.Object::set_hideFlags(unaff_r6,4,0);
            }
            piVar17 = param_2;
            if (*(int *)(iVar4 + 0x44) != 0) {
              UnityEngine.Material::set_shader(*(int *)(iVar4 + 0x44),pcVar15,0);
              if (*(int *)(iVar4 + 0x44) != 0) {
                UnityEngine.Material::CopyPropertiesFromMaterial
                          (*(int *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 0x14),0);
                goto LAB_00042b08;
              }
            }
          }
        }
      }
    }
LAB_00042d46:
    func_0x00e899f0();
    param_2 = piVar17;
LAB_00042d4a:
    func_0x00e899f0();
    piStack_50 = piVar13;
  }
LAB_00042d4e:
  func_0x00e89c8c();
  uVar20 = func_0x00039ff0();
  pcVar16 = (char *)((ulonglong)uVar20 >> 0x20);
  pcVar9 = (char *)uVar20;
  uStack_40 = 0x42d57;
  pcVar14 = &cRam0141c0a4;
  piStack_5c = param_2;
  puStack_58 = param_3;
  iStack_54 = iVar4;
  pcStack_4c = pcVar15;
  piStack_48 = unaff_r6;
  ppbStack_44 = &pbStack_24;
  if (cRam0141c0a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    pcVar15 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a5);
    *(undefined4 *)PTR_DAT_0127c6ec = uVar3;
    uVar3 = func_0x00e8e864(0x800000a6);
    *(undefined4 *)PTR_DAT_0127c718 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a7);
    *(undefined4 *)PTR_DAT_0127c6f0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a8);
    *(undefined4 *)PTR_DAT_0127c5ec = uVar3;
    uVar3 = func_0x00e8e864(0x800000a9);
    *(undefined4 *)PTR_DAT_0127c5f0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000aa);
    *(undefined4 *)PTR_DAT_0127c5f4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ab);
    *(undefined4 *)PTR_DAT_0127c5f8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x97);
    *(undefined4 *)PTR_DAT_0127c95c = uVar3;
    uVar3 = func_0x00e8f1d0(0x98);
    cRam0141c0a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c960 = uVar3;
  }
  abStack_60[0] = false;
  pcVar18 = extraout_r3;
  if (pcVar16 == (char *)0x0) goto LAB_0004338c;
  pcVar15 = *(char **)(pcVar16 + 0xc);
  if ((int)pcVar15 < 1) {
LAB_00042f12:
    if (*(int *)(pcVar9 + 0x20) != 0) {
      uVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar9 + 0x20),0);
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar4 == 1) {
        if ((*(int *)(pcVar9 + 0x20) == 0) ||
           (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar9 + 0x20),0), iVar4 == 0))
        goto LAB_0004338c;
        UnityEngine.Mesh::Clear(iVar4,0);
      }
      pcStack_68 = pcVar15;
      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pcStack_68);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppuVar10 = &PTR_DAT_0127c960;
LAB_00043112:
      uVar3 = System.String::Concat(0,*(undefined4 *)*ppuVar10,uVar3,0);
      iVar4 = UnityEngine.Debug::LogError(0,uVar3,0);
      return iVar4;
    }
    goto LAB_0004338c;
  }
  if (piStack_3c == (int *)0x0) goto LAB_0004338c;
  if (pcVar15 != (char *)piStack_3c[3]) goto LAB_00042f12;
  if (puStack_38 == (undefined *)0x0) goto LAB_0004338c;
  if (pcVar15 != *(char **)(puStack_38 + 0xc) || ((uint)pcVar15 & 3) != 0) goto LAB_00042f12;
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(pcVar9 + 0x20),0,0);
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)(pcVar9 + 0x20);
  }
  else {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar9,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c714);
    *(undefined4 *)(pcVar9 + 0x20) = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar4 == 1) {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar9,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c6ec);
    *(undefined4 *)(pcVar9 + 0x20) = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(pcVar9 + 0x24),0,0);
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)(pcVar9 + 0x24);
  }
  else {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar9,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c718);
    *(undefined4 *)(pcVar9 + 0x24) = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar4 == 1) {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar9,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c6f0);
    *(undefined4 *)(pcVar9 + 0x24) = uVar3;
LAB_00043080:
    UpdateMaterials(pcVar9);
  }
  else {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(pcVar9 + 0x44),0,0);
    if (iVar4 == 1) {
      if (*(int *)(pcVar9 + 0x44) == 0) goto LAB_0004338c;
      pcVar14 = (char *)UnityEngine.Material::get_mainTexture(*(int *)(pcVar9 + 0x44),0);
      if (*(int *)(pcVar9 + 0x14) == 0) goto LAB_0004338c;
      uVar3 = UnityEngine.Material::get_mainTexture(*(int *)(pcVar9 + 0x14),0);
      iVar4 = UnityEngine.Object::op_Inequality(0,pcVar14,uVar3,0);
      if (iVar4 == 1) goto LAB_00043080;
    }
  }
  if (64999 < *(int *)(pcVar16 + 0xc)) {
    if (*(int *)(pcVar9 + 0x20) == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar9 + 0x20),0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar4 == 1) {
      if (*(int *)(pcVar9 + 0x20) == 0) goto LAB_0004338c;
      iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar9 + 0x20),0);
      if (iVar4 == 0) goto LAB_0004338c;
      UnityEngine.Mesh::Clear(iVar4,0);
    }
    uStack_64 = *(undefined4 *)(pcVar16 + 0xc);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_64);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppuVar10 = &PTR_DAT_0127c95c;
    goto LAB_00043112;
  }
  pcVar14 = (char *)(((int)pcVar15 >> 1) * 3);
  iStack_78 = extraout_r2;
  pcStack_74 = extraout_r3;
  pcStack_70 = pcVar16;
  pcStack_6c = pcVar15;
  if (*(int *)(pcVar9 + 0x4c) == 0) {
    abStack_60[0] = true;
LAB_00043166:
    uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar3);
    pcVar11 = (char *)func_0x00e860a0(uVar3,pcVar14);
    *(char **)(pcVar9 + 0x4c) = pcVar11;
    if (0 < (int)pcStack_6c) {
      pcVar12 = (char *)0x0;
      iVar4 = 0;
      while( true ) {
        pcVar16 = pcVar11;
        if (pcVar11 == (char *)0x0) break;
        if (pcVar12 < *(char **)(pcVar11 + 0xc)) {
          *(int *)(pcVar11 + (int)pcVar12 * 4 + 0x10) = iVar4;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar16 = *(char **)(pcVar9 + 0x4c);
          *(int *)(pcVar11 + (int)pcVar12 * 4 + 0x10) = iVar4;
          pcVar14 = pcVar12;
          if (pcVar16 == (char *)0x0) break;
        }
        pcVar18 = pcVar16;
        if (*(char **)(pcVar16 + 0xc) <= pcVar12 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar18 = *(char **)(pcVar9 + 0x4c);
        }
        *(int *)(pcVar16 + (int)pcVar12 * 4 + 0x14) = iVar4 + 1;
        pcVar14 = pcVar12 + 1;
        pcVar15 = pcVar9;
        if (pcVar18 == (char *)0x0) break;
        pcVar11 = pcVar18;
        if (*(char **)(pcVar18 + 0xc) <= pcVar12 + 2) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar11 = *(char **)(pcVar9 + 0x4c);
        }
        pcVar14 = (char *)(iVar4 + 2);
        *(char **)(pcVar18 + (int)pcVar12 * 4 + 0x18) = pcVar14;
        pcVar16 = pcVar11;
        if (pcVar11 == (char *)0x0) break;
        pcVar18 = pcVar12 + 3;
        if (pcVar18 < *(char **)(pcVar11 + 0xc)) {
          *(char **)(pcVar11 + (int)pcVar12 * 4 + 0x1c) = pcVar14;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar16 = *(char **)(pcVar9 + 0x4c);
          *(char **)(pcVar11 + (int)pcVar12 * 4 + 0x1c) = pcVar14;
          if (pcVar16 == (char *)0x0) break;
        }
        pcVar18 = pcVar12 + 4;
        pcVar14 = pcVar16;
        if (*(char **)(pcVar16 + 0xc) <= pcVar18) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar14 = *(char **)(pcVar9 + 0x4c);
        }
        *(int *)(pcVar16 + (int)pcVar12 * 4 + 0x20) = iVar4 + 3;
        if (pcVar14 == (char *)0x0) break;
        pcVar15 = pcVar12 + 5;
        if (*(char **)(pcVar14 + 0xc) <= pcVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(pcVar14 + (int)pcVar12 * 4 + 0x24) = iVar4;
        iVar4 = iVar4 + 4;
        if ((int)pcStack_6c <= iVar4) goto LAB_000432b4;
        pcVar12 = pcVar12 + 6;
        pcVar11 = *(char **)(pcVar9 + 0x4c);
      }
      goto LAB_0004338c;
    }
  }
  else {
    abStack_60[0] = *(char **)(*(int *)(pcVar9 + 0x4c) + 0xc) != pcVar14;
    if (abStack_60[0]) goto LAB_00043166;
  }
LAB_000432b4:
  pcVar16 = pcStack_70;
  pcVar14 = (char *)GetMesh(pcVar9,abStack_60,*(undefined4 *)(pcStack_70 + 0xc));
  pcVar15 = PTR_DAT_0127c5ec;
  uVar3 = BetterList<Vector3>::ToArray(pcVar16,*(undefined4 *)PTR_DAT_0127c5ec);
  if (pcVar14 != (char *)0x0) {
    UnityEngine.Mesh::set_vertices(pcVar14,uVar3,0);
    if (iStack_78 != 0) {
      uVar3 = BetterList<Vector3>::ToArray(iStack_78,*(undefined4 *)pcVar15);
      UnityEngine.Mesh::set_normals(pcVar14,uVar3,0);
    }
    if (pcStack_74 != (char *)0x0) {
      uVar3 = BetterList<Vector4>::ToArray(pcStack_74,*(undefined4 *)PTR_DAT_0127c5f0);
      UnityEngine.Mesh::set_tangents(pcVar14,uVar3,0);
    }
    uVar3 = BetterList<Vector2>::ToArray(piStack_3c,*(undefined4 *)PTR_DAT_0127c5f4);
    UnityEngine.Mesh::set_uv(pcVar14,uVar3,0);
    uVar3 = BetterList<Color32>::ToArray(puStack_38,*(undefined4 *)PTR_DAT_0127c5f8);
    UnityEngine.Mesh::set_colors32(pcVar14,uVar3,0);
    if (abStack_60[0] != false) {
      UnityEngine.Mesh::set_triangles(pcVar14,*(undefined4 *)(pcVar9 + 0x4c),0);
    }
    UnityEngine.Mesh::RecalculateBounds(pcVar14,0);
    iVar4 = *(int *)(pcVar9 + 0x20);
    pcVar16 = pcStack_74;
    if (iVar4 != 0) {
      if (pcRam01424318 == (code *)0x0) {
        pcRam01424318 =
             (code *)func_0x00e8c184("UnityEngine.MeshFilter::set_mesh(UnityEngine.Mesh)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*pcRam01424318)(iVar4,pcVar14);
      return iVar4;
    }
  }
LAB_0004338c:
  iVar4 = func_0x00e899f0();
  uStack_7c = 0x43391;
  pcStack_90 = pcVar18;
  pcStack_8c = pcVar14;
  pcStack_88 = pcVar15;
  pcStack_84 = pcVar16;
  pppbStack_80 = &ppbStack_44;
  if (cRam0141c0a8 == '\0') {
    uVar3 = func_0x00e8f1d0(0x99);
    *(undefined4 *)PTR_DAT_0127c964 = uVar3;
    cRam0141c0a8 = '\x01';
  }
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  if (*(char *)(iVar4 + 0x51) != '\0') {
    *(undefined1 *)(iVar4 + 0x51) = 0;
    UpdateMaterials(iVar4);
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x44),0,0);
  if (iVar6 != 1) {
    return iVar6;
  }
  uVar20 = FloatVectorNeg(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x2c)),2,2);
  uVar19 = FloatVectorNeg(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x30)),2,2);
  iVar6 = *(int *)(iVar4 + 0x44);
  uStack_9c = 0;
  uStack_a0 = 0;
  UnityEngine.Vector2::_ctor
            (&uStack_a0,(float)uVar20 / *(float *)(iVar4 + 0x34),
             (float)uVar19 / *(float *)(iVar4 + 0x38),0);
  if (iVar6 != 0) {
    UnityEngine.Material::set_mainTextureOffset(iVar6,uStack_a0,uStack_9c,0);
    iVar6 = *(int *)(iVar4 + 0x44);
    uStack_a4 = 0;
    uStack_a8 = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_a8,1.0 / *(float *)(iVar4 + 0x34),1.0 / *(float *)(iVar4 + 0x38),0);
    if (iVar6 != 0) {
      UnityEngine.Material::set_mainTextureScale(iVar6,uStack_a8,uStack_a4,0);
      UnityEngine.Vector2::_ctor(&fStack_98,0x447a0000,0x447a0000,0);
      if (0.0 < *(float *)(iVar4 + 0x3c)) {
        fStack_98 = *(float *)(iVar4 + 0x34) / *(float *)(iVar4 + 0x3c);
      }
      if (0.0 < *(float *)(iVar4 + 0x40)) {
        fStack_94 = *(float *)(iVar4 + 0x38) / *(float *)(iVar4 + 0x40);
      }
      iVar4 = *(int *)(iVar4 + 0x44);
      UnityEngine.Vector4::op_Implicit(&uStack_b8,0,fStack_98,fStack_94);
      if (iVar4 != 0) {
        iVar4 = UnityEngine.Material::SetVector
                          (iVar4,*(undefined4 *)PTR_DAT_0127c964,uStack_b8,uStack_b4);
        return iVar4;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar6;
    cRam0141c0ac = '\x01';
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x18);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    iVar6 = func_0x00e97f1c();
  }
  uVar3 = NGUITools::DestroyImmediate(iVar6,uVar3);
  uVar3 = NGUITools::DestroyImmediate(uVar3,*(undefined4 *)(iVar4 + 0x1c));
  NGUITools::DestroyImmediate(uVar3,*(undefined4 *)(iVar4 + 0x44));
  uVar3 = *(undefined4 *)(iVar4 + 0x48);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar4 != 1) {
    return iVar4;
  }
  iVar4 = UnityEngine.Application::get_isEditor(0,0);
  if (iVar4 == 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*pcRam01424a68)(uVar3,0);
    return iVar4;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*pcRam01424a64)(uVar3,0);
  return iVar4;
}



// void UIDrawCall__UpdateMaterials (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e894

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIDrawCall::UpdateMaterials(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined **ppuVar9;
  char *pcVar10;
  int extraout_r2;
  char *pcVar11;
  char *extraout_r3;
  undefined4 *unaff_r4;
  char *pcVar12;
  char *pcVar13;
  int *unaff_r6;
  char *pcVar14;
  undefined4 *unaff_r8;
  undefined4 *puVar15;
  char *pcVar16;
  undefined *unaff_r10;
  undefined *puVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  char *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  bool **ppbStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  undefined4 uStack_48;
  bool abStack_44 [4];
  undefined4 *puStack_40;
  undefined *puStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  char *pcStack_30;
  int *piStack_2c;
  bool *pbStack_28;
  undefined4 uStack_24;
  
  pcVar13 = &cRam0141c0a0;
  if (cRam0141c0a0 == '\0') {
    unaff_r6 = (int *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x94);
    *(undefined4 *)PTR_DAT_0127c950 = uVar3;
    uVar3 = func_0x00e8f1d0(0x95);
    *(undefined4 *)PTR_DAT_0127c954 = uVar3;
    uVar3 = func_0x00e8f1d0(0x96);
    cRam0141c0a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c958 = uVar3;
  }
  puVar17 = unaff_r10;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    puVar5 = unaff_r8;
LAB_00042ac8:
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar4 == 1) {
      pcVar13 = *(char **)(param_1 + 0x44);
      iVar4 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      NGUITools::Destroy(iVar4,pcVar13);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
LAB_00042b08:
    puVar15 = puVar5;
    if (*(char *)(param_1 + 0x50) != '\0') {
      iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x48),0,0);
      if (iVar4 == 1) {
        unaff_r6 = (int *)UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127c958,0);
        pcVar13 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
        UnityEngine.Material::_ctor(pcVar13,unaff_r6,0);
        *(char **)(param_1 + 0x48) = pcVar13;
        if (pcVar13 == (char *)0x0) goto LAB_00042d46;
        UnityEngine.Object::set_hideFlags(pcVar13,4,0);
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar4 = *(int *)(param_1 + 0x48);
        uVar3 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x14),0);
        pcVar13 = (char *)0x0;
        if (iVar4 != 0) {
          UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
          goto LAB_00042bd0;
        }
      }
      goto LAB_00042d46;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x48),0,0);
    if (iVar4 == 1) {
      uVar3 = *(undefined4 *)(param_1 + 0x48);
      iVar4 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      NGUITools::Destroy(iVar4,uVar3);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
LAB_00042bd0:
    unaff_r4 = (undefined4 *)(param_1 + 0x44);
    iVar4 = UnityEngine.Object::op_Inequality(0,*unaff_r4,0,0);
    puVar6 = unaff_r4;
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)(param_1 + 0x14);
    }
    pcVar13 = (char *)*puVar6;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x48),0,0);
    iVar7 = *(int *)(param_1 + 0x24);
    if (iVar7 == 0) goto LAB_00042d46;
    if (iVar4 != 1) {
      uVar3 = UnityEngine.Renderer::get_sharedMaterial(iVar7,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,pcVar13,0);
      if (iVar4 != 1) {
        return;
      }
      puVar15 = *(undefined4 **)(param_1 + 0x24);
      uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
      func_0x00e87108(uVar3);
      unaff_r6 = (int *)func_0x00e860a0(uVar3,1);
      unaff_r4 = puVar15;
      if (unaff_r6 != (int *)0x0) {
        if (unaff_r6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pcVar13 != (char *)0x0) {
          iVar4 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*(undefined4 *)pcVar13);
          puStack_34 = puVar15;
          if (iVar4 == 0) goto LAB_00042d4e;
        }
        unaff_r6[4] = (int)pcVar13;
        if (puVar15 != (undefined4 *)0x0) {
LAB_00042d30:
          if (pcRam01424378 == (code *)0x0) {
            pcRam01424378 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Renderer::set_sharedMaterials(UnityEngine.Material[])"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004f7688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424378)(puVar15,unaff_r6);
          return;
        }
      }
      goto LAB_00042d4a;
    }
    iVar4 = UnityEngine.Renderer::get_sharedMaterials(iVar7,0);
    if (iVar4 != 0) {
      if ((*(int *)(param_1 + 0x24) != 0) &&
         (iVar4 = UnityEngine.Renderer::get_sharedMaterials(*(int *)(param_1 + 0x24),0), iVar4 != 0)
         ) {
        if (*(int *)(iVar4 + 0xc) != 2) goto LAB_00042c64;
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar4 = UnityEngine.Renderer::get_sharedMaterials(*(int *)(param_1 + 0x24),0);
          unaff_r6 = (int *)0x0;
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x14),pcVar13,0);
            if (iVar4 != 0) {
              return;
            }
            goto LAB_00042c64;
          }
        }
      }
      goto LAB_00042d46;
    }
LAB_00042c64:
    puVar15 = *(undefined4 **)(param_1 + 0x24);
    uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
    func_0x00e87108(uVar3);
    unaff_r6 = (int *)func_0x00e860a0(uVar3,2);
    if (unaff_r6 == (int *)0x0) goto LAB_00042d46;
    unaff_r4 = *(undefined4 **)(param_1 + 0x48);
    if (unaff_r6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puStack_34 = unaff_r4;
    puVar5 = puVar15;
    if ((unaff_r4 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*unaff_r4), iVar4 != 0)) {
      unaff_r6[4] = (int)unaff_r4;
      if ((uint)unaff_r6[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pcVar13 == (char *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*(undefined4 *)pcVar13),
         iVar4 != 0)) {
        unaff_r6[5] = (int)pcVar13;
        if (puVar15 != (undefined4 *)0x0) goto LAB_00042d30;
        goto LAB_00042d4a;
      }
    }
  }
  else {
    puVar15 = unaff_r8;
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar4 = UnityEngine.Material::get_shader(*(int *)(param_1 + 0x14),0), iVar4 != 0)) {
      pcVar13 = (char *)UnityEngine.Object::get_name(iVar4,0);
      unaff_r6 = (int *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar1 = PTR_DAT_0127c950;
      if (pcVar13 != (char *)0x0) {
        iVar4 = System.String::Replace
                          (pcVar13,*(undefined4 *)PTR_DAT_0127c950,
                           **(undefined4 **)(*unaff_r6 + 0x50),0);
        puVar2 = PTR_DAT_0127c954;
        puVar17 = puVar1;
        if (iVar4 != 0) {
          pcVar13 = (char *)0x0;
          puVar5 = (undefined4 *)
                   System.String::Replace
                             (iVar4,*(undefined4 *)PTR_DAT_0127c954,
                              **(undefined4 **)(*unaff_r6 + 0x50),0);
          if (*(int *)(param_1 + 0x28) == 3) {
            if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) && (*(int *)(*unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = *(undefined4 *)puVar2;
LAB_00042a18:
            uVar3 = System.String::Concat(0,puVar5,uVar3,0);
            pcVar13 = (char *)UnityEngine.Shader::Find(0,uVar3,0);
          }
          else if (*(int *)(param_1 + 0x28) - 1U < 2) {
            if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) && (*(int *)(*unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = *(undefined4 *)puVar1;
            goto LAB_00042a18;
          }
          unaff_r4 = (undefined4 *)0x0;
          iVar4 = UnityEngine.Object::op_Equality(0,pcVar13,0,0);
          if (iVar4 == 1) {
            *(undefined4 *)(param_1 + 0x28) = 0;
          }
          iVar4 = UnityEngine.Object::op_Inequality(0,pcVar13,0,0);
          uVar3 = *(undefined4 *)(param_1 + 0x44);
          if (iVar4 != 1) goto LAB_00042ac8;
          iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
          if (iVar4 == 1) {
            puVar5 = *(undefined4 **)(param_1 + 0x14);
            unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
            UnityEngine.Material::_ctor(unaff_r6,puVar5,0);
            *(int **)(param_1 + 0x44) = unaff_r6;
            puVar15 = puVar5;
            if (unaff_r6 == (int *)0x0) goto LAB_00042d46;
            UnityEngine.Object::set_hideFlags(unaff_r6,4,0);
          }
          puVar15 = puVar5;
          if (*(int *)(param_1 + 0x44) != 0) {
            UnityEngine.Material::set_shader(*(int *)(param_1 + 0x44),pcVar13,0);
            if (*(int *)(param_1 + 0x44) != 0) {
              UnityEngine.Material::CopyPropertiesFromMaterial
                        (*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x14),0);
              goto LAB_00042b08;
            }
          }
        }
      }
    }
LAB_00042d46:
    func_0x00e899f0();
    puVar5 = puVar15;
LAB_00042d4a:
    func_0x00e899f0();
    puStack_34 = unaff_r4;
  }
LAB_00042d4e:
  func_0x00e89c8c();
  uVar19 = func_0x00039ff0();
  pcVar14 = (char *)((ulonglong)uVar19 >> 0x20);
  pcVar8 = (char *)uVar19;
  uStack_24 = 0x42d57;
  pcVar12 = &cRam0141c0a4;
  puStack_40 = puVar5;
  puStack_3c = puVar17;
  iStack_38 = param_1;
  pcStack_30 = pcVar13;
  piStack_2c = unaff_r6;
  pbStack_28 = abStack_44 + 0x3c;
  if (cRam0141c0a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a5);
    *(undefined4 *)PTR_DAT_0127c6ec = uVar3;
    uVar3 = func_0x00e8e864(0x800000a6);
    *(undefined4 *)PTR_DAT_0127c718 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a7);
    *(undefined4 *)PTR_DAT_0127c6f0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a8);
    *(undefined4 *)PTR_DAT_0127c5ec = uVar3;
    uVar3 = func_0x00e8e864(0x800000a9);
    *(undefined4 *)PTR_DAT_0127c5f0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000aa);
    *(undefined4 *)PTR_DAT_0127c5f4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ab);
    *(undefined4 *)PTR_DAT_0127c5f8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x97);
    *(undefined4 *)PTR_DAT_0127c95c = uVar3;
    uVar3 = func_0x00e8f1d0(0x98);
    cRam0141c0a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c960 = uVar3;
  }
  abStack_44[0] = false;
  pcVar16 = extraout_r3;
  if (pcVar14 == (char *)0x0) goto LAB_0004338c;
  pcVar13 = *(char **)(pcVar14 + 0xc);
  if ((int)pcVar13 < 1) {
LAB_00042f12:
    if (*(int *)(pcVar8 + 0x20) != 0) {
      uVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar8 + 0x20),0);
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar4 == 1) {
        if ((*(int *)(pcVar8 + 0x20) == 0) ||
           (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar8 + 0x20),0), iVar4 == 0))
        goto LAB_0004338c;
        UnityEngine.Mesh::Clear(iVar4,0);
      }
      pcStack_4c = pcVar13;
      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pcStack_4c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppuVar9 = &PTR_DAT_0127c960;
LAB_00043112:
      uVar3 = System.String::Concat(0,*(undefined4 *)*ppuVar9,uVar3,0);
      UnityEngine.Debug::LogError(0,uVar3,0);
      return;
    }
    goto LAB_0004338c;
  }
  if (unaff_r8 == (undefined4 *)0x0) goto LAB_0004338c;
  if (pcVar13 != (char *)unaff_r8[3]) goto LAB_00042f12;
  if (unaff_r10 == (undefined *)0x0) goto LAB_0004338c;
  if (pcVar13 != *(char **)(unaff_r10 + 0xc) || ((uint)pcVar13 & 3) != 0) goto LAB_00042f12;
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(pcVar8 + 0x20),0,0);
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)(pcVar8 + 0x20);
  }
  else {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar8,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c714);
    *(undefined4 *)(pcVar8 + 0x20) = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar4 == 1) {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar8,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c6ec);
    *(undefined4 *)(pcVar8 + 0x20) = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(pcVar8 + 0x24),0,0);
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)(pcVar8 + 0x24);
  }
  else {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar8,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c718);
    *(undefined4 *)(pcVar8 + 0x24) = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar4 == 1) {
    iVar4 = UnityEngine.Component::get_gameObject(pcVar8,0);
    if (iVar4 == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar4,*(undefined4 *)PTR_DAT_0127c6f0);
    *(undefined4 *)(pcVar8 + 0x24) = uVar3;
LAB_00043080:
    UpdateMaterials(pcVar8);
  }
  else {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(pcVar8 + 0x44),0,0);
    if (iVar4 == 1) {
      if (*(int *)(pcVar8 + 0x44) == 0) goto LAB_0004338c;
      pcVar12 = (char *)UnityEngine.Material::get_mainTexture(*(int *)(pcVar8 + 0x44),0);
      if (*(int *)(pcVar8 + 0x14) == 0) goto LAB_0004338c;
      uVar3 = UnityEngine.Material::get_mainTexture(*(int *)(pcVar8 + 0x14),0);
      iVar4 = UnityEngine.Object::op_Inequality(0,pcVar12,uVar3,0);
      if (iVar4 == 1) goto LAB_00043080;
    }
  }
  if (64999 < *(int *)(pcVar14 + 0xc)) {
    if (*(int *)(pcVar8 + 0x20) == 0) goto LAB_0004338c;
    uVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar8 + 0x20),0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar4 == 1) {
      if (*(int *)(pcVar8 + 0x20) == 0) goto LAB_0004338c;
      iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(pcVar8 + 0x20),0);
      if (iVar4 == 0) goto LAB_0004338c;
      UnityEngine.Mesh::Clear(iVar4,0);
    }
    uStack_48 = *(undefined4 *)(pcVar14 + 0xc);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppuVar9 = &PTR_DAT_0127c95c;
    goto LAB_00043112;
  }
  pcVar12 = (char *)(((int)pcVar13 >> 1) * 3);
  iStack_5c = extraout_r2;
  pcStack_58 = extraout_r3;
  pcStack_54 = pcVar14;
  pcStack_50 = pcVar13;
  if (*(int *)(pcVar8 + 0x4c) == 0) {
    abStack_44[0] = true;
LAB_00043166:
    uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar3);
    pcVar10 = (char *)func_0x00e860a0(uVar3,pcVar12);
    *(char **)(pcVar8 + 0x4c) = pcVar10;
    if (0 < (int)pcStack_50) {
      pcVar11 = (char *)0x0;
      iVar4 = 0;
      while( true ) {
        pcVar14 = pcVar10;
        if (pcVar10 == (char *)0x0) break;
        if (pcVar11 < *(char **)(pcVar10 + 0xc)) {
          *(int *)(pcVar10 + (int)pcVar11 * 4 + 0x10) = iVar4;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar14 = *(char **)(pcVar8 + 0x4c);
          *(int *)(pcVar10 + (int)pcVar11 * 4 + 0x10) = iVar4;
          pcVar12 = pcVar11;
          if (pcVar14 == (char *)0x0) break;
        }
        pcVar16 = pcVar14;
        if (*(char **)(pcVar14 + 0xc) <= pcVar11 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar16 = *(char **)(pcVar8 + 0x4c);
        }
        *(int *)(pcVar14 + (int)pcVar11 * 4 + 0x14) = iVar4 + 1;
        pcVar12 = pcVar11 + 1;
        pcVar13 = pcVar8;
        if (pcVar16 == (char *)0x0) break;
        pcVar10 = pcVar16;
        if (*(char **)(pcVar16 + 0xc) <= pcVar11 + 2) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar10 = *(char **)(pcVar8 + 0x4c);
        }
        pcVar12 = (char *)(iVar4 + 2);
        *(char **)(pcVar16 + (int)pcVar11 * 4 + 0x18) = pcVar12;
        pcVar14 = pcVar10;
        if (pcVar10 == (char *)0x0) break;
        pcVar16 = pcVar11 + 3;
        if (pcVar16 < *(char **)(pcVar10 + 0xc)) {
          *(char **)(pcVar10 + (int)pcVar11 * 4 + 0x1c) = pcVar12;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar14 = *(char **)(pcVar8 + 0x4c);
          *(char **)(pcVar10 + (int)pcVar11 * 4 + 0x1c) = pcVar12;
          if (pcVar14 == (char *)0x0) break;
        }
        pcVar16 = pcVar11 + 4;
        pcVar12 = pcVar14;
        if (*(char **)(pcVar14 + 0xc) <= pcVar16) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar12 = *(char **)(pcVar8 + 0x4c);
        }
        *(int *)(pcVar14 + (int)pcVar11 * 4 + 0x20) = iVar4 + 3;
        if (pcVar12 == (char *)0x0) break;
        pcVar13 = pcVar11 + 5;
        if (*(char **)(pcVar12 + 0xc) <= pcVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(pcVar12 + (int)pcVar11 * 4 + 0x24) = iVar4;
        iVar4 = iVar4 + 4;
        if ((int)pcStack_50 <= iVar4) goto LAB_000432b4;
        pcVar11 = pcVar11 + 6;
        pcVar10 = *(char **)(pcVar8 + 0x4c);
      }
      goto LAB_0004338c;
    }
  }
  else {
    abStack_44[0] = *(char **)(*(int *)(pcVar8 + 0x4c) + 0xc) != pcVar12;
    if (abStack_44[0]) goto LAB_00043166;
  }
LAB_000432b4:
  pcVar14 = pcStack_54;
  pcVar12 = (char *)GetMesh(pcVar8,abStack_44,*(undefined4 *)(pcStack_54 + 0xc));
  pcVar13 = PTR_DAT_0127c5ec;
  uVar3 = BetterList<Vector3>::ToArray(pcVar14,*(undefined4 *)PTR_DAT_0127c5ec);
  if (pcVar12 != (char *)0x0) {
    UnityEngine.Mesh::set_vertices(pcVar12,uVar3,0);
    if (iStack_5c != 0) {
      uVar3 = BetterList<Vector3>::ToArray(iStack_5c,*(undefined4 *)pcVar13);
      UnityEngine.Mesh::set_normals(pcVar12,uVar3,0);
    }
    if (pcStack_58 != (char *)0x0) {
      uVar3 = BetterList<Vector4>::ToArray(pcStack_58,*(undefined4 *)PTR_DAT_0127c5f0);
      UnityEngine.Mesh::set_tangents(pcVar12,uVar3,0);
    }
    uVar3 = BetterList<Vector2>::ToArray(unaff_r8,*(undefined4 *)PTR_DAT_0127c5f4);
    UnityEngine.Mesh::set_uv(pcVar12,uVar3,0);
    uVar3 = BetterList<Color32>::ToArray(unaff_r10,*(undefined4 *)PTR_DAT_0127c5f8);
    UnityEngine.Mesh::set_colors32(pcVar12,uVar3,0);
    if (abStack_44[0] != false) {
      UnityEngine.Mesh::set_triangles(pcVar12,*(undefined4 *)(pcVar8 + 0x4c),0);
    }
    UnityEngine.Mesh::RecalculateBounds(pcVar12,0);
    iVar4 = *(int *)(pcVar8 + 0x20);
    pcVar14 = pcStack_58;
    if (iVar4 != 0) {
      if (pcRam01424318 == (code *)0x0) {
        pcRam01424318 =
             (code *)func_0x00e8c184("UnityEngine.MeshFilter::set_mesh(UnityEngine.Mesh)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424318)(iVar4,pcVar12);
      return;
    }
  }
LAB_0004338c:
  iVar4 = func_0x00e899f0();
  uStack_60 = 0x43391;
  pcStack_74 = pcVar16;
  pcStack_70 = pcVar12;
  pcStack_6c = pcVar13;
  pcStack_68 = pcVar14;
  ppbStack_64 = &pbStack_28;
  if (cRam0141c0a8 == '\0') {
    uVar3 = func_0x00e8f1d0(0x99);
    *(undefined4 *)PTR_DAT_0127c964 = uVar3;
    cRam0141c0a8 = '\x01';
  }
  fStack_78 = 0.0;
  fStack_7c = 0.0;
  if (*(char *)(iVar4 + 0x51) != '\0') {
    *(undefined1 *)(iVar4 + 0x51) = 0;
    UpdateMaterials(iVar4);
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x44),0,0);
  if (iVar7 != 1) {
    return;
  }
  uVar19 = FloatVectorNeg(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x2c)),2,2);
  uVar18 = FloatVectorNeg(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x30)),2,2);
  iVar7 = *(int *)(iVar4 + 0x44);
  uStack_80 = 0;
  uStack_84 = 0;
  UnityEngine.Vector2::_ctor
            (&uStack_84,(float)uVar19 / *(float *)(iVar4 + 0x34),
             (float)uVar18 / *(float *)(iVar4 + 0x38),0);
  if (iVar7 != 0) {
    UnityEngine.Material::set_mainTextureOffset(iVar7,uStack_84,uStack_80,0);
    iVar7 = *(int *)(iVar4 + 0x44);
    uStack_88 = 0;
    uStack_8c = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_8c,1.0 / *(float *)(iVar4 + 0x34),1.0 / *(float *)(iVar4 + 0x38),0);
    if (iVar7 != 0) {
      UnityEngine.Material::set_mainTextureScale(iVar7,uStack_8c,uStack_88,0);
      UnityEngine.Vector2::_ctor(&fStack_7c,0x447a0000,0x447a0000,0);
      if (0.0 < *(float *)(iVar4 + 0x3c)) {
        fStack_7c = *(float *)(iVar4 + 0x34) / *(float *)(iVar4 + 0x3c);
      }
      if (0.0 < *(float *)(iVar4 + 0x40)) {
        fStack_78 = *(float *)(iVar4 + 0x38) / *(float *)(iVar4 + 0x40);
      }
      iVar4 = *(int *)(iVar4 + 0x44);
      UnityEngine.Vector4::op_Implicit(&uStack_9c,0,fStack_7c,fStack_78);
      if (iVar4 != 0) {
        UnityEngine.Material::SetVector(iVar4,*(undefined4 *)PTR_DAT_0127c964,uStack_9c,uStack_98);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar7;
    cRam0141c0ac = '\x01';
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x18);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    iVar7 = func_0x00e97f1c();
  }
  uVar3 = NGUITools::DestroyImmediate(iVar7,uVar3);
  uVar3 = NGUITools::DestroyImmediate(uVar3,*(undefined4 *)(iVar4 + 0x1c));
  NGUITools::DestroyImmediate(uVar3,*(undefined4 *)(iVar4 + 0x44));
  uVar3 = *(undefined4 *)(iVar4 + 0x48);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = UnityEngine.Application::get_isEditor(0,0);
  if (iVar4 == 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(uVar3,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar3,0);
  return;
}



// void UIDrawCall__Set (UIDrawCall_o* __this, BetterList_Vector3__o* verts, BetterList_Vector3__o* norms, BetterList_Vector4__o* tans, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x3ed58

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIDrawCall::Set(char *param_1,char *param_2,int param_3,char *param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *unaff_r5;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  bool *pbStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  bool abStack_24 [4];
  
  pcVar7 = &cRam0141c0a4;
  if (cRam0141c0a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    unaff_r5 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a5);
    *(undefined4 *)PTR_DAT_0127c6ec = uVar1;
    uVar1 = func_0x00e8e864(0x800000a6);
    *(undefined4 *)PTR_DAT_0127c718 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a7);
    *(undefined4 *)PTR_DAT_0127c6f0 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a8);
    *(undefined4 *)PTR_DAT_0127c5ec = uVar1;
    uVar1 = func_0x00e8e864(0x800000a9);
    *(undefined4 *)PTR_DAT_0127c5f0 = uVar1;
    uVar1 = func_0x00e8e864(0x800000aa);
    *(undefined4 *)PTR_DAT_0127c5f4 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ab);
    *(undefined4 *)PTR_DAT_0127c5f8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x97);
    *(undefined4 *)PTR_DAT_0127c95c = uVar1;
    uVar1 = func_0x00e8f1d0(0x98);
    cRam0141c0a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c960 = uVar1;
  }
  abStack_24[0] = false;
  if (param_2 == (char *)0x0) goto LAB_0004338c;
  unaff_r5 = *(char **)(param_2 + 0xc);
  if ((int)unaff_r5 < 1) {
LAB_00042f12:
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar1 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x20),0);
      iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar2 == 1) {
        if ((*(int *)(param_1 + 0x20) == 0) ||
           (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x20),0), iVar2 == 0))
        goto LAB_0004338c;
        UnityEngine.Mesh::Clear(iVar2,0);
      }
      pcStack_2c = unaff_r5;
      uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pcStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppuVar3 = &PTR_DAT_0127c960;
LAB_00043112:
      uVar1 = System.String::Concat(0,*(undefined4 *)*ppuVar3,uVar1,0);
      UnityEngine.Debug::LogError(0,uVar1,0);
      return;
    }
    goto LAB_0004338c;
  }
  if (param_5 == 0) goto LAB_0004338c;
  if (unaff_r5 != *(char **)(param_5 + 0xc)) goto LAB_00042f12;
  if (param_6 == 0) goto LAB_0004338c;
  if (unaff_r5 != *(char **)(param_6 + 0xc) || ((uint)unaff_r5 & 3) != 0) goto LAB_00042f12;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x20),0,0);
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 == 0) goto LAB_0004338c;
    uVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar2,*(undefined4 *)PTR_DAT_0127c714);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 == 0) goto LAB_0004338c;
    uVar1 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar2,*(undefined4 *)PTR_DAT_0127c6ec);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 == 0) goto LAB_0004338c;
    uVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar2,*(undefined4 *)PTR_DAT_0127c718);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 == 0) goto LAB_0004338c;
    uVar1 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar2,*(undefined4 *)PTR_DAT_0127c6f0);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
LAB_00043080:
    UpdateMaterials(param_1);
  }
  else {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x44),0,0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x44) == 0) goto LAB_0004338c;
      pcVar7 = (char *)UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x44),0);
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_0004338c;
      uVar1 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x14),0);
      iVar2 = UnityEngine.Object::op_Inequality(0,pcVar7,uVar1,0);
      if (iVar2 == 1) goto LAB_00043080;
    }
  }
  if (64999 < *(int *)(param_2 + 0xc)) {
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_0004338c;
    uVar1 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x20),0);
    iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_0004338c;
      iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(param_1 + 0x20),0);
      if (iVar2 == 0) goto LAB_0004338c;
      UnityEngine.Mesh::Clear(iVar2,0);
    }
    uStack_28 = *(undefined4 *)(param_2 + 0xc);
    uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppuVar3 = &PTR_DAT_0127c95c;
    goto LAB_00043112;
  }
  pcVar7 = (char *)(((int)unaff_r5 >> 1) * 3);
  iStack_3c = param_3;
  pcStack_38 = param_4;
  pcStack_34 = param_2;
  pcStack_30 = unaff_r5;
  if (*(int *)(param_1 + 0x4c) == 0) {
    abStack_24[0] = true;
LAB_00043166:
    uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar1);
    pcVar4 = (char *)func_0x00e860a0(uVar1,pcVar7);
    *(char **)(param_1 + 0x4c) = pcVar4;
    if (0 < (int)pcStack_30) {
      pcVar6 = (char *)0x0;
      iVar2 = 0;
      while( true ) {
        param_2 = pcVar4;
        if (pcVar4 == (char *)0x0) break;
        if (pcVar6 < *(char **)(pcVar4 + 0xc)) {
          *(int *)(pcVar4 + (int)pcVar6 * 4 + 0x10) = iVar2;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          param_2 = *(char **)(param_1 + 0x4c);
          *(int *)(pcVar4 + (int)pcVar6 * 4 + 0x10) = iVar2;
          pcVar7 = pcVar6;
          if (param_2 == (char *)0x0) break;
        }
        param_4 = param_2;
        if (*(char **)(param_2 + 0xc) <= pcVar6 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          param_4 = *(char **)(param_1 + 0x4c);
        }
        *(int *)(param_2 + (int)pcVar6 * 4 + 0x14) = iVar2 + 1;
        pcVar7 = pcVar6 + 1;
        unaff_r5 = param_1;
        if (param_4 == (char *)0x0) break;
        pcVar4 = param_4;
        if (*(char **)(param_4 + 0xc) <= pcVar6 + 2) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar4 = *(char **)(param_1 + 0x4c);
        }
        pcVar7 = (char *)(iVar2 + 2);
        *(char **)(param_4 + (int)pcVar6 * 4 + 0x18) = pcVar7;
        param_2 = pcVar4;
        if (pcVar4 == (char *)0x0) break;
        param_4 = pcVar6 + 3;
        if (param_4 < *(char **)(pcVar4 + 0xc)) {
          *(char **)(pcVar4 + (int)pcVar6 * 4 + 0x1c) = pcVar7;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          param_2 = *(char **)(param_1 + 0x4c);
          *(char **)(pcVar4 + (int)pcVar6 * 4 + 0x1c) = pcVar7;
          if (param_2 == (char *)0x0) break;
        }
        param_4 = pcVar6 + 4;
        pcVar7 = param_2;
        if (*(char **)(param_2 + 0xc) <= param_4) {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar7 = *(char **)(param_1 + 0x4c);
        }
        *(int *)(param_2 + (int)pcVar6 * 4 + 0x20) = iVar2 + 3;
        if (pcVar7 == (char *)0x0) break;
        unaff_r5 = pcVar6 + 5;
        if (*(char **)(pcVar7 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(pcVar7 + (int)pcVar6 * 4 + 0x24) = iVar2;
        iVar2 = iVar2 + 4;
        if ((int)pcStack_30 <= iVar2) goto LAB_000432b4;
        pcVar6 = pcVar6 + 6;
        pcVar4 = *(char **)(param_1 + 0x4c);
      }
      goto LAB_0004338c;
    }
  }
  else {
    abStack_24[0] = *(char **)(*(int *)(param_1 + 0x4c) + 0xc) != pcVar7;
    if (abStack_24[0]) goto LAB_00043166;
  }
LAB_000432b4:
  param_2 = pcStack_34;
  pcVar7 = (char *)GetMesh(param_1,abStack_24,*(undefined4 *)(pcStack_34 + 0xc));
  unaff_r5 = PTR_DAT_0127c5ec;
  uVar1 = BetterList<Vector3>::ToArray(param_2,*(undefined4 *)PTR_DAT_0127c5ec);
  if (pcVar7 != (char *)0x0) {
    UnityEngine.Mesh::set_vertices(pcVar7,uVar1,0);
    param_2 = pcStack_38;
    if (iStack_3c != 0) {
      uVar1 = BetterList<Vector3>::ToArray(iStack_3c,*(undefined4 *)unaff_r5);
      UnityEngine.Mesh::set_normals(pcVar7,uVar1,0);
    }
    if (param_2 != (char *)0x0) {
      uVar1 = BetterList<Vector4>::ToArray(param_2,*(undefined4 *)PTR_DAT_0127c5f0);
      UnityEngine.Mesh::set_tangents(pcVar7,uVar1,0);
    }
    uVar1 = BetterList<Vector2>::ToArray(param_5,*(undefined4 *)PTR_DAT_0127c5f4);
    UnityEngine.Mesh::set_uv(pcVar7,uVar1,0);
    uVar1 = BetterList<Color32>::ToArray(param_6,*(undefined4 *)PTR_DAT_0127c5f8);
    UnityEngine.Mesh::set_colors32(pcVar7,uVar1,0);
    if (abStack_24[0] != false) {
      UnityEngine.Mesh::set_triangles(pcVar7,*(undefined4 *)(param_1 + 0x4c),0);
    }
    UnityEngine.Mesh::RecalculateBounds(pcVar7,0);
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      if (pcRam01424318 == (code *)0x0) {
        pcRam01424318 =
             (code *)func_0x00e8c184("UnityEngine.MeshFilter::set_mesh(UnityEngine.Mesh)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424318)(iVar2,pcVar7);
      return;
    }
  }
LAB_0004338c:
  iVar2 = func_0x00e899f0();
  uStack_40 = 0x43391;
  pcStack_54 = param_4;
  pcStack_50 = pcVar7;
  pcStack_4c = unaff_r5;
  pcStack_48 = param_2;
  pbStack_44 = abStack_24 + 0x1c;
  if (cRam0141c0a8 == '\0') {
    uVar1 = func_0x00e8f1d0(0x99);
    *(undefined4 *)PTR_DAT_0127c964 = uVar1;
    cRam0141c0a8 = '\x01';
  }
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  if (*(char *)(iVar2 + 0x51) != '\0') {
    *(undefined1 *)(iVar2 + 0x51) = 0;
    UpdateMaterials(iVar2);
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x44),0,0);
  if (iVar5 != 1) {
    return;
  }
  uVar8 = FloatVectorNeg(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x2c)),2,2);
  uVar9 = FloatVectorNeg(CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x30)),2,2);
  iVar5 = *(int *)(iVar2 + 0x44);
  uStack_60 = 0;
  uStack_64 = 0;
  UnityEngine.Vector2::_ctor
            (&uStack_64,(float)uVar8 / *(float *)(iVar2 + 0x34),
             (float)uVar9 / *(float *)(iVar2 + 0x38),0);
  if (iVar5 != 0) {
    UnityEngine.Material::set_mainTextureOffset(iVar5,uStack_64,uStack_60,0);
    iVar5 = *(int *)(iVar2 + 0x44);
    uStack_68 = 0;
    uStack_6c = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_6c,1.0 / *(float *)(iVar2 + 0x34),1.0 / *(float *)(iVar2 + 0x38),0);
    if (iVar5 != 0) {
      UnityEngine.Material::set_mainTextureScale(iVar5,uStack_6c,uStack_68,0);
      UnityEngine.Vector2::_ctor(&fStack_5c,0x447a0000,0x447a0000,0);
      if (0.0 < *(float *)(iVar2 + 0x3c)) {
        fStack_5c = *(float *)(iVar2 + 0x34) / *(float *)(iVar2 + 0x3c);
      }
      if (0.0 < *(float *)(iVar2 + 0x40)) {
        fStack_58 = *(float *)(iVar2 + 0x38) / *(float *)(iVar2 + 0x40);
      }
      iVar2 = *(int *)(iVar2 + 0x44);
      UnityEngine.Vector4::op_Implicit(&uStack_7c,0,fStack_5c,fStack_58);
      if (iVar2 != 0) {
        UnityEngine.Material::SetVector(iVar2,*(undefined4 *)PTR_DAT_0127c964,uStack_7c,uStack_78);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar5;
    cRam0141c0ac = '\x01';
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x18);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  uVar1 = NGUITools::DestroyImmediate(iVar5,uVar1);
  uVar1 = NGUITools::DestroyImmediate(uVar1,*(undefined4 *)(iVar2 + 0x1c));
  NGUITools::DestroyImmediate(uVar1,*(undefined4 *)(iVar2 + 0x44));
  uVar1 = *(undefined4 *)(iVar2 + 0x48);
  iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = UnityEngine.Application::get_isEditor(0,0);
  if (iVar2 == 1) {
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
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar1,0);
  return;
}



// void UIDrawCall__OnWillRenderObject (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3f390

void UIDrawCall::OnWillRenderObject(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  iVar1 = (int)register0x00000054 + -8;
  if (cRam0141c0a8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x99);
    *(undefined4 *)PTR_DAT_0127c964 = uVar2;
    cRam0141c0a8 = '\x01';
  }
  uStack_1c = 0.0;
  fStack_20 = 0.0;
  if (*(char *)(param_1 + 0x51) != '\0') {
    *(undefined1 *)(param_1 + 0x51) = 0;
    UpdateMaterials(param_1);
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x44),0,0);
  if (iVar3 != 1) {
    return;
  }
  uVar6 = FloatVectorNeg(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2c)),2,2);
  uVar7 = FloatVectorNeg(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x30)),2,2);
  iVar3 = *(int *)(param_1 + 0x44);
  uStack_24 = 0;
  uStack_28 = 0;
  UnityEngine.Vector2::_ctor
            (&uStack_28,(float)uVar6 / *(float *)(param_1 + 0x34),
             (float)uVar7 / *(float *)(param_1 + 0x38),0);
  if (iVar3 != 0) {
    UnityEngine.Material::set_mainTextureOffset(iVar3,uStack_28,uStack_24,0);
    iVar3 = *(int *)(param_1 + 0x44);
    uStack_2c = 0;
    uStack_30 = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_30,1.0 / *(float *)(param_1 + 0x34),1.0 / *(float *)(param_1 + 0x38),0);
    if (iVar3 != 0) {
      UnityEngine.Material::set_mainTextureScale(iVar3,uStack_30,uStack_2c,0);
      UnityEngine.Vector2::_ctor(&fStack_20,0x447a0000,0x447a0000,0);
      if (0.0 < *(float *)(param_1 + 0x3c)) {
        fStack_20 = *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x3c);
      }
      if (0.0 < *(float *)(param_1 + 0x40)) {
        uStack_1c = *(float *)(param_1 + 0x38) / *(float *)(param_1 + 0x40);
      }
      iVar3 = *(int *)(param_1 + 0x44);
      UnityEngine.Vector4::op_Implicit(&uStack_40,0,fStack_20,uStack_1c,0);
      param_1 = 0;
      if (iVar3 != 0) {
        UnityEngine.Material::SetVector
                  (iVar3,*(undefined4 *)PTR_DAT_0127c964,uStack_40,uStack_3c,uStack_38,uStack_34,0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar2 = 0x434ff;
  if (cRam0141c0ac == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar4;
    cRam0141c0ac = '\x01';
  }
  uVar5 = *(undefined4 *)(iVar3 + 0x18);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  uVar5 = NGUITools::DestroyImmediate(iVar4,uVar5);
  uVar5 = NGUITools::DestroyImmediate(uVar5,*(undefined4 *)(iVar3 + 0x1c));
  NGUITools::DestroyImmediate(uVar5,*(undefined4 *)(iVar3 + 0x44));
  uVar5 = *(undefined4 *)(iVar3 + 0x48);
  iVar1 = UnityEngine.Object::op_Inequality(0,uVar5,0,0,param_1,iVar1,uVar2);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = UnityEngine.Application::get_isEditor(0,0);
  if (iVar1 == 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(uVar5,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar5,0);
  return;
}



// void UIDrawCall__OnDestroy (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3f500

void UIDrawCall::OnDestroy(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c0ac == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam0141c0ac = '\x01';
  }
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    iVar1 = func_0x00e97f1c();
  }
  uVar2 = NGUITools::DestroyImmediate(iVar1,uVar2);
  uVar2 = NGUITools::DestroyImmediate(uVar2,*(undefined4 *)(param_1 + 0x1c));
  NGUITools::DestroyImmediate(uVar2,*(undefined4 *)(param_1 + 0x44));
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0,unaff_r4,unaff_r7,unaff_lr);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = UnityEngine.Application::get_isEditor(0,0);
  if (iVar1 == 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(uVar2,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar2,0);
  return;
}



