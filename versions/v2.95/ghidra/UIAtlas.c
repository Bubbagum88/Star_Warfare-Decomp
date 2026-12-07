// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAtlas___ctor (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44d2c

void UIAtlas::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c17c == '\0') {
    uVar1 = func_0x00e8e7f8(0x9c);
    *(undefined4 *)PTR_DAT_0127cbb8 = uVar1;
    uVar1 = func_0x00e8e864(0x800000cf);
    *(undefined4 *)PTR_DAT_0127cb8c = uVar1;
    cRam0141c17c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbb8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cb8c);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// UnityEngine_Material_o* UIAtlas__get_spriteMaterial (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44db4

undefined4 UIAtlas::get_spriteMaterial(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_00048dd4;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_00048dd4:
  return *(undefined4 *)(param_1 + 0x10);
}



// void UIAtlas__set_spriteMaterial (UIAtlas_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x44dd8

uint UIAtlas::set_spriteMaterial(uint param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  uint unaff_r8;
  uint uVar9;
  int **ppiVar10;
  int *piStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  do {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar2 != 1) goto LAB_00048dfa;
    param_1 = *(uint *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_00048dfa:
  uVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (uVar3 != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return uVar3;
  }
  MarkAsDirty(param_1);
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  uVar3 = 0x141c194;
  if (cRam0141c194 == '\0') {
    uVar4 = func_0x00e8e844(0x9e);
    *(undefined4 *)PTR_DAT_0127cce4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9f);
    *(undefined4 *)PTR_DAT_0127ccdc = uVar4;
    uVar4 = func_0x00e8e864(0x800000d2);
    *(undefined4 *)PTR_DAT_0127cbf8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000d3);
    *(undefined4 *)PTR_DAT_0127cbf4 = uVar4;
    cRam0141c194 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
  uVar8 = param_1;
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x20) != 0) {
      MarkAsDirty();
      goto LAB_00048eea;
    }
  }
  else {
LAB_00048eea:
    piStack_28 = (int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r8 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf8);
    if (unaff_r8 != 0) {
      uStack_24 = *(uint *)(unaff_r8 + 0xc);
      if (0 < (int)uStack_24) {
        uVar3 = unaff_r8 + 0x10;
        uVar8 = 0;
        do {
          uVar5 = *(uint *)(unaff_r8 + 0xc);
          if (uVar5 <= uVar8) {
            func_0x00e89b48();
            uVar5 = func_0x00e89944();
          }
          unaff_r6 = *(int *)(uVar3 + uVar8 * 4);
          if (unaff_r6 == 0) goto LAB_000490ea;
          iVar2 = CheckIfRelated(uVar5,param_1,*(undefined4 *)(unaff_r6 + 0x70));
          if (iVar2 == 1) {
            uVar4 = *(undefined4 *)(unaff_r6 + 0x70);
            UISprite::set_atlas(unaff_r6,0);
            UISprite::set_atlas(unaff_r6,uVar4);
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uStack_24);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127cce4,0);
      uVar4 = UnityEngine.Resources::FindObjectsOfTypeAll(0,uVar4,0);
      uVar8 = func_0x00e91ac4(uVar4,*(undefined4 *)PTR_DAT_0127ccdc);
      if (uVar8 != 0) {
        uStack_24 = *(uint *)(uVar8 + 0xc);
        if (0 < (int)uStack_24) {
          uVar3 = uVar8 + 0x10;
          uVar5 = 0;
          do {
            if (*(uint *)(uVar8 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(uVar3 + uVar5 * 4);
            if (unaff_r6 == 0) goto LAB_000490ea;
            uVar4 = UIFont::get_atlas(unaff_r6);
            iVar2 = CheckIfRelated(uVar4,param_1,uVar4);
            if (iVar2 == 1) {
              uVar4 = UIFont::get_atlas(unaff_r6);
              UIFont::set_atlas(unaff_r6,0);
              UIFont::set_atlas(unaff_r6,uVar4);
              unaff_r8 = uVar3;
            }
            uVar5 = uVar5 + 1;
          } while ((int)uVar5 < (int)uStack_24);
        }
        if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
        uStack_24 = uVar5;
        if (uVar5 != 0) {
          uVar3 = *(uint *)(uVar5 + 0xc);
          if (0 < (int)uVar3) {
            uVar8 = uVar5 + 0x10;
            unaff_r8 = 0;
            uVar9 = uVar5;
            do {
              if (*(uint *)(uVar9 + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(uVar8 + unaff_r8 * 4);
              if (unaff_r6 == 0) goto LAB_000490ea;
              uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x70),0,0);
              if (uVar5 == 1) {
                if (*(int *)(unaff_r6 + 0x70) == 0) goto LAB_000490ea;
                uVar4 = UIFont::get_atlas();
                uVar5 = CheckIfRelated(uVar4,param_1,uVar4);
                if (uVar5 == 1) {
                  uVar4 = *(undefined4 *)(unaff_r6 + 0x70);
                  UILabel::set_font(unaff_r6,0);
                  uVar9 = uStack_24;
                  uVar5 = UILabel::set_font(unaff_r6,uVar4);
                }
              }
              unaff_r8 = unaff_r8 + 1;
            } while ((int)unaff_r8 < (int)uVar3);
          }
          return uVar5;
        }
      }
    }
  }
LAB_000490ea:
  iVar2 = func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  uStack_2c = 0x490ef;
  ppiVar10 = &piStack_30;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  do {
    if (cRam0141c180 == '\0') {
      uVar4 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar4;
      cRam0141c180 = '\x01';
    }
    iVar6 = UnityEngine.Object::op_Inequality
                      (0,*(undefined4 *)(iVar2 + 0x20),0,0,unaff_r8,uVar3,uVar8,unaff_r6);
    if (iVar6 != 1) goto LAB_0004913e;
    iVar2 = *(int *)(iVar2 + 0x20);
  } while (iVar2 != 0);
  func_0x00e899f0();
LAB_0004913e:
  iVar6 = *(int *)(iVar2 + 0x24);
  if (iVar6 != -1) goto LAB_000491a0;
  iVar6 = get_spriteMaterial(iVar2);
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar7 == 1) {
    if (iVar6 == 0) goto LAB_000491ac;
    uVar4 = UnityEngine.Material::get_shader(iVar6,0);
    iVar7 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
    if (iVar7 != 1) goto LAB_0004919a;
    iVar6 = UnityEngine.Material::get_shader(iVar6,0);
    if ((iVar6 == 0) || (iVar6 = UnityEngine.Object::get_name(iVar6,0), iVar6 == 0))
    goto LAB_000491ac;
    iVar6 = System.String::Contains(iVar6,*(undefined4 *)puVar1,0);
    if (iVar6 == 0) goto LAB_0004919a;
    iVar6 = 1;
  }
  else {
LAB_0004919a:
    iVar6 = 0;
  }
  if (iVar2 == 0) {
LAB_000491ac:
    iVar6 = func_0x00e899f0();
    uVar4 = 0x491b1;
    do {
      iVar7 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(iVar6 + 0x20),0,0,iVar2,ppiVar10,uVar4);
      if (iVar7 != 1) goto LAB_000491d0;
      iVar6 = *(int *)(iVar6 + 0x20);
    } while (iVar6 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return *(uint *)(iVar6 + 0x14);
  }
  *(int *)(iVar2 + 0x24) = iVar6;
LAB_000491a0:
  return (uint)(iVar6 == 1);
}



// void UIAtlas__MarkAsDirty (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44e28

uint UIAtlas::MarkAsDirty(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r6;
  uint unaff_r8;
  uint uVar9;
  int **ppiVar10;
  int *piStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  uVar7 = 0x141c194;
  if (cRam0141c194 == '\0') {
    uVar2 = func_0x00e8e844(0x9e);
    *(undefined4 *)PTR_DAT_0127cce4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9f);
    *(undefined4 *)PTR_DAT_0127ccdc = uVar2;
    uVar2 = func_0x00e8e864(0x800000d2);
    *(undefined4 *)PTR_DAT_0127cbf8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000d3);
    *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
    cRam0141c194 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
  uVar8 = param_1;
  if (iVar3 == 1) {
    if (*(int *)(param_1 + 0x20) != 0) {
      MarkAsDirty();
      goto LAB_00048eea;
    }
  }
  else {
LAB_00048eea:
    piStack_28 = (int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r8 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf8);
    if (unaff_r8 != 0) {
      uStack_24 = *(uint *)(unaff_r8 + 0xc);
      if (0 < (int)uStack_24) {
        uVar7 = unaff_r8 + 0x10;
        uVar8 = 0;
        do {
          uVar4 = *(uint *)(unaff_r8 + 0xc);
          if (uVar4 <= uVar8) {
            func_0x00e89b48();
            uVar4 = func_0x00e89944();
          }
          unaff_r6 = *(int *)(uVar7 + uVar8 * 4);
          if (unaff_r6 == 0) goto LAB_000490ea;
          iVar3 = CheckIfRelated(uVar4,param_1,*(undefined4 *)(unaff_r6 + 0x70));
          if (iVar3 == 1) {
            uVar2 = *(undefined4 *)(unaff_r6 + 0x70);
            UISprite::set_atlas(unaff_r6,0);
            UISprite::set_atlas(unaff_r6,uVar2);
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uStack_24);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127cce4,0);
      uVar2 = UnityEngine.Resources::FindObjectsOfTypeAll(0,uVar2,0);
      uVar8 = func_0x00e91ac4(uVar2,*(undefined4 *)PTR_DAT_0127ccdc);
      if (uVar8 != 0) {
        uStack_24 = *(uint *)(uVar8 + 0xc);
        if (0 < (int)uStack_24) {
          uVar7 = uVar8 + 0x10;
          uVar4 = 0;
          do {
            if (*(uint *)(uVar8 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(uVar7 + uVar4 * 4);
            if (unaff_r6 == 0) goto LAB_000490ea;
            uVar2 = UIFont::get_atlas(unaff_r6);
            iVar3 = CheckIfRelated(uVar2,param_1,uVar2);
            if (iVar3 == 1) {
              uVar2 = UIFont::get_atlas(unaff_r6);
              UIFont::set_atlas(unaff_r6,0);
              UIFont::set_atlas(unaff_r6,uVar2);
              unaff_r8 = uVar7;
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)uStack_24);
        }
        if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
        uStack_24 = uVar4;
        if (uVar4 != 0) {
          uVar7 = *(uint *)(uVar4 + 0xc);
          if (0 < (int)uVar7) {
            uVar8 = uVar4 + 0x10;
            unaff_r8 = 0;
            uVar9 = uVar4;
            do {
              if (*(uint *)(uVar9 + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(uVar8 + unaff_r8 * 4);
              if (unaff_r6 == 0) goto LAB_000490ea;
              uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x70),0,0);
              if (uVar4 == 1) {
                if (*(int *)(unaff_r6 + 0x70) == 0) goto LAB_000490ea;
                uVar2 = UIFont::get_atlas();
                uVar4 = CheckIfRelated(uVar2,param_1,uVar2);
                if (uVar4 == 1) {
                  uVar2 = *(undefined4 *)(unaff_r6 + 0x70);
                  UILabel::set_font(unaff_r6,0);
                  uVar9 = uStack_24;
                  uVar4 = UILabel::set_font(unaff_r6,uVar2);
                }
              }
              unaff_r8 = unaff_r8 + 1;
            } while ((int)unaff_r8 < (int)uVar7);
          }
          return uVar4;
        }
      }
    }
  }
LAB_000490ea:
  iVar3 = func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  uStack_2c = 0x490ef;
  ppiVar10 = &piStack_30;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  do {
    if (cRam0141c180 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar2;
      cRam0141c180 = '\x01';
    }
    iVar5 = UnityEngine.Object::op_Inequality
                      (0,*(undefined4 *)(iVar3 + 0x20),0,0,unaff_r8,uVar7,uVar8,unaff_r6);
    if (iVar5 != 1) goto LAB_0004913e;
    iVar3 = *(int *)(iVar3 + 0x20);
  } while (iVar3 != 0);
  func_0x00e899f0();
LAB_0004913e:
  iVar5 = *(int *)(iVar3 + 0x24);
  if (iVar5 != -1) goto LAB_000491a0;
  iVar5 = get_spriteMaterial(iVar3);
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar6 == 1) {
    if (iVar5 == 0) goto LAB_000491ac;
    uVar2 = UnityEngine.Material::get_shader(iVar5,0);
    iVar6 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar6 != 1) goto LAB_0004919a;
    iVar5 = UnityEngine.Material::get_shader(iVar5,0);
    if ((iVar5 == 0) || (iVar5 = UnityEngine.Object::get_name(iVar5,0), iVar5 == 0))
    goto LAB_000491ac;
    iVar5 = System.String::Contains(iVar5,*(undefined4 *)puVar1,0);
    if (iVar5 == 0) goto LAB_0004919a;
    iVar5 = 1;
  }
  else {
LAB_0004919a:
    iVar5 = 0;
  }
  if (iVar3 == 0) {
LAB_000491ac:
    iVar5 = func_0x00e899f0();
    uVar2 = 0x491b1;
    do {
      iVar6 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(iVar5 + 0x20),0,0,iVar3,ppiVar10,uVar2);
      if (iVar6 != 1) goto LAB_000491d0;
      iVar5 = *(int *)(iVar5 + 0x20);
    } while (iVar5 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return *(uint *)(iVar5 + 0x14);
  }
  *(int *)(iVar3 + 0x24) = iVar5;
LAB_000491a0:
  return (uint)(iVar5 == 1);
}



// bool UIAtlas__get_premultipliedAlpha (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x450f0

uint UIAtlas::get_premultipliedAlpha(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStackY_a4 [128];
  undefined1 *puVar5;
  
  puVar1 = PTR_DAT_0127cd38;
  puVar5 = auStackY_a4 + 0x9c;
  do {
    if (cRam0141c180 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar2;
      cRam0141c180 = '\x01';
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar3 != 1) goto LAB_0004913e;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004913e:
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 != -1) goto LAB_000491a0;
  iVar3 = get_spriteMaterial(param_1);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 == 1) {
    if (iVar3 == 0) goto LAB_000491ac;
    uVar2 = UnityEngine.Material::get_shader(iVar3,0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar4 != 1) goto LAB_0004919a;
    iVar3 = UnityEngine.Material::get_shader(iVar3,0);
    if ((iVar3 == 0) || (iVar3 = UnityEngine.Object::get_name(iVar3,0), iVar3 == 0))
    goto LAB_000491ac;
    iVar3 = System.String::Contains(iVar3,*(undefined4 *)puVar1,0);
    if (iVar3 == 0) goto LAB_0004919a;
    iVar3 = 1;
  }
  else {
LAB_0004919a:
    iVar3 = 0;
  }
  if (param_1 == 0) {
LAB_000491ac:
    iVar3 = func_0x00e899f0();
    uVar2 = 0x491b1;
    do {
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(iVar3 + 0x20),0,0,param_1,puVar5,uVar2);
      if (iVar4 != 1) goto LAB_000491d0;
      iVar3 = *(int *)(iVar3 + 0x20);
    } while (iVar3 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return *(uint *)(iVar3 + 0x14);
  }
  *(int *)(param_1 + 0x24) = iVar3;
LAB_000491a0:
  return (uint)(iVar3 == 1);
}



