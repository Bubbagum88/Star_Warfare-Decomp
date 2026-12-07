// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITexture___ctor (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59c44

void UITexture::_ctor(int param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(&uStack_20,0,0,0x3f800000,0x3f800000,0);
  *(undefined4 *)(param_1 + 0x70) = uStack_20;
  *(undefined4 *)(param_1 + 0x74) = uStack_1c;
  *(undefined4 *)(param_1 + 0x78) = uStack_18;
  *(undefined4 *)(param_1 + 0x7c) = uStack_14;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  UIWidget::_ctor(param_1,0);
  return;
}



// UnityEngine_Rect_o UITexture__get_uvRect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59c90

void UITexture::get_uvRect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x78);
  *param_1 = *(undefined8 *)(param_2 + 0x70);
  param_1[1] = uVar1;
  return;
}



// void UITexture__set_uvRect (UITexture_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x59c9c

void UITexture::set_uvRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  iVar1 = UnityEngine.Rect::op_Inequality
                    (0,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
                     *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),param_2,param_3
                     ,param_4,param_5,0);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x70) = param_2;
    *(undefined4 *)(param_1 + 0x74) = param_3;
    *(undefined4 *)(param_1 + 0x78) = param_4;
    *(undefined4 *)(param_1 + 0x7c) = param_5;
    func_0x00e97d5c(&uStack_24,8,param_1);
    (*(code *)*puStack_20)(uStack_24);
  }
  return;
}



// UnityEngine_Shader_o* UITexture__get_shader (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59cf4

uint UITexture::get_shader(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c374 == '\0') {
    uVar1 = func_0x00e8f1d0(0xb5);
    *(undefined4 *)PTR_DAT_0127cd94 = uVar1;
    cRam0141c374 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x80),0,0);
  if (iVar2 == 1) {
    func_0x00e97d5c(&iStack_18,4,param_1);
    iVar2 = (*(code *)*puStack_14)(iStack_18);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x80);
    }
    else {
      if (iVar2 == 0) {
        uVar6 = func_0x00e899f0();
        uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar3 = (int)uVar6;
        uStack_1c = 0x5dda3;
        iStack_2c = param_1;
        iStack_28 = iVar2;
        piStack_20 = (int *)((int)register0x00000054 + -8);
        uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x80),uVar1,0);
        if (uVar4 == 1) {
          *(undefined4 *)(iVar3 + 0x80) = uVar1;
          func_0x00e97d5c(&uStack_34,4,iVar3);
          iVar2 = (*(code *)*puStack_30)(uStack_34);
          iVar5 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
          if (iVar5 == 1) {
            if (iVar2 == 0) {
              iVar2 = func_0x00e899f0();
              uVar1 = *(undefined4 *)(iVar2 + 0x88);
              if (pcRam01424a58 == (code *)0x0) {
                pcRam01424a58 =
                     (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                             ,uVar1,0,0,uVar6,0,&piStack_20,0x5de05);
              }
              uVar4 = (*pcRam01424a58)(uVar1,0);
              return uVar4 ^ 1;
            }
            UnityEngine.Material::set_shader(iVar2,uVar1,0);
          }
          uVar4 = 0xffffffff;
          *(undefined4 *)(iVar3 + 0x90) = 0xffffffff;
        }
        return uVar4;
      }
      uVar1 = UnityEngine.Material::get_shader(iVar2,0);
      *(undefined4 *)(param_1 + 0x80) = uVar1;
    }
    iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
    if (iVar2 == 1) {
      uVar1 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cd94,0);
      *(undefined4 *)(param_1 + 0x80) = uVar1;
    }
  }
  return *(uint *)(param_1 + 0x80);
}



// void UITexture__set_shader (UITexture_o* __this, UnityEngine_Shader_o* value, const MethodInfo* method);
// RVA 0x59da4

uint UITexture::set_shader(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x80),param_2,0);
  if (uVar1 == 1) {
    *(undefined4 *)(param_1 + 0x80) = param_2;
    func_0x00e97d5c(&uStack_1c,4,param_1);
    iVar2 = (*(code *)*uStack_18)(uStack_1c);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) {
        iVar2 = func_0x00e899f0();
        uVar4 = *(undefined4 *)(iVar2 + 0x88);
        if (pcRam01424a58 == (code *)0x0) {
          pcRam01424a58 =
               (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                       ,uVar4,0,0,param_1,param_2,0,(int)register0x00000054 + -8,
                                       0x5de05);
        }
        uVar1 = (*pcRam01424a58)(uVar4,0);
        return uVar1 ^ 1;
      }
      UnityEngine.Material::set_shader(iVar2,param_2,0);
    }
    uVar1 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  }
  return uVar1;
}



// bool UITexture__get_hasDynamicMaterial (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59e04