// System_Collections_Generic_List_UIAtlas_Sprite__o* UIAtlas__get_spriteList (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x451b0

undefined4 UIAtlas::get_spriteList(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_000491d0;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_000491d0:
  return *(undefined4 *)(param_1 + 0x14);
}



// void UIAtlas__set_spriteList (UIAtlas_o* __this, System_Collections_Generic_List_UIAtlas_Sprite__o* value, const MethodInfo* method);
// RVA 0x451d4

void UIAtlas::set_spriteList(int param_1,undefined4 param_2)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_000491f6;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_000491f6:
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// UnityEngine_Texture_o* UIAtlas__get_texture (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x451fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 UIAtlas::get_texture(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_0004921c;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004921c:
  uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if ((int)uVar4 != 1) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    if (cRam014245e4 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127cf80;
    }
    else {
      uVar3 = func_0x00e8f1d0(0x130);
      *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
      cRam014245e4 = '\x01';
    }
    if (pcRam01424890 == (code *)0x0) {
      pcRam01424890 = (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)");
    }
    uVar3 = (*pcRam01424890)(uVar3);
    if (pcRam014248a8 == (code *)0x0) {
      pcRam014248a8 = (code *)func_0x00e8c184("UnityEngine.Material::GetTexture(System.Int32)");
    }
                    /* WARNING: Could not recover jumptable at 0x00515f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam014248a8)(iVar1,uVar3);
    return uVar3;
  }
  iVar1 = func_0x00e899f0(0,(int)((ulonglong)uVar4 >> 0x20));
  do {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x20),0,0);
    if (iVar2 != 1) goto LAB_00049264;
    iVar1 = *(int *)(iVar1 + 0x20);
  } while (iVar1 != 0);
  func_0x00e899f0();
LAB_00049264:
  return *(undefined4 *)(iVar1 + 0x18);
}



// int32_t UIAtlas__get_coordinates (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45244

undefined4 UIAtlas::get_coordinates(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_00049264;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_00049264:
  return *(undefined4 *)(param_1 + 0x18);
}



// void UIAtlas__set_coordinates (UIAtlas_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x45268

int UIAtlas::set_coordinates(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined8 *puVar6;
  undefined4 unaff_r5;
  int iVar7;
  int iVar8;
  undefined4 unaff_r11;
  undefined8 uVar9;
  undefined8 auStack_68 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 auStack_48 [2];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  
  puStack_14 = unaff_r4;
  puStack_10 = (undefined4 *)unaff_r5;
  uStack_18 = unaff_r11;
  while( true ) {
    if (cRam0141c184 == '\0') {
      uVar1 = func_0x00e8f1d0(0x9f);
      *(undefined4 *)PTR_DAT_0127cd3c = uVar1;
      cRam0141c184 = '\x01';
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar2 != 1) goto LAB_000492ca;
    if (*(int *)(param_1 + 0x20) == 0) break;
    param_1 = *(int *)(param_1 + 0x20);
  }
  do {
    func_0x00e899f0();
LAB_000492ca:
    if (*(int *)(param_1 + 0x18) == param_2) {
      return *(int *)(param_1 + 0x18);
    }
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar2 != 0) goto LAB_000492fc;
  } while (*(int *)(param_1 + 0x10) == 0);
  uVar1 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x10),0);
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 == 1) {
LAB_000492fc:
    iVar2 = *(int *)PTR_DAT_0127cd3c;
    uStack_c = puStack_10;
    puStack_10 = puStack_14;
    if (cRam0142463c == '\0') {
      uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
      cRam0142463c = '\x01';
    }
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&uStack_18,3,iVar2);
      uVar1 = (*(code *)*puStack_14)(uStack_18);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    iVar2 = (*pcRam014249d8)(2,uVar1,0);
    return iVar2;
  }
  *(int *)(param_1 + 0x18) = param_2;
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar2 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x10),0),
     *(int *)(param_1 + 0x14) != 0)) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        if (*(int *)(param_1 + 0x14) == 0) goto LAB_000494f6;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar8);
        if (iVar4 == 0 || iVar2 == 0) goto LAB_000494f6;
        uVar1 = *(undefined4 *)(iVar4 + 0xc);
        uVar5 = *(undefined4 *)(iVar4 + 0x10);
        iVar7 = *(int *)(param_1 + 0x18);
        func_0x00e97d5c(&uStack_28,4,iVar2);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,5,iVar2);
        (*(code *)*puStack_24)(uStack_28);
        if (iVar7 == 1) {
          NGUIMath::ConvertToTexCoords(&uStack_38,0,uVar1,uVar5);
          *(undefined8 *)(iVar4 + 0xc) = uStack_38;
          *(undefined8 *)(iVar4 + 0x14) = uStack_30;
          uVar1 = *(undefined4 *)(iVar4 + 0x1c);
          uVar5 = *(undefined4 *)(iVar4 + 0x20);
          func_0x00e97d5c(&uStack_28,4,iVar2);
          (*(code *)*puStack_24)(uStack_28);
          func_0x00e97d5c(&uStack_28,5,iVar2);
          (*(code *)*puStack_24)(uStack_28);
          puVar6 = auStack_48;
          NGUIMath::ConvertToTexCoords(puVar6,0,uVar1,uVar5);
        }
        else {
          NGUIMath::ConvertToPixels(&uStack_58,0,uVar1,uVar5);
          *(undefined8 *)(iVar4 + 0xc) = uStack_58;
          *(undefined8 *)(iVar4 + 0x14) = uStack_50;
          uVar1 = *(undefined4 *)(iVar4 + 0x1c);
          uVar5 = *(undefined4 *)(iVar4 + 0x20);
          func_0x00e97d5c(&uStack_28,4,iVar2);
          (*(code *)*puStack_24)(uStack_28);
          func_0x00e97d5c(&uStack_28,5,iVar2);
          (*(code *)*puStack_24)(uStack_28);
          puVar6 = auStack_68;
          NGUIMath::ConvertToPixels(puVar6,0,uVar1,uVar5);
        }
        iVar8 = iVar8 + 1;
        uVar9 = puVar6[1];
        *(undefined8 *)(iVar4 + 0x1c) = *puVar6;
        *(undefined8 *)(iVar4 + 0x24) = uVar9;
      } while (iVar8 < iVar3);
    }
    return iVar3;
  }
LAB_000494f6:
  iVar2 = func_0x00e899f0();
  do {
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x20),0,0);
    if (iVar3 != 1) goto LAB_0004951c;
    iVar2 = *(int *)(iVar2 + 0x20);
  } while (iVar2 != 0);
  func_0x00e899f0();
LAB_0004951c:
  return *(int *)(iVar2 + 0x1c);
}



// float UIAtlas__get_pixelSize (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x454fc

undefined4 UIAtlas::get_pixelSize(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_0004951c;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004951c:
  return *(undefined4 *)(param_1 + 0x1c);
}



// void UIAtlas__set_pixelSize (UIAtlas_o* __this, float value, const MethodInfo* method);
// RVA 0x45520

/* WARNING: Restarted to delay deadcode elimination for space: stack */

float UIAtlas::set_pixelSize(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  
  do {
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar7 != 1) goto LAB_00049544;
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_00049544:
  fVar8 = (float)UnityEngine.Mathf::Clamp(0,param_2,0x3e800000,0x40800000);
  if (*(float *)(param_1 + 0x1c) == fVar8) {
    return fVar8;
  }
  *(float *)(param_1 + 0x1c) = fVar8;
  if (cRam0141c194 == '\0') {
    uVar2 = func_0x00e8e844(0x9e);
    *(undefined4 *)PTR_DAT_0127cce4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9f);
    *(undefined4 *)PTR_DAT_0127ccdc = uVar2;
    uVar2 = func_0x00e8e864(0x800000d2);
    *(undefined4 *)PTR_DAT_0127cbf8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000d3);
    *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
    cRam0141c194 = '\x01';
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
  if (iVar7 == 1) {
    if (*(int *)(param_1 + 0x20) != 0) {
      MarkAsDirty();
      goto LAB_00048eea;
    }
  }
  else {
LAB_00048eea:
    puVar1 = PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf8);
    if (iVar7 != 0) {
      iVar3 = *(int *)(iVar7 + 0xc);
      if (0 < iVar3) {
        uVar9 = 0;
        do {
          uVar4 = *(uint *)(iVar7 + 0xc);
          if (uVar4 <= uVar9) {
            func_0x00e89b48();
            uVar4 = func_0x00e89944();
          }
          iVar10 = *(int *)(iVar7 + 0x10 + uVar9 * 4);
          if (iVar10 == 0) goto LAB_000490ea;
          iVar5 = CheckIfRelated(uVar4,param_1,*(undefined4 *)(iVar10 + 0x70));
          if (iVar5 == 1) {
            uVar2 = *(undefined4 *)(iVar10 + 0x70);
            UISprite::set_atlas(iVar10,0);
            UISprite::set_atlas(iVar10,uVar2);
          }
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < iVar3);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127cce4,0);
      uVar2 = UnityEngine.Resources::FindObjectsOfTypeAll(0,uVar2,0);
      iVar7 = func_0x00e91ac4(uVar2,*(undefined4 *)PTR_DAT_0127ccdc);
      if (iVar7 != 0) {
        iVar3 = *(int *)(iVar7 + 0xc);
        if (0 < iVar3) {
          uVar9 = 0;
          do {
            if (*(uint *)(iVar7 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = *(int *)(iVar7 + 0x10 + uVar9 * 4);
            if (iVar10 == 0) goto LAB_000490ea;
            uVar2 = UIFont::get_atlas(iVar10);
            iVar5 = CheckIfRelated(uVar2,param_1,uVar2);
            if (iVar5 == 1) {
              uVar2 = UIFont::get_atlas(iVar10);
              UIFont::set_atlas(iVar10,0);
              UIFont::set_atlas(iVar10,uVar2);
            }
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < iVar3);
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        fVar8 = (float)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
        if (fVar8 != 0.0) {
          iVar7 = *(int *)((int)fVar8 + 0xc);
          fVar6 = fVar8;
          if (0 < iVar7) {
            uVar9 = 0;
            do {
              if (*(uint *)((int)fVar8 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)((int)fVar8 + 0x10 + uVar9 * 4);
              if (iVar3 == 0) goto LAB_000490ea;
              fVar6 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
              if (fVar6 == 1.4013e-45) {
                if (*(int *)(iVar3 + 0x70) == 0) goto LAB_000490ea;
                uVar2 = UIFont::get_atlas();
                fVar6 = (float)CheckIfRelated(uVar2,param_1,uVar2);
                if (fVar6 == 1.4013e-45) {
                  uVar2 = *(undefined4 *)(iVar3 + 0x70);
                  UILabel::set_font(iVar3,0);
                  fVar6 = (float)UILabel::set_font(iVar3,uVar2);
                }
              }
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < iVar7);
          }
          return fVar6;
        }
      }
    }
  }
LAB_000490ea:
  iVar7 = func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  do {
    if (cRam0141c180 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar2;
      cRam0141c180 = '\x01';
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x20),0,0);
    if (iVar3 != 1) goto LAB_0004913e;
    iVar7 = *(int *)(iVar7 + 0x20);
  } while (iVar7 != 0);
  func_0x00e899f0();
LAB_0004913e:
  iVar3 = *(int *)(iVar7 + 0x24);
  if (iVar3 != -1) goto LAB_000491a0;
  iVar3 = get_spriteMaterial(iVar7);
  iVar10 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar10 == 1) {
    if (iVar3 == 0) goto LAB_000491ac;
    uVar2 = UnityEngine.Material::get_shader(iVar3,0);
    iVar10 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar10 != 1) goto LAB_0004919a;
    iVar3 = UnityEngine.Material::get_shader(iVar3,0);
    if ((iVar3 == 0) || (iVar3 = UnityEngine.Object::get_name(iVar3,0), iVar3 == 0))
    goto LAB_000491ac;
    iVar3 = System.String::Contains(iVar3,*(undefined4 *)puVar1,0);
    if (iVar3 == 0) goto LAB_0004919a;
    iVar3 = 1;
  }
  else {
LAB_0004919a:
    iVar3 = 0;
  }
  if (iVar7 == 0) {
LAB_000491ac:
    iVar7 = func_0x00e899f0();
    do {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x20),0,0);
      if (iVar3 != 1) goto LAB_000491d0;
      iVar7 = *(int *)(iVar7 + 0x20);
    } while (iVar7 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return *(float *)(iVar7 + 0x14);
  }
  *(int *)(iVar7 + 0x24) = iVar3;