uint UITexture::get_hasDynamicMaterial(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar2,0,0);
  }
  uVar1 = (*pcRam01424a58)(uVar2,0);
  return uVar1 ^ 1;
}



// bool UITexture__get_keepMaterial (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59e14

undefined4 UITexture::get_keepMaterial(void)

{
  return 1;
}



// UnityEngine_Material_o* UITexture__get_material (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59e18

undefined4 UITexture::get_material(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar6 = (int)register0x00000054 + -8;
  if (cRam0141c378 == '\0') {
    uVar1 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar1;
    uVar1 = func_0x00e8f1d0(0xb5);
    *(undefined4 *)PTR_DAT_0127cd94 = uVar1;
    cRam0141c378 = '\x01';
  }
  if (*(char *)(param_1 + 0x8c) == '\0') {
    puVar9 = (undefined4 *)(param_1 + 0x10);
    iVar2 = UnityEngine.Object::op_Equality(0,*puVar9,0,0);
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 0x8c) = 1;
      func_0x00e97d5c(&uStack_24,6,param_1);
      uVar1 = (*(code *)*uStack_20)(uStack_24);
      iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar2 == 1) {
        iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x80),0,0);
        if (iVar2 == 0) {
          uVar1 = *(undefined4 *)(param_1 + 0x80);
        }
        else {
          uVar1 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cd94,0);
          *(undefined4 *)(param_1 + 0x80) = uVar1;
        }
        iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
        uVar8 = UnityEngine.Material::_ctor(iVar2,uVar1,0);
        *(int *)(param_1 + 0x88) = iVar2;
        if (iVar2 == 0) {
LAB_0005df4e:
          uVar7 = 0;
          uVar8 = func_0x00e899f0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar2 = (int)uVar8;
          uVar10 = 0x5df53;
          if (cRam0141c37c == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            cRam0141c37c = '\x01';
          }
          iVar5 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(iVar2 + 0x88),uVar3,0,uVar1,param_1,puVar9,uVar7,
                             iVar6,uVar10);
          if ((iVar5 == 1) &&
             (iVar6 = UnityEngine.Object::op_Inequality
                                (0,*(undefined4 *)(iVar2 + 0x88),0,0,uVar1,param_1,puVar9,uVar7,
                                 iVar6,uVar10), iVar6 == 1)) {
            uVar1 = *(undefined4 *)(iVar2 + 0x88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            NGUITools::Destroy(0,uVar1,0);
            *(undefined4 *)(iVar2 + 0x88) = 0;
          }
          UIWidget::set_material(iVar2,uVar3,0);
          *(undefined4 *)(iVar2 + 0x90) = 0xffffffff;
          return 0xffffffff;
        }
        uVar1 = 0;
        UnityEngine.Object::set_hideFlags(iVar2,4,0);
        iVar2 = *(int *)(param_1 + 0x88);
        func_0x00e97d5c(&uStack_24,6,param_1);
        uVar3 = (*(code *)*uStack_20)(uStack_24);
        uVar8 = CONCAT44(uVar3,uVar3);
        if (iVar2 == 0) goto LAB_0005df4e;
        UnityEngine.Material::set_mainTexture(iVar2,uVar3,0);
        UIWidget::set_material(param_1,*(undefined4 *)(param_1 + 0x88),0);
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      *(undefined1 *)(param_1 + 0x8c) = 0;
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}



// void UITexture__set_material (UITexture_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x59f54

void UITexture::set_material(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c37c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141c37c = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x88),param_2,0);
  if ((iVar2 == 1) &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x88),0,0), iVar2 == 1))
  {
    uVar1 = *(undefined4 *)(param_1 + 0x88);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    NGUITools::Destroy(0,uVar1,0);
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  UIWidget::set_material(param_1,param_2,0);
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  return;
}



// bool UITexture__get_premultipliedAlpha (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59ffc

uint UITexture::get_premultipliedAlpha(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 unaff_r6;
  undefined8 uVar8;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c380 == '\0') {
    uVar3 = func_0x00e8f1d0(0x9e);
    *(undefined4 *)PTR_DAT_0127cd38 = uVar3;
    cRam0141c380 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x90);
  if (iVar4 != -1) goto LAB_0005e0a6;
  func_0x00e97d5c(&iStack_18,4,param_1);
  iVar5 = (*(code *)*puStack_14)(iStack_18);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar4 == 1) {
    if (iVar5 != 0) {
      uVar3 = UnityEngine.Material::get_shader(iVar5,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar4 != 1) goto LAB_0005e09e;
      iVar4 = UnityEngine.Material::get_shader(iVar5,0);
      if ((iVar4 == 0) || (iVar4 = UnityEngine.Object::get_name(iVar4,0), iVar4 == 0))
      goto LAB_0005e0b0;
      iVar4 = System.String::Contains(iVar4,*(undefined4 *)PTR_DAT_0127cd38,0);
      if (iVar4 == 0) goto LAB_0005e09e;
      iVar4 = 1;
      goto LAB_0005e0a0;
    }
  }
  else {
LAB_0005e09e:
    iVar4 = 0;
LAB_0005e0a0:
    if (param_1 != 0) {
      *(int *)(param_1 + 0x90) = iVar4;
LAB_0005e0a6:
      return (uint)(iVar4 == 1);
    }
  }