LAB_000491a0:
  return (float)(uint)(iVar3 == 1);
}



// UIAtlas_o* UIAtlas__get_replacement (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45580

undefined4 UIAtlas::get_replacement(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// void UIAtlas__set_replacement (UIAtlas_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x45584

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint UIAtlas::set_replacement(uint param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int unaff_r6;
  char *unaff_r8;
  uint uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  undefined4 in_stack_ffffffc8;
  undefined4 *in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  iVar6 = UnityEngine.Object::op_Equality(0,param_2,param_1,0);
  if (iVar6 != 0) {
    param_2 = 0;
  }
  uVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),param_2,0);
  if (uVar7 != 1) {
    return uVar7;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar6 == 1) {
    if (param_2 == 0) {
      uVar12 = func_0x00e899f0();
      do {
        uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar6 = (int)uVar12;
        if (cRam0141c188 == '\0') {
          uVar8 = func_0x00e8e7f8(1);
          cRam0141c188 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        }
        iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x20),0,0);
        if (iVar4 != 1) goto LAB_00049664;
        uVar12 = CONCAT44(uVar2,*(int *)(iVar6 + 0x20));
      } while (*(int *)(iVar6 + 0x20) != 0);
      do {
        do {
          func_0x00e899f0();
LAB_00049664:
          puVar1 = PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::IsNullOrEmpty(0,uVar2,0);
          if (iVar4 != 0) {
            return 0;
          }
        } while (*(int *)(iVar6 + 0x14) == 0);
        func_0x00e97d5c((int)register0x00000054 + -0x38,0x14);
        iVar4 = (*(code *)*in_stack_ffffffcc)(in_stack_ffffffc8);
        if (iVar4 < 1) {
          return 0;
        }
        iVar5 = 0;
        while (*(int *)(iVar6 + 0x14) != 0) {
          func_0x00e97d5c((int)register0x00000054 + -0x38,0x1f);
          uVar7 = (*(code *)*in_stack_ffffffcc)(in_stack_ffffffc8,iVar5);
          if (uVar7 == 0) break;
          iVar9 = *(int *)puVar1;
          uVar8 = *(undefined4 *)(uVar7 + 8);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = System.String::IsNullOrEmpty(0,uVar8,0);
          if (iVar9 == 0) {
            iVar9 = *(int *)puVar1;
            uVar8 = *(undefined4 *)(uVar7 + 8);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = System.String::op_Equality(0,uVar2,uVar8,0);
            if (iVar9 != 0) {
              return uVar7;
            }
          }
          iVar5 = iVar5 + 1;
          if (iVar4 <= iVar5) {
            return 0;
          }
        }
      } while( true );
    }
    iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_2 + 0x20),param_1,0);
    if (iVar6 == 1) {
      set_replacement(param_2,0);
    }
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
  if (iVar6 == 1) {
    MarkAsDirty(param_1);
  }
  *(int *)(param_1 + 0x20) = param_2;
  pcVar10 = &cRam0141c194;
  if (cRam0141c194 == '\0') {
    uVar2 = func_0x00e8e844(0x9e);
    *(undefined4 *)PTR_DAT_0127cce4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9f);
    *(undefined4 *)PTR_DAT_0127ccdc = uVar2;
    uVar2 = func_0x00e8e864(0x800000d2);
    *(undefined4 *)PTR_DAT_0127cbf8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000d3);
    *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
    cRam0141c194 = '\x01';
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
  uVar7 = param_1;
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x20) != 0) {
      MarkAsDirty();
      goto LAB_00048eea;
    }
  }
  else {
LAB_00048eea:
    piStack_28 = (int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r8 = (char *)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf8);
    if (unaff_r8 != (char *)0x0) {
      uStack_24 = *(uint *)(unaff_r8 + 0xc);
      if (0 < (int)uStack_24) {
        pcVar10 = unaff_r8 + 0x10;
        uVar7 = 0;
        do {
          uVar3 = *(uint *)(unaff_r8 + 0xc);
          if (uVar3 <= uVar7) {
            func_0x00e89b48();
            uVar3 = func_0x00e89944();
          }
          unaff_r6 = *(int *)(pcVar10 + uVar7 * 4);
          if (unaff_r6 == 0) goto LAB_000490ea;
          iVar6 = CheckIfRelated(uVar3,param_1,*(undefined4 *)(unaff_r6 + 0x70));
          if (iVar6 == 1) {
            uVar2 = *(undefined4 *)(unaff_r6 + 0x70);
            UISprite::set_atlas(unaff_r6,0);
            UISprite::set_atlas(unaff_r6,uVar2);
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < (int)uStack_24);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127cce4,0);
      uVar2 = UnityEngine.Resources::FindObjectsOfTypeAll(0,uVar2,0);
      uVar7 = func_0x00e91ac4(uVar2,*(undefined4 *)PTR_DAT_0127ccdc);
      if (uVar7 != 0) {
        uStack_24 = *(uint *)(uVar7 + 0xc);
        if (0 < (int)uStack_24) {
          pcVar10 = (char *)(uVar7 + 0x10);
          uVar3 = 0;
          do {
            if (*(uint *)(uVar7 + 0xc) <= uVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(pcVar10 + uVar3 * 4);
            if (unaff_r6 == 0) goto LAB_000490ea;
            uVar2 = UIFont::get_atlas(unaff_r6);
            iVar6 = CheckIfRelated(uVar2,param_1,uVar2);
            if (iVar6 == 1) {
              uVar2 = UIFont::get_atlas(unaff_r6);
              UIFont::set_atlas(unaff_r6,0);
              UIFont::set_atlas(unaff_r6,uVar2);
              unaff_r8 = pcVar10;
            }
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < (int)uStack_24);
        }
        if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
        uStack_24 = uVar3;
        if (uVar3 != 0) {
          pcVar10 = *(char **)(uVar3 + 0xc);
          if (0 < (int)pcVar10) {
            uVar7 = uVar3 + 0x10;
            unaff_r8 = (char *)0x0;
            uVar11 = uVar3;
            do {
              if (*(char **)(uVar11 + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(uVar7 + (int)unaff_r8 * 4);
              if (unaff_r6 == 0) goto LAB_000490ea;
              uVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x70),0,0);
              if (uVar3 == 1) {
                if (*(int *)(unaff_r6 + 0x70) == 0) goto LAB_000490ea;
                uVar2 = UIFont::get_atlas();
                uVar3 = CheckIfRelated(uVar2,param_1,uVar2);
                if (uVar3 == 1) {
                  uVar2 = *(undefined4 *)(unaff_r6 + 0x70);
                  UILabel::set_font(unaff_r6,0);
                  uVar11 = uStack_24;
                  uVar3 = UILabel::set_font(unaff_r6,uVar2);
                }
              }
              unaff_r8 = unaff_r8 + 1;
            } while ((int)unaff_r8 < (int)pcVar10);
          }
          return uVar3;
        }
      }
    }
  }
LAB_000490ea:
  iVar6 = func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  uStack_2c = 0x490ef;
  puVar13 = &uStack_30;
  uStack_30 = (int)register0x00000054 + -8;
  do {
    if (cRam0141c180 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar2;
      cRam0141c180 = '\x01';
    }
    iVar4 = UnityEngine.Object::op_Inequality
                      (0,*(undefined4 *)(iVar6 + 0x20),0,0,unaff_r8,pcVar10,uVar7,unaff_r6);
    if (iVar4 != 1) goto LAB_0004913e;
    iVar6 = *(int *)(iVar6 + 0x20);
  } while (iVar6 != 0);
  func_0x00e899f0();
LAB_0004913e:
  iVar4 = *(int *)(iVar6 + 0x24);
  if (iVar4 != -1) goto LAB_000491a0;
  iVar4 = get_spriteMaterial(iVar6);
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar5 == 1) {
    if (iVar4 == 0) goto LAB_000491ac;
    uVar2 = UnityEngine.Material::get_shader(iVar4,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar5 != 1) goto LAB_0004919a;
    iVar4 = UnityEngine.Material::get_shader(iVar4,0);
    if ((iVar4 == 0) || (iVar4 = UnityEngine.Object::get_name(iVar4,0), iVar4 == 0))
    goto LAB_000491ac;
    iVar4 = System.String::Contains(iVar4,*(undefined4 *)puVar1,0);
    if (iVar4 == 0) goto LAB_0004919a;
    iVar4 = 1;
  }
  else {
LAB_0004919a:
    iVar4 = 0;
  }
  if (iVar6 == 0) {
LAB_000491ac:
    iVar4 = func_0x00e899f0();
    uVar2 = 0x491b1;
    do {
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(iVar4 + 0x20),0,0,iVar6,puVar13,uVar2);
      if (iVar5 != 1) goto LAB_000491d0;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (iVar4 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return *(uint *)(iVar4 + 0x14);
  }
  *(int *)(iVar6 + 0x24) = iVar4;
LAB_000491a0:
  return (uint)(iVar4 == 1);
}



// UIAtlas_Sprite_o* UIAtlas__GetSprite (UIAtlas_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x45600

int UIAtlas::GetSprite(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    iVar2 = param_1;
    if (cRam0141c188 == '\0') {
      uVar3 = func_0x00e8e7f8(1);
      cRam0141c188 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00049664;
    param_1 = *(int *)(iVar2 + 0x20);
  } while (*(int *)(iVar2 + 0x20) != 0);
  do {
    do {
      func_0x00e899f0();
LAB_00049664:
      puVar1 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::IsNullOrEmpty(0,param_2,0);
      if (iVar4 != 0) {
        return 0;
      }
    } while (*(int *)(iVar2 + 0x14) == 0);
    func_0x00e97d5c(&uStack_28,0x14);
    iVar4 = (*(code *)*puStack_24)(uStack_28);
    if (iVar4 < 1) {
      return 0;
    }
    iVar7 = 0;
    while (*(int *)(iVar2 + 0x14) != 0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar5 = (*(code *)*puStack_24)(uStack_28,iVar7);
      if (iVar5 == 0) break;
      iVar6 = *(int *)puVar1;
      uVar3 = *(undefined4 *)(iVar5 + 8);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = System.String::IsNullOrEmpty(0,uVar3,0);
      if (iVar6 == 0) {
        iVar6 = *(int *)puVar1;
        uVar3 = *(undefined4 *)(iVar5 + 8);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = System.String::op_Equality(0,param_2,uVar3,0);
        if (iVar6 != 0) {
          return iVar5;
        }
      }
      iVar7 = iVar7 + 1;
      if (iVar4 <= iVar7) {
        return 0;
      }
    }
  } while( true );
}



// int32_t UIAtlas__CompareString (Il2CppObject* __this, System_String_o* a, System_String_o* b, const MethodInfo* method);
// RVA 0x45744

int UIAtlas::CompareString(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 uVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  ushort *puVar11;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  ushort *puVar12;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 uVar13;
  undefined4 extraout_r3_03;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *unaff_r8;
  int unaff_r11;
  undefined4 uVar16;
  undefined4 uVar17;
  int *****pppppiVar18;
  int in_stack_ffffff18;
  int in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  uint uStack_cc;
  int iStack_c8;
  uint uStack_c4;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  
  if (param_2 == 0) {
    func_0x00e899f0();
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  if (cRam01424f94 == '\0') {
    uVar10 = func_0x00e8e7f8(1,param_3,0);
    cRam01424f94 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
  }
  if (param_3 == 0) {
    return 1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01424f78 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar1;
    cRam01424f78 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
  if (iVar1 != 0) {
    func_0x00e97d5c(&iStack_1c,0xb);
    iVar1 = (*(code *)*unaff_r8)(iStack_1c);
    if (iVar1 != 0) {
      func_0x00e97d5c(&iStack_1c,6);
      iVar1 = (*(code *)*unaff_r8)(iStack_1c,param_2,param_3,0);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x52c8fd;
  uStack_2c = 0x1424f78;
  iStack_34 = param_3;
  iStack_30 = param_2;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam01424f7c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar1;
    cRam01424f7c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
  if (iVar1 != 0) {
    func_0x00e97d5c(&uStack_40,0xb);
    iVar1 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_40,6);
      puStack_44 = puStack_3c;
      iVar1 = (*(code *)*puStack_3c)(uStack_40,extraout_r1_00,extraout_r2_00,extraout_r3);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x52c99f;
  iStack_60 = extraout_r3;
  ppiStack_4c = &piStack_28;
  if (cRam01424f80 == '\0') {
    uVar10 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar10;
    cRam01424f80 = '\x01';
  }
  if (puStack_44 == (undefined4 *)0x0) {
    uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar10,*(undefined4 *)PTR_DAT_01284220,0);
    func_0x0051eca8(uVar10);
  }
  else {
    func_0x00e97d5c(&iStack_68,0xb,puStack_44);
    iVar1 = (*(code *)*puStack_64)(iStack_68);
    if (iVar1 != 0) {
      func_0x00e97d5c(&iStack_68,6);
      puStack_6c = puStack_64;
      iVar1 = (*(code *)*puStack_64)(iStack_68,extraout_r1_01,extraout_r2_01,extraout_r3_00);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_70 = 0x52ca5d;
  puVar14 = (undefined4 *)0x1424f84;
  iVar1 = 0x1424f80;
  pppiStack_74 = &ppiStack_4c;
  if (cRam01424f84 == '\0') {
    uVar10 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar10;
    uVar10 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar10;
    cRam01424f84 = '\x01';
    iVar1 = iStack_60;
  }
  puVar15 = puStack_6c;
  if (iStack_60 == 0) {
LAB_0052cba6:
    puVar15 = puVar14;
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01284220,0);
    func_0x0051eca8(uVar3);
  }
  else {
    if (extraout_r1_02 == 0) {
LAB_0052cb82:
      func_0x00e899f0();
LAB_0052cb86:
      uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
      System.ArgumentOutOfRangeException::_ctor(uVar10,0);
      func_0x0051eca8(uVar10);
      goto LAB_0052cba6;
    }
    if (*(int *)(extraout_r1_02 + 8) < (int)extraout_r2_02) goto LAB_0052cb86;
    if (extraout_r3_01 == 0) goto LAB_0052cb82;
    unaff_r11 = *(int *)(extraout_r3_01 + 8);
    iVar1 = iStack_68;
    puVar14 = puStack_6c;
    if ((iStack_68 < 0) ||
       (0x7fffffff < puStack_6c || (unaff_r11 < (int)puStack_6c || 0x7fffffff < extraout_r2_02)))
    goto LAB_0052cb86;
    if (iStack_68 == 0) {
      return 0;
    }
    iStack_a4 = extraout_r3_01;
    iStack_a0 = extraout_r1_02;
    iStack_9c = *(int *)(extraout_r1_02 + 8);
    uStack_98 = extraout_r2_02;
    func_0x00e97d5c(&uStack_94,0xb);
    iVar2 = (*(code *)*puStack_90)(uStack_94);
    uVar3 = extraout_r2_02;
    if (iVar2 != 0) {
      iVar1 = iStack_9c - uStack_98;
      func_0x00e97d5c(&uStack_94,7);
      iStack_b0 = unaff_r11 - (int)puStack_6c;
      if (iStack_68 <= unaff_r11 - (int)puStack_6c) {
        iStack_b0 = iStack_68;
      }
      iStack_b8 = iStack_a4;
      uStack_b4 = (uint)puStack_6c;
      puStack_ac = puStack_64;
      puStack_a8 = puStack_90;
      if (iVar1 < iStack_68) {
        iStack_68 = iVar1;
      }
      iVar1 = (*(code *)*puStack_90)(uStack_94,iStack_a0,uStack_98,iStack_68);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_bc = 0x52cbdb;
  pppppiVar18 = &ppppiStack_c0;
  iStack_d4 = extraout_r1_02;
  uStack_cc = uVar3;
  iStack_c8 = iVar1;
  uStack_c4 = (uint)puVar15;
  ppppiStack_c0 = &pppiStack_74;
  if (cRam01424f88 == '\0') {
    uVar10 = func_0x00e8e7f8(0x59c);
    *(undefined4 *)PTR_DAT_0127fa6c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x92e);
    *(undefined4 *)PTR_DAT_0128412c = uVar10;
    uVar10 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar10;
    uVar10 = func_0x00e8f1d0(0x11c4);
    *(undefined4 *)PTR_DAT_01284258 = uVar10;
    uVar10 = func_0x00e8f1d0(0x11c5);
    cRam01424f88 = '\x01';
    *(undefined4 *)PTR_DAT_0128425c = uVar10;
  }
  switch(extraout_r3_02) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
    break;
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
    goto code_r0x0052cd80;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.Globalization.CultureInfo::get_InvariantCulture(0,0);
    break;
  case 3:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.Globalization.CultureInfo::get_InvariantCulture(0,0);
code_r0x0052cd80:
    iVar1 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      iVar1 = func_0x00e97f1c();
    }
    uVar13 = 1;
    goto code_r0x0052cdac;
  case 4:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.String::CompareOrdinalUnchecked
                      (0x7fffffff,extraout_r1_03,0,0x7fffffff,extraout_r2_03,0,0x7fffffff);
    return iVar1;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.String::CompareOrdinalCaseInsensitiveUnchecked
                      (0x7fffffff,extraout_r1_03,0,0x7fffffff,extraout_r2_03,0,0x7fffffff);
    return iVar1;
  default:
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    piVar4 = (int *)func_0x00e860a0(uVar10,1);
    puVar14 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0128412c,auStack_d8);
    if (piVar4 == (int *)0x0) {
      func_0x00e899f0();
    }
    if (piVar4[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar14 == (undefined4 *)0x0) ||
       (iVar1 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar14), iVar1 != 0)) {
      piVar4[4] = (int)puVar14;
      piVar4 = (int *)Locale::GetText(PTR_DAT_01284258,*(undefined4 *)PTR_DAT_01284258,piVar4);
      puVar14 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
      System.ArgumentException::_ctor(puVar14,piVar4,*(undefined4 *)PTR_DAT_0128425c,0);
      func_0x0051eca8(puVar14);
    }
    func_0x00e89c8c();
    func_0x0051eca8();
    uVar10 = 0x52cedf;
    if (extraout_r1_04 == 0) {
      iVar1 = 0;
      if (in_stack_ffffff18 != 0) {
        iVar1 = -1;
      }
    }
    else if (in_stack_ffffff18 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
      uVar13 = extraout_r1_03;
      uVar16 = extraout_r2_03;
      uVar17 = extraout_r3_02;
      iVar2 = in_stack_ffffff1c;
      iVar5 = System.Math::Min(0,extraout_r3_03,*(int *)(extraout_r1_04 + 8) - extraout_r2_04,0);
      iVar6 = System.Math::Min(0,in_stack_ffffff20,
                               *(int *)(in_stack_ffffff18 + 8) - in_stack_ffffff1c,0);
      if (iVar5 != iVar6 || extraout_r1_04 != in_stack_ffffff18) {
        iVar1 = FUN_00e73f58();
        iVar7 = FUN_00e73f58();
        iVar8 = System.Math::Min(0,iVar5,iVar6,0,iVar1,uVar13,uVar16,unaff_r11,piVar4,puVar14,uVar17
                                 ,pppppiVar18,uVar10);
        puVar11 = (ushort *)(extraout_r1_04 + extraout_r2_04 * 2 + iVar1);
        puVar9 = puVar11 + iVar8;
        if (puVar11 < puVar9) {
          puVar12 = (ushort *)(in_stack_ffffff18 + iVar2 * 2 + iVar7);
          do {
            if ((uint)*puVar11 != (uint)*puVar12) {
              return (uint)*puVar11 - (uint)*puVar12;
            }
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          } while (puVar11 < puVar9);
        }
        iVar1 = iVar5 - iVar6;
      }
    }
    return iVar1;
  }
  iVar1 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    iVar1 = func_0x00e97f1c();
  }
  uVar13 = 0;
code_r0x0052cdac:
  iVar1 = System.String::Compare(iVar1,extraout_r1_03,extraout_r2_03,uVar13,uVar10);
  return iVar1;
}



// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45760

int UIAtlas::GetListOfSprites(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    iVar3 = param_1;
    if (cRam0141c18c == '\0') {
      uVar4 = func_0x00e8e7f8(0x9d);
      *(undefined4 *)PTR_DAT_0127ca18 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e864(0x800000d0);
      *(undefined4 *)PTR_DAT_0127c9f8 = uVar4;
      uVar4 = func_0x00e8e864(0x800000d1);
      cRam0141c18c = '\x01';
      *(undefined4 *)PTR_DAT_0127c9b8 = uVar4;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x20),0,0);
    if (iVar5 != 1) goto LAB_00049802;
    param_1 = *(int *)(iVar3 + 0x20);
  } while (*(int *)(iVar3 + 0x20) != 0);
  do {
    do {
      func_0x00e899f0();
LAB_00049802:
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
      BetterList<UINode>::_ctor(iVar5,*(undefined4 *)PTR_DAT_0127c9f8);
    } while (*(int *)(iVar3 + 0x14) == 0);
    func_0x00e97d5c(&uStack_28,0x14);
    iVar6 = (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127c9b8;
    puVar1 = PTR_DAT_0127c380;
    if (iVar6 < 1) {
      return iVar5;
    }
    iVar9 = 0;
    while (*(int *)(iVar3 + 0x14) != 0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar9);
      if (iVar7 != 0) {
        uVar4 = *(undefined4 *)(iVar7 + 8);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = System.String::IsNullOrEmpty(0,uVar4,0);
        if (iVar8 == 0) {
          if (iVar5 == 0) break;
          BetterList<UINode>::Add(iVar5,*(undefined4 *)(iVar7 + 8),*(undefined4 *)puVar2);
        }
      }
      iVar9 = iVar9 + 1;
      if (iVar6 <= iVar9) {
        return iVar5;
      }
    }
  } while( true );
}



// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, System_String_o* match, const MethodInfo* method);
// RVA 0x458cc

int UIAtlas::GetListOfSprites(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    iVar14 = param_1;
    if (cRam0141c190 == '\0') {
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x9d);
      *(undefined4 *)PTR_DAT_0127ca18 = uVar6;
      uVar6 = func_0x00e8e7f8(0x6d);
      *(undefined4 *)PTR_DAT_0127c63c = uVar6;
      uVar6 = func_0x00e8e864(0x800000d0);
      *(undefined4 *)PTR_DAT_0127c9f8 = uVar6;
      uVar6 = func_0x00e8e864(0x800000d1);
      cRam0141c190 = '\x01';
      *(undefined4 *)PTR_DAT_0127c9b8 = uVar6;
    }
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x20),0,0);
    if (iVar7 != 1) goto LAB_0004998c;
    param_1 = *(int *)(iVar14 + 0x20);
  } while (*(int *)(iVar14 + 0x20) != 0);
  func_0x00e899f0();
LAB_0004998c:
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = System.String::IsNullOrEmpty(0,param_2,0);
  if (iVar7 == 1) {
    while( true ) {
      if (cRam0141c18c == '\0') {
        uVar6 = func_0x00e8e7f8(0x9d);
        *(undefined4 *)PTR_DAT_0127ca18 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8e864(0x800000d0);
        *(undefined4 *)PTR_DAT_0127c9f8 = uVar6;
        uVar6 = func_0x00e8e864(0x800000d1);
        cRam0141c18c = '\x01';
        *(undefined4 *)PTR_DAT_0127c9b8 = uVar6;
      }
      iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x20),0,0);
      if (iVar7 != 1) goto LAB_00049802;
      if (*(int *)(iVar14 + 0x20) == 0) break;
      iVar14 = *(int *)(iVar14 + 0x20);
    }
    do {
      do {
        func_0x00e899f0();
LAB_00049802:
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
        BetterList<UINode>::_ctor(iVar7,*(undefined4 *)PTR_DAT_0127c9f8);
      } while (*(int *)(iVar14 + 0x14) == 0);
      func_0x00e97d5c(&uStack_28,0x14);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      puVar2 = PTR_DAT_0127c9b8;
      puVar1 = PTR_DAT_0127c380;
      if (iVar3 < 1) {
        return iVar7;
      }
      iVar12 = 0;
      while (*(int *)(iVar14 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar12);
        if (iVar4 != 0) {
          uVar6 = *(undefined4 *)(iVar4 + 8);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::IsNullOrEmpty(0,uVar6,0);
          if (iVar5 == 0) {
            if (iVar7 == 0) break;
            BetterList<UINode>::Add(iVar7,*(undefined4 *)(iVar4 + 8),*(undefined4 *)puVar2);
          }
        }
        iVar12 = iVar12 + 1;
        if (iVar3 <= iVar12) {
          return iVar7;
        }
      }
    } while( true );
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
  BetterList<UINode>::_ctor(iVar7,*(undefined4 *)PTR_DAT_0127c9f8);
  if (*(int *)(iVar14 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar3) {
      iVar12 = 0;
      do {
        if (*(int *)(iVar14 + 0x14) == 0) goto LAB_00049c56;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar12);
        if (iVar4 != 0) {
          uVar6 = *(undefined4 *)(iVar4 + 8);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::IsNullOrEmpty(0,uVar6,0);
          if (iVar5 == 0) {
            uVar6 = *(undefined4 *)(iVar4 + 8);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::Equals(0,param_2,uVar6,5);
            if (iVar5 == 1) {
              if (iVar7 != 0) {
                BetterList<UINode>::Add
                          (iVar7,*(undefined4 *)(iVar4 + 8),*(undefined4 *)PTR_DAT_0127c9b8);
                return iVar7;
              }
              goto LAB_00049c56;
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar3);
    }
    uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar6);
    iVar3 = func_0x00e860a0(uVar6,1);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined2 *)(iVar3 + 0x10) = 0x20;
      if (param_2 != 0) {
        piVar8 = (int *)System.String::Split(param_2,iVar3,1,0);
        if (piVar8 != (int *)0x0) {
          for (uVar13 = 0; (int)uVar13 < piVar8[3]; uVar13 = uVar13 + 1) {
            if ((uint)piVar8[3] <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (piVar8[uVar13 + 4] == 0) goto LAB_00049c56;
            puVar9 = (undefined4 *)System.String::ToLower(piVar8[uVar13 + 4],0);
            if ((uint)piVar8[3] <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar9 != (undefined4 *)0x0) &&
               (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9), iVar3 == 0)) {
              func_0x00e89c8c();
              func_0x00047c54();
              break;
            }
            piVar8[uVar13 + 4] = (int)puVar9;
          }
          if (*(int *)(iVar14 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_28,0x14);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            puVar2 = PTR_DAT_0127c9b8;
            if (0 < iVar3) {
              iVar12 = 0;
              do {
                if (*(int *)(iVar14 + 0x14) == 0) goto LAB_00049c52;
                func_0x00e97d5c(&uStack_28,0x1f);
                iVar4 = (*(code *)*puStack_24)(uStack_28,iVar12);
                if (iVar4 != 0) {
                  uVar6 = *(undefined4 *)(iVar4 + 8);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = System.String::IsNullOrEmpty(0,uVar6,0);
                  if (iVar5 == 0) {
                    if (*(int *)(iVar4 + 8) == 0) goto LAB_00049c52;
                    uVar13 = 0;
                    iVar5 = System.String::ToLower(*(int *)(iVar4 + 8),0);
                    uVar15 = 0;
                    while( true ) {
                      uVar11 = piVar8[3];
                      if ((int)uVar11 <= (int)uVar15) break;
                      if (uVar11 <= uVar15) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (iVar5 == 0) goto LAB_00049c52;
                      iVar10 = System.String::Contains(iVar5,piVar8[uVar15 + 4],0);
                      uVar15 = uVar15 + 1;
                      if (iVar10 != 0) {
                        uVar13 = uVar13 + 1;
                      }
                    }
                    if (uVar13 == uVar11) {
                      if (iVar7 == 0) goto LAB_00049c52;
                      BetterList<UINode>::Add
                                (iVar7,*(undefined4 *)(iVar4 + 8),*(undefined4 *)puVar2);
                    }
                  }
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < iVar3);
            }
            return iVar7;
          }
        }
LAB_00049c52:
        func_0x00e899f0();
      }
    }
  }