LAB_0005e0b0:
  iVar4 = func_0x00e899f0();
  uStack_1c = 0x5e0b5;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x84),0,0);
  if (iVar6 != 0) {
    return *(uint *)(iVar4 + 0x84);
  }
  iStack_2c = param_1;
  iStack_28 = iVar5;
  func_0x00e97d5c(&uStack_34,4,iVar4);
  iVar5 = (*(code *)*puStack_30)(uStack_34);
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar6 == 0) goto LAB_00044b4e;
  puVar7 = (undefined4 *)0x0;
  if (iVar5 != 0) {
    uVar3 = UnityEngine.Material::get_mainTexture(iVar5,0);
    iVar6 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar6 == 1) {
      uVar3 = UnityEngine.Material::get_mainTexture(iVar5,0);
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      goto LAB_00044b4e;
    }
    puVar7 = (undefined4 *)(iVar4 + 0x14);
    iVar5 = UnityEngine.Object::op_Inequality(0,*puVar7,0,0);
    if (iVar5 != 1) goto LAB_00044b4e;
    unaff_r6 = 0;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
    if (iVar5 == 1) {
      if (*(int *)(iVar4 + 0x34) == 0) goto LAB_00044b54;
      UIPanel::RemoveWidget(*(int *)(iVar4 + 0x34),iVar4,0);
    }
    *(undefined4 *)(iVar4 + 0x34) = 0;
    if (*(int *)(iVar4 + 0x10) != 0) {
      UnityEngine.Material::set_mainTexture(*(int *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),0);
      iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
      if (iVar5 == 1) {
        UIWidget::CreatePanel(iVar4);
      }
LAB_00044b4e:
      return *(uint *)(iVar4 + 0x14);
    }
  }
LAB_00044b54:
  uVar8 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  uStack_38 = 0x44b59;
  iStack_48 = iVar4;
  puStack_44 = puVar7;
  uStack_40 = unaff_r6;
  ppiStack_3c = &piStack_20;
  func_0x00e97d5c(&uStack_50,4,iVar5);
  iVar4 = (*(code *)*puStack_4c)(uStack_50);
  iVar6 = UnityEngine.Object::op_Equality(0,iVar4,0,0);
  if (iVar6 == 0) {
    if (iVar4 == 0) goto LAB_00044c08;
    uVar1 = UnityEngine.Material::get_mainTexture(iVar4,0);
    uVar2 = UnityEngine.Object::op_Inequality(0,uVar1,uVar3,0);
    if (uVar2 != 1) {
      return uVar2;
    }
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x34),0,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar5 + 0x34) == 0) goto LAB_00044c08;
    UIPanel::RemoveWidget(*(int *)(iVar5 + 0x34),iVar5,0);
  }
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x14) = uVar3;
  func_0x00e97d5c(&uStack_50,4,iVar5);
  iVar4 = (*(code *)*puStack_4c)(uStack_50);
  uVar2 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (uVar2 == 1) {
    if (iVar4 == 0) {
LAB_00044c08:
      iVar4 = func_0x00e899f0();
      iVar5 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar4 + 0x34),0,0,iVar5,&ppiStack_3c,0x44c0d);
      if (iVar5 == 1) {
        UIWidget::CreatePanel(iVar4);
      }
      return *(uint *)(iVar4 + 0x34);
    }
    UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
    uVar2 = UnityEngine.Behaviour::get_enabled(iVar5,0);
    if (uVar2 == 1) {
      uVar2 = UIWidget::CreatePanel(iVar5);
    }
  }
  return uVar2;
}



// UnityEngine_Texture_o* UITexture__get_mainTexture (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a0b4

int UITexture::get_mainTexture(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_r6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined1 auStack_14 [4];
  
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x84),0,0);
  if (iVar5 != 0) {
    return *(int *)(param_1 + 0x84);
  }
  func_0x00e97d5c(&iStack_1c,4,param_1);
  iVar5 = (*(code *)*puStack_18)(iStack_1c);
  iVar1 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar1 == 0) goto LAB_00044b4e;
  puVar6 = (undefined4 *)0x0;
  if (iVar5 != 0) {
    uVar2 = UnityEngine.Material::get_mainTexture(iVar5,0);
    iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar1 == 1) {
      uVar2 = UnityEngine.Material::get_mainTexture(iVar5,0);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      goto LAB_00044b4e;
    }
    puVar6 = (undefined4 *)(param_1 + 0x14);
    iVar5 = UnityEngine.Object::op_Inequality(0,*puVar6,0,0);
    if (iVar5 != 1) goto LAB_00044b4e;
    unaff_r6 = 0;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar5 == 1) {
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_00044b54;
      UIPanel::RemoveWidget(*(int *)(param_1 + 0x34),param_1,0);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      UnityEngine.Material::set_mainTexture
                (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0);
      iVar5 = UnityEngine.Behaviour::get_enabled(param_1,0);
      if (iVar5 == 1) {
        UIWidget::CreatePanel(param_1);
      }
LAB_00044b4e:
      return *(int *)(param_1 + 0x14);
    }
  }
LAB_00044b54:
  uVar7 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  uStack_20 = 0x44b59;
  iStack_30 = param_1;
  puStack_2c = puVar6;
  uStack_28 = unaff_r6;
  puStack_24 = auStack_14 + 0xc;
  func_0x00e97d5c(&uStack_38,4,iVar5);
  iVar1 = (*(code *)*puStack_34)(uStack_38);
  iVar3 = UnityEngine.Object::op_Equality(0,iVar1,0,0);
  if (iVar3 == 0) {
    if (iVar1 == 0) goto LAB_00044c08;
    uVar4 = UnityEngine.Material::get_mainTexture(iVar1,0);
    iVar1 = UnityEngine.Object::op_Inequality(0,uVar4,uVar2,0);
    if (iVar1 != 1) {
      return iVar1;
    }
  }
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x34),0,0);
  if (iVar1 == 1) {
    if (*(int *)(iVar5 + 0x34) == 0) goto LAB_00044c08;
    UIPanel::RemoveWidget(*(int *)(iVar5 + 0x34),iVar5,0);
  }
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x14) = uVar2;
  func_0x00e97d5c(&uStack_38,4,iVar5);
  iVar1 = (*(code *)*puStack_34)(uStack_38);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (iVar3 == 1) {
    if (iVar1 == 0) {
LAB_00044c08:
      iVar1 = func_0x00e899f0();
      iVar5 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar1 + 0x34),0,0,iVar5,&puStack_24,0x44c0d);
      if (iVar5 == 1) {
        UIWidget::CreatePanel(iVar1);
      }
      return *(int *)(iVar1 + 0x34);
    }
    UnityEngine.Material::set_mainTexture(iVar1,uVar2,0);
    iVar3 = UnityEngine.Behaviour::get_enabled(iVar5,0);
    if (iVar3 == 1) {
      iVar3 = UIWidget::CreatePanel(iVar5);
    }
  }
  return iVar3;
}



// void UITexture__set_mainTexture (UITexture_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x5a0e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UITexture::set_mainTexture(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *extraout_r1;
  int *piVar4;
  undefined4 *unaff_r4;
  int *piVar5;
  int *piVar6;
  undefined4 ***pppuVar7;
  undefined4 unaff_r8;
  int **ppiVar8;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined4 ***pppuStack_20;
  undefined4 uStack_1c;
  
  piVar6 = (int *)&cRam0141c384;
  if (cRam0141c384 == '\0') {
    uVar1 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar1;
    cRam0141c384 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,param_1[0xd],0,0);
  if ((iVar2 == 1) && (iVar2 = UnityEngine.Object::op_Inequality(0,param_1[4],0,0), iVar2 == 1)) {
    if (param_1[0xd] != 0) {
      UIPanel::RemoveWidget(param_1[0xd],param_1);
      goto LAB_0005e13e;
    }
  }
  else {
LAB_0005e13e:
    iVar2 = UnityEngine.Object::op_Equality(0,param_1[4],0,0);
    if (iVar2 == 0) {
      iVar2 = param_1[4];
    }
    else {
      piVar6 = (int *)get_shader(param_1);
      iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
      UnityEngine.Material::_ctor(iVar2,piVar6,0);
      param_1[0x22] = iVar2;
      if (iVar2 == 0) goto LAB_0005e1c6;
      UnityEngine.Object::set_hideFlags(iVar2,4,0);
      iVar2 = param_1[0x22];
      param_1[4] = iVar2;
    }
    param_1[0xd] = 0;
    param_1[5] = param_2;
    param_1[0x21] = param_2;
    if (iVar2 != 0) {
      UnityEngine.Material::set_mainTexture(iVar2,param_2,0);
      iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
      if (iVar2 != 1) {
        return iVar2;
      }
      if (cRam0141c0e4 == '\0') {
        uVar1 = func_0x00e8e7f8(0x37,0);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
        uVar1 = func_0x00e8e7f8(0x47);
        *(undefined4 *)PTR_DAT_0127c824 = uVar1;
        cRam0141c0e4 = '\x01';
      }
      iVar2 = UnityEngine.Object::op_Equality(0,param_1[0xd],0,0);
      if ((iVar2 == 1) && (iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0), iVar2 == 1)) {
        uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
        iVar2 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          iVar2 = func_0x00e97f1c();
        }
        iVar2 = NGUITools::GetActive(iVar2,uVar1);
        if (iVar2 == 1) {
          func_0x00e97d5c((int)register0x00000054 + -0x18,4,param_1);
          uVar1 = (*(code *)*unaff_r4)(unaff_r8);
          iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
          if (iVar2 == 1) {
            uVar1 = UIWidget::get_cachedTransform(param_1);
            if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = UIPanel::Find(0,uVar1,0);
            param_1[0xd] = iVar2;
            iVar2 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
            if (iVar2 == 1) {
              UIWidget::CheckLayer(param_1);
              if (param_1[0xd] == 0) {
                iVar2 = func_0x00e899f0();
                return *(int *)(iVar2 + 0x28);
              }
              UIPanel::AddWidget(param_1[0xd],param_1,0);
              iVar2 = 1;
              *(undefined1 *)(param_1 + 0xe) = 1;
            }
          }
        }
      }
      return iVar2;
    }
  }