LAB_00049c56:
  uVar16 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar14 = (int)uVar16;
  do {
    iVar7 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
    if (iVar7 != 0) {
      return 0;
    }
    iVar7 = UnityEngine.Object::op_Equality(0,uVar6,iVar14,0);
    if (iVar7 != 0) {
      return 1;
    }
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x20),0,0);
    if (iVar7 != 1) {
      return 0;
    }
    iVar14 = *(int *)(iVar14 + 0x20);
  } while (iVar14 != 0);
  func_0x00e899f0();
  return 1;
}



// bool UIAtlas__References (UIAtlas_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x45c5c

undefined4 UIAtlas::References(int param_1,undefined4 param_2)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Equality(0,param_2,0,0);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = UnityEngine.Object::op_Equality(0,param_2,param_1,0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
    if (iVar1 != 1) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x20);
  } while (param_1 != 0);
  func_0x00e899f0();
  return 1;
}



// bool UIAtlas__CheckIfRelated (Il2CppObject* __this, UIAtlas_o* a, UIAtlas_o* b, const MethodInfo* method);
// RVA 0x45ca8

undefined4 UIAtlas::CheckIfRelated(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar1 == 0) {
    uVar2 = 0;
    iVar1 = UnityEngine.Object::op_Equality(0,param_3,0,0);
    if (iVar1 == 0) {
      iVar1 = UnityEngine.Object::op_Equality(0,param_2,param_3,0);
      if (iVar1 == 0) {
        if (param_2 == 0) {
LAB_00049d00:
          iVar1 = func_0x00e899f0();
          return *(undefined4 *)(iVar1 + 0x70);
        }
        iVar1 = References(param_2,param_3);
        if (iVar1 == 0) {
          if (param_3 != 0) {
            uVar2 = References(param_3,param_2);
            return uVar2;
          }
          goto LAB_00049d00;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