LAB_0005e1c6:
  iVar2 = func_0x00e899f0();
  uStack_1c = (int *)0x5e1cb;
  piStack_28 = param_1;
  piStack_24 = piVar6;
  pppuStack_20 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141c388 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar3;
    cRam0141c388 = '\x01';
  }
  piVar6 = *(int **)(iVar2 + 0x88);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pppuVar7 = &pppuStack_20;
  piVar5 = (int *)&cRam0141c058;
  if (cRam0141c058 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a,piVar6,0);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141c058 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar2 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar2 != 1) {
    ppiVar8 = (int **)((int)register0x00000054 + -0x18);
    piVar4 = piVar6;
    piVar6 = piStack_28;
    piVar5 = piStack_24;
    pppuVar7 = pppuStack_20;
    piStack_2c = uStack_1c;
UnityEngine_Object_DestroyImmediate:
    ppiVar8[-1] = piStack_2c;
    ppiVar8[-2] = (int *)pppuVar7;
    ppiVar8[-3] = piVar5;
    ppiVar8[-4] = piVar6;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pcRam01424a68)(piVar4,0);
    return iVar2;
  }
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    iVar2 = UnityEngine.GameObject::get_transform(piVar6,0);
    if (iVar2 == 0) {
      func_0x00e899f0();
      piStack_2c = (int *)0x4111f;
      iVar2 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = UnityEngine.Application::get_isEditor(0,0);
      if (iVar2 == 1) {
        ppiVar8 = &piStack_28;
        piVar4 = extraout_r1;
        goto UnityEngine_Object_DestroyImmediate;
      }
      ppiVar8 = &piStack_28;
      piVar4 = extraout_r1;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(iVar2,0,0);
  }
  ppiVar8 = (int **)((int)register0x00000054 + -0x18);
  piVar4 = piVar6;
  piVar6 = piStack_28;
  piVar5 = piStack_24;
  pppuVar7 = pppuStack_20;
  piStack_2c = uStack_1c;
UnityEngine_Object_Destroy:
  ppiVar8[-1] = piStack_2c;
  ppiVar8[-2] = (int *)pppuVar7;
  ppiVar8[-3] = piVar5;
  ppiVar8[-4] = piVar6;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pcRam01424a64)(piVar4,0);
  return iVar2;
}



// void UITexture__OnDestroy (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a1cc

void UITexture::OnDestroy(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *extraout_r1;
  int *piVar4;
  int *unaff_r4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_14;
  
  if (cRam0141c388 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar3;
    cRam0141c388 = '\x01';
  }
  piVar5 = *(int **)(param_1 + 0x88);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = (int)register0x00000054 + -8;
  uVar6 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a,piVar5,0);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141c058 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,piVar5,0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar2 != 1) {
    piVar4 = piVar5;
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
    (*pcRam01424a68)(piVar4,0);
    return;
  }
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    iVar2 = UnityEngine.GameObject::get_transform(piVar5,0);
    if (iVar2 == 0) {
      func_0x00e899f0();
      uStack_14 = 0x4111f;
      iVar2 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
      if (iVar2 != 1) {
        return;
      }
      iVar2 = UnityEngine.Application::get_isEditor(0,0);
      if (iVar2 == 1) {
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        piVar4 = extraout_r1;
        unaff_r4 = piVar5;
        unaff_r5 = uVar6;
        unaff_r7 = iVar3;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      piVar4 = extraout_r1;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(iVar2,0,0);
  }
  piVar4 = piVar5;
  piVar5 = unaff_r4;
  uVar6 = unaff_r5;
  iVar3 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar6;
  *(int **)((int)register0x00000054 + -0x10) = piVar5;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(piVar4,0);
  return;
}



// void UITexture__MakePixelPerfect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a230

void UITexture::MakePixelPerfect(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r2;
  int extraout_r3;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  int iStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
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
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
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
  
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4 = &uStack_38;
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  func_0x00e97d5c(&uStack_28,6,param_1);
  iVar2 = (*(code *)*uStack_24)(uStack_28);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar3 != 1) {
LAB_0005e318:
    UIWidget::MakePixelPerfect(param_1,0);
    return;
  }
  iVar3 = UIWidget::get_cachedTransform(param_1,0);
  if ((iVar3 != 0) && (UnityEngine.Transform::get_localScale(auStack_54,iVar3,0), iVar2 != 0)) {
    func_0x00e97d5c(&uStack_28,4,iVar2);
    unaff_r10 = (*(code *)*uStack_24)(uStack_28);
    unaff_r8 = (undefined4 *)(param_1 + 0x70);
    uStack_38 = *unaff_r8;
    uStack_34 = *(undefined4 *)(param_1 + 0x74);
    uStack_30 = *(undefined4 *)(param_1 + 0x78);
    uStack_2c = *(undefined4 *)(param_1 + 0x7c);
    unaff_r11 = UnityEngine.Rect::get_width(puVar4,0);
    func_0x00e97d5c(&uStack_28,5,iVar2);
    iVar2 = (*(code *)*uStack_24)(uStack_28);
    uStack_48 = *unaff_r8;
    uStack_44 = *(undefined4 *)(param_1 + 0x74);
    uStack_40 = *(undefined4 *)(param_1 + 0x78);
    uStack_3c = *(undefined4 *)(param_1 + 0x7c);
    puVar4 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_48,0);
    iVar3 = UIWidget::get_cachedTransform(param_1,0);
    if (iVar3 != 0) {
      uStack_58 = 0;
      uVar9 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
      uVar10 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar9 = FloatVectorMult(uVar9,CONCAT44(unaff_r11,unaff_r11),2,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(puVar4,puVar4),2,0x20);
      UnityEngine.Transform::set_localScale(iVar3,(int)uVar9,(int)uVar10,0x3f800000);
      goto LAB_0005e318;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  uStack_5c = 0x5e32d;
  iVar3 = 0x141c38c;
  iStack_f0 = extraout_r2;
  puStack_78 = unaff_r8;
  uStack_74 = unaff_r10;
  uStack_70 = unaff_r11;
  iStack_6c = param_1;
  iStack_68 = iVar2;
  puStack_64 = puVar4;
  puStack_60 = auStack_54 + 0x4c;
  if (cRam0141c38c == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar6;
    uVar6 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar6;
    cRam0141c38c = '\x01';
  }
  UIWidget::get_color(&uStack_88,iVar5,0);
  if (*(int *)(iVar5 + 0x34) != 0) {
    uVar9 = FloatVectorMult(CONCAT44(extraout_s1,uStack_7c),
                            CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(iVar5 + 0x34) + 0x14)),2,
                            0x20);
    uVar6 = (undefined4)uVar9;
    iStack_f4 = iVar5;
    iVar2 = get_premultipliedAlpha();
    iStack_f8 = extraout_r3;
    if (iVar2 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_104 = uStack_80;
      uStack_fc = 0;
      uStack_100 = uVar6;
      NGUITools::ApplyPMA(&uStack_98,0,uStack_88,iStack_84);
      iVar3 = iStack_94;
      uVar6 = uStack_8c;
    }
    else {
      iVar3 = iStack_84;
      uStack_98 = uStack_88;
    }
    uStack_fc = 0;
    uStack_100 = uVar6;
    UnityEngine.Color32::op_Implicit(&uStack_9c,0,uStack_98,iVar3);
    uStack_a4 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_104 = 0;
    UnityEngine.Vector3::_ctor(&uStack_a8,0x3f800000,0,0);
    puVar1 = PTR_DAT_0127c5c8;
    if (iVar8 != 0) {
      uStack_104 = *(undefined4 *)PTR_DAT_0127c5c8;
      BetterList<Vector3>::Add(iVar8,uStack_a8,uStack_a4,uStack_a0);
      uStack_b0 = 0;
      uStack_b4 = 0;
      uStack_ac = 0;
      uStack_104 = 0;
      UnityEngine.Vector3::_ctor(&uStack_b4,0x3f800000,0xbf800000,0);
      uStack_104 = *(undefined4 *)puVar1;
      BetterList<Vector3>::Add(iVar8,uStack_b4,uStack_b0,uStack_ac);
      uStack_bc = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_104 = 0;
      UnityEngine.Vector3::_ctor(&uStack_c0,0,0xbf800000,0);
      uStack_104 = *(undefined4 *)puVar1;
      BetterList<Vector3>::Add(iVar8,uStack_c0,uStack_bc,uStack_b8);
      uStack_c8 = 0;
      uStack_cc = 0;
      uStack_c4 = 0;
      uStack_104 = 0;
      UnityEngine.Vector3::_ctor(&uStack_cc,0,0,0);
      uStack_104 = *(undefined4 *)puVar1;
      BetterList<Vector3>::Add(iVar8,uStack_cc,uStack_c8,uStack_c4);
      iVar3 = iStack_f4 + 0x70;
      uVar6 = UnityEngine.Rect::get_xMax(iVar3,0);
      uVar7 = UnityEngine.Rect::get_yMax(iVar3,0);
      uStack_d0 = 0;
      uStack_d4 = 0;
      UnityEngine.Vector2::_ctor(&uStack_d4,uVar6,uVar7,0);
      puVar1 = PTR_DAT_0127c5cc;
      if (iStack_f0 != 0) {
        BetterList<Vector2>::Add(iStack_f0,uStack_d4,uStack_d0,*(undefined4 *)PTR_DAT_0127c5cc);
        uVar6 = UnityEngine.Rect::get_xMax(iVar3,0);
        uVar7 = UnityEngine.Rect::get_yMin(iVar3,0);
        uStack_d8 = 0;
        uStack_dc = 0;
        UnityEngine.Vector2::_ctor(&uStack_dc,uVar6,uVar7,0);
        BetterList<Vector2>::Add(iStack_f0,uStack_dc,uStack_d8,*(undefined4 *)puVar1);
        uVar6 = UnityEngine.Rect::get_xMin(iVar3,0);
        uVar7 = UnityEngine.Rect::get_yMin(iVar3,0);
        uStack_e0 = 0;
        uStack_e4 = 0;
        UnityEngine.Vector2::_ctor(&uStack_e4,uVar6,uVar7,0);
        BetterList<Vector2>::Add(iStack_f0,uStack_e4,uStack_e0,*(undefined4 *)puVar1);
        uVar6 = UnityEngine.Rect::get_xMin(iVar3,0);
        uVar7 = UnityEngine.Rect::get_yMax(iVar3,0);
        uStack_e8 = 0;
        uStack_ec = 0;
        UnityEngine.Vector2::_ctor(&uStack_ec,uVar6,uVar7,0);
        BetterList<Vector2>::Add(iStack_f0,uStack_ec,uStack_e8,*(undefined4 *)puVar1);
        puVar1 = PTR_DAT_0127c5d0;
        if (iStack_f8 != 0) {
          BetterList<Color32>::Add(iStack_f8,uStack_9c,*(undefined4 *)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(iStack_f8,uStack_9c,*(undefined4 *)puVar1);
          BetterList<Color32>::Add(iStack_f8,uStack_9c,*(undefined4 *)puVar1);
          BetterList<Color32>::Add(iStack_f8,uStack_9c,*(undefined4 *)puVar1);
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_108 = 0x5e643;
  *(undefined1 *)(iVar2 + 0x78) = 1;
  *(undefined4 *)(iVar2 + 0x80) = 4;
  *(undefined4 *)(iVar2 + 0x84) = 0x3f800000;
  iStack_110 = iVar3;
  ppuStack_10c = &puStack_60;
  UnityEngine.Vector3::get_one(&uStack_11c,0,0);
  *(undefined4 *)(iVar2 + 0xd8) = uStack_114;
  *(undefined8 *)(iVar2 + 0xd0) = uStack_11c;
  UIWidget::_ctor(iVar2,0);
  return;
}



// void UITexture__OnFill (UITexture_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5a32c

void UITexture::OnFill(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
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
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = 0x141c38c;
  iStack_98 = param_3;
  if (cRam0141c38c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar2;
    uVar2 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar2;
    cRam0141c38c = '\x01';
  }
  UIWidget::get_color(&uStack_30,param_1,0);
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar6 = FloatVectorMult(CONCAT44(extraout_s1,uStack_24),
                            CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14)),2
                            ,0x20);
    uVar2 = (undefined4)uVar6;
    iStack_9c = param_1;
    iVar5 = get_premultipliedAlpha();
    iStack_a0 = param_4;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_ac = uStack_28;
      uStack_a4 = 0;
      uStack_a8 = uVar2;
      NGUITools::ApplyPMA(&uStack_40,0,uStack_30,iStack_2c);
      iVar5 = iStack_3c;
      uVar2 = uStack_34;
    }
    else {
      iVar5 = iStack_2c;
      uStack_40 = uStack_30;
    }
    uStack_a4 = 0;
    uStack_a8 = uVar2;
    UnityEngine.Color32::op_Implicit(&uStack_44,0,uStack_40,iVar5);
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_ac = 0;
    UnityEngine.Vector3::_ctor(&uStack_50,0x3f800000,0,0);
    puVar1 = PTR_DAT_0127c5c8;
    if (param_2 != 0) {
      uStack_ac = *(undefined4 *)PTR_DAT_0127c5c8;
      BetterList<Vector3>::Add(param_2,uStack_50,uStack_4c,uStack_48);
      uStack_58 = 0;
      uStack_5c = 0;
      uStack_54 = 0;
      uStack_ac = 0;
      UnityEngine.Vector3::_ctor(&uStack_5c,0x3f800000,0xbf800000,0);
      uStack_ac = *(undefined4 *)puVar1;
      BetterList<Vector3>::Add(param_2,uStack_5c,uStack_58,uStack_54);
      uStack_64 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_ac = 0;
      UnityEngine.Vector3::_ctor(&uStack_68,0,0xbf800000,0);
      uStack_ac = *(undefined4 *)puVar1;
      BetterList<Vector3>::Add(param_2,uStack_68,uStack_64,uStack_60);
      uStack_70 = 0;
      uStack_74 = 0;
      uStack_6c = 0;
      uStack_ac = 0;
      UnityEngine.Vector3::_ctor(&uStack_74,0,0,0);
      uStack_ac = *(undefined4 *)puVar1;
      BetterList<Vector3>::Add(param_2,uStack_74,uStack_70,uStack_6c);
      iVar5 = iStack_9c + 0x70;
      uVar2 = UnityEngine.Rect::get_xMax(iVar5,0);
      uVar3 = UnityEngine.Rect::get_yMax(iVar5,0);
      uStack_78 = 0;
      uStack_7c = 0;
      UnityEngine.Vector2::_ctor(&uStack_7c,uVar2,uVar3,0);
      iVar4 = iStack_98;
      puVar1 = PTR_DAT_0127c5cc;
      if (iStack_98 != 0) {
        BetterList<Vector2>::Add(iStack_98,uStack_7c,uStack_78,*(undefined4 *)PTR_DAT_0127c5cc);
        uVar2 = UnityEngine.Rect::get_xMax(iVar5,0);
        uVar3 = UnityEngine.Rect::get_yMin(iVar5,0);
        uStack_80 = 0;
        uStack_84 = 0;
        UnityEngine.Vector2::_ctor(&uStack_84,uVar2,uVar3,0);
        BetterList<Vector2>::Add(iVar4,uStack_84,uStack_80,*(undefined4 *)puVar1);
        uVar2 = UnityEngine.Rect::get_xMin(iVar5,0);
        uVar3 = UnityEngine.Rect::get_yMin(iVar5,0);
        uStack_88 = 0;
        uStack_8c = 0;
        UnityEngine.Vector2::_ctor(&uStack_8c,uVar2,uVar3,0);
        BetterList<Vector2>::Add(iVar4,uStack_8c,uStack_88,*(undefined4 *)puVar1);
        uVar2 = UnityEngine.Rect::get_xMin(iVar5,0);
        uVar3 = UnityEngine.Rect::get_yMax(iVar5,0);
        uStack_90 = 0;
        uStack_94 = 0;
        UnityEngine.Vector2::_ctor(&uStack_94,uVar2,uVar3,0);
        BetterList<Vector2>::Add(iVar4,uStack_94,uStack_90,*(undefined4 *)puVar1);
        iVar4 = iStack_a0;
        puVar1 = PTR_DAT_0127c5d0;
        if (iStack_a0 != 0) {
          BetterList<Color32>::Add(iStack_a0,uStack_44,*(undefined4 *)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(iVar4,uStack_44,*(undefined4 *)puVar1);
          BetterList<Color32>::Add(iVar4,uStack_44,*(undefined4 *)puVar1);
          BetterList<Color32>::Add(iVar4,uStack_44,*(undefined4 *)puVar1);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_b0 = 0x5e643;
  *(undefined1 *)(iVar4 + 0x78) = 1;
  *(undefined4 *)(iVar4 + 0x80) = 4;
  *(undefined4 *)(iVar4 + 0x84) = 0x3f800000;
  iStack_b8 = iVar5;
  iStack_b4 = (int)register0x00000054 + -8;
  UnityEngine.Vector3::get_one(&uStack_c4,0,0);
  *(undefined4 *)(iVar4 + 0xd8) = uStack_bc;
  *(undefined8 *)(iVar4 + 0xd0) = uStack_c4;
  UIWidget::_ctor(iVar4,0);
  return;
}



