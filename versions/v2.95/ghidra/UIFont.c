// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UIAtlas_o* UIFont__get_atlas (UIFont_o* __this, const MethodInfo* method);
// RVA 0x45ea0

undefined4 UIFont::get_atlas(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_00049ec0;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_00049ec0:
  return *(undefined4 *)(param_1 + 0x30);
}



// void UIFont__set_atlas (UIFont_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x45ec4

int UIFont::set_atlas(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar7;
  int unaff_lr;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_14 = unaff_r4;
  iStack_10 = unaff_r5;
  iStack_c = unaff_r6;
  iStack_8 = unaff_r7;
  iStack_4 = unaff_lr;
  while( true ) {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_00049ef4;
    if (*(int *)(param_1 + 0x34) == 0) break;
    param_1 = *(int *)(param_1 + 0x34);
  }
  do {
    func_0x00e899f0();
LAB_00049ef4:
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),param_2,0);
    if (iVar1 != 1) {
      return iVar1;
    }
    iVar1 = UnityEngine.Object::op_Equality(0,param_2,0,0);
    if (iVar1 != 1) goto LAB_00049f52;
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
    if (iVar1 != 1) goto LAB_00049f34;
  } while (*(int *)(param_1 + 0x30) == 0);
  uVar2 = UIAtlas::get_spriteMaterial();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
LAB_00049f34:
  iVar1 = get_sprite(param_1);
  if (iVar1 != 0) {
    get_uvRect(&uStack_24,param_1);
    *(undefined8 *)(param_1 + 0x14) = uStack_24;
    *(undefined8 *)(param_1 + 0x1c) = uStack_1c;
  }
LAB_00049f52:
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  iVar1 = iStack_c;
  piVar7 = (int *)register0x00000054;
  do {
    piVar7[-1] = iStack_4;
    piVar7[-2] = iStack_8;
    piVar7[-3] = iVar1;
    piVar7[-4] = iStack_10;
    piVar7[-5] = iStack_14;
    piVar7[-6] = unaff_r11;
    piVar7[-7] = unaff_r10;
    piVar7[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    iVar6 = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar3 == 1) {
      iVar3 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar7[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar7[-0xc] = param_1;
      iVar3 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar3 != 0) {
        unaff_r11 = *(int *)(iVar3 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar3 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar3 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (iVar1 == 0) goto LAB_0004ecfe;
            iVar4 = UnityEngine.Behaviour::get_enabled(iVar1,0);
            if (iVar4 == 1) {
              iVar6 = UnityEngine.Component::get_gameObject(iVar1,0);
              if (((*(byte *)(*(int *)piVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = NGUITools::GetActive(0,iVar6,0);
              if ((iVar4 == 1) &&
                 (iVar4 = CheckIfRelated(1,piVar7[-0xc],*(undefined4 *)(iVar1 + 0x70)), iVar4 == 1))
              {
                iVar6 = *(int *)(iVar1 + 0x70);
                UILabel::set_font(iVar1,0);
                UILabel::set_font(iVar1,iVar6);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar6 = piVar7[-0xc];
        if (*(int *)(iVar6 + 0x3c) != 0) {
          func_0x00e97d5c(piVar7 + -10,0x14);
          iVar3 = (**(code **)piVar7[-9])(piVar7[-10]);
          if (iVar3 < 1) {
            return iVar3;
          }
          unaff_r8 = piVar7 + -10;
          iVar1 = 0;
          while (iVar4 = get_symbols(iVar6), iVar4 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar4 = (**(code **)piVar7[-9])(piVar7[-10],iVar1);
            if (iVar4 == 0) break;
            iVar4 = BMSymbol::MarkAsDirty(iVar4,0);
            iVar1 = iVar1 + 1;
            if (iVar3 <= iVar1) {
              return iVar4;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar4 = func_0x00e899f0();
    piVar7[-0xd] = 0x4ed03;
    piVar7[-0xe] = (int)(piVar7 + -2);
    piVar7[-0xf] = iVar3;
    piVar8 = piVar7 + -0x10;
    *piVar8 = iVar6;
    do {
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
      if (iVar6 != 1) goto LAB_0004ed24;
      iVar4 = *(int *)(iVar4 + 0x34);
    } while (iVar4 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x30),0,0);
    if ((int)uVar9 == 1) {
      iVar6 = *(int *)(iVar4 + 0x30);
      if (iVar6 != 0) {
        piVar7[-0xd] = piVar7[-0xd];
        piVar7[-0xe] = piVar7[-0xe];
        piVar7[-0xf] = *piVar8;
        break;
      }
      uVar5 = 0;
      uVar2 = (int)((ulonglong)uVar9 >> 0x20);
    }
    else {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
      uVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x40),0,0);
      uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if (iVar3 == 1) {
        if ((int)uVar9 != 1) {
LAB_0004eda2:
          return *(int *)(iVar4 + 0x10);
        }
        uVar5 = 0;
        if (*(int *)(iVar4 + 0x40) != 0) {
          iVar3 = *(int *)(iVar4 + 0x10);
          uVar2 = UnityEngine.Font::get_material(*(int *)(iVar4 + 0x40),0);
          uVar9 = UnityEngine.Object::op_Inequality(0,iVar3,uVar2,0);
          if ((int)uVar9 != 1) goto LAB_0004eda2;
          uVar5 = 0;
          uVar2 = (int)((ulonglong)uVar9 >> 0x20);
          if (*(int *)(iVar4 + 0x40) != 0) {
            iVar3 = *(int *)(iVar4 + 0x10);
            uVar9 = UnityEngine.Font::get_material(*(int *)(iVar4 + 0x40),0);
            uVar5 = 0;
            uVar2 = (int)((ulonglong)uVar9 >> 0x20);
            if (((int)uVar9 != 0) &&
               (uVar5 = UnityEngine.Material::get_mainTexture((int)uVar9,0), uVar2 = uVar5,
               iVar3 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar3,uVar5,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar9 != 1) {
          return 0;
        }
        iVar6 = *(int *)(iVar4 + 0x40);
        uVar5 = 0;
        if (iVar6 != 0) {
          piVar7[-0xd] = piVar7[-0xd];
          piVar7[-0xe] = piVar7[-0xe];
          piVar7[-0xf] = piVar7[-0xf];
          piVar7[-0x10] = *piVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (*pcRam014243d8)(iVar6);
          return iVar1;
        }
      }
    }
    uVar9 = func_0x00e899f0(uVar5,uVar2);
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    param_1 = (int)uVar9;
    piVar7[-0x11] = 0x4edc3;
    piVar7[-0x12] = (int)(piVar7 + -0xe);
    piVar7[-0x13] = iVar3;
    piVar7[-0x14] = iVar4;
    do {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar3 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar2,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    iStack_14 = piVar7[-0x14];
    iStack_10 = piVar7[-0x13];
    iStack_8 = piVar7[-0x12];
    iStack_4 = piVar7[-0x11];
    piVar7 = piVar8;
  } while( true );
  while (iVar6 = *(int *)(iVar6 + 0x20), iVar6 != 0) {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar6 + 0x10);
}



// void UIFont___ctor (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a508

void UIFont::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c20c == '\0') {
    uVar2 = func_0x00e8e7f8(0xaa);
    *(undefined4 *)PTR_DAT_0127c9b0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xab);
    *(undefined4 *)PTR_DAT_0127cbc4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xac);
    *(undefined4 *)PTR_DAT_0127cbc8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000de);
    *(undefined4 *)PTR_DAT_0127cb98 = uVar2;
    uVar2 = func_0x00e8e864(0x800000df);
    *(undefined4 *)PTR_DAT_0127cb9c = uVar2;
    cRam0141c20c = '\x01';
  }
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = 0;
  UnityEngine.Rect::_ctor(&uStack_24,0,0,0x3f800000,0x3f800000,0);
  *(undefined4 *)(param_1 + 0x14) = uStack_24;
  *(undefined4 *)(param_1 + 0x18) = uStack_20;
  *(undefined4 *)(param_1 + 0x1c) = uStack_1c;
  *(undefined4 *)(param_1 + 0x20) = uStack_18;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c9b0);
  BMFont::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbc4);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127cb98);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x44) = 0x10;
  puVar1 = PTR_DAT_0127cbc8;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Color>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127cb9c);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// BMFont_o* UIFont__get_bmFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a650

undefined4 UIFont::get_bmFont(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004e670;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004e670:
  return *(undefined4 *)(param_1 + 0x24);
}



// int32_t UIFont__get_texWidth (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a674

undefined4 UIFont::get_texWidth(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004e694;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004e694:
  if (*(int *)(param_1 + 0x24) == 0) {
    return 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10);
}



// int32_t UIFont__get_texHeight (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a6a8

undefined4 UIFont::get_texHeight(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004e6c8;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004e6c8:
  if (*(int *)(param_1 + 0x24) == 0) {
    return 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x14);
}



// bool UIFont__get_hasSymbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a6dc

undefined4 UIFont::get_hasSymbols(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar4 = (int)register0x00000054 + -8;
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
LAB_0004e71c:
      iVar1 = func_0x00e899f0();
      uVar2 = 0x4e721;
      do {
        iVar3 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(iVar1 + 0x34),0,0,param_1,iVar4,uVar2);
        if (iVar3 != 1) goto LAB_0004e740;
        iVar1 = *(int *)(iVar1 + 0x34);
      } while (iVar1 != 0);
      func_0x00e899f0();
LAB_0004e740:
      return *(undefined4 *)(iVar1 + 0x3c);
    }
    uVar2 = get_hasSymbols();
  }
  else {
    if (*(int *)(param_1 + 0x3c) == 0) goto LAB_0004e71c;
    func_0x00e97d5c(&uStack_14,0x14);
    iVar1 = (*(code *)*uStack_10)(uStack_14);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// System_Collections_Generic_List_BMSymbol__o* UIFont__get_symbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a720

undefined4 UIFont::get_symbols(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004e740;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004e740:
  return *(undefined4 *)(param_1 + 0x3c);
}



// UIAtlas_Sprite_o* UIFont__get_sprite (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a744

int UIFont::get_sprite(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  do {
    iVar1 = param_1;
    if (cRam0141c21c == '\0') {
      uVar2 = func_0x00e8e7f8(1);
      cRam0141c21c = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    }
    uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x34),0,0);
    if ((int)uVar5 != 1) goto LAB_0004e7a2;
    uVar5 = uVar5 & 0xffffffff00000000;
    param_1 = *(int *)(iVar1 + 0x34);
  } while (*(int *)(iVar1 + 0x34) != 0);
LAB_0004e79e:
  func_0x00e899f0((int)uVar5,(int)(uVar5 >> 0x20));
LAB_0004e7a2:
  if (*(char *)(iVar1 + 0x58) == '\0') {
    *(undefined4 *)(iVar1 + 0x50) = 0;
  }
  else if (*(int *)(iVar1 + 0x50) != 0) {
    return *(int *)(iVar1 + 0x50);
  }
  uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x30),0,0);
  if ((int)uVar5 == 1) goto code_r0x0004e7ce;
  goto LAB_0004e86c;
code_r0x0004e7ce:
  uVar5 = uVar5 & 0xffffffff00000000;
  if (*(int *)(iVar1 + 0x24) != 0) {
    uVar2 = BMFont::get_spriteName(*(int *)(iVar1 + 0x24),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::IsNullOrEmpty(0,uVar2,0);
    if ((int)uVar5 == 0) {
      uVar5 = uVar5 & 0xffffffff00000000;
      if (*(int *)(iVar1 + 0x24) == 0) goto LAB_0004e79e;
      iVar3 = *(int *)(iVar1 + 0x30);
      uVar2 = BMFont::get_spriteName(*(int *)(iVar1 + 0x24),0);
      uVar5 = CONCAT44(uVar2,uVar2);
      if (iVar3 == 0) goto LAB_0004e79e;
      uVar6 = UIAtlas::GetSprite(iVar3);
      *(int *)(iVar1 + 0x50) = (int)uVar6;
      if ((int)uVar6 == 0) {
        iVar3 = *(int *)(iVar1 + 0x30);
        uVar2 = UnityEngine.Object::get_name(iVar1,0);
        uVar5 = CONCAT44(uVar2,uVar2);
        if (iVar3 == 0) goto LAB_0004e79e;
        iVar3 = UIAtlas::GetSprite(iVar3);
        uVar5 = CONCAT44(1,iVar3);
        *(int *)(iVar1 + 0x50) = iVar3;
        *(undefined1 *)(iVar1 + 0x58) = 1;
        if (iVar3 == 0) {
          uVar5 = 0x100000000;
          if (*(int *)(iVar1 + 0x24) == 0) goto LAB_0004e79e;
          uVar5 = BMFont::set_spriteName(*(int *)(iVar1 + 0x24),0,0);
        }
      }
      else {
        uVar5 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),1);
        *(undefined1 *)(iVar1 + 0x58) = 1;
      }
    }
LAB_0004e86c:
    if (*(int *)(iVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_20,0x14);
      iVar3 = (*(code *)*puStack_1c)(uStack_20);
      if (iVar3 < 1) {
LAB_0004e8be:
        return *(int *)(iVar1 + 0x50);
      }
      iVar4 = 0;
      while( true ) {
        uVar7 = get_symbols(iVar1);
        uVar5 = uVar7 & 0xffffffff00000000;
        if ((int)uVar7 == 0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        uVar7 = (*(code *)*puStack_1c)(uStack_20,iVar4);
        uVar5 = uVar7 & 0xffffffff00000000;
        if ((int)uVar7 == 0) break;
        BMSymbol::MarkAsDirty((int)uVar7,0);
        iVar4 = iVar4 + 1;
        if (iVar3 <= iVar4) goto LAB_0004e8be;
      }
    }
  }
  goto LAB_0004e79e;
}



// UnityEngine_Rect_o UIFont__get_uvRect (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a8cc

undefined4 * UIFont::get_uvRect(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int *unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  bool bVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined8 unaff_d9;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar7 = (int)register0x00000054 + -8;
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_48 = 0;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x34),0,0);
  if (iVar3 == 1) {
    if (*(int *)(param_2 + 0x34) == 0) goto LAB_0004eb6c;
    puVar4 = (undefined4 *)get_uvRect(param_1);
  }
  else {
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x30),0,0);
    bVar11 = iVar3 == 1;
    if (bVar11) {
      iVar3 = *(int *)(param_2 + 0x50);
    }
    if ((bVar11 && iVar3 == 0) && (iVar3 = get_sprite(param_2), iVar3 != 0)) {
      if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004eb6c;
      unaff_r10 = (int *)UIAtlas::get_texture();
      iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r10,0,0);
      if (iVar3 == 1) {
        piVar5 = *(int **)(param_2 + 0x50);
        bVar11 = piVar5 == (int *)0x0;
        if (!bVar11) {
          piVar5 = piVar5 + 3;
        }
        iVar3 = piVar5[1];
        iVar1 = piVar5[2];
        iVar2 = piVar5[3];
        unaff_r8 = (int *)(param_2 + 0x14);
        *unaff_r8 = *piVar5;
        *(int *)(param_2 + 0x18) = iVar3;
        *(int *)(param_2 + 0x1c) = iVar1;
        *(int *)(param_2 + 0x20) = iVar2;
        if (!bVar11) {
          piVar5 = *(int **)(param_2 + 0x30);
        }
        if (bVar11 || piVar5 == (int *)0x0) {
LAB_0004eb6c:
          piVar10 = &iStack_48;
          iVar3 = 0x4eb71;
          puVar4 = (undefined4 *)func_0x00e899f0();
          piVar5 = &uStack_80;
          do {
            piVar5[-1] = iVar3;
            piVar5[-2] = iVar7;
            piVar5[-3] = (int)piVar10;
            piVar5[-4] = param_2;
            piVar5[-5] = (int)param_1;
            piVar5[-6] = unaff_r11;
            piVar5[-7] = (int)unaff_r10;
            piVar5[-8] = (int)unaff_r8;
            if (cRam0141c220 == '\0') {
              uVar6 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
              uVar6 = func_0x00e8e864(0x800000d3);
              *(undefined4 *)PTR_DAT_0127cbf4 = uVar6;
              cRam0141c220 = '\x01';
            }
            iVar3 = 0;
            iVar7 = UnityEngine.Object::op_Inequality(0,puVar4[0xd],0,0);
            if (iVar7 == 1) {
              puVar8 = puVar4;
              if (puVar4[0xd] != 0) {
                MarkAsDirty();
                goto LAB_0004ebd8;
              }
            }
            else {
LAB_0004ebd8:
              RecalculateDynamicOffset(puVar4);
              puVar4[0x14] = 0;
              piVar5[-0xb] = (int)PTR_DAT_0127c7d4;
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              piVar5[-0xc] = (int)puVar4;
              puVar8 = (undefined4 *)
                       NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
              if (puVar8 != (undefined4 *)0x0) {
                unaff_r11 = puVar8[3];
                if (0 < unaff_r11) {
                  unaff_r10 = puVar8 + 4;
                  unaff_r8 = (int *)0x0;
                  do {
                    if ((int *)puVar8[3] <= unaff_r8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    piVar10 = (int *)unaff_r10[(int)unaff_r8];
                    if (piVar10 == (int *)0x0) goto LAB_0004ecfe;
                    iVar7 = UnityEngine.Behaviour::get_enabled(piVar10,0);
                    if (iVar7 == 1) {
                      iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
                      if (((*(byte *)(*(int *)piVar5[-0xb] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)piVar5[-0xb] + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar7 = NGUITools::GetActive(0,iVar3,0);
                      if ((iVar7 == 1) &&
                         (iVar7 = CheckIfRelated(1,piVar5[-0xc],piVar10[0x1c]), iVar7 == 1)) {
                        iVar3 = piVar10[0x1c];
                        UILabel::set_font(piVar10,0);
                        UILabel::set_font(piVar10,iVar3);
                      }
                    }
                    unaff_r8 = (int *)((int)unaff_r8 + 1);
                  } while ((int)unaff_r8 < unaff_r11);
                }
                iVar3 = piVar5[-0xc];
                if (*(int *)(iVar3 + 0x3c) != 0) {
                  func_0x00e97d5c(piVar5 + -10,0x14);
                  puVar8 = (undefined4 *)(**(code **)piVar5[-9])(piVar5[-10]);
                  if ((int)puVar8 < 1) {
                    return puVar8;
                  }
                  unaff_r8 = piVar5 + -10;
                  piVar10 = (int *)0x0;
                  while (iVar7 = get_symbols(iVar3), iVar7 != 0) {
                    func_0x00e97d5c(unaff_r8,0x1f);
                    iVar7 = (**(code **)piVar5[-9])(piVar5[-10],piVar10);
                    if (iVar7 == 0) break;
                    puVar4 = (undefined4 *)BMSymbol::MarkAsDirty(iVar7,0);
                    piVar10 = (int *)((int)piVar10 + 1);
                    if ((int)puVar8 <= (int)piVar10) {
                      return puVar4;
                    }
                  }
                }
              }
            }
LAB_0004ecfe:
            iVar7 = func_0x00e899f0();
            piVar5[-0xd] = 0x4ed03;
            piVar5[-0xe] = (int)(piVar5 + -2);
            piVar5[-0xf] = (int)puVar8;
            piVar12 = piVar5 + -0x10;
            *piVar12 = iVar3;
            do {
              iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x34),0,0);
              if (iVar3 != 1) goto LAB_0004ed24;
              iVar7 = *(int *)(iVar7 + 0x34);
            } while (iVar7 != 0);
            func_0x00e899f0();
LAB_0004ed24:
            uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x30),0,0);
            if ((int)uVar15 == 1) {
              iVar3 = *(int *)(iVar7 + 0x30);
              if (iVar3 != 0) {
                piVar5[-0xd] = piVar5[-0xd];
                piVar5[-0xe] = piVar5[-0xe];
                piVar5[-0xf] = *piVar12;
                goto LAB_00048dba;
              }
              uVar9 = 0;
              uVar6 = (int)((ulonglong)uVar15 >> 0x20);
            }
            else {
              puVar8 = (undefined4 *)
                       UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x10),0,0);
              uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
              uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
              if (puVar8 == (undefined4 *)0x1) {
                if ((int)uVar15 != 1) {
LAB_0004eda2:
                  return *(undefined4 **)(iVar7 + 0x10);
                }
                uVar9 = 0;
                if (*(int *)(iVar7 + 0x40) != 0) {
                  puVar8 = *(undefined4 **)(iVar7 + 0x10);
                  uVar6 = UnityEngine.Font::get_material(*(int *)(iVar7 + 0x40),0);
                  uVar15 = UnityEngine.Object::op_Inequality(0,puVar8,uVar6,0);
                  if ((int)uVar15 != 1) goto LAB_0004eda2;
                  uVar9 = 0;
                  uVar6 = (int)((ulonglong)uVar15 >> 0x20);
                  if (*(int *)(iVar7 + 0x40) != 0) {
                    puVar8 = *(undefined4 **)(iVar7 + 0x10);
                    uVar15 = UnityEngine.Font::get_material(*(int *)(iVar7 + 0x40),0);
                    uVar9 = 0;
                    uVar6 = (int)((ulonglong)uVar15 >> 0x20);
                    if (((int)uVar15 != 0) &&
                       (uVar9 = UnityEngine.Material::get_mainTexture((int)uVar15,0), uVar6 = uVar9,
                       puVar8 != (undefined4 *)0x0)) {
                      UnityEngine.Material::set_mainTexture(puVar8,uVar9,0);
                      goto LAB_0004eda2;
                    }
                  }
                }
              }
              else {
                if ((int)uVar15 != 1) {
                  return (undefined4 *)0x0;
                }
                iVar3 = *(int *)(iVar7 + 0x40);
                uVar9 = 0;
                if (iVar3 != 0) {
                  piVar5[-0xd] = piVar5[-0xd];
                  piVar5[-0xe] = piVar5[-0xe];
                  piVar5[-0xf] = piVar5[-0xf];
                  piVar5[-0x10] = *piVar12;
                  if (pcRam014243d8 == (code *)0x0) {
                    pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  puVar4 = (undefined4 *)(*pcRam014243d8)(iVar3);
                  return puVar4;
                }
              }
            }
            uVar15 = func_0x00e899f0(uVar9,uVar6);
            uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
            puVar4 = (undefined4 *)uVar15;
            piVar5[-0x11] = 0x4edc3;
            piVar5[-0x12] = (int)(piVar5 + -0xe);
            piVar5[-0x13] = (int)puVar8;
            piVar5[-0x14] = iVar7;
            do {
              iVar7 = UnityEngine.Object::op_Inequality(0,puVar4[0xd],0,0);
              if (iVar7 != 1) goto LAB_0004ede6;
              puVar4 = (undefined4 *)puVar4[0xd];
            } while (puVar4 != (undefined4 *)0x0);
            func_0x00e899f0();
LAB_0004ede6:
            puVar8 = (undefined4 *)UnityEngine.Object::op_Inequality(0,puVar4[4],uVar6,0);
            if (puVar8 != (undefined4 *)0x1) {
              return puVar8;
            }
            puVar4[0x15] = 0xffffffff;
            puVar4[4] = uVar6;
            param_1 = (undefined4 *)piVar5[-0x14];
            param_2 = piVar5[-0x13];
            iVar7 = piVar5[-0x12];
            iVar3 = piVar5[-0x11];
            piVar5 = piVar12;
          } while( true );
        }
        iVar3 = UIAtlas::get_coordinates();
        if (iVar3 == 0) {
          if (unaff_r10 == (int *)0x0) goto LAB_0004eb6c;
          uStack_5c = *(undefined4 *)(param_2 + 0x14);
          uStack_60 = *(undefined4 *)(param_2 + 0x18);
          uStack_64 = *(undefined4 *)(param_2 + 0x1c);
          uStack_68 = *(undefined4 *)(param_2 + 0x20);
          func_0x00e97d5c(&uStack_38,4,unaff_r10);
          unaff_r11 = (*(code *)*uStack_34)(uStack_38);
          func_0x00e97d5c(&uStack_38,5,unaff_r10);
          uStack_74 = (*(code *)*uStack_34)(uStack_38);
          unaff_r10 = &iStack_58;
          uStack_80 = uStack_64;
          uStack_7c = uStack_68;
          uStack_70 = 0;
          iStack_78 = unaff_r11;
          NGUIMath::ConvertToTexCoords(unaff_r10,0,uStack_5c,uStack_60);
          *unaff_r8 = iStack_58;
          *(undefined4 *)(param_2 + 0x18) = uStack_54;
          *(undefined4 *)(param_2 + 0x1c) = uStack_50;
          *(undefined4 *)(param_2 + 0x20) = uStack_4c;
        }
        iVar3 = *(int *)(param_2 + 0x50);
        if (iVar3 == 0) goto LAB_0004eb6c;
        if ((((*(float *)(iVar3 + 0x30) != 0.0) || (*(float *)(iVar3 + 0x34) != 0.0)) ||
            (*(float *)(iVar3 + 0x38) != 0.0)) || (*(float *)(iVar3 + 0x3c) != 0.0)) {
          iStack_48 = *unaff_r8;
          uStack_44 = *(undefined4 *)(param_2 + 0x18);
          uStack_40 = *(undefined4 *)(param_2 + 0x1c);
          uStack_3c = *(undefined4 *)(param_2 + 0x20);
          uVar6 = UnityEngine.Rect::get_xMin(&iStack_48,0);
          if (*(int *)(param_2 + 0x50) == 0) goto LAB_0004eb6c;
          uVar14 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar13 = *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x30);
          uVar9 = UnityEngine.Rect::get_width(&iStack_48,0);
          uVar15 = FloatVectorMult(CONCAT44(uVar14,uVar13),CONCAT44(uVar9,uVar9),2,0x20);
          uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar15,2,0x20);
          UnityEngine.Rect::set_xMin(unaff_r8,(int)uVar15,0);
          uVar6 = UnityEngine.Rect::get_yMin(&iStack_48,0);
          if (*(int *)(param_2 + 0x50) == 0) goto LAB_0004eb6c;
          uVar13 = *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x3c);
          uVar9 = UnityEngine.Rect::get_height(&iStack_48,0);
          uVar15 = FloatVectorMult(CONCAT44(uVar14,uVar13),CONCAT44(uVar9,uVar9),2,0x20);
          uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar15,2,0x20);
          UnityEngine.Rect::set_yMin(unaff_r8,(int)uVar15,0);
          uVar6 = UnityEngine.Rect::get_xMax(&iStack_48,0);
          if (*(int *)(param_2 + 0x50) == 0) goto LAB_0004eb6c;
          uVar13 = *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x34);
          uVar9 = UnityEngine.Rect::get_width(&iStack_48,0);
          uVar15 = FloatVectorMult(CONCAT44(uVar14,uVar13),CONCAT44(uVar9,uVar9),2,0x20);
          uVar15 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar15,2);
          UnityEngine.Rect::set_xMax(unaff_r8,(int)uVar15,0);
          uVar6 = UnityEngine.Rect::get_yMax(&iStack_48,0);
          if (*(int *)(param_2 + 0x50) == 0) goto LAB_0004eb6c;
          uVar13 = *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x38);
          uVar9 = UnityEngine.Rect::get_height(&iStack_48,0);
          uVar15 = FloatVectorMult(CONCAT44(uVar14,uVar13),CONCAT44(uVar9,uVar9),2,0x20);
          uVar15 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar15,2);
          UnityEngine.Rect::set_yMax(unaff_r8,(int)uVar15,0);
          iVar3 = *(int *)(param_2 + 0x50);
        }
        if (iVar3 == 0) goto LAB_0004eb6c;
        if (((*(float *)(iVar3 + 0x30) != 0.0) || (*(float *)(iVar3 + 0x34) != 0.0)) ||
           ((*(float *)(iVar3 + 0x38) != 0.0 || (*(float *)(iVar3 + 0x3c) != 0.0)))) {
          Trim(param_2);
        }
      }
    }
    puVar4 = (undefined4 *)(param_2 + 0x14);
    uVar6 = *(undefined4 *)(param_2 + 0x18);
    uVar9 = *(undefined4 *)(param_2 + 0x1c);
    uVar13 = *(undefined4 *)(param_2 + 0x20);
    *param_1 = *puVar4;
    param_1[1] = uVar6;
    param_1[2] = uVar9;
    param_1[3] = uVar13;
  }
  return puVar4;
  while (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != 0) {
LAB_00048dba:
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x20),0,0);
    if (iVar7 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(undefined4 **)(iVar3 + 0x10);
}



// void UIFont__MarkAsDirty (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ab70

int UIFont::MarkAsDirty(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  int *piVar6;
  undefined8 uVar7;
  
  do {
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar2 == 1) {
      iVar2 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined **)((int)register0x00000054 + -0x2c) = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      *(int *)((int)register0x00000054 + -0x30) = param_1;
      iVar2 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar2 != 0) {
        unaff_r11 = *(int *)(iVar2 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar2 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar2 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar3 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar3 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2c) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2c) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar3 == 1) &&
                 (iVar3 = CheckIfRelated(1,*(int *)((int)register0x00000054 + -0x30),
                                         *(undefined4 *)(unaff_r6 + 0x70)), iVar3 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = *(int *)((int)register0x00000054 + -0x30);
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c((int *)((int)register0x00000054 + -0x28),0x14);
          iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                            (*(int *)((int)register0x00000054 + -0x28));
          if (iVar2 < 1) {
            return iVar2;
          }
          unaff_r8 = (int *)((int)register0x00000054 + -0x28);
          unaff_r6 = 0;
          while (iVar3 = get_symbols(iVar5), iVar3 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                              (*(int *)((int)register0x00000054 + -0x28),unaff_r6);
            if (iVar3 == 0) break;
            iVar3 = BMSymbol::MarkAsDirty(iVar3,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar2 <= unaff_r6) {
              return iVar3;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar3 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x34) = 0x4ed03;
    *(int **)((int)register0x00000054 + -0x38) = (int *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = iVar2;
    piVar6 = (int *)((int)register0x00000054 + -0x40);
    *piVar6 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar3 = *(int *)(iVar3 + 0x34);
    } while (iVar3 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x30),0,0);
    if ((int)uVar7 == 1) {
      iVar5 = *(int *)(iVar3 + 0x30);
      if (iVar5 != 0) {
        *(int *)((int)register0x00000054 + -0x34) = *(int *)((int)register0x00000054 + -0x34);
        *(int *)((int)register0x00000054 + -0x38) = *(int *)((int)register0x00000054 + -0x38);
        *(int *)((int)register0x00000054 + -0x3c) = *piVar6;
        break;
      }
      uVar4 = 0;
      uVar1 = (int)((ulonglong)uVar7 >> 0x20);
    }
    else {
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
      uVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (iVar2 == 1) {
        if ((int)uVar7 != 1) {
LAB_0004eda2:
          return *(int *)(iVar3 + 0x10);
        }
        uVar4 = 0;
        if (*(int *)(iVar3 + 0x40) != 0) {
          iVar2 = *(int *)(iVar3 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar3 + 0x40),0);
          uVar7 = UnityEngine.Object::op_Inequality(0,iVar2,uVar1,0);
          if ((int)uVar7 != 1) goto LAB_0004eda2;
          uVar4 = 0;
          uVar1 = (int)((ulonglong)uVar7 >> 0x20);
          if (*(int *)(iVar3 + 0x40) != 0) {
            iVar2 = *(int *)(iVar3 + 0x10);
            uVar7 = UnityEngine.Font::get_material(*(int *)(iVar3 + 0x40),0);
            uVar4 = 0;
            uVar1 = (int)((ulonglong)uVar7 >> 0x20);
            if (((int)uVar7 != 0) &&
               (uVar4 = UnityEngine.Material::get_mainTexture((int)uVar7,0), uVar1 = uVar4,
               iVar2 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar2,uVar4,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar7 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar3 + 0x40);
        uVar4 = 0;
        if (iVar5 != 0) {
          *(int *)((int)register0x00000054 + -0x34) = *(int *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x38) = *(int *)((int)register0x00000054 + -0x38);
          *(int *)((int)register0x00000054 + -0x3c) = *(int *)((int)register0x00000054 + -0x3c);
          *(int *)((int)register0x00000054 + -0x40) = *piVar6;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (*pcRam014243d8)(iVar5);
          return iVar2;
        }
      }
    }
    uVar7 = func_0x00e899f0(uVar4,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
    param_1 = (int)uVar7;
    *(int *)((int)register0x00000054 + -0x44) = 0x4edc3;
    *(int **)((int)register0x00000054 + -0x48) = (int *)((int)register0x00000054 + -0x38);
    *(int *)((int)register0x00000054 + -0x4c) = iVar2;
    *(int *)((int)register0x00000054 + -0x50) = iVar3;
    do {
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar2 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar2 != 1) {
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = *(int *)((int)register0x00000054 + -0x50);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x4c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x48);
    unaff_lr = *(int *)((int)register0x00000054 + -0x44);
    register0x00000054 = (BADSPACEBASE *)piVar6;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar2 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// UnityEngine_Material_o* UIFont__get_material (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ad04

int UIFont::get_material(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  int *piVar5;
  undefined8 uVar6;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
    piVar5 = (int *)((int)register0x00000054 + -0x10);
    *piVar5 = unaff_r4;
    do {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar3 != 1) goto LAB_0004ed24;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
    if ((int)uVar6 == 1) {
      iVar3 = *(int *)(param_1 + 0x30);
      if (iVar3 != 0) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(int *)((int)register0x00000054 + -0xc) = *piVar5;
        break;
      }
      uVar4 = 0;
      uVar2 = (int)((ulonglong)uVar6 >> 0x20);
    }
    else {
      unaff_r5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
      uVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (unaff_r5 == 1) {
        if ((int)uVar6 != 1) {
LAB_0004eda2:
          return *(int *)(param_1 + 0x10);
        }
        uVar4 = 0;
        if (*(int *)(param_1 + 0x40) != 0) {
          unaff_r5 = *(int *)(param_1 + 0x10);
          uVar2 = UnityEngine.Font::get_material(*(int *)(param_1 + 0x40),0);
          uVar6 = UnityEngine.Object::op_Inequality(0,unaff_r5,uVar2,0);
          if ((int)uVar6 != 1) goto LAB_0004eda2;
          uVar4 = 0;
          uVar2 = (int)((ulonglong)uVar6 >> 0x20);
          if (*(int *)(param_1 + 0x40) != 0) {
            unaff_r5 = *(int *)(param_1 + 0x10);
            uVar6 = UnityEngine.Font::get_material(*(int *)(param_1 + 0x40),0);
            uVar4 = 0;
            uVar2 = (int)((ulonglong)uVar6 >> 0x20);
            if (((int)uVar6 != 0) &&
               (uVar4 = UnityEngine.Material::get_mainTexture((int)uVar6,0), uVar2 = uVar4,
               unaff_r5 != 0)) {
              UnityEngine.Material::set_mainTexture(unaff_r5,uVar4,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar6 != 1) {
          return 0;
        }
        iVar3 = *(int *)(param_1 + 0x40);
        uVar4 = 0;
        if (iVar3 != 0) {
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(int *)((int)register0x00000054 + -0xc) = *(int *)((int)register0x00000054 + -0xc);
          *(int *)((int)register0x00000054 + -0x10) = *piVar5;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar3 = (*pcRam014243d8)(iVar3);
          return iVar3;
        }
      }
    }
    uVar6 = func_0x00e899f0(uVar4,uVar2);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar3 = (int)uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4edc3;
    *(undefined1 **)((int)register0x00000054 + -0x18) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    piVar5 = (int *)((int)register0x00000054 + -0x1c);
    *piVar5 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x20) = param_1;
    do {
      iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
      unaff_r5 = iVar3;
      if (iVar1 != 1) goto LAB_0004ede6;
      iVar3 = *(int *)(iVar3 + 0x34);
    } while (iVar3 != 0);
    func_0x00e899f0();
    unaff_r5 = iVar3;
LAB_0004ede6:
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r5 + 0x10),uVar2,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    *(undefined4 *)(unaff_r5 + 0x54) = 0xffffffff;
    *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
    iVar3 = *(int *)((int)register0x00000054 + -0x20);
    iVar1 = *piVar5;
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *piVar5 = unaff_r6;
    *(int *)((int)register0x00000054 + -0x20) = iVar1;
    *(int *)((int)register0x00000054 + -0x24) = iVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x28) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x2c) = unaff_r10;
    *(undefined1 **)((int)register0x00000054 + -0x30) = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    unaff_r4 = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r5 + 0x34),0,0);
    if (iVar3 == 1) {
      if (*(int *)(unaff_r5 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(unaff_r5);
      *(undefined4 *)(unaff_r5 + 0x50) = 0;
      *(undefined **)((int)register0x00000054 + -0x3c) = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      *(int *)((int)register0x00000054 + -0x40) = unaff_r5;
      unaff_r5 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (unaff_r5 != 0) {
        unaff_r11 = *(int *)(unaff_r5 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = unaff_r5 + 0x10;
          unaff_r8 = (undefined1 *)0x0;
          do {
            if (*(undefined1 **)(unaff_r5 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar3 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar3 == 1) {
              unaff_r4 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3c) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x3c) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(0,unaff_r4,0);
              if ((iVar3 == 1) &&
                 (iVar3 = CheckIfRelated(1,*(undefined4 *)((int)register0x00000054 + -0x40),
                                         *(undefined4 *)(unaff_r6 + 0x70)), iVar3 == 1)) {
                unaff_r4 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,unaff_r4);
              }
            }
            unaff_r8 = unaff_r8 + 1;
          } while ((int)unaff_r8 < unaff_r11);
        }
        unaff_r4 = *(int *)((int)register0x00000054 + -0x40);
        if (*(int *)(unaff_r4 + 0x3c) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0x14);
          unaff_r5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                               (*(undefined4 *)((int)register0x00000054 + -0x38));
          if (unaff_r5 < 1) {
            return unaff_r5;
          }
          unaff_r8 = (undefined1 *)((int)register0x00000054 + -0x38);
          unaff_r6 = 0;
          while (iVar3 = get_symbols(unaff_r4), iVar3 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                              (*(undefined4 *)((int)register0x00000054 + -0x38),unaff_r6);
            if (iVar3 == 0) break;
            iVar3 = BMSymbol::MarkAsDirty(iVar3,0);
            unaff_r6 = unaff_r6 + 1;
            if (unaff_r5 <= unaff_r6) {
              return iVar3;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    unaff_lr = 0x4ed03;
    param_1 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
  } while( true );
  while (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != 0) {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar3 + 0x10);
}



// void UIFont__set_material (UIFont_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x4adc4

int UIFont::set_material(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  do {
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar4 = (int)uVar6;
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    piVar5 = (int *)((int)register0x00000054 + -0xc);
    *piVar5 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    do {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
      unaff_r5 = iVar4;
      if (iVar3 != 1) goto LAB_0004ede6;
      iVar4 = *(int *)(iVar4 + 0x34);
    } while (iVar4 != 0);
    func_0x00e899f0();
    unaff_r5 = iVar4;
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r5 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(unaff_r5 + 0x54) = 0xffffffff;
    *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
    iVar4 = *(int *)((int)register0x00000054 + -0x10);
    iVar3 = *piVar5;
    *(int *)((int)register0x00000054 + -4) = *(int *)((int)register0x00000054 + -4);
    *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
    *piVar5 = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar3;
    *(int *)((int)register0x00000054 + -0x14) = iVar4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar3 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r5 + 0x34),0,0);
    if (iVar4 == 1) {
      if (*(int *)(unaff_r5 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(unaff_r5);
      *(undefined4 *)(unaff_r5 + 0x50) = 0;
      *(undefined **)((int)register0x00000054 + -0x2c) = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      *(int *)((int)register0x00000054 + -0x30) = unaff_r5;
      unaff_r5 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (unaff_r5 != 0) {
        unaff_r11 = *(int *)(unaff_r5 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = unaff_r5 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(unaff_r5 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar4 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar4 == 1) {
              iVar3 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2c) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2c) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = NGUITools::GetActive(0,iVar3,0);
              if ((iVar4 == 1) &&
                 (iVar4 = CheckIfRelated(1,*(int *)((int)register0x00000054 + -0x30),
                                         *(undefined4 *)(unaff_r6 + 0x70)), iVar4 == 1)) {
                iVar3 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar3);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar3 = *(int *)((int)register0x00000054 + -0x30);
        if (*(int *)(iVar3 + 0x3c) != 0) {
          func_0x00e97d5c((int *)((int)register0x00000054 + -0x28),0x14);
          unaff_r5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                               (*(int *)((int)register0x00000054 + -0x28));
          if (unaff_r5 < 1) {
            return unaff_r5;
          }
          unaff_r8 = (int *)((int)register0x00000054 + -0x28);
          unaff_r6 = 0;
          while (iVar4 = get_symbols(iVar3), iVar4 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                              (*(int *)((int)register0x00000054 + -0x28),unaff_r6);
            if (iVar4 == 0) break;
            iVar4 = BMSymbol::MarkAsDirty(iVar4,0);
            unaff_r6 = unaff_r6 + 1;
            if (unaff_r5 <= unaff_r6) {
              return iVar4;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    unaff_r4 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x34) = 0x4ed03;
    *(int **)((int)register0x00000054 + -0x38) = (int *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = unaff_r5;
    piVar5 = (int *)((int)register0x00000054 + -0x40);
    *piVar5 = iVar3;
    unaff_r7 = (int *)((int)register0x00000054 + -0x38);
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r4 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ed24;
      unaff_r4 = *(int *)(unaff_r4 + 0x34);
    } while (unaff_r4 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r4 + 0x30),0,0);
    if ((int)uVar6 == 1) {
      iVar4 = *(int *)(unaff_r4 + 0x30);
      if (iVar4 != 0) {
        *(int *)((int)register0x00000054 + -0x34) = *(int *)((int)register0x00000054 + -0x34);
        *(int *)((int)register0x00000054 + -0x38) = *(int *)((int)register0x00000054 + -0x38);
        *(int *)((int)register0x00000054 + -0x3c) = *piVar5;
        break;
      }
      uVar2 = 0;
      uVar1 = (int)((ulonglong)uVar6 >> 0x20);
    }
    else {
      unaff_r5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r4 + 0x10),0,0);
      uVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r4 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (unaff_r5 == 1) {
        if ((int)uVar6 != 1) goto LAB_0004eda2;
        uVar2 = 0;
        if (*(int *)(unaff_r4 + 0x40) != 0) {
          unaff_r5 = *(int *)(unaff_r4 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(unaff_r4 + 0x40),0);
          uVar6 = UnityEngine.Object::op_Inequality(0,unaff_r5,uVar1,0);
          if ((int)uVar6 != 1) goto LAB_0004eda2;
          uVar2 = 0;
          uVar1 = (int)((ulonglong)uVar6 >> 0x20);
          if (*(int *)(unaff_r4 + 0x40) != 0) {
            unaff_r5 = *(int *)(unaff_r4 + 0x10);
            uVar6 = UnityEngine.Font::get_material(*(int *)(unaff_r4 + 0x40),0);
            uVar2 = 0;
            uVar1 = (int)((ulonglong)uVar6 >> 0x20);
            if (((int)uVar6 != 0) &&
               (uVar2 = UnityEngine.Material::get_mainTexture((int)uVar6,0), uVar1 = uVar2,
               unaff_r5 != 0)) {
              UnityEngine.Material::set_mainTexture(unaff_r5,uVar2,0);
LAB_0004eda2:
              return *(int *)(unaff_r4 + 0x10);
            }
          }
        }
      }
      else {
        if ((int)uVar6 != 1) {
          return 0;
        }
        iVar4 = *(int *)(unaff_r4 + 0x40);
        uVar2 = 0;
        if (iVar4 != 0) {
          *(int *)((int)register0x00000054 + -0x34) = *(int *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x38) = *(int *)((int)register0x00000054 + -0x38);
          *(int *)((int)register0x00000054 + -0x3c) = *(int *)((int)register0x00000054 + -0x3c);
          *(int *)((int)register0x00000054 + -0x40) = *piVar5;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar4);
          return iVar4;
        }
      }
    }
    unaff_lr = 0x4edc3;
    uVar6 = func_0x00e899f0(uVar2,uVar1);
    register0x00000054 = (BADSPACEBASE *)piVar5;
  } while( true );
  while (iVar4 = *(int *)(iVar4 + 0x20), iVar4 != 0) {
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x20),0,0);
    if (iVar3 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar4 + 0x10);
}



// float UIFont__get_pixelSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ae0c

float UIFont::get_pixelSize(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  float unaff_r5;
  int iVar11;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 uStack_10;
  
  iVar14 = (int)register0x00000054 + -8;
  do {
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar8 != 1) goto LAB_0004ee2c;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004ee2c:
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar8 != 1) {
    return *(float *)(param_1 + 0x38);
  }
  iVar8 = *(int *)(param_1 + 0x30);
  if (iVar8 != 0) {
    do {
      iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x20),0,0);
      if (iVar14 != 1) goto LAB_0004951c;
      iVar8 = *(int *)(iVar8 + 0x20);
    } while (iVar8 != 0);
    func_0x00e899f0();
LAB_0004951c:
    return *(float *)(iVar8 + 0x1c);
  }
  uVar15 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
  fVar9 = (float)uVar15;
  uStack_10 = 0x4ee53;
  do {
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar9 + 0x34),0,0);
    if (iVar8 != 1) goto LAB_0004ee78;
    fVar9 = *(float *)((int)fVar9 + 0x34);
  } while (fVar9 != 0.0);
  func_0x00e899f0();
LAB_0004ee78:
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar9 + 0x30),0,0);
  if (iVar8 != 1) {
LAB_0004eea0:
    fVar6 = (float)UnityEngine.Mathf::Clamp(0,uVar2,0x3e800000,0x40800000);
    if (*(float *)((int)fVar9 + 0x38) == fVar6) {
      return fVar6;
    }
    *(float *)((int)fVar9 + 0x38) = fVar6;
    piVar12 = (int *)((int)register0x00000054 + -0xc);
    do {
      piVar12[-1] = uStack_10;
      piVar12[-2] = iVar14;
      piVar12[-3] = unaff_r6;
      piVar12[-4] = (int)unaff_r5;
      piVar12[-5] = param_1;
      piVar12[-6] = unaff_r11;
      piVar12[-7] = unaff_r10;
      piVar12[-8] = (int)unaff_r8;
      if (cRam0141c220 == '\0') {
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        uVar2 = func_0x00e8e864(0x800000d3);
        *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
        cRam0141c220 = '\x01';
      }
      iVar8 = 0;
      iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar9 + 0x34),0,0);
      if (iVar14 == 1) {
        fVar6 = fVar9;
        if (*(int *)((int)fVar9 + 0x34) != 0) {
          MarkAsDirty();
          goto LAB_0004ebd8;
        }
      }
      else {
LAB_0004ebd8:
        RecalculateDynamicOffset(fVar9);
        *(undefined4 *)((int)fVar9 + 0x50) = 0;
        piVar12[-0xb] = (int)PTR_DAT_0127c7d4;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar12[-0xc] = (int)fVar9;
        fVar6 = (float)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
        if (fVar6 != 0.0) {
          unaff_r11 = *(int *)((int)fVar6 + 0xc);
          if (0 < unaff_r11) {
            unaff_r10 = (int)fVar6 + 0x10;
            unaff_r8 = (int *)0x0;
            do {
              if (*(int **)((int)fVar6 + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
              if (unaff_r6 == 0) goto LAB_0004ecfe;
              iVar14 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
              if (iVar14 == 1) {
                iVar8 = UnityEngine.Component::get_gameObject(unaff_r6,0);
                if (((*(byte *)(*(int *)piVar12[-0xb] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)piVar12[-0xb] + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar14 = NGUITools::GetActive(0,iVar8,0);
                if ((iVar14 == 1) &&
                   (iVar14 = CheckIfRelated(1,piVar12[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                   iVar14 == 1)) {
                  iVar8 = *(int *)(unaff_r6 + 0x70);
                  UILabel::set_font(unaff_r6,0);
                  UILabel::set_font(unaff_r6,iVar8);
                }
              }
              unaff_r8 = (int *)((int)unaff_r8 + 1);
            } while ((int)unaff_r8 < unaff_r11);
          }
          iVar8 = piVar12[-0xc];
          if (*(int *)(iVar8 + 0x3c) != 0) {
            func_0x00e97d5c(piVar12 + -10,0x14);
            fVar6 = (float)(**(code **)piVar12[-9])(piVar12[-10]);
            if ((int)fVar6 < 1) {
              return fVar6;
            }
            unaff_r8 = piVar12 + -10;
            unaff_r6 = 0;
            while (iVar14 = get_symbols(iVar8), iVar14 != 0) {
              func_0x00e97d5c(unaff_r8,0x1f);
              iVar14 = (**(code **)piVar12[-9])(piVar12[-10],unaff_r6);
              if (iVar14 == 0) break;
              fVar9 = (float)BMSymbol::MarkAsDirty(iVar14,0);
              unaff_r6 = unaff_r6 + 1;
              if ((int)fVar6 <= unaff_r6) {
                return fVar9;
              }
            }
          }
        }
      }
LAB_0004ecfe:
      iVar14 = func_0x00e899f0();
      piVar12[-0xd] = 0x4ed03;
      piVar12[-0xe] = (int)(piVar12 + -2);
      piVar12[-0xf] = (int)fVar6;
      piVar13 = piVar12 + -0x10;
      *piVar13 = iVar8;
      do {
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x34),0,0);
        if (iVar8 != 1) goto LAB_0004ed24;
        iVar14 = *(int *)(iVar14 + 0x34);
      } while (iVar14 != 0);
      func_0x00e899f0();
LAB_0004ed24:
      uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x30),0,0);
      if ((int)uVar15 == 1) {
        iVar8 = *(int *)(iVar14 + 0x30);
        if (iVar8 != 0) {
          piVar12[-0xd] = piVar12[-0xd];
          piVar12[-0xe] = piVar12[-0xe];
          piVar12[-0xf] = *piVar13;
          goto code_r0x00048dba;
        }
        uVar7 = 0;
        uVar2 = (int)((ulonglong)uVar15 >> 0x20);
      }
      else {
        fVar6 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x10),0,0);
        uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x40),0,0);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (fVar6 == 1.4013e-45) {
          if ((int)uVar15 != 1) {
LAB_0004eda2:
            return *(float *)(iVar14 + 0x10);
          }
          uVar7 = 0;
          if (*(int *)(iVar14 + 0x40) != 0) {
            fVar6 = *(float *)(iVar14 + 0x10);
            uVar2 = UnityEngine.Font::get_material(*(int *)(iVar14 + 0x40),0);
            uVar15 = UnityEngine.Object::op_Inequality(0,fVar6,uVar2,0);
            if ((int)uVar15 != 1) goto LAB_0004eda2;
            uVar7 = 0;
            uVar2 = (int)((ulonglong)uVar15 >> 0x20);
            if (*(int *)(iVar14 + 0x40) != 0) {
              fVar6 = *(float *)(iVar14 + 0x10);
              uVar15 = UnityEngine.Font::get_material(*(int *)(iVar14 + 0x40),0);
              uVar7 = 0;
              uVar2 = (int)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) {
                uVar7 = UnityEngine.Material::get_mainTexture((int)uVar15,0);
                uVar2 = uVar7;
                if (fVar6 != 0.0) {
                  UnityEngine.Material::set_mainTexture(fVar6,uVar7,0);
                  goto LAB_0004eda2;
                }
              }
            }
          }
        }
        else {
          if ((int)uVar15 != 1) {
            return 0.0;
          }
          iVar8 = *(int *)(iVar14 + 0x40);
          uVar7 = 0;
          if (iVar8 != 0) {
            piVar12[-0xd] = piVar12[-0xd];
            piVar12[-0xe] = piVar12[-0xe];
            piVar12[-0xf] = piVar12[-0xf];
            piVar12[-0x10] = *piVar13;
            if (pcRam014243d8 == (code *)0x0) {
              pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
            }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar9 = (float)(*pcRam014243d8)(iVar8);
            return fVar9;
          }
        }
      }
      uVar15 = func_0x00e899f0(uVar7,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      fVar9 = (float)uVar15;
      piVar12[-0x11] = 0x4edc3;
      piVar12[-0x12] = (int)(piVar12 + -0xe);
      piVar12[-0x13] = (int)fVar6;
      piVar12[-0x14] = iVar14;
      do {
        iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar9 + 0x34),0,0);
        if (iVar14 != 1) goto LAB_0004ede6;
        fVar9 = *(float *)((int)fVar9 + 0x34);
      } while (fVar9 != 0.0);
      func_0x00e899f0();
LAB_0004ede6:
      fVar6 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar9 + 0x10),uVar2,0)
      ;
      if (fVar6 != 1.4013e-45) {
        return fVar6;
      }
      *(undefined4 *)((int)fVar9 + 0x54) = 0xffffffff;
      *(undefined4 *)((int)fVar9 + 0x10) = uVar2;
      param_1 = piVar12[-0x14];
      unaff_r5 = (float)piVar12[-0x13];
      iVar14 = piVar12[-0x12];
      uStack_10 = piVar12[-0x11];
      piVar12 = piVar13;
    } while( true );
  }
  iVar8 = *(int *)((int)fVar9 + 0x30);
  if (iVar8 == 0) {
    func_0x00e899f0();
    goto LAB_0004eea0;
  }
  do {
    iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x20),0,0);
    if (iVar14 != 1) goto LAB_00049544;
    iVar8 = *(int *)(iVar8 + 0x20);
  } while (iVar8 != 0);
  func_0x00e899f0();
LAB_00049544:
  fVar9 = (float)UnityEngine.Mathf::Clamp(0,uVar2,0x3e800000,0x40800000);
  if (*(float *)(iVar8 + 0x1c) == fVar9) {
    return fVar9;
  }
  *(float *)(iVar8 + 0x1c) = fVar9;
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
  iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x20),0,0);
  if (iVar14 == 1) {
    if (*(int *)(iVar8 + 0x20) != 0) {
      UIAtlas::MarkAsDirty();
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
    iVar14 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf8);
    if (iVar14 != 0) {
      iVar3 = *(int *)(iVar14 + 0xc);
      if (0 < iVar3) {
        uVar10 = 0;
        do {
          uVar4 = *(uint *)(iVar14 + 0xc);
          if (uVar4 <= uVar10) {
            func_0x00e89b48();
            uVar4 = func_0x00e89944();
          }
          iVar11 = *(int *)(iVar14 + 0x10 + uVar10 * 4);
          if (iVar11 == 0) goto LAB_000490ea;
          iVar5 = UIAtlas::CheckIfRelated(uVar4,iVar8,*(undefined4 *)(iVar11 + 0x70));
          if (iVar5 == 1) {
            uVar2 = *(undefined4 *)(iVar11 + 0x70);
            UISprite::set_atlas(iVar11,0);
            UISprite::set_atlas(iVar11,uVar2);
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < iVar3);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127cce4,0);
      uVar2 = UnityEngine.Resources::FindObjectsOfTypeAll(0,uVar2,0);
      iVar14 = func_0x00e91ac4(uVar2,*(undefined4 *)PTR_DAT_0127ccdc);
      if (iVar14 != 0) {
        iVar3 = *(int *)(iVar14 + 0xc);
        if (0 < iVar3) {
          uVar10 = 0;
          do {
            if (*(uint *)(iVar14 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar11 = *(int *)(iVar14 + 0x10 + uVar10 * 4);
            if (iVar11 == 0) goto LAB_000490ea;
            uVar2 = get_atlas(iVar11);
            iVar5 = UIAtlas::CheckIfRelated(uVar2,iVar8,uVar2);
            if (iVar5 == 1) {
              uVar2 = get_atlas(iVar11);
              set_atlas(iVar11,0);
              set_atlas(iVar11,uVar2);
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < iVar3);
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        fVar9 = (float)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
        if (fVar9 != 0.0) {
          iVar14 = *(int *)((int)fVar9 + 0xc);
          fVar6 = fVar9;
          if (0 < iVar14) {
            uVar10 = 0;
            do {
              if (*(uint *)((int)fVar9 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)((int)fVar9 + 0x10 + uVar10 * 4);
              if (iVar3 == 0) goto LAB_000490ea;
              fVar6 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
              if (fVar6 == 1.4013e-45) {
                if (*(int *)(iVar3 + 0x70) == 0) goto LAB_000490ea;
                uVar2 = get_atlas();
                fVar6 = (float)UIAtlas::CheckIfRelated(uVar2,iVar8,uVar2);
                if (fVar6 == 1.4013e-45) {
                  uVar2 = *(undefined4 *)(iVar3 + 0x70);
                  UILabel::set_font(iVar3,0);
                  fVar6 = (float)UILabel::set_font(iVar3,uVar2);
                }
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < iVar14);
          }
          return fVar6;
        }
      }
    }
  }
LAB_000490ea:
  iVar14 = func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  do {
    if (cRam0141c180 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar2;
      cRam0141c180 = '\x01';
    }
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x20),0,0);
    if (iVar8 != 1) goto LAB_0004913e;
    iVar14 = *(int *)(iVar14 + 0x20);
  } while (iVar14 != 0);
  func_0x00e899f0();
LAB_0004913e:
  iVar8 = *(int *)(iVar14 + 0x24);
  if (iVar8 != -1) goto LAB_000491a0;
  iVar8 = UIAtlas::get_spriteMaterial(iVar14);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
  if (iVar3 == 1) {
    if (iVar8 == 0) goto LAB_000491ac;
    uVar2 = UnityEngine.Material::get_shader(iVar8,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar3 != 1) goto LAB_0004919a;
    iVar8 = UnityEngine.Material::get_shader(iVar8,0);
    if ((iVar8 == 0) || (iVar8 = UnityEngine.Object::get_name(iVar8,0), iVar8 == 0))
    goto LAB_000491ac;
    iVar8 = System.String::Contains(iVar8,*(undefined4 *)puVar1,0);
    if (iVar8 == 0) goto LAB_0004919a;
    iVar8 = 1;
  }
  else {
LAB_0004919a:
    iVar8 = 0;
  }
  if (iVar14 == 0) {
LAB_000491ac:
    iVar14 = func_0x00e899f0();
    do {
      iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x20),0,0);
      if (iVar8 != 1) goto LAB_000491d0;
      iVar14 = *(int *)(iVar14 + 0x20);
    } while (iVar14 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return *(float *)(iVar14 + 0x14);
  }
  *(int *)(iVar14 + 0x24) = iVar8;
LAB_000491a0:
  return (float)(uint)(iVar8 == 1);
  while (iVar8 = *(int *)(iVar8 + 0x20), iVar8 != 0) {
code_r0x00048dba:
    iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x20),0,0);
    if (iVar14 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(float *)(iVar8 + 0x10);
}



// void UIFont__set_pixelSize (UIFont_o* __this, float value, const MethodInfo* method);
// RVA 0x4ae54

/* WARNING: Restarted to delay deadcode elimination for space: stack */

float UIFont::set_pixelSize(float param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_r4;
  uint uVar11;
  float unaff_r5;
  int iVar12;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar13;
  int unaff_lr;
  int *piVar14;
  undefined8 uVar15;
  
  do {
    iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)param_1 + 0x34),0,0);
    if (iVar10 != 1) goto LAB_0004ee78;
    param_1 = *(float *)((int)param_1 + 0x34);
  } while (param_1 != 0.0);
  func_0x00e899f0();
LAB_0004ee78:
  iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)param_1 + 0x30),0,0);
  if (iVar10 != 1) {
LAB_0004eea0:
    fVar8 = (float)UnityEngine.Mathf::Clamp(0,param_2,0x3e800000,0x40800000);
    if (*(float *)((int)param_1 + 0x38) == fVar8) {
      return fVar8;
    }
    *(float *)((int)param_1 + 0x38) = fVar8;
    piVar13 = (int *)register0x00000054;
    do {
      piVar13[-1] = unaff_lr;
      piVar13[-2] = unaff_r7;
      piVar13[-3] = unaff_r6;
      piVar13[-4] = (int)unaff_r5;
      piVar13[-5] = unaff_r4;
      piVar13[-6] = unaff_r11;
      piVar13[-7] = unaff_r10;
      piVar13[-8] = (int)unaff_r8;
      if (cRam0141c220 == '\0') {
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        uVar2 = func_0x00e8e864(0x800000d3);
        *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
        cRam0141c220 = '\x01';
      }
      iVar7 = 0;
      iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)param_1 + 0x34),0,0);
      if (iVar10 == 1) {
        fVar8 = param_1;
        if (*(int *)((int)param_1 + 0x34) != 0) {
          MarkAsDirty();
          goto LAB_0004ebd8;
        }
      }
      else {
LAB_0004ebd8:
        RecalculateDynamicOffset(param_1);
        *(undefined4 *)((int)param_1 + 0x50) = 0;
        piVar13[-0xb] = (int)PTR_DAT_0127c7d4;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar13[-0xc] = (int)param_1;
        fVar8 = (float)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
        if (fVar8 != 0.0) {
          unaff_r11 = *(int *)((int)fVar8 + 0xc);
          if (0 < unaff_r11) {
            unaff_r10 = (int)fVar8 + 0x10;
            unaff_r8 = (int *)0x0;
            do {
              if (*(int **)((int)fVar8 + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
              if (unaff_r6 == 0) goto LAB_0004ecfe;
              iVar10 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
              if (iVar10 == 1) {
                iVar7 = UnityEngine.Component::get_gameObject(unaff_r6,0);
                if (((*(byte *)(*(int *)piVar13[-0xb] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)piVar13[-0xb] + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = NGUITools::GetActive(0,iVar7,0);
                if ((iVar10 == 1) &&
                   (iVar10 = CheckIfRelated(1,piVar13[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                   iVar10 == 1)) {
                  iVar7 = *(int *)(unaff_r6 + 0x70);
                  UILabel::set_font(unaff_r6,0);
                  UILabel::set_font(unaff_r6,iVar7);
                }
              }
              unaff_r8 = (int *)((int)unaff_r8 + 1);
            } while ((int)unaff_r8 < unaff_r11);
          }
          iVar7 = piVar13[-0xc];
          if (*(int *)(iVar7 + 0x3c) != 0) {
            func_0x00e97d5c(piVar13 + -10,0x14);
            fVar8 = (float)(**(code **)piVar13[-9])(piVar13[-10]);
            if ((int)fVar8 < 1) {
              return fVar8;
            }
            unaff_r8 = piVar13 + -10;
            unaff_r6 = 0;
            while (iVar10 = get_symbols(iVar7), iVar10 != 0) {
              func_0x00e97d5c(unaff_r8,0x1f);
              iVar10 = (**(code **)piVar13[-9])(piVar13[-10],unaff_r6);
              if (iVar10 == 0) break;
              fVar6 = (float)BMSymbol::MarkAsDirty(iVar10,0);
              unaff_r6 = unaff_r6 + 1;
              if ((int)fVar8 <= unaff_r6) {
                return fVar6;
              }
            }
          }
        }
      }
LAB_0004ecfe:
      iVar10 = func_0x00e899f0();
      piVar13[-0xd] = 0x4ed03;
      piVar13[-0xe] = (int)(piVar13 + -2);
      piVar13[-0xf] = (int)fVar8;
      piVar14 = piVar13 + -0x10;
      *piVar14 = iVar7;
      do {
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x34),0,0);
        if (iVar7 != 1) goto LAB_0004ed24;
        iVar10 = *(int *)(iVar10 + 0x34);
      } while (iVar10 != 0);
      func_0x00e899f0();
LAB_0004ed24:
      uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x30),0,0);
      if ((int)uVar15 == 1) {
        iVar7 = *(int *)(iVar10 + 0x30);
        if (iVar7 != 0) {
          piVar13[-0xd] = piVar13[-0xd];
          piVar13[-0xe] = piVar13[-0xe];
          piVar13[-0xf] = *piVar14;
          goto code_r0x00048dba;
        }
        uVar9 = 0;
        uVar2 = (int)((ulonglong)uVar15 >> 0x20);
      }
      else {
        fVar8 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x10),0,0);
        uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x40),0,0);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (fVar8 == 1.4013e-45) {
          if ((int)uVar15 != 1) {
LAB_0004eda2:
            return *(float *)(iVar10 + 0x10);
          }
          uVar9 = 0;
          if (*(int *)(iVar10 + 0x40) != 0) {
            fVar8 = *(float *)(iVar10 + 0x10);
            uVar2 = UnityEngine.Font::get_material(*(int *)(iVar10 + 0x40),0);
            uVar15 = UnityEngine.Object::op_Inequality(0,fVar8,uVar2,0);
            if ((int)uVar15 != 1) goto LAB_0004eda2;
            uVar9 = 0;
            uVar2 = (int)((ulonglong)uVar15 >> 0x20);
            if (*(int *)(iVar10 + 0x40) != 0) {
              fVar8 = *(float *)(iVar10 + 0x10);
              uVar15 = UnityEngine.Font::get_material(*(int *)(iVar10 + 0x40),0);
              uVar9 = 0;
              uVar2 = (int)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) {
                uVar9 = UnityEngine.Material::get_mainTexture((int)uVar15,0);
                uVar2 = uVar9;
                if (fVar8 != 0.0) {
                  UnityEngine.Material::set_mainTexture(fVar8,uVar9,0);
                  goto LAB_0004eda2;
                }
              }
            }
          }
        }
        else {
          if ((int)uVar15 != 1) {
            return 0.0;
          }
          iVar7 = *(int *)(iVar10 + 0x40);
          uVar9 = 0;
          if (iVar7 != 0) {
            piVar13[-0xd] = piVar13[-0xd];
            piVar13[-0xe] = piVar13[-0xe];
            piVar13[-0xf] = piVar13[-0xf];
            piVar13[-0x10] = *piVar14;
            if (pcRam014243d8 == (code *)0x0) {
              pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
            }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar8 = (float)(*pcRam014243d8)(iVar7);
            return fVar8;
          }
        }
      }
      uVar15 = func_0x00e899f0(uVar9,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      param_1 = (float)uVar15;
      piVar13[-0x11] = 0x4edc3;
      piVar13[-0x12] = (int)(piVar13 + -0xe);
      piVar13[-0x13] = (int)fVar8;
      piVar13[-0x14] = iVar10;
      do {
        iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)param_1 + 0x34),0,0);
        if (iVar10 != 1) goto LAB_0004ede6;
        param_1 = *(float *)((int)param_1 + 0x34);
      } while (param_1 != 0.0);
      func_0x00e899f0();
LAB_0004ede6:
      fVar8 = (float)UnityEngine.Object::op_Inequality
                               (0,*(undefined4 *)((int)param_1 + 0x10),uVar2,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      *(undefined4 *)((int)param_1 + 0x54) = 0xffffffff;
      *(undefined4 *)((int)param_1 + 0x10) = uVar2;
      unaff_r4 = piVar13[-0x14];
      unaff_r5 = (float)piVar13[-0x13];
      unaff_r7 = piVar13[-0x12];
      unaff_lr = piVar13[-0x11];
      piVar13 = piVar14;
    } while( true );
  }
  iVar10 = *(int *)((int)param_1 + 0x30);
  if (iVar10 == 0) {
    func_0x00e899f0();
    goto LAB_0004eea0;
  }
  do {
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x20),0,0);
    if (iVar7 != 1) goto LAB_00049544;
    iVar10 = *(int *)(iVar10 + 0x20);
  } while (iVar10 != 0);
  func_0x00e899f0();
LAB_00049544:
  fVar8 = (float)UnityEngine.Mathf::Clamp(0,param_2,0x3e800000,0x40800000);
  if (*(float *)(iVar10 + 0x1c) == fVar8) {
    return fVar8;
  }
  *(float *)(iVar10 + 0x1c) = fVar8;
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
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x20),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar10 + 0x20) != 0) {
      UIAtlas::MarkAsDirty();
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
        uVar11 = 0;
        do {
          uVar4 = *(uint *)(iVar7 + 0xc);
          if (uVar4 <= uVar11) {
            func_0x00e89b48();
            uVar4 = func_0x00e89944();
          }
          iVar12 = *(int *)(iVar7 + 0x10 + uVar11 * 4);
          if (iVar12 == 0) goto LAB_000490ea;
          iVar5 = UIAtlas::CheckIfRelated(uVar4,iVar10,*(undefined4 *)(iVar12 + 0x70));
          if (iVar5 == 1) {
            uVar2 = *(undefined4 *)(iVar12 + 0x70);
            UISprite::set_atlas(iVar12,0);
            UISprite::set_atlas(iVar12,uVar2);
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < iVar3);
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
          uVar11 = 0;
          do {
            if (*(uint *)(iVar7 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar12 = *(int *)(iVar7 + 0x10 + uVar11 * 4);
            if (iVar12 == 0) goto LAB_000490ea;
            uVar2 = get_atlas(iVar12);
            iVar5 = UIAtlas::CheckIfRelated(uVar2,iVar10,uVar2);
            if (iVar5 == 1) {
              uVar2 = get_atlas(iVar12);
              set_atlas(iVar12,0);
              set_atlas(iVar12,uVar2);
            }
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar3);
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
            uVar11 = 0;
            do {
              if (*(uint *)((int)fVar8 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)((int)fVar8 + 0x10 + uVar11 * 4);
              if (iVar3 == 0) goto LAB_000490ea;
              fVar6 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
              if (fVar6 == 1.4013e-45) {
                if (*(int *)(iVar3 + 0x70) == 0) goto LAB_000490ea;
                uVar2 = get_atlas();
                fVar6 = (float)UIAtlas::CheckIfRelated(uVar2,iVar10,uVar2);
                if (fVar6 == 1.4013e-45) {
                  uVar2 = *(undefined4 *)(iVar3 + 0x70);
                  UILabel::set_font(iVar3,0);
                  fVar6 = (float)UILabel::set_font(iVar3,uVar2);
                }
              }
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar7);
          }
          return fVar6;
        }
      }
    }
  }
LAB_000490ea:
  iVar10 = func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  do {
    if (cRam0141c180 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar2;
      cRam0141c180 = '\x01';
    }
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x20),0,0);
    if (iVar7 != 1) goto LAB_0004913e;
    iVar10 = *(int *)(iVar10 + 0x20);
  } while (iVar10 != 0);
  func_0x00e899f0();
LAB_0004913e:
  iVar7 = *(int *)(iVar10 + 0x24);
  if (iVar7 != -1) goto LAB_000491a0;
  iVar7 = UIAtlas::get_spriteMaterial(iVar10);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (iVar3 == 1) {
    if (iVar7 == 0) goto LAB_000491ac;
    uVar2 = UnityEngine.Material::get_shader(iVar7,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar3 != 1) goto LAB_0004919a;
    iVar7 = UnityEngine.Material::get_shader(iVar7,0);
    if ((iVar7 == 0) || (iVar7 = UnityEngine.Object::get_name(iVar7,0), iVar7 == 0))
    goto LAB_000491ac;
    iVar7 = System.String::Contains(iVar7,*(undefined4 *)puVar1,0);
    if (iVar7 == 0) goto LAB_0004919a;
    iVar7 = 1;
  }
  else {
LAB_0004919a:
    iVar7 = 0;
  }
  if (iVar10 == 0) {
LAB_000491ac:
    iVar10 = func_0x00e899f0();
    do {
      iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x20),0,0);
      if (iVar7 != 1) goto LAB_000491d0;
      iVar10 = *(int *)(iVar10 + 0x20);
    } while (iVar10 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return *(float *)(iVar10 + 0x14);
  }
  *(int *)(iVar10 + 0x24) = iVar7;
LAB_000491a0:
  return (float)(uint)(iVar7 == 1);
  while (iVar7 = *(int *)(iVar7 + 0x20), iVar7 != 0) {
code_r0x00048dba:
    iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x20),0,0);
    if (iVar10 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(float *)(iVar7 + 0x10);
}



// bool UIFont__get_premultipliedAlpha (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4aed8

/* WARNING: Type propagation algorithm not settling */

int ****** UIFont::get_premultipliedAlpha(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int ******ppppppiVar4;
  int ******ppppppiVar5;
  int ******ppppppiVar6;
  int ******ppppppiVar7;
  undefined4 uVar8;
  int ******ppppppiVar9;
  int *****pppppiVar10;
  int *****extraout_r2;
  int *****extraout_r3;
  int ******ppppppiVar11;
  int iVar12;
  int *******pppppppiVar13;
  int ******ppppppiVar14;
  int ******unaff_r11;
  int ****ppppiVar15;
  int *******pppppppiVar16;
  int *******pppppppiVar17;
  undefined8 uVar18;
  int ******ppppppiStack_d4;
  int *******pppppppiStack_d0;
  int ******ppppppiStack_cc;
  int ******ppppppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *****pppppiStack_b8;
  int *****pppppiStack_b4;
  int *****pppppiStack_b0;
  int ****ppppiStack_ac;
  int ****ppppiStack_a8;
  int ****ppppiStack_a4;
  int *****pppppiStack_a0;
  int ****ppppiStack_9c;
  int ****ppppiStack_98;
  int ****ppppiStack_94;
  int *****pppppiStack_90;
  int ****ppppiStack_8c;
  int ****ppppiStack_88;
  int ****ppppiStack_84;
  int *****pppppiStack_80;
  int ****ppppiStack_7c;
  int ****ppppiStack_78;
  int ****ppppiStack_74;
  int *****pppppiStack_70;
  int ****ppppiStack_6c;
  int ****ppppiStack_68;
  int ****ppppiStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int *****pppppiStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int ****ppppiStack_20;
  int **ppiStack_1c;
  
  puVar1 = PTR_DAT_0127cd38;
  iVar12 = 0x141c210;
  do {
    if (cRam0141c210 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar2;
      cRam0141c210 = '\x01';
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar3 != 1) goto LAB_0004ef26;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004ef26:
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar3 == 1) {
    if (*(int *)(param_1 + 0x30) != 0) {
      ppppppiVar4 = (int ******)UIAtlas::get_premultipliedAlpha();
      return ppppppiVar4;
    }
    goto LAB_0004efb0;
  }
  iVar3 = *(int *)(param_1 + 0x54);
  if (iVar3 != -1) goto LAB_0004efa4;
  iVar12 = get_material(param_1);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
  if (iVar3 == 1) {
    if (iVar12 != 0) {
      uVar2 = UnityEngine.Material::get_shader(iVar12,0);
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar3 != 1) goto LAB_0004ef9e;
      iVar3 = UnityEngine.Material::get_shader(iVar12,0);
      if ((iVar3 == 0) || (iVar3 = UnityEngine.Object::get_name(iVar3,0), iVar3 == 0))
      goto LAB_0004efb0;
      iVar3 = System.String::Contains(iVar3,*(undefined4 *)puVar1,0);
      if (iVar3 == 0) goto LAB_0004ef9e;
      iVar3 = 1;
      goto LAB_0004efa0;
    }
  }
  else {
LAB_0004ef9e:
    iVar3 = 0;
LAB_0004efa0:
    if (param_1 != 0) {
      *(int *)(param_1 + 0x54) = iVar3;
LAB_0004efa4:
      return (int ******)(uint)(iVar3 == 1);
    }
  }
LAB_0004efb0:
  iVar3 = func_0x00e899f0();
  ppppppiVar4 = (int ******)PTR_DAT_0127c384;
  ppiStack_1c = (int **)0x4efb5;
  uStack_24 = 1;
  puStack_30 = puVar1;
  pppppppiVar13 = (int *******)0x1;
  iStack_2c = param_1;
  iStack_28 = iVar12;
  ppppiStack_20 = (int ****)((int)register0x00000054 + -8);
  do {
    if (cRam0141c214 == '\0') {
      uVar2 = func_0x00e8e7f8(0x28);
      *ppppppiVar4 = (int *****)uVar2;
      cRam0141c214 = '\x01';
    }
    iVar12 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
    if (iVar12 != 1) goto LAB_0004f002;
    iVar3 = *(int *)(iVar3 + 0x34);
  } while (iVar3 != 0);
  func_0x00e899f0();
LAB_0004f002:
  iVar12 = get_material(iVar3);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
  ppppppiVar11 = (int ******)0x0;
  if (iVar3 == 1) {
    if (iVar12 == 0) {
      ppppppiVar6 = (int ******)func_0x00e899f0();
      uStack_34 = 0x4f041;
      ppppppiVar11 = &pppppiStack_38;
      ppppiStack_8c = *(int *****)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      ppppiStack_88 = *(int *****)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      ppppiStack_84 = *(int *****)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      ppppppiVar14 = &pppppiStack_70;
      pppppiStack_80 = (int *****)0x0;
      pppppiStack_70 = (int *****)0x0;
      pppppiStack_90 = (int *****)0x0;
      ppppppiVar5 = (int ******)0x0;
      ppppiStack_7c = ppppiStack_8c;
      ppppiStack_78 = ppppiStack_88;
      ppppiStack_74 = ppppiStack_84;
      ppppiStack_6c = ppppiStack_8c;
      ppppiStack_68 = ppppiStack_88;
      ppppiStack_64 = ppppiStack_84;
      pppppiStack_38 = &ppppiStack_20;
      if (ppppppiVar6[0xc] != (int *****)0x0) {
        ppppppiVar4 = (int ******)UIAtlas::get_texture();
        ppppppiVar7 = (int ******)UnityEngine.Object::op_Inequality(0,ppppppiVar4,0,0);
        if ((ppppppiVar7 != (int ******)0x1) ||
           (ppppppiVar7 = (int ******)0x0, ppppppiVar6[0x14] == (int *****)0x0)) {
          return ppppppiVar7;
        }
        pppppiStack_b4 = ppppppiVar6[5];
        pppppiStack_b8 = ppppppiVar6[6];
        pppppppiVar13 = (int *******)ppppppiVar6[7];
        unaff_r11 = (int ******)ppppppiVar6[8];
        iVar12 = get_texture(ppppppiVar6);
        if (iVar12 != 0) {
          func_0x00e97d5c(&uStack_60,4);
          ppppppiVar7 = (int ******)(*(code *)*puStack_5c)(uStack_60);
          iVar12 = get_texture(ppppppiVar6);
          ppppppiVar5 = ppppppiVar7;
          if (iVar12 != 0) {
            func_0x00e97d5c(&uStack_60,5);
            uStack_c4 = (*(code *)*puStack_5c)(uStack_60);
            ppppppiVar5 = &pppppiStack_a0;
            uStack_c0 = 1;
            uStack_bc = 0;
            pppppppiStack_d0 = pppppppiVar13;
            ppppppiStack_cc = unaff_r11;
            ppppppiStack_c8 = ppppppiVar7;
            NGUIMath::ConvertToPixels(ppppppiVar5,0,pppppiStack_b4,pppppiStack_b8);
            pppppiStack_70 = pppppiStack_a0;
            ppppiStack_6c = ppppiStack_9c;
            ppppiStack_68 = ppppiStack_98;
            ppppiStack_64 = ppppiStack_94;
            if (ppppppiVar6[0xc] != (int *****)0x0) {
              iVar12 = UIAtlas::get_coordinates();
              pppppiVar10 = ppppppiVar6[0x14];
              ppppppiVar5 = &pppppiStack_80;
              if (pppppiVar10 != (int *****)0x0) {
                if (iVar12 == 1) {
                  if (ppppppiVar4 == (int ******)0x0) goto LAB_0004f26e;
                  pppppiStack_b4 = (int *****)pppppiVar10[4];
                  ppppiVar15 = pppppiVar10[3];
                  pppppppiVar13 = (int *******)pppppiVar10[5];
                  ppppppiVar14 = (int ******)pppppiVar10[6];
                  func_0x00e97d5c(&uStack_60,4,ppppppiVar4);
                  ppppppiVar5 = (int ******)(*(code *)*puStack_5c)(uStack_60);
                  func_0x00e97d5c(&uStack_60,5,ppppppiVar4);
                  uStack_c4 = (*(code *)*puStack_5c)(uStack_60);
                  uStack_c0 = 1;
                  uStack_bc = 0;
                  pppppppiStack_d0 = pppppppiVar13;
                  ppppppiStack_cc = ppppppiVar14;
                  ppppppiStack_c8 = ppppppiVar5;
                  NGUIMath::ConvertToPixels(&pppppiStack_b0,0,ppppiVar15,pppppiStack_b4);
                  pppppiStack_90 = pppppiStack_b0;
                  ppppiStack_8c = ppppiStack_ac;
                  ppppiStack_88 = ppppiStack_a8;
                  ppppiStack_84 = ppppiStack_a4;
                }
                else {
                  pppppiStack_90 = (int *****)pppppiVar10[3];
                  ppppiStack_8c = pppppiVar10[4];
                  ppppiStack_88 = pppppiVar10[5];
                  ppppiStack_84 = pppppiVar10[6];
                }
                ppppppiVar14 = (int ******)0x0;
                pppppiStack_80 = pppppiStack_90;
                ppppiStack_7c = ppppiStack_8c;
                ppppiStack_78 = ppppiStack_88;
                ppppiStack_74 = ppppiStack_84;
                uVar2 = UnityEngine.Rect::get_xMin(&pppppiStack_80,0);
                ppppppiVar4 = &pppppiStack_70;
                uVar8 = UnityEngine.Rect::get_xMin(ppppppiVar4,0);
                uVar18 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
                pppppppiVar13 = (int *******)UnityEngine.Mathf::RoundToInt(0,(int)uVar18,0);
                uVar2 = UnityEngine.Rect::get_yMin(&pppppiStack_80,0);
                uVar8 = UnityEngine.Rect::get_yMin(ppppppiVar4,0);
                uVar18 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
                unaff_r11 = (int ******)UnityEngine.Mathf::RoundToInt(0,(int)uVar18,0);
                uVar2 = UnityEngine.Rect::get_xMax(&pppppiStack_80,0);
                uVar8 = UnityEngine.Rect::get_xMin(ppppppiVar4,0);
                uVar18 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
                ppppppiVar5 = (int ******)UnityEngine.Mathf::RoundToInt(0,(int)uVar18,0);
                uVar2 = UnityEngine.Rect::get_yMax(&pppppiStack_80,0);
                uVar8 = UnityEngine.Rect::get_yMin(ppppppiVar4,0);
                uVar18 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
                ppppppiVar7 = (int ******)UnityEngine.Mathf::RoundToInt(0,(int)uVar18,0);
                if (ppppppiVar6[9] != (int *****)0x0) {
                  ppppppiStack_cc = (int ******)0x0;
                  pppppppiStack_d0 = (int *******)ppppppiVar7;
                  ppppppiVar4 = (int ******)
                                BMFont::Trim(ppppppiVar6[9],pppppppiVar13,unaff_r11,ppppppiVar5);
                  return ppppppiVar4;
                }
              }
            }
          }
        }
      }
LAB_0004f26e:
      uVar18 = func_0x00e899f0();
      pppppppiVar16 = pppppppiStack_d0;
      pppppiVar10 = (int *****)((ulonglong)uVar18 >> 0x20);
      ppppppiVar7 = (int ******)uVar18;
      ppppppiStack_d4 = (int ******)0x4f273;
      do {
        iVar12 = UnityEngine.Object::op_Inequality(0,ppppppiVar7[0xd],0,0);
        if (iVar12 != 1) goto LAB_0004f2a4;
        ppppppiVar7 = (int ******)ppppppiVar7[0xd];
      } while (ppppppiVar7 != (int ******)0x0);
      func_0x00e899f0();
LAB_0004f2a4:
      ppppppiVar9 = (int ******)get_sprite(ppppppiVar7);
      if ((ppppppiVar9 != (int ******)0x0) ||
         (ppppppiVar9 = (int ******)
                        UnityEngine.Rect::op_Inequality
                                  (0,ppppppiVar7[5],ppppppiVar7[6],ppppppiVar7[7],ppppppiVar7[8],
                                   pppppiVar10,extraout_r2,extraout_r3,pppppppiVar16,0),
         ppppppiVar9 != (int ******)0x1)) {
        return ppppppiVar9;
      }
      ppppppiVar7[5] = pppppiVar10;
      ppppppiVar7[6] = extraout_r2;
      ppppppiVar7[7] = extraout_r3;
      ppppppiVar7[8] = (int *****)pppppppiVar16;
      pppppppiVar16 = (int *******)&pppppppiStack_d0;
      do {
        pppppppiVar16[-1] = ppppppiStack_d4;
        pppppppiVar16[-2] = ppppppiVar11;
        pppppppiVar16[-3] = ppppppiVar4;
        pppppppiVar16[-4] = ppppppiVar5;
        pppppppiVar16[-5] = ppppppiVar6;
        pppppppiVar16[-6] = unaff_r11;
        pppppppiVar16[-7] = ppppppiVar14;
        pppppppiVar16[-8] = (int ******)pppppppiVar13;
        if (cRam0141c220 == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          uVar2 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
          cRam0141c220 = '\x01';
        }
        ppppppiVar11 = (int ******)0x0;
        iVar12 = UnityEngine.Object::op_Inequality(0,ppppppiVar7[0xd],0,0);
        if (iVar12 == 1) {
          ppppppiVar5 = ppppppiVar7;
          if (ppppppiVar7[0xd] != (int *****)0x0) {
            MarkAsDirty();
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(ppppppiVar7);
          ppppppiVar7[0x14] = (int *****)0x0;
          pppppppiVar16[-0xb] = (int ******)PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pppppppiVar16[-0xc] = ppppppiVar7;
          ppppppiVar5 = (int ******)
                        NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
          if (ppppppiVar5 != (int ******)0x0) {
            unaff_r11 = (int ******)ppppppiVar5[3];
            if (0 < (int)unaff_r11) {
              ppppppiVar14 = ppppppiVar5 + 4;
              pppppppiVar13 = (int *******)0x0;
              do {
                if (ppppppiVar5[3] <= pppppppiVar13) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppppppiVar4 = (int ******)ppppppiVar14[(int)pppppppiVar13];
                if (ppppppiVar4 == (int ******)0x0) goto LAB_0004ecfe;
                iVar12 = UnityEngine.Behaviour::get_enabled(ppppppiVar4,0);
                if (iVar12 == 1) {
                  ppppppiVar11 = (int ******)UnityEngine.Component::get_gameObject(ppppppiVar4,0);
                  if (((*(byte *)((int)*pppppppiVar16[-0xb] + 0xad) & 1) != 0) &&
                     ((*pppppppiVar16[-0xb])[0x18] == (int ****)0x0)) {
                    func_0x00e97f1c();
                  }
                  iVar12 = NGUITools::GetActive(0,ppppppiVar11,0);
                  if ((iVar12 == 1) &&
                     (iVar12 = CheckIfRelated(1,pppppppiVar16[-0xc],ppppppiVar4[0x1c]), iVar12 == 1)
                     ) {
                    ppppppiVar11 = (int ******)ppppppiVar4[0x1c];
                    UILabel::set_font(ppppppiVar4,0);
                    UILabel::set_font(ppppppiVar4,ppppppiVar11);
                  }
                }
                pppppppiVar13 = (int *******)((int)pppppppiVar13 + 1);
              } while ((int)pppppppiVar13 < (int)unaff_r11);
            }
            ppppppiVar11 = pppppppiVar16[-0xc];
            if (ppppppiVar11[0xf] != (int *****)0x0) {
              func_0x00e97d5c(pppppppiVar16 + -10,0x14);
              ppppppiVar5 = (int ******)(*(code *)*pppppppiVar16[-9])(pppppppiVar16[-10]);
              if ((int)ppppppiVar5 < 1) {
                return ppppppiVar5;
              }
              pppppppiVar13 = pppppppiVar16 + -10;
              ppppppiVar4 = (int ******)0x0;
              while (iVar12 = get_symbols(ppppppiVar11), iVar12 != 0) {
                func_0x00e97d5c(pppppppiVar13,0x1f);
                iVar12 = (*(code *)*pppppppiVar16[-9])(pppppppiVar16[-10],ppppppiVar4);
                if (iVar12 == 0) break;
                ppppppiVar6 = (int ******)BMSymbol::MarkAsDirty(iVar12,0);
                ppppppiVar4 = (int ******)((int)ppppppiVar4 + 1);
                if ((int)ppppppiVar5 <= (int)ppppppiVar4) {
                  return ppppppiVar6;
                }
              }
            }
          }
        }
LAB_0004ecfe:
        ppppppiVar6 = (int ******)func_0x00e899f0();
        pppppppiVar16[-0xd] = (int ******)0x4ed03;
        pppppppiVar16[-0xe] = (int ******)(pppppppiVar16 + -2);
        pppppppiVar16[-0xf] = ppppppiVar5;
        pppppppiVar17 = pppppppiVar16 + -0x10;
        *pppppppiVar17 = ppppppiVar11;
        do {
          iVar12 = UnityEngine.Object::op_Inequality(0,ppppppiVar6[0xd],0,0);
          if (iVar12 != 1) goto LAB_0004ed24;
          ppppppiVar6 = (int ******)ppppppiVar6[0xd];
        } while (ppppppiVar6 != (int ******)0x0);
        func_0x00e899f0();
LAB_0004ed24:
        uVar18 = UnityEngine.Object::op_Inequality(0,ppppppiVar6[0xc],0,0);
        if ((int)uVar18 == 1) {
          pppppiVar10 = ppppppiVar6[0xc];
          if (pppppiVar10 != (int *****)0x0) {
            pppppppiVar16[-0xd] = pppppppiVar16[-0xd];
            pppppppiVar16[-0xe] = pppppppiVar16[-0xe];
            pppppppiVar16[-0xf] = *pppppppiVar17;
            goto LAB_00048dba;
          }
          uVar8 = 0;
          uVar2 = (int)((ulonglong)uVar18 >> 0x20);
        }
        else {
          ppppppiVar5 = (int ******)UnityEngine.Object::op_Inequality(0,ppppppiVar6[4],0,0);
          uVar18 = UnityEngine.Object::op_Inequality(0,ppppppiVar6[0x10],0,0);
          uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if (ppppppiVar5 == (int ******)0x1) {
            if ((int)uVar18 != 1) {
LAB_0004eda2:
              return (int ******)ppppppiVar6[4];
            }
            uVar8 = 0;
            if (ppppppiVar6[0x10] != (int *****)0x0) {
              ppppppiVar5 = (int ******)ppppppiVar6[4];
              uVar2 = UnityEngine.Font::get_material(ppppppiVar6[0x10],0);
              uVar18 = UnityEngine.Object::op_Inequality(0,ppppppiVar5,uVar2,0);
              if ((int)uVar18 != 1) goto LAB_0004eda2;
              uVar8 = 0;
              uVar2 = (int)((ulonglong)uVar18 >> 0x20);
              if (ppppppiVar6[0x10] != (int *****)0x0) {
                ppppppiVar5 = (int ******)ppppppiVar6[4];
                uVar18 = UnityEngine.Font::get_material(ppppppiVar6[0x10],0);
                uVar8 = 0;
                uVar2 = (int)((ulonglong)uVar18 >> 0x20);
                if (((int)uVar18 != 0) &&
                   (uVar8 = UnityEngine.Material::get_mainTexture((int)uVar18,0), uVar2 = uVar8,
                   ppppppiVar5 != (int ******)0x0)) {
                  UnityEngine.Material::set_mainTexture(ppppppiVar5,uVar8,0);
                  goto LAB_0004eda2;
                }
              }
            }
          }
          else {
            if ((int)uVar18 != 1) {
              return (int ******)0x0;
            }
            pppppiVar10 = ppppppiVar6[0x10];
            uVar8 = 0;
            if (pppppiVar10 != (int *****)0x0) {
              pppppppiVar16[-0xd] = pppppppiVar16[-0xd];
              pppppppiVar16[-0xe] = pppppppiVar16[-0xe];
              pppppppiVar16[-0xf] = pppppppiVar16[-0xf];
              pppppppiVar16[-0x10] = *pppppppiVar17;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              ppppppiVar4 = (int ******)(*pcRam014243d8)(pppppiVar10);
              return ppppppiVar4;
            }
          }
        }
        uVar18 = func_0x00e899f0(uVar8,uVar2);
        pppppiVar10 = (int *****)((ulonglong)uVar18 >> 0x20);
        ppppppiVar7 = (int ******)uVar18;
        pppppppiVar16[-0x11] = (int ******)0x4edc3;
        pppppppiVar16[-0x12] = (int ******)(pppppppiVar16 + -0xe);
        pppppppiVar16[-0x13] = ppppppiVar5;
        pppppppiVar16[-0x14] = ppppppiVar6;
        do {
          iVar12 = UnityEngine.Object::op_Inequality(0,ppppppiVar7[0xd],0,0);
          if (iVar12 != 1) goto LAB_0004ede6;
          ppppppiVar7 = (int ******)ppppppiVar7[0xd];
        } while (ppppppiVar7 != (int ******)0x0);
        func_0x00e899f0();
LAB_0004ede6:
        ppppppiVar11 = (int ******)UnityEngine.Object::op_Inequality(0,ppppppiVar7[4],pppppiVar10,0)
        ;
        if (ppppppiVar11 != (int ******)0x1) {
          return ppppppiVar11;
        }
        ppppppiVar7[0x15] = (int *****)0xffffffff;
        ppppppiVar7[4] = pppppiVar10;
        ppppppiVar6 = pppppppiVar16[-0x14];
        ppppppiVar5 = pppppppiVar16[-0x13];
        ppppppiVar11 = pppppppiVar16[-0x12];
        ppppppiStack_d4 = pppppppiVar16[-0x11];
        pppppppiVar16 = pppppppiVar17;
      } while( true );
    }
    ppppppiVar5 = (int ******)UnityEngine.Material::get_mainTexture(iVar12,0);
    ppppppiVar11 = (int ******)0x0;
    if ((ppppppiVar5 != (int ******)0x0) && (*ppppppiVar5 == *ppppppiVar4)) {
      ppppppiVar11 = ppppppiVar5;
    }
  }
  return ppppppiVar11;
  while (pppppiVar10 = (int *****)pppppiVar10[8], pppppiVar10 != (int *****)0x0) {
LAB_00048dba:
    iVar12 = UnityEngine.Object::op_Inequality(0,pppppiVar10[8],0,0);
    if (iVar12 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return (int ******)pppppiVar10[4];
}



// UnityEngine_Texture2D_o* UIFont__get_texture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4afb4

int **** UIFont::get_texture(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  int ****ppppiVar6;
  int ****ppppiVar7;
  undefined4 uVar8;
  int ****ppppiVar9;
  int ***pppiVar10;
  int ***extraout_r2;
  int ***extraout_r3;
  int ****ppppiVar11;
  int *****pppppiVar12;
  int ****ppppiVar13;
  int ****unaff_r11;
  int **ppiVar14;
  int *****pppppiVar15;
  int *****pppppiVar16;
  undefined8 uVar17;
  int ****ppppiStack_bc;
  int *****pppppiStack_b8;
  int ****ppppiStack_b4;
  int ****ppppiStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int ***pppiStack_a0;
  int ***pppiStack_9c;
  int ***pppiStack_98;
  int **ppiStack_94;
  int **ppiStack_90;
  int **ppiStack_8c;
  int ***pppiStack_88;
  int **ppiStack_84;
  int **ppiStack_80;
  int **ppiStack_7c;
  int ***pppiStack_78;
  int **ppiStack_74;
  int **ppiStack_70;
  int **ppiStack_6c;
  int ***pppiStack_68;
  int **ppiStack_64;
  int **ppiStack_60;
  int **ppiStack_5c;
  int ***pppiStack_58;
  int **ppiStack_54;
  int **ppiStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int ***pppiStack_20;
  int **ppiStack_1c;
  
  ppppiVar6 = (int ****)PTR_DAT_0127c384;
  pppppiVar12 = (int *****)0x1;
  do {
    if (cRam0141c214 == '\0') {
      uVar1 = func_0x00e8e7f8(0x28);
      *ppppiVar6 = (int ***)uVar1;
      cRam0141c214 = '\x01';
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar2 != 1) goto LAB_0004f002;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f002:
  iVar2 = get_material(param_1);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  ppppiVar11 = (int ****)0x0;
  if (iVar3 == 1) {
    if (iVar2 == 0) {
      ppppiVar5 = (int ****)func_0x00e899f0();
      ppiStack_1c = (int **)0x4f041;
      ppppiVar11 = &pppiStack_20;
      ppiStack_74 = *(int ***)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      ppiStack_70 = *(int ***)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      ppiStack_6c = *(int ***)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      ppppiVar13 = &pppiStack_58;
      pppiStack_68 = (int ***)0x0;
      pppiStack_58 = (int ***)0x0;
      pppiStack_78 = (int ***)0x0;
      ppppiVar4 = (int ****)0x0;
      ppiStack_64 = ppiStack_74;
      ppiStack_60 = ppiStack_70;
      ppiStack_5c = ppiStack_6c;
      ppiStack_54 = ppiStack_74;
      ppiStack_50 = ppiStack_70;
      ppiStack_4c = ppiStack_6c;
      pppiStack_20 = (int ***)((int)register0x00000054 + -8);
      if (ppppiVar5[0xc] != (int ***)0x0) {
        ppppiVar6 = (int ****)UIAtlas::get_texture();
        ppppiVar7 = (int ****)UnityEngine.Object::op_Inequality(0,ppppiVar6,0,0);
        if ((ppppiVar7 != (int ****)0x1) ||
           (ppppiVar7 = (int ****)0x0, ppppiVar5[0x14] == (int ***)0x0)) {
          return ppppiVar7;
        }
        pppiStack_9c = ppppiVar5[5];
        pppiStack_a0 = ppppiVar5[6];
        pppppiVar12 = (int *****)ppppiVar5[7];
        unaff_r11 = (int ****)ppppiVar5[8];
        iVar2 = get_texture(ppppiVar5);
        if (iVar2 != 0) {
          func_0x00e97d5c(&uStack_48,4);
          ppppiVar7 = (int ****)(*(code *)*puStack_44)(uStack_48);
          iVar2 = get_texture(ppppiVar5);
          ppppiVar4 = ppppiVar7;
          if (iVar2 != 0) {
            func_0x00e97d5c(&uStack_48,5);
            uStack_ac = (*(code *)*puStack_44)(uStack_48);
            ppppiVar4 = &pppiStack_88;
            uStack_a8 = 1;
            uStack_a4 = 0;
            pppppiStack_b8 = pppppiVar12;
            ppppiStack_b4 = unaff_r11;
            ppppiStack_b0 = ppppiVar7;
            NGUIMath::ConvertToPixels(ppppiVar4,0,pppiStack_9c,pppiStack_a0);
            pppiStack_58 = pppiStack_88;
            ppiStack_54 = ppiStack_84;
            ppiStack_50 = ppiStack_80;
            ppiStack_4c = ppiStack_7c;
            if (ppppiVar5[0xc] != (int ***)0x0) {
              iVar2 = UIAtlas::get_coordinates();
              pppiVar10 = ppppiVar5[0x14];
              ppppiVar4 = &pppiStack_68;
              if (pppiVar10 != (int ***)0x0) {
                if (iVar2 == 1) {
                  if (ppppiVar6 == (int ****)0x0) goto LAB_0004f26e;
                  pppiStack_9c = (int ***)pppiVar10[4];
                  ppiVar14 = pppiVar10[3];
                  pppppiVar12 = (int *****)pppiVar10[5];
                  ppppiVar13 = (int ****)pppiVar10[6];
                  func_0x00e97d5c(&uStack_48,4,ppppiVar6);
                  ppppiVar4 = (int ****)(*(code *)*puStack_44)(uStack_48);
                  func_0x00e97d5c(&uStack_48,5,ppppiVar6);
                  uStack_ac = (*(code *)*puStack_44)(uStack_48);
                  uStack_a8 = 1;
                  uStack_a4 = 0;
                  pppppiStack_b8 = pppppiVar12;
                  ppppiStack_b4 = ppppiVar13;
                  ppppiStack_b0 = ppppiVar4;
                  NGUIMath::ConvertToPixels(&pppiStack_98,0,ppiVar14,pppiStack_9c);
                  pppiStack_78 = pppiStack_98;
                  ppiStack_74 = ppiStack_94;
                  ppiStack_70 = ppiStack_90;
                  ppiStack_6c = ppiStack_8c;
                }
                else {
                  pppiStack_78 = (int ***)pppiVar10[3];
                  ppiStack_74 = pppiVar10[4];
                  ppiStack_70 = pppiVar10[5];
                  ppiStack_6c = pppiVar10[6];
                }
                ppppiVar13 = (int ****)0x0;
                pppiStack_68 = pppiStack_78;
                ppiStack_64 = ppiStack_74;
                ppiStack_60 = ppiStack_70;
                ppiStack_5c = ppiStack_6c;
                uVar1 = UnityEngine.Rect::get_xMin(&pppiStack_68,0);
                ppppiVar6 = &pppiStack_58;
                uVar8 = UnityEngine.Rect::get_xMin(ppppiVar6,0);
                uVar17 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar8,uVar8),2,0x20);
                pppppiVar12 = (int *****)UnityEngine.Mathf::RoundToInt(0,(int)uVar17,0);
                uVar1 = UnityEngine.Rect::get_yMin(&pppiStack_68,0);
                uVar8 = UnityEngine.Rect::get_yMin(ppppiVar6,0);
                uVar17 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar8,uVar8),2,0x20);
                unaff_r11 = (int ****)UnityEngine.Mathf::RoundToInt(0,(int)uVar17,0);
                uVar1 = UnityEngine.Rect::get_xMax(&pppiStack_68,0);
                uVar8 = UnityEngine.Rect::get_xMin(ppppiVar6,0);
                uVar17 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar8,uVar8),2,0x20);
                ppppiVar4 = (int ****)UnityEngine.Mathf::RoundToInt(0,(int)uVar17,0);
                uVar1 = UnityEngine.Rect::get_yMax(&pppiStack_68,0);
                uVar8 = UnityEngine.Rect::get_yMin(ppppiVar6,0);
                uVar17 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar8,uVar8),2,0x20);
                ppppiVar7 = (int ****)UnityEngine.Mathf::RoundToInt(0,(int)uVar17,0);
                if (ppppiVar5[9] != (int ***)0x0) {
                  ppppiStack_b4 = (int ****)0x0;
                  pppppiStack_b8 = (int *****)ppppiVar7;
                  ppppiVar6 = (int ****)BMFont::Trim(ppppiVar5[9],pppppiVar12,unaff_r11,ppppiVar4);
                  return ppppiVar6;
                }
              }
            }
          }
        }
      }
LAB_0004f26e:
      uVar17 = func_0x00e899f0();
      pppppiVar15 = pppppiStack_b8;
      pppiVar10 = (int ***)((ulonglong)uVar17 >> 0x20);
      ppppiVar7 = (int ****)uVar17;
      ppppiStack_bc = (int ****)0x4f273;
      do {
        iVar2 = UnityEngine.Object::op_Inequality(0,ppppiVar7[0xd],0,0);
        if (iVar2 != 1) goto LAB_0004f2a4;
        ppppiVar7 = (int ****)ppppiVar7[0xd];
      } while (ppppiVar7 != (int ****)0x0);
      func_0x00e899f0();
LAB_0004f2a4:
      ppppiVar9 = (int ****)get_sprite(ppppiVar7);
      if ((ppppiVar9 != (int ****)0x0) ||
         (ppppiVar9 = (int ****)
                      UnityEngine.Rect::op_Inequality
                                (0,ppppiVar7[5],ppppiVar7[6],ppppiVar7[7],ppppiVar7[8],pppiVar10,
                                 extraout_r2,extraout_r3,pppppiVar15,0), ppppiVar9 != (int ****)0x1)
         ) {
        return ppppiVar9;
      }
      ppppiVar7[5] = pppiVar10;
      ppppiVar7[6] = extraout_r2;
      ppppiVar7[7] = extraout_r3;
      ppppiVar7[8] = (int ***)pppppiVar15;
      pppppiVar15 = (int *****)&pppppiStack_b8;
      do {
        pppppiVar15[-1] = ppppiStack_bc;
        pppppiVar15[-2] = ppppiVar11;
        pppppiVar15[-3] = ppppiVar6;
        pppppiVar15[-4] = ppppiVar4;
        pppppiVar15[-5] = ppppiVar5;
        pppppiVar15[-6] = unaff_r11;
        pppppiVar15[-7] = ppppiVar13;
        pppppiVar15[-8] = (int ****)pppppiVar12;
        if (cRam0141c220 == '\0') {
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          uVar1 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
          cRam0141c220 = '\x01';
        }
        ppppiVar11 = (int ****)0x0;
        iVar2 = UnityEngine.Object::op_Inequality(0,ppppiVar7[0xd],0,0);
        if (iVar2 == 1) {
          ppppiVar4 = ppppiVar7;
          if (ppppiVar7[0xd] != (int ***)0x0) {
            MarkAsDirty();
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(ppppiVar7);
          ppppiVar7[0x14] = (int ***)0x0;
          pppppiVar15[-0xb] = (int ****)PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pppppiVar15[-0xc] = ppppiVar7;
          ppppiVar4 = (int ****)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
          if (ppppiVar4 != (int ****)0x0) {
            unaff_r11 = (int ****)ppppiVar4[3];
            if (0 < (int)unaff_r11) {
              ppppiVar13 = ppppiVar4 + 4;
              pppppiVar12 = (int *****)0x0;
              do {
                if (ppppiVar4[3] <= pppppiVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppppiVar6 = (int ****)ppppiVar13[(int)pppppiVar12];
                if (ppppiVar6 == (int ****)0x0) goto LAB_0004ecfe;
                iVar2 = UnityEngine.Behaviour::get_enabled(ppppiVar6,0);
                if (iVar2 == 1) {
                  ppppiVar11 = (int ****)UnityEngine.Component::get_gameObject(ppppiVar6,0);
                  if (((*(byte *)((int)*pppppiVar15[-0xb] + 0xad) & 1) != 0) &&
                     ((*pppppiVar15[-0xb])[0x18] == (int **)0x0)) {
                    func_0x00e97f1c();
                  }
                  iVar2 = NGUITools::GetActive(0,ppppiVar11,0);
                  if ((iVar2 == 1) &&
                     (iVar2 = CheckIfRelated(1,pppppiVar15[-0xc],ppppiVar6[0x1c]), iVar2 == 1)) {
                    ppppiVar11 = (int ****)ppppiVar6[0x1c];
                    UILabel::set_font(ppppiVar6,0);
                    UILabel::set_font(ppppiVar6,ppppiVar11);
                  }
                }
                pppppiVar12 = (int *****)((int)pppppiVar12 + 1);
              } while ((int)pppppiVar12 < (int)unaff_r11);
            }
            ppppiVar11 = pppppiVar15[-0xc];
            if (ppppiVar11[0xf] != (int ***)0x0) {
              func_0x00e97d5c(pppppiVar15 + -10,0x14);
              ppppiVar4 = (int ****)(*(code *)*pppppiVar15[-9])(pppppiVar15[-10]);
              if ((int)ppppiVar4 < 1) {
                return ppppiVar4;
              }
              pppppiVar12 = pppppiVar15 + -10;
              ppppiVar6 = (int ****)0x0;
              while (iVar2 = get_symbols(ppppiVar11), iVar2 != 0) {
                func_0x00e97d5c(pppppiVar12,0x1f);
                iVar2 = (*(code *)*pppppiVar15[-9])(pppppiVar15[-10],ppppiVar6);
                if (iVar2 == 0) break;
                ppppiVar5 = (int ****)BMSymbol::MarkAsDirty(iVar2,0);
                ppppiVar6 = (int ****)((int)ppppiVar6 + 1);
                if ((int)ppppiVar4 <= (int)ppppiVar6) {
                  return ppppiVar5;
                }
              }
            }
          }
        }
LAB_0004ecfe:
        ppppiVar5 = (int ****)func_0x00e899f0();
        pppppiVar15[-0xd] = (int ****)0x4ed03;
        pppppiVar15[-0xe] = (int ****)(pppppiVar15 + -2);
        pppppiVar15[-0xf] = ppppiVar4;
        pppppiVar16 = pppppiVar15 + -0x10;
        *pppppiVar16 = ppppiVar11;
        do {
          iVar2 = UnityEngine.Object::op_Inequality(0,ppppiVar5[0xd],0,0);
          if (iVar2 != 1) goto LAB_0004ed24;
          ppppiVar5 = (int ****)ppppiVar5[0xd];
        } while (ppppiVar5 != (int ****)0x0);
        func_0x00e899f0();
LAB_0004ed24:
        uVar17 = UnityEngine.Object::op_Inequality(0,ppppiVar5[0xc],0,0);
        if ((int)uVar17 == 1) {
          pppiVar10 = ppppiVar5[0xc];
          if (pppiVar10 != (int ***)0x0) {
            pppppiVar15[-0xd] = pppppiVar15[-0xd];
            pppppiVar15[-0xe] = pppppiVar15[-0xe];
            pppppiVar15[-0xf] = *pppppiVar16;
            goto LAB_00048dba;
          }
          uVar8 = 0;
          uVar1 = (int)((ulonglong)uVar17 >> 0x20);
        }
        else {
          ppppiVar4 = (int ****)UnityEngine.Object::op_Inequality(0,ppppiVar5[4],0,0);
          uVar17 = UnityEngine.Object::op_Inequality(0,ppppiVar5[0x10],0,0);
          uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
          if (ppppiVar4 == (int ****)0x1) {
            if ((int)uVar17 != 1) {
LAB_0004eda2:
              return (int ****)ppppiVar5[4];
            }
            uVar8 = 0;
            if (ppppiVar5[0x10] != (int ***)0x0) {
              ppppiVar4 = (int ****)ppppiVar5[4];
              uVar1 = UnityEngine.Font::get_material(ppppiVar5[0x10],0);
              uVar17 = UnityEngine.Object::op_Inequality(0,ppppiVar4,uVar1,0);
              if ((int)uVar17 != 1) goto LAB_0004eda2;
              uVar8 = 0;
              uVar1 = (int)((ulonglong)uVar17 >> 0x20);
              if (ppppiVar5[0x10] != (int ***)0x0) {
                ppppiVar4 = (int ****)ppppiVar5[4];
                uVar17 = UnityEngine.Font::get_material(ppppiVar5[0x10],0);
                uVar8 = 0;
                uVar1 = (int)((ulonglong)uVar17 >> 0x20);
                if (((int)uVar17 != 0) &&
                   (uVar8 = UnityEngine.Material::get_mainTexture((int)uVar17,0), uVar1 = uVar8,
                   ppppiVar4 != (int ****)0x0)) {
                  UnityEngine.Material::set_mainTexture(ppppiVar4,uVar8,0);
                  goto LAB_0004eda2;
                }
              }
            }
          }
          else {
            if ((int)uVar17 != 1) {
              return (int ****)0x0;
            }
            pppiVar10 = ppppiVar5[0x10];
            uVar8 = 0;
            if (pppiVar10 != (int ***)0x0) {
              pppppiVar15[-0xd] = pppppiVar15[-0xd];
              pppppiVar15[-0xe] = pppppiVar15[-0xe];
              pppppiVar15[-0xf] = pppppiVar15[-0xf];
              pppppiVar15[-0x10] = *pppppiVar16;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              ppppiVar6 = (int ****)(*pcRam014243d8)(pppiVar10);
              return ppppiVar6;
            }
          }
        }
        uVar17 = func_0x00e899f0(uVar8,uVar1);
        pppiVar10 = (int ***)((ulonglong)uVar17 >> 0x20);
        ppppiVar7 = (int ****)uVar17;
        pppppiVar15[-0x11] = (int ****)0x4edc3;
        pppppiVar15[-0x12] = (int ****)(pppppiVar15 + -0xe);
        pppppiVar15[-0x13] = ppppiVar4;
        pppppiVar15[-0x14] = ppppiVar5;
        do {
          iVar2 = UnityEngine.Object::op_Inequality(0,ppppiVar7[0xd],0,0);
          if (iVar2 != 1) goto LAB_0004ede6;
          ppppiVar7 = (int ****)ppppiVar7[0xd];
        } while (ppppiVar7 != (int ****)0x0);
        func_0x00e899f0();
LAB_0004ede6:
        ppppiVar11 = (int ****)UnityEngine.Object::op_Inequality(0,ppppiVar7[4],pppiVar10,0);
        if (ppppiVar11 != (int ****)0x1) {
          return ppppiVar11;
        }
        ppppiVar7[0x15] = (int ***)0xffffffff;
        ppppiVar7[4] = pppiVar10;
        ppppiVar5 = pppppiVar15[-0x14];
        ppppiVar4 = pppppiVar15[-0x13];
        ppppiVar11 = pppppiVar15[-0x12];
        ppppiStack_bc = pppppiVar15[-0x11];
        pppppiVar15 = pppppiVar16;
      } while( true );
    }
    ppppiVar4 = (int ****)UnityEngine.Material::get_mainTexture(iVar2,0);
    ppppiVar11 = (int ****)0x0;
    if ((ppppiVar4 != (int ****)0x0) && (*ppppiVar4 == *ppppiVar6)) {
      ppppiVar11 = ppppiVar4;
    }
  }
  return ppppiVar11;
  while (pppiVar10 = (int ***)pppiVar10[8], pppiVar10 != (int ***)0x0) {
LAB_00048dba:
    iVar2 = UnityEngine.Object::op_Inequality(0,pppiVar10[8],0,0);
    if (iVar2 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return (int ****)pppiVar10[4];
}



// void UIFont__Trim (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b040

int **** UIFont::Trim(int ****param_1)

{
  int ****ppppiVar1;
  int ****ppppiVar2;
  int iVar3;
  int ****ppppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int ****ppppiVar7;
  int ****ppppiVar8;
  int ***pppiVar9;
  int ***extraout_r2;
  int ***extraout_r3;
  int ****unaff_r5;
  int ****unaff_r6;
  int *****unaff_r8;
  int *****pppppiVar10;
  int ****unaff_r11;
  int **ppiVar11;
  int *****pppppiVar12;
  undefined8 uVar13;
  int ****ppppiStack_a4;
  int *****pppppiStack_a0;
  int ****ppppiStack_9c;
  int ****ppppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int ***pppiStack_88;
  int ***pppiStack_84;
  int ***pppiStack_80;
  int **ppiStack_7c;
  int **ppiStack_78;
  int **ppiStack_74;
  int ***pppiStack_70;
  int **ppiStack_6c;
  int **ppiStack_68;
  int **ppiStack_64;
  int ***pppiStack_60;
  int **ppiStack_5c;
  int **ppiStack_58;
  int **ppiStack_54;
  int ***pppiStack_50;
  int **ppiStack_4c;
  int **ppiStack_48;
  int **ppiStack_44;
  int ***pppiStack_40;
  int **ppiStack_3c;
  int **ppiStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int ***pppiStack_2c;
  
  ppppiVar7 = (int ****)((int)register0x00000054 + -8);
  ppiStack_5c = *(int ***)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppiStack_58 = *(int ***)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppiStack_54 = *(int ***)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppppiVar4 = &pppiStack_40;
  pppiStack_50 = (int ***)0x0;
  pppiStack_40 = (int ***)0x0;
  pppiStack_60 = (int ***)0x0;
  ppiStack_4c = ppiStack_5c;
  ppiStack_48 = ppiStack_58;
  ppiStack_44 = ppiStack_54;
  ppiStack_3c = ppiStack_5c;
  ppiStack_38 = ppiStack_58;
  ppiStack_34 = ppiStack_54;
  if (param_1[0xc] != (int ***)0x0) {
    unaff_r6 = (int ****)UIAtlas::get_texture();
    ppppiVar2 = (int ****)UnityEngine.Object::op_Inequality(0,unaff_r6,0,0);
    if ((ppppiVar2 != (int ****)0x1) || (ppppiVar2 = (int ****)0x0, param_1[0x14] == (int ***)0x0))
    {
      return ppppiVar2;
    }
    pppiStack_84 = param_1[5];
    pppiStack_88 = param_1[6];
    unaff_r8 = (int *****)param_1[7];
    unaff_r11 = (int ****)param_1[8];
    iVar3 = get_texture(param_1);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_30,4);
      ppppiVar2 = (int ****)(*(code *)*pppiStack_2c)(uStack_30);
      iVar3 = get_texture(param_1);
      unaff_r5 = ppppiVar2;
      if (iVar3 != 0) {
        func_0x00e97d5c(&uStack_30,5);
        uStack_94 = (*(code *)*pppiStack_2c)(uStack_30);
        unaff_r5 = &pppiStack_70;
        uStack_90 = 1;
        uStack_8c = 0;
        pppppiStack_a0 = unaff_r8;
        ppppiStack_9c = unaff_r11;
        ppppiStack_98 = ppppiVar2;
        NGUIMath::ConvertToPixels(unaff_r5,0,pppiStack_84,pppiStack_88);
        pppiStack_40 = pppiStack_70;
        ppiStack_3c = ppiStack_6c;
        ppiStack_38 = ppiStack_68;
        ppiStack_34 = ppiStack_64;
        if (param_1[0xc] != (int ***)0x0) {
          iVar3 = UIAtlas::get_coordinates();
          pppiVar9 = param_1[0x14];
          unaff_r5 = &pppiStack_50;
          if (pppiVar9 != (int ***)0x0) {
            if (iVar3 == 1) {
              if (unaff_r6 == (int ****)0x0) goto LAB_0004f26e;
              pppiStack_84 = (int ***)pppiVar9[4];
              ppiVar11 = pppiVar9[3];
              pppppiVar10 = (int *****)pppiVar9[5];
              ppppiVar2 = (int ****)pppiVar9[6];
              func_0x00e97d5c(&uStack_30,4,unaff_r6);
              ppppiVar4 = (int ****)(*(code *)*pppiStack_2c)(uStack_30);
              func_0x00e97d5c(&uStack_30,5,unaff_r6);
              uStack_94 = (*(code *)*pppiStack_2c)(uStack_30);
              uStack_90 = 1;
              uStack_8c = 0;
              pppppiStack_a0 = pppppiVar10;
              ppppiStack_9c = ppppiVar2;
              ppppiStack_98 = ppppiVar4;
              NGUIMath::ConvertToPixels(&pppiStack_80,0,ppiVar11,pppiStack_84);
              pppiStack_60 = pppiStack_80;
              ppiStack_5c = ppiStack_7c;
              ppiStack_58 = ppiStack_78;
              ppiStack_54 = ppiStack_74;
            }
            else {
              pppiStack_60 = (int ***)pppiVar9[3];
              ppiStack_5c = pppiVar9[4];
              ppiStack_58 = pppiVar9[5];
              ppiStack_54 = pppiVar9[6];
            }
            ppppiVar4 = (int ****)0x0;
            pppiStack_50 = pppiStack_60;
            ppiStack_4c = ppiStack_5c;
            ppiStack_48 = ppiStack_58;
            ppiStack_44 = ppiStack_54;
            uVar5 = UnityEngine.Rect::get_xMin(&pppiStack_50,0);
            unaff_r6 = &pppiStack_40;
            uVar6 = UnityEngine.Rect::get_xMin(unaff_r6,0);
            uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
            unaff_r8 = (int *****)UnityEngine.Mathf::RoundToInt(0,(int)uVar13,0);
            uVar5 = UnityEngine.Rect::get_yMin(&pppiStack_50,0);
            uVar6 = UnityEngine.Rect::get_yMin(unaff_r6,0);
            uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
            unaff_r11 = (int ****)UnityEngine.Mathf::RoundToInt(0,(int)uVar13,0);
            uVar5 = UnityEngine.Rect::get_xMax(&pppiStack_50,0);
            uVar6 = UnityEngine.Rect::get_xMin(unaff_r6,0);
            uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
            unaff_r5 = (int ****)UnityEngine.Mathf::RoundToInt(0,(int)uVar13,0);
            uVar5 = UnityEngine.Rect::get_yMax(&pppiStack_50,0);
            uVar6 = UnityEngine.Rect::get_yMin(unaff_r6,0);
            uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
            ppppiVar2 = (int ****)UnityEngine.Mathf::RoundToInt(0,(int)uVar13,0);
            if (param_1[9] != (int ***)0x0) {
              ppppiStack_9c = (int ****)0x0;
              pppppiStack_a0 = (int *****)ppppiVar2;
              ppppiVar7 = (int ****)BMFont::Trim(param_1[9],unaff_r8,unaff_r11,unaff_r5);
              return ppppiVar7;
            }
          }
        }
      }
    }
  }
LAB_0004f26e:
  uVar13 = func_0x00e899f0();
  pppppiVar10 = pppppiStack_a0;
  pppiVar9 = (int ***)((ulonglong)uVar13 >> 0x20);
  ppppiVar2 = (int ****)uVar13;
  ppppiStack_a4 = (int ****)0x4f273;
  do {
    iVar3 = UnityEngine.Object::op_Inequality(0,ppppiVar2[0xd],0,0);
    if (iVar3 != 1) goto LAB_0004f2a4;
    ppppiVar2 = (int ****)ppppiVar2[0xd];
  } while (ppppiVar2 != (int ****)0x0);
  func_0x00e899f0();
LAB_0004f2a4:
  ppppiVar8 = (int ****)get_sprite(ppppiVar2);
  if ((ppppiVar8 != (int ****)0x0) ||
     (ppppiVar8 = (int ****)
                  UnityEngine.Rect::op_Inequality
                            (0,ppppiVar2[5],ppppiVar2[6],ppppiVar2[7],ppppiVar2[8],pppiVar9,
                             extraout_r2,extraout_r3,pppppiVar10,0), ppppiVar8 != (int ****)0x1)) {
    return ppppiVar8;
  }
  ppppiVar2[5] = pppiVar9;
  ppppiVar2[6] = extraout_r2;
  ppppiVar2[7] = extraout_r3;
  ppppiVar2[8] = (int ***)pppppiVar10;
  pppppiVar10 = (int *****)&pppppiStack_a0;
  do {
    pppppiVar10[-1] = ppppiStack_a4;
    pppppiVar10[-2] = ppppiVar7;
    pppppiVar10[-3] = unaff_r6;
    pppppiVar10[-4] = unaff_r5;
    pppppiVar10[-5] = param_1;
    pppppiVar10[-6] = unaff_r11;
    pppppiVar10[-7] = ppppiVar4;
    pppppiVar10[-8] = (int ****)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar5;
      cRam0141c220 = '\x01';
    }
    ppppiVar7 = (int ****)0x0;
    iVar3 = UnityEngine.Object::op_Inequality(0,ppppiVar2[0xd],0,0);
    if (iVar3 == 1) {
      ppppiVar8 = ppppiVar2;
      if (ppppiVar2[0xd] != (int ***)0x0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(ppppiVar2);
      ppppiVar2[0x14] = (int ***)0x0;
      pppppiVar10[-0xb] = (int ****)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pppppiVar10[-0xc] = ppppiVar2;
      ppppiVar8 = (int ****)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (ppppiVar8 != (int ****)0x0) {
        unaff_r11 = (int ****)ppppiVar8[3];
        if (0 < (int)unaff_r11) {
          ppppiVar4 = ppppiVar8 + 4;
          unaff_r8 = (int *****)0x0;
          do {
            if (ppppiVar8[3] <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (int ****)ppppiVar4[(int)unaff_r8];
            if (unaff_r6 == (int ****)0x0) goto LAB_0004ecfe;
            iVar3 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar3 == 1) {
              ppppiVar7 = (int ****)UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)((int)*pppppiVar10[-0xb] + 0xad) & 1) != 0) &&
                 ((*pppppiVar10[-0xb])[0x18] == (int **)0x0)) {
                func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(0,ppppiVar7,0);
              if ((iVar3 == 1) &&
                 (iVar3 = CheckIfRelated(1,pppppiVar10[-0xc],unaff_r6[0x1c]), iVar3 == 1)) {
                ppppiVar7 = (int ****)unaff_r6[0x1c];
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,ppppiVar7);
              }
            }
            unaff_r8 = (int *****)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        ppppiVar7 = pppppiVar10[-0xc];
        if (ppppiVar7[0xf] != (int ***)0x0) {
          func_0x00e97d5c(pppppiVar10 + -10,0x14);
          ppppiVar8 = (int ****)(*(code *)*pppppiVar10[-9])(pppppiVar10[-10]);
          if ((int)ppppiVar8 < 1) {
            return ppppiVar8;
          }
          unaff_r8 = pppppiVar10 + -10;
          unaff_r6 = (int ****)0x0;
          while (iVar3 = get_symbols(ppppiVar7), iVar3 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar3 = (*(code *)*pppppiVar10[-9])(pppppiVar10[-10],unaff_r6);
            if (iVar3 == 0) break;
            ppppiVar2 = (int ****)BMSymbol::MarkAsDirty(iVar3,0);
            unaff_r6 = (int ****)((int)unaff_r6 + 1);
            if ((int)ppppiVar8 <= (int)unaff_r6) {
              return ppppiVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    ppppiVar1 = (int ****)func_0x00e899f0();
    pppppiVar10[-0xd] = (int ****)0x4ed03;
    pppppiVar10[-0xe] = (int ****)(pppppiVar10 + -2);
    pppppiVar10[-0xf] = ppppiVar8;
    pppppiVar12 = pppppiVar10 + -0x10;
    *pppppiVar12 = ppppiVar7;
    do {
      iVar3 = UnityEngine.Object::op_Inequality(0,ppppiVar1[0xd],0,0);
      if (iVar3 != 1) goto LAB_0004ed24;
      ppppiVar1 = (int ****)ppppiVar1[0xd];
    } while (ppppiVar1 != (int ****)0x0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar13 = UnityEngine.Object::op_Inequality(0,ppppiVar1[0xc],0,0);
    if ((int)uVar13 == 1) {
      pppiVar9 = ppppiVar1[0xc];
      if (pppiVar9 != (int ***)0x0) {
        pppppiVar10[-0xd] = pppppiVar10[-0xd];
        pppppiVar10[-0xe] = pppppiVar10[-0xe];
        pppppiVar10[-0xf] = *pppppiVar12;
        break;
      }
      uVar6 = 0;
      uVar5 = (int)((ulonglong)uVar13 >> 0x20);
    }
    else {
      ppppiVar8 = (int ****)UnityEngine.Object::op_Inequality(0,ppppiVar1[4],0,0);
      uVar13 = UnityEngine.Object::op_Inequality(0,ppppiVar1[0x10],0,0);
      uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (ppppiVar8 == (int ****)0x1) {
        if ((int)uVar13 != 1) {
LAB_0004eda2:
          return (int ****)ppppiVar1[4];
        }
        uVar6 = 0;
        if (ppppiVar1[0x10] != (int ***)0x0) {
          ppppiVar8 = (int ****)ppppiVar1[4];
          uVar5 = UnityEngine.Font::get_material(ppppiVar1[0x10],0);
          uVar13 = UnityEngine.Object::op_Inequality(0,ppppiVar8,uVar5,0);
          if ((int)uVar13 != 1) goto LAB_0004eda2;
          uVar6 = 0;
          uVar5 = (int)((ulonglong)uVar13 >> 0x20);
          if (ppppiVar1[0x10] != (int ***)0x0) {
            ppppiVar8 = (int ****)ppppiVar1[4];
            uVar13 = UnityEngine.Font::get_material(ppppiVar1[0x10],0);
            uVar6 = 0;
            uVar5 = (int)((ulonglong)uVar13 >> 0x20);
            if (((int)uVar13 != 0) &&
               (uVar6 = UnityEngine.Material::get_mainTexture((int)uVar13,0), uVar5 = uVar6,
               ppppiVar8 != (int ****)0x0)) {
              UnityEngine.Material::set_mainTexture(ppppiVar8,uVar6,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar13 != 1) {
          return (int ****)0x0;
        }
        pppiVar9 = ppppiVar1[0x10];
        uVar6 = 0;
        if (pppiVar9 != (int ***)0x0) {
          pppppiVar10[-0xd] = pppppiVar10[-0xd];
          pppppiVar10[-0xe] = pppppiVar10[-0xe];
          pppppiVar10[-0xf] = pppppiVar10[-0xf];
          pppppiVar10[-0x10] = *pppppiVar12;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          ppppiVar7 = (int ****)(*pcRam014243d8)(pppiVar9);
          return ppppiVar7;
        }
      }
    }
    uVar13 = func_0x00e899f0(uVar6,uVar5);
    pppiVar9 = (int ***)((ulonglong)uVar13 >> 0x20);
    ppppiVar2 = (int ****)uVar13;
    pppppiVar10[-0x11] = (int ****)0x4edc3;
    pppppiVar10[-0x12] = (int ****)(pppppiVar10 + -0xe);
    pppppiVar10[-0x13] = ppppiVar8;
    pppppiVar10[-0x14] = ppppiVar1;
    do {
      iVar3 = UnityEngine.Object::op_Inequality(0,ppppiVar2[0xd],0,0);
      if (iVar3 != 1) goto LAB_0004ede6;
      ppppiVar2 = (int ****)ppppiVar2[0xd];
    } while (ppppiVar2 != (int ****)0x0);
    func_0x00e899f0();
LAB_0004ede6:
    ppppiVar7 = (int ****)UnityEngine.Object::op_Inequality(0,ppppiVar2[4],pppiVar9,0);
    if (ppppiVar7 != (int ****)0x1) {
      return ppppiVar7;
    }
    ppppiVar2[0x15] = (int ***)0xffffffff;
    ppppiVar2[4] = pppiVar9;
    param_1 = pppppiVar10[-0x14];
    unaff_r5 = pppppiVar10[-0x13];
    ppppiVar7 = pppppiVar10[-0x12];
    ppppiStack_a4 = pppppiVar10[-0x11];
    pppppiVar10 = pppppiVar12;
  } while( true );
  while (pppiVar9 = (int ***)pppiVar9[8], pppiVar9 != (int ***)0x0) {
    iVar3 = UnityEngine.Object::op_Inequality(0,pppiVar9[8],0,0);
    if (iVar3 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return (int ****)pppiVar9[4];
}



// void UIFont__set_uvRect (UIFont_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4b274

int UIFont::set_uvRect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  uVar1 = param_5;
  do {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 != 1) goto LAB_0004f2a4;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f2a4:
  iVar4 = get_sprite(param_1);
  if ((iVar4 != 0) ||
     (iVar4 = UnityEngine.Rect::op_Inequality
                        (0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),param_2,
                         param_3,param_4,uVar1,0), iVar4 != 1)) {
    return iVar4;
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// System_String_o* UIFont__get_spriteName (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b2ec

undefined4 UIFont::get_spriteName(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004f30c;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f30c:
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  return *(undefined4 *)(iVar1 + 0x18);
}



// void UIFont__set_spriteName (UIFont_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4b320

int UIFont::set_spriteName(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar7;
  int unaff_lr;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auStackY_a8 [128];
  undefined1 *puVar10;
  
  puVar1 = PTR_DAT_0127c380;
  puVar10 = auStackY_a8 + 0xa0;
  do {
    if (cRam0141c218 == '\0') {
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)puVar1 = uVar4;
      cRam0141c218 = '\x01';
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar5 != 1) goto LAB_0004f370;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f370:
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar4 = BMFont::get_spriteName(*(int *)(param_1 + 0x24),0);
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::op_Inequality(0,uVar4,param_2,0);
    if (iVar5 != 1) {
      return iVar5;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      BMFont::set_spriteName(*(int *)(param_1 + 0x24),param_2,0);
      piVar7 = (int *)register0x00000054;
      do {
        piVar7[-1] = unaff_lr;
        piVar7[-2] = unaff_r7;
        piVar7[-3] = unaff_r6;
        piVar7[-4] = unaff_r5;
        piVar7[-5] = unaff_r4;
        piVar7[-6] = unaff_r11;
        piVar7[-7] = unaff_r10;
        piVar7[-8] = (int)unaff_r8;
        if (cRam0141c220 == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          uVar4 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar4;
          cRam0141c220 = '\x01';
        }
        iVar6 = 0;
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
        if (iVar5 == 1) {
          iVar5 = param_1;
          if (*(int *)(param_1 + 0x34) != 0) {
            MarkAsDirty();
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(param_1);
          *(undefined4 *)(param_1 + 0x50) = 0;
          piVar7[-0xb] = (int)PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          piVar7[-0xc] = param_1;
          iVar5 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
          if (iVar5 != 0) {
            unaff_r11 = *(int *)(iVar5 + 0xc);
            if (0 < unaff_r11) {
              unaff_r10 = iVar5 + 0x10;
              unaff_r8 = (int *)0x0;
              do {
                if (*(int **)(iVar5 + 0xc) <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
                if (unaff_r6 == 0) goto LAB_0004ecfe;
                iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
                if (iVar2 == 1) {
                  iVar6 = UnityEngine.Component::get_gameObject(unaff_r6,0);
                  if (((*(byte *)(*(int *)piVar7[-0xb] + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)piVar7[-0xb] + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar2 = NGUITools::GetActive(0,iVar6,0);
                  if ((iVar2 == 1) &&
                     (iVar2 = CheckIfRelated(1,piVar7[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                     iVar2 == 1)) {
                    iVar6 = *(int *)(unaff_r6 + 0x70);
                    UILabel::set_font(unaff_r6,0);
                    UILabel::set_font(unaff_r6,iVar6);
                  }
                }
                unaff_r8 = (int *)((int)unaff_r8 + 1);
              } while ((int)unaff_r8 < unaff_r11);
            }
            iVar6 = piVar7[-0xc];
            if (*(int *)(iVar6 + 0x3c) != 0) {
              func_0x00e97d5c(piVar7 + -10,0x14);
              iVar5 = (**(code **)piVar7[-9])(piVar7[-10]);
              if (iVar5 < 1) {
                return iVar5;
              }
              unaff_r8 = piVar7 + -10;
              unaff_r6 = 0;
              while (iVar2 = get_symbols(iVar6), iVar2 != 0) {
                func_0x00e97d5c(unaff_r8,0x1f);
                iVar2 = (**(code **)piVar7[-9])(piVar7[-10],unaff_r6);
                if (iVar2 == 0) break;
                iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
                unaff_r6 = unaff_r6 + 1;
                if (iVar5 <= unaff_r6) {
                  return iVar2;
                }
              }
            }
          }
        }
LAB_0004ecfe:
        iVar2 = func_0x00e899f0();
        piVar7[-0xd] = 0x4ed03;
        piVar7[-0xe] = (int)(piVar7 + -2);
        piVar7[-0xf] = iVar5;
        piVar8 = piVar7 + -0x10;
        *piVar8 = iVar6;
        do {
          iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
          if (iVar6 != 1) goto LAB_0004ed24;
          iVar2 = *(int *)(iVar2 + 0x34);
        } while (iVar2 != 0);
        func_0x00e899f0();
LAB_0004ed24:
        uVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
        if ((int)uVar9 == 1) {
          iVar6 = *(int *)(iVar2 + 0x30);
          if (iVar6 != 0) {
            piVar7[-0xd] = piVar7[-0xd];
            piVar7[-0xe] = piVar7[-0xe];
            piVar7[-0xf] = *piVar8;
            goto LAB_00048dba;
          }
          uVar3 = 0;
          uVar4 = (int)((ulonglong)uVar9 >> 0x20);
        }
        else {
          iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
          uVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
          uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
          if (iVar5 == 1) {
            if ((int)uVar9 != 1) {
LAB_0004eda2:
              return *(int *)(iVar2 + 0x10);
            }
            uVar3 = 0;
            if (*(int *)(iVar2 + 0x40) != 0) {
              iVar5 = *(int *)(iVar2 + 0x10);
              uVar4 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
              uVar9 = UnityEngine.Object::op_Inequality(0,iVar5,uVar4,0);
              if ((int)uVar9 != 1) goto LAB_0004eda2;
              uVar3 = 0;
              uVar4 = (int)((ulonglong)uVar9 >> 0x20);
              if (*(int *)(iVar2 + 0x40) != 0) {
                iVar5 = *(int *)(iVar2 + 0x10);
                uVar9 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
                uVar3 = 0;
                uVar4 = (int)((ulonglong)uVar9 >> 0x20);
                if (((int)uVar9 != 0) &&
                   (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar9,0), uVar4 = uVar3,
                   iVar5 != 0)) {
                  UnityEngine.Material::set_mainTexture(iVar5,uVar3,0);
                  goto LAB_0004eda2;
                }
              }
            }
          }
          else {
            if ((int)uVar9 != 1) {
              return 0;
            }
            iVar6 = *(int *)(iVar2 + 0x40);
            uVar3 = 0;
            if (iVar6 != 0) {
              piVar7[-0xd] = piVar7[-0xd];
              piVar7[-0xe] = piVar7[-0xe];
              piVar7[-0xf] = piVar7[-0xf];
              piVar7[-0x10] = *piVar8;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar5 = (*pcRam014243d8)(iVar6);
              return iVar5;
            }
          }
        }
        uVar9 = func_0x00e899f0(uVar3,uVar4);
        uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
        param_1 = (int)uVar9;
        piVar7[-0x11] = 0x4edc3;
        piVar7[-0x12] = (int)(piVar7 + -0xe);
        piVar7[-0x13] = iVar5;
        piVar7[-0x14] = iVar2;
        do {
          iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
          if (iVar5 != 1) goto LAB_0004ede6;
          param_1 = *(int *)(param_1 + 0x34);
        } while (param_1 != 0);
        func_0x00e899f0();
LAB_0004ede6:
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar4,0);
        if (iVar5 != 1) {
          return iVar5;
        }
        *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        unaff_r4 = piVar7[-0x14];
        unaff_r5 = piVar7[-0x13];
        unaff_r7 = piVar7[-0x12];
        unaff_lr = piVar7[-0x11];
        piVar7 = piVar8;
      } while( true );
    }
  }
  iVar5 = func_0x00e899f0();
  uVar4 = 0x4f3c7;
  do {
    iVar6 = UnityEngine.Object::op_Inequality
                      (0,*(undefined4 *)(iVar5 + 0x34),0,0,param_1,puVar10,uVar4);
    if (iVar6 != 1) goto LAB_0004f3e8;
    iVar5 = *(int *)(iVar5 + 0x34);
  } while (iVar5 != 0);
  func_0x00e899f0();
LAB_0004f3e8:
  return *(int *)(iVar5 + 0x28);
  while (iVar6 = *(int *)(iVar6 + 0x20), iVar6 != 0) {
LAB_00048dba:
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x20),0,0);
    if (iVar5 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar6 + 0x10);
}



// int32_t UIFont__get_horizontalSpacing (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b3c8

undefined4 UIFont::get_horizontalSpacing(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004f3e8;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f3e8:
  return *(undefined4 *)(param_1 + 0x28);
}



// void UIFont__set_horizontalSpacing (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b3ec

int UIFont::set_horizontalSpacing(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  do {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 != 1) goto LAB_0004f40e;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f40e:
  if (*(int *)(param_1 + 0x28) == param_2) {
    return *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = param_2;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// int32_t UIFont__get_verticalSpacing (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b424

undefined4 UIFont::get_verticalSpacing(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004f444;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f444:
  return *(undefined4 *)(param_1 + 0x2c);
}



// void UIFont__set_verticalSpacing (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b448

int UIFont::set_verticalSpacing(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  do {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 != 1) goto LAB_0004f46a;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f46a:
  if (*(int *)(param_1 + 0x2c) == param_2) {
    return *(int *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x2c) = param_2;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// bool UIFont__get_isValid (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b480

uint UIFont::get_isValid(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
  if (iVar1 != 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = BMFont::get_isValid(*(int *)(param_1 + 0x24),0);
    return uVar2;
  }
  iVar1 = func_0x00e899f0();
  do {
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x34),0,0);
    if (iVar3 != 1) goto LAB_0004f4cc;
    iVar1 = *(int *)(iVar1 + 0x34);
  } while (iVar1 != 0);
  func_0x00e899f0();
LAB_0004f4cc:
  uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x40),0,0);
  if ((int)uVar5 != 0) {
    return *(uint *)(iVar1 + 0x44);
  }
  if (*(int *)(iVar1 + 0x24) != 0) {
    return *(uint *)(*(int *)(iVar1 + 0x24) + 8);
  }
  iVar1 = func_0x00e899f0(0,(int)((ulonglong)uVar5 >> 0x20));
  uVar4 = *(undefined4 *)(iVar1 + 0x40);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar4,0,0);
  }
  uVar2 = (*pcRam01424a58)(uVar4,0);
  return uVar2 ^ 1;
}



// int32_t UIFont__get_size (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b4ac

uint UIFont::get_size(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004f4cc;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f4cc:
  uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
  if ((int)uVar4 != 0) {
    return *(uint *)(param_1 + 0x44);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    return *(uint *)(*(int *)(param_1 + 0x24) + 8);
  }
  iVar1 = func_0x00e899f0(0,(int)((ulonglong)uVar4 >> 0x20));
  uVar3 = *(undefined4 *)(iVar1 + 0x40);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar3,0,0);
  }
  uVar2 = (*pcRam01424a58)(uVar3,0);
  return uVar2 ^ 1;
}



// bool UIFont__get_isDynamic (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b4f4

uint UIFont::get_isDynamic(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar2,0,0);
  }
  uVar1 = (*pcRam01424a58)(uVar2,0);
  return uVar1 ^ 1;
}



// UIFont_o* UIFont__get_replacement (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b500

undefined4 UIFont::get_replacement(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// void UIFont__set_replacement (UIFont_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x4b504

int UIFont::set_replacement(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStackY_9c [128];
  undefined1 *puVar9;
  
  puVar9 = auStackY_9c + 0x94;
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,param_1,0);
  if (iVar4 != 0) {
    param_2 = 0;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),param_2,0);
  if (iVar4 != 1) {
    return iVar4;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar4 == 1) {
    if (param_2 == 0) {
      iVar4 = func_0x00e899f0();
      uVar3 = 0x4f57f;
      uVar1 = 0;
      do {
        iVar5 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(iVar4 + 0x34),0,0,uVar1,puVar9,uVar3);
        if (iVar5 != 1) goto LAB_0004f5a0;
        iVar4 = *(int *)(iVar4 + 0x34);
      } while (iVar4 != 0);
      func_0x00e899f0();
LAB_0004f5a0:
      return *(int *)(iVar4 + 0x40);
    }
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_2 + 0x34),param_1,0);
    if (iVar4 == 1) {
      set_replacement(param_2,0);
    }
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar4 == 1) {
    MarkAsDirty(param_1);
  }
  *(int *)(param_1 + 0x34) = param_2;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// UnityEngine_Font_o* UIFont__get_dynamicFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b580

undefined4 UIFont::get_dynamicFont(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004f5a0;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f5a0:
  return *(undefined4 *)(param_1 + 0x40);
}



// void UIFont__set_dynamicFont (UIFont_o* __this, UnityEngine_Font_o* value, const MethodInfo* method);
// RVA 0x4b5a4

int UIFont::set_dynamicFont(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  do {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 != 1) goto LAB_0004f5c6;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f5c6:
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),param_2,0);
  if (iVar4 != 1) {
    return iVar4;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
  if (iVar4 == 1) {
    set_material(param_1,0);
  }
  *(undefined4 *)(param_1 + 0x40) = param_2;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// int32_t UIFont__get_dynamicFontSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b5fc

undefined4 UIFont::get_dynamicFontSize(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004f61c;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f61c:
  return *(undefined4 *)(param_1 + 0x44);
}



// void UIFont__set_dynamicFontSize (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b620

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIFont::set_dynamicFontSize(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  do {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 != 1) goto LAB_0004f644;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f644:
  iVar4 = UnityEngine.Mathf::Clamp(0,param_2,4,0x80,0);
  if (*(int *)(param_1 + 0x44) == iVar4) {
    return iVar4;
  }
  *(int *)(param_1 + 0x44) = iVar4;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// int32_t UIFont__get_dynamicFontStyle (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b66c

undefined4 UIFont::get_dynamicFontStyle(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) goto LAB_0004f68c;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f68c:
  return *(undefined4 *)(param_1 + 0x48);
}



// void UIFont__set_dynamicFontStyle (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b690

int UIFont::set_dynamicFontStyle(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  do {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 != 1) goto LAB_0004f6b2;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f6b2:
  if (*(int *)(param_1 + 0x48) == param_2) {
    return *(int *)(param_1 + 0x48);
  }
  *(int *)(param_1 + 0x48) = param_2;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// bool UIFont__References (UIFont_o* __this, UIFont_o* font, const MethodInfo* method);
// RVA 0x4b6c8

undefined4 UIFont::References(int param_1,undefined4 param_2)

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
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 != 1) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
  return 1;
}



// bool UIFont__CheckIfRelated (Il2CppObject* __this, UIFont_o* a, UIFont_o* b, const MethodInfo* method);
// RVA 0x4b714

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ***** UIFont::CheckIfRelated(undefined4 param_1,int *param_2,int param_3)

{
  ushort uVar1;
  char *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *****pppppiVar9;
  int iVar10;
  int *****pppppiVar11;
  int *****pppppiVar12;
  int *****pppppiVar13;
  int *piVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int ****ppppiVar20;
  undefined **ppuVar21;
  uint uVar22;
  int iVar23;
  int ****ppppiVar24;
  int *****extraout_r1;
  int iVar25;
  undefined **ppuVar26;
  int extraout_r1_00;
  int *piVar27;
  undefined *puVar28;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  ushort *puVar29;
  int ****extraout_r2_04;
  uint extraout_r2_05;
  int *****extraout_r3;
  int *****extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  ushort *puVar30;
  undefined *puVar31;
  int iVar32;
  undefined4 uVar33;
  int *****pppppiVar34;
  int *****pppppiVar35;
  int ******ppppppiVar36;
  int iVar37;
  int ******ppppppiVar38;
  int *****unaff_r10;
  undefined *puVar39;
  int iVar40;
  undefined *puVar41;
  ushort *puVar42;
  int ******ppppppiVar43;
  int *****pppppiVar44;
  int ******ppppppiVar45;
  bool bVar46;
  bool bVar47;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar48;
  undefined8 unaff_d8;
  undefined8 uVar49;
  undefined8 uVar50;
  ulonglong uVar51;
  undefined8 uVar52;
  int iStack_214;
  int iStack_20c;
  int iStack_1f8;
  int iStack_1ec;
  int iStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int aiStack_1cc [3];
  int iStack_1c0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  undefined *puStack_1b4;
  int iStack_1b0;
  int *piStack_1ac;
  int ******ppppppiStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined8 *puStack_19c;
  undefined4 *puStack_198;
  int *piStack_194;
  int iStack_190;
  int *piStack_18c;
  char *pcStack_188;
  int *****pppppiStack_184;
  int *****pppppiStack_180;
  int *****pppppiStack_17c;
  char *pcStack_178;
  int *****pppppiStack_174;
  undefined8 uStack_170;
  int ******ppppppiStack_168;
  int *****pppppiStack_164;
  int *****pppppiStack_160;
  int *****pppppiStack_15c;
  int *****pppppiStack_158;
  int *****pppppiStack_154;
  int *****pppppiStack_150;
  int *****pppppiStack_14c;
  int *****pppppiStack_148;
  int *****pppppiStack_144;
  int ****ppppiStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int *****pppppiStack_120;
  int *****pppppiStack_11c;
  undefined4 uStack_118;
  int *****pppppiStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  int *****pppppiStack_100;
  undefined4 uStack_fc;
  int iStack_f4;
  int *piStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int **ppiStack_8c;
  undefined4 uStack_88;
  int *****pppppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iVar7 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar7 != 0) {
    return (int *****)0x0;
  }
  uVar33 = 0;
  iVar7 = UnityEngine.Object::op_Equality(0,param_3,0,0);
  if (iVar7 != 0) {
    return (int *****)0x0;
  }
  if (param_2 != (int *)0x0) {
    iVar7 = UnityEngine.Object::op_Inequality(0,param_2[0x10],0,0);
    if (iVar7 == 1) {
      uVar33 = get_dynamicTexture(param_2);
      if (param_3 == 0) goto LAB_0004f79c;
      uVar8 = get_dynamicTexture(param_3);
      iVar7 = UnityEngine.Object::op_Equality(0,uVar33,uVar8,0);
      if (iVar7 != 0) {
        return (int *****)0x1;
      }
    }
    iVar7 = UnityEngine.Object::op_Equality(0,param_2,param_3,0);
    if ((iVar7 != 0) || (iVar7 = References(param_2,param_3), iVar7 != 0)) {
      return (int *****)0x1;
    }
    if (param_3 != 0) {
      pppppiVar9 = (int *****)References(param_3,param_2);
      return pppppiVar9;
    }
  }
LAB_0004f79c:
  iVar7 = func_0x00e899f0();
  uStack_18 = 0x4f7a1;
  piStack_20 = param_2;
  iStack_1c = (int)register0x00000054 + -8;
  do {
    iVar10 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(iVar7 + 0x34),0);
    if (iVar10 != 1) goto LAB_0004f7be;
    iVar7 = *(int *)(iVar7 + 0x34);
  } while (iVar7 != 0);
  func_0x00e899f0();
LAB_0004f7be:
  uVar49 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
  uVar8 = (undefined4)((ulonglong)uVar49 >> 0x20);
  if ((int)uVar49 != 1) {
    return (int *****)0x0;
  }
  if (*(int *)(iVar7 + 0x40) != 0) {
    uVar49 = UnityEngine.Font::get_material(*(int *)(iVar7 + 0x40),0);
    uVar8 = (undefined4)((ulonglong)uVar49 >> 0x20);
    if ((int)uVar49 != 0) {
      piStack_24 = piStack_20;
      if (cRam014245e4 == '\x01') {
        uVar8 = *(undefined4 *)PTR_DAT_0127cf80;
        piStack_20 = (int *)param_3;
      }
      else {
        piStack_20 = (int *)param_3;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam014245e4 = '\x01';
      }
      piStack_28 = piStack_24;
      piStack_24 = piStack_20;
      piStack_20 = (int *)uVar33;
      if (pcRam01424890 == (code *)0x0) {
        pcRam01424890 = (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)");
      }
      uVar33 = (*pcRam01424890)(uVar8);
      if (pcRam014248a8 == (code *)0x0) {
        pcRam014248a8 = (code *)func_0x00e8c184("UnityEngine.Material::GetTexture(System.Int32)");
      }
                    /* WARNING: Could not recover jumptable at 0x00515f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pppppiVar9 = (int *****)(*pcRam014248a8)((int)uVar49,uVar33);
      return pppppiVar9;
    }
  }
  iVar7 = func_0x00e899f0(0,uVar8);
  piStack_24 = (int *)0x4f7ef;
  piStack_28 = &iStack_1c;
  if (cRam0141c224 == '\0') {
    uVar33 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar33;
    uVar33 = func_0x00e8f1d0(0xa6);
    *(undefined4 *)PTR_DAT_0127cd58 = uVar33;
    cRam0141c224 = '\x01';
  }
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_74 = 0;
  uStack_6c = 0;
  uStack_44 = 0;
  iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
  if (iVar10 != 1) {
    return (int *****)0x0;
  }
  uVar33 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(iVar7 + 0x40) != 0) {
    pppppiStack_84 = (int *****)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar7 + 0x40),*(undefined4 *)PTR_DAT_0127cd58,*(undefined4 *)(iVar7 + 0x44),
               *(undefined4 *)(iVar7 + 0x48));
    if (*(int *)(iVar7 + 0x40) != 0) {
      pppppiStack_84 = *(int ******)(iVar7 + 0x48);
      uStack_80 = 0;
      UnityEngine.Font::GetCharacterInfo
                (*(int *)(iVar7 + 0x40),0x6a,&uStack_74,*(undefined4 *)(iVar7 + 0x44));
      uVar48 = *(undefined4 *)(iVar7 + 0x44);
      uVar8 = UnityEngine.Rect::get_yMax((int)&uStack_64 + 4,0);
      puVar28 = PTR_DAT_0127c378;
      uVar49 = FixedToFP(CONCAT44(uVar33,uVar48),0,0,0,0x20);
      uStack_78 = *(undefined4 *)(iVar7 + 0x4c);
      uVar49 = FloatVectorAdd(uVar49,CONCAT44(uVar8,uVar8),2);
      uVar33 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_78);
      uStack_7c = (int)uVar49;
      uVar8 = func_0x00e91990(extraout_s0,*(undefined4 *)puVar28,&uStack_7c);
      iVar10 = System.Object::Equals(0,uVar33,uVar8,0);
      if (iVar10 == 0) {
        *(int *)(iVar7 + 0x4c) = (int)uVar49;
      }
      return (int *****)(uint)(iVar10 == 0);
    }
  }
  uVar49 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar49 >> 0x20);
  piVar14 = (int *)uVar49;
  uStack_88 = 0x4f913;
  ppiStack_8c = &piStack_28;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (int *****)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar8;
    uVar8 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar8;
    uVar8 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar8;
  }
  pppppiVar12 = pppppiStack_84;
  iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x34),0,0);
  pppppiVar9 = extraout_r3;
  if (iVar10 == 1) {
    iVar10 = extraout_r2;
    if (*(int *)(iVar7 + 0x34) != 0) {
      pppppiStack_100 = pppppiVar12;
      pppppiVar9 = (int *****)
                   CalculatePrintedSize(piVar14,*(int *)(iVar7 + 0x34),extraout_r2,extraout_r3);
      return pppppiVar9;
    }
  }
  else {
    UnityEngine.Vector2::get_zero(&iStack_c8,0,0);
    unaff_d8 = CONCAT44(uVar33,uStack_c4);
    iStack_e4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
    if (iStack_e4 == 0) {
      pppppiVar34 = (int *****)0x0;
      if (*(int *)(iVar7 + 0x24) == 0) goto LAB_0004fcb6;
      pppppiVar34 = (int *****)BMFont::get_isValid(*(int *)(iVar7 + 0x24),0);
      if (pppppiVar34 != (int *****)0x1) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pppppiVar34 = (int *****)System.String::IsNullOrEmpty(0,extraout_r2,0);
      if (pppppiVar34 != (int *****)0x0) goto LAB_0004fcb6;
    }
    iStack_e0 = extraout_r2;
    if (extraout_r3 == (int *****)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_e0 = NGUITools::StripSymbols(0,extraout_r2,0);
    }
    iVar10 = iStack_e0;
    if (iStack_e4 == 1) {
      unaff_r10 = *(int ******)(iVar7 + 0x40);
      iVar10 = *(int *)PTR_DAT_0127cce0;
      pppppiVar12 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      UnityEngine.Font.FontTextureRebuildCallback::_ctor(pppppiVar12,iVar7,iVar10,0);
      if (unaff_r10 != (int *****)0x0) {
        UnityEngine.Font::set_textureRebuildCallback(unaff_r10,pppppiVar12,0);
        iVar23 = iStack_e0;
        iVar10 = 0;
        if (*(int *)(iVar7 + 0x40) != 0) {
          pppppiStack_100 = (int *****)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (*(int *)(iVar7 + 0x40),iStack_e0,*(undefined4 *)(iVar7 + 0x44),
                     *(undefined4 *)(iVar7 + 0x48));
          iVar10 = iVar23;
          if (*(int *)(iVar7 + 0x40) != 0) {
            UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar7 + 0x40),0,0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      if (iVar10 != 0) {
        iStack_ec = 0;
        iStack_e8 = System.String::get_Length(iVar10,0);
        iStack_f4 = get_size(iVar7);
        iStack_d8 = *(int *)(iVar7 + 0x2c);
        piStack_f0 = piVar14;
        if ((pppppiStack_84 != (int *****)0x0) && (extraout_r3 == (int *****)0x1)) {
          iStack_ec = get_hasSymbols(iVar7);
        }
        pppppiVar9 = (int *****)PTR_DAT_0127cce8;
        iStack_d8 = iStack_d8 + iStack_f4;
        iStack_d0 = 0;
        iStack_cc = 0;
        iStack_d4 = 0;
        if (0 < iStack_e8) {
          pppppiVar34 = (int *****)0x0;
          pppppiVar12 = (int *****)0x0;
          iStack_d0 = 0;
          iStack_cc = 0;
          iStack_d4 = 0;
          iVar23 = iStack_e8;
          iStack_dc = iVar7;
          do {
            uVar49 = CONCAT44(iVar23,pppppiVar34);
            unaff_r10 = (int *****)System.String::get_Chars(iVar10,pppppiVar12,0);
            iVar7 = iStack_dc;
            if (unaff_r10 == (int *****)0xa) {
              pppppiVar34 = (int *****)0x0;
              if (iStack_d0 < iStack_cc) {
                iStack_d0 = iStack_cc;
              }
              iStack_d4 = iStack_d4 + iStack_d8;
              iStack_cc = 0;
            }
            else if (unaff_r10 < (int *****)0x20) {
              pppppiVar34 = (int *****)0x0;
            }
            else if (iStack_e4 == 0) {
              if (iStack_ec == 1) {
                iVar7 = MatchSymbol(iStack_dc,iStack_e0,pppppiVar12,iVar23);
                iVar10 = 0;
                if (iVar7 == 0) goto LAB_0004fc30;
                iVar16 = *(int *)(iStack_dc + 0x28);
                iVar10 = BMSymbol::get_width(iVar7,0);
                iStack_cc = iVar10 + iStack_cc + iVar16;
                iVar7 = BMSymbol::get_length(iVar7,0);
                pppppiVar12 = (int *****)((int)pppppiVar12 + iVar7 + -1);
                pppppiVar34 = (int *****)0x0;
              }
              else {
LAB_0004fc30:
                if (*(int *)(iStack_dc + 0x24) == 0) goto LAB_0004fcd4;
                iVar7 = BMFont::GetGlyph(*(int *)(iStack_dc + 0x24),unaff_r10,0);
                if (iVar7 != 0) {
                  iVar16 = *(int *)(iVar7 + 0x24);
                  iVar10 = *(int *)(iStack_dc + 0x28);
                  if (pppppiVar34 != (int *****)0x0) {
                    iVar7 = BMGlyph::GetKerning(iVar7,pppppiVar34,0);
                    iVar16 = iVar16 + iVar7;
                  }
                  iStack_cc = iStack_cc + iVar10 + iVar16;
                  pppppiVar34 = unaff_r10;
                }
              }
              iVar10 = iStack_e0;
            }
            else {
              uVar49 = CONCAT44(iStack_dc,pppppiVar34);
              if (*(int *)(iStack_dc + 0x40) == 0) goto LAB_0004fcd4;
              pppppiStack_100 = *(int ******)(iStack_dc + 0x48);
              uStack_fc = 0;
              iVar10 = UnityEngine.Font::GetCharacterInfo
                                 (*(int *)(iStack_dc + 0x40),unaff_r10,
                                  *(undefined4 *)((int)*pppppiVar9 + 0x50),
                                  *(undefined4 *)(iStack_dc + 0x44));
              if (iVar10 == 1) {
                uVar49 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x28)),0,0,0,0x20);
                uVar49 = FloatVectorAdd(uVar49,CONCAT44(extraout_s1,
                                                        *(undefined4 *)
                                                         (*(int *)((int)*pppppiVar9 + 0x50) + 0x24))
                                        ,2);
                uVar49 = FPToFixed(uVar49,0,0,3,0x20);
                iStack_cc = iStack_cc + (int)uVar49;
              }
              iVar23 = iStack_e8;
              iVar10 = iStack_e0;
            }
            pppppiVar12 = (int *****)((int)pppppiVar12 + 1);
          } while ((int)pppppiVar12 < iVar23);
        }
        if (iStack_f4 < 1) {
          uVar49 = 0x3f8000003f800000;
        }
        else {
          uVar49 = FixedToFP(CONCAT44(iStack_f4,iStack_f4),0,0,0,0x20);
          uVar49 = CONCAT44(0x3f800000,1.0 / (float)uVar49);
        }
        if (iStack_d0 < iStack_cc) {
          iStack_d0 = iStack_cc;
        }
        pppppiVar34 = (int *****)(iStack_d4 + iStack_d8);
        uVar52 = FixedToFP(CONCAT44(iStack_d0,iStack_d0),0,0,0,0x20);
        uVar50 = FixedToFP(CONCAT44(pppppiVar34,pppppiVar34),0,0,0,0x20);
        uVar52 = FloatVectorMult(uVar52,uVar49,2,0x20);
        iStack_c8 = (int)uVar52;
        unaff_d8 = FloatVectorMult(uVar50,uVar49,2,0x20);
        piVar14 = piStack_f0;
LAB_0004fcb6:
        *piVar14 = iStack_c8;
        piVar14[1] = (int)unaff_d8;
        return pppppiVar34;
      }
    }
  }
LAB_0004fcd4:
  uVar50 = func_0x00e899f0();
  iStack_12c = (int)((ulonglong)uVar50 >> 0x20);
  iStack_134 = (int)uVar50;
  uStack_104 = 0x4fcd9;
  pppppiVar34 = extraout_r3_00;
  pppppiStack_120 = pppppiVar9;
  pppppiStack_11c = unaff_r10;
  pppppiStack_114 = pppppiVar12;
  iStack_10c = iVar10;
  pppiStack_108 = &ppiStack_8c;
  uVar52 = uVar49;
  uVar5 = uVar49;
  if (*(int *)(iStack_134 + 0x3c) != 0) {
    iStack_130 = extraout_r2_00;
    uStack_118 = (int)uVar49;
    uStack_110 = (int)((ulonglong)uVar49 >> 0x20);
    func_0x00e97d5c(&uStack_128,0x14);
    iVar7 = (*(code *)*puStack_124)(uStack_128);
    if ((iVar7 != 0) && (0 < iVar7)) {
      iStack_138 = (int)extraout_r3_00 - iStack_130;
      pppppiVar34 = (int *****)0x0;
      do {
        uVar5 = CONCAT44(uStack_110,uStack_118);
        uVar50 = CONCAT44(iStack_12c,iStack_134);
        uVar52 = uVar49;
        if (*(int *)(iStack_134 + 0x3c) == 0) goto LAB_0004fdac;
        func_0x00e97d5c(&uStack_128,0x1f);
        pppppiVar11 = (int *****)(*(code *)*puStack_124)(uStack_128,pppppiVar34);
        uVar5 = CONCAT44(uStack_110,uStack_118);
        uVar50 = CONCAT44(iStack_12c,iStack_134);
        uVar49 = CONCAT44(iVar7,pppppiVar11);
        uVar52 = CONCAT44(iVar7,pppppiVar11);
        if (pppppiVar11 == (int *****)0x0) goto LAB_0004fdac;
        pppppiVar9 = (int *****)BMSymbol::get_length(pppppiVar11,0);
        if ((pppppiVar9 != (int *****)0x0) && ((int)pppppiVar9 <= iStack_138)) {
          if (0 < (int)pppppiVar9) {
            uVar52 = uVar49;
            if (iStack_12c == 0) goto LAB_0004fdb0;
            unaff_r10 = (int *****)0x0;
            do {
              pppppiVar12 = (int *****)
                            System.String::get_Chars
                                      (iStack_12c,(code *)(iStack_130 + (int)unaff_r10),0);
              uVar5 = CONCAT44(uStack_110,uStack_118);
              uVar50 = CONCAT44(iStack_12c,iStack_134);
              if (pppppiVar11[2] == (int ****)0x0) goto LAB_0004fdac;
              pppppiVar13 = (int *****)System.String::get_Chars(pppppiVar11[2],unaff_r10,0);
              if (pppppiVar12 != pppppiVar13) goto LAB_0004fd96;
              unaff_r10 = (int *****)((int)unaff_r10 + 1);
            } while ((int)unaff_r10 < (int)pppppiVar9);
          }
          uVar33 = get_atlas(iStack_134);
          iVar10 = BMSymbol::Validate(pppppiVar11,uVar33,0);
          if (iVar10 != 0) {
            return pppppiVar11;
          }
        }
LAB_0004fd96:
        pppppiVar34 = (int *****)((int)pppppiVar34 + 1);
      } while ((int)pppppiVar34 < iVar7);
    }
    return (int *****)0x0;
  }
LAB_0004fdac:
  uStack_110 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_118 = (undefined4)uVar5;
  iStack_12c = (int)((ulonglong)uVar50 >> 0x20);
  iStack_134 = (int)uVar50;
  func_0x00e899f0();
LAB_0004fdb0:
  pppppiVar13 = (int *****)((ulonglong)uVar52 >> 0x20);
  pppppiVar11 = (int *****)uVar52;
  func_0x00e899f0();
  uStack_13c = 0x4fdb5;
  ppppppiVar38 = &pppppiStack_148;
  pppppiStack_148 = pppppiVar12;
  pppppiStack_144 = pppppiVar13;
  ppppiStack_140 = &pppiStack_108;
  if (*extraout_r1 != (int ****)0x0) {
    iVar7 = System.Text.StringBuilder::get_Length(*extraout_r1,0);
    if (iVar7 < 2) {
LAB_0004fdf4:
      pppppiStack_14c = pppppiStack_148;
      pppppiVar12 = (int *****)*extraout_r1;
      if (pppppiVar12 != (int *****)0x0) {
        pppppiStack_148 = pppppiStack_144;
        ppppiVar24 = (int ****)((int)pppppiVar12[2] + 1);
        pppppiStack_144 = pppppiVar34;
        if (pppppiVar12[4] == (int ****)0x0) {
          if (pppppiVar12[3] == (int ****)0x0) goto LAB_0061d9ae;
          iVar7 = System.String::get_Length(pppppiVar12[3],0,0);
          if (iVar7 < (int)ppppiVar24) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pppppiVar12,ppppiVar24);
        }
        if (pppppiVar12[3] != (int ****)0x0) {
          System.String::InternalSetChar(pppppiVar12[3],pppppiVar12[2],10,0);
          pppppiVar12[2] = ppppiVar24;
          return pppppiVar12;
        }
LAB_0061d9ae:
        uVar49 = func_0x00e899f0();
        iVar10 = (int)((ulonglong)uVar49 >> 0x20);
        iVar7 = (int)uVar49;
        pppppiStack_150 = (int *****)0x61d9b3;
        pppppiStack_158 = (int *****)0xa;
        pppppiStack_164 = pppppiVar9;
        pppppiStack_160 = pppppiVar12;
        pppppiStack_15c = (int *****)ppppiVar24;
        pppppiStack_154 = &ppppiStack_140;
        if (cRam01426fe8 == '\0') {
          uVar33 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar33;
        }
        System.Object::_ctor(iVar7,0);
        puVar28 = PTR_DAT_0127c380;
        if (iVar10 == 0) {
          iVar10 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar28;
          }
          iVar10 = **(int **)(iVar10 + 0x50);
          if (iVar10 == 0) {
            iVar7 = func_0x00e899f0();
            ppppppiStack_168 = (int ******)0x61da3b;
            uStack_170 = CONCAT44(&pppppiStack_154,(int *****)uStack_170);
            pppppiStack_174 = *(int ******)(iVar7 + 8);
            pppppiVar9 = (int *****)System.Text.StringBuilder::Replace();
            return pppppiVar9;
          }
        }
        pppppiVar9 = (int *****)System.String::get_Length(iVar10,0);
        *(int ******)(iVar7 + 8) = pppppiVar9;
        *(int *)(iVar7 + 0xc) = iVar10;
        *(int *)(iVar7 + 0x10) = iVar10;
        *(undefined4 *)(iVar7 + 0x14) = 0x7fffffff;
        return pppppiVar9;
      }
    }
    else if (*extraout_r1 != (int ****)0x0) {
      pppppiVar13 = (int *****)(iVar7 + -1);
      iVar10 = System.Text.StringBuilder::get_Chars(*extraout_r1,pppppiVar13,0);
      pppppiStack_14c = pppppiStack_148;
      if (iVar10 != 0x20) goto LAB_0004fdf4;
      pppppiVar12 = (int *****)*extraout_r1;
      if (pppppiVar12 != (int *****)0x0) {
        pppppiStack_148 = pppppiStack_144;
        pppppiStack_150 = pppppiVar9;
        pppppiStack_144 = pppppiVar34;
        if (cRam01427004 == '\0') {
          uVar33 = func_0x00e8e7f8(0x636,pppppiVar13,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar33;
          cRam01427004 = '\x01';
        }
        pppppiVar9 = (int *****)pppppiVar12[2];
        bVar47 = SBORROW4((int)pppppiVar9,(int)pppppiVar13);
        bVar46 = pppppiVar9 == pppppiVar13;
        iVar10 = (int)pppppiVar9 - (int)pppppiVar13;
        if ((int)pppppiVar13 < (int)pppppiVar9) {
          bVar47 = SBORROW4((int)pppppiVar13,-1);
          bVar46 = pppppiVar13 == (int *****)0xffffffff;
          iVar10 = iVar7;
        }
        pppppiStack_160 = pppppiVar13;
        if (!bVar46 && iVar10 < 0 == bVar47) {
          if (pppppiVar12[4] != (int ****)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pppppiVar12);
          }
          ppppiVar24 = pppppiVar12[3];
          if (ppppiVar24 != (int ****)0x0) {
            if (cRam01425064 == '\0') {
              uVar33 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar33;
              uVar33 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar33;
              cRam01425064 = '\x01';
            }
            pppppiVar12 = (int *****)ppppiVar24[2];
            pppppiVar9 = pppppiVar12;
            if (pppppiVar13 < pppppiVar12) {
              pppppiVar9 = (int *****)((int)ppppiVar24 + (int)pppppiVar13 * 2);
            }
            if (pppppiVar13 < pppppiVar12) {
              *(undefined2 *)(pppppiVar9 + 3) = 10;
              return pppppiVar9;
            }
            pppppiVar9 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pppppiVar9,*(undefined4 *)PTR_DAT_012842ac,0);
            uVar49 = func_0x0051eca8(pppppiVar9);
            iVar10 = (int)((ulonglong)uVar49 >> 0x20);
            iVar7 = (int)uVar49;
            pppppiStack_154 = (int *****)0x531bf7;
            pppppiStack_164 = pppppiVar9;
            pppppiStack_15c = (int *****)ppppiVar24;
            pppppiStack_158 = &ppppiStack_140;
            if (cRam01425068 == '\0') {
              uVar33 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar33;
              uVar33 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar33;
              uVar33 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar33;
              cRam01425068 = '\x01';
            }
            if (iVar10 <= *(int *)(iVar7 + 8)) {
              pppppiVar12 = (int *****)(iVar7 + 0xc + *(int *)(iVar7 + 8) * 2);
              for (pppppiVar9 = (int *****)(iVar7 + 0xc + iVar10 * 2); pppppiVar9 < pppppiVar12;
                  pppppiVar9 = (int *****)((int)pppppiVar9 + 2)) {
                *(undefined2 *)pppppiVar9 = 0;
              }
              *(int *)(iVar7 + 8) = iVar10;
              return pppppiVar12;
            }
            uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (uVar33,*(undefined4 *)PTR_DAT_012842b0,*(undefined4 *)PTR_DAT_012842b4,0);
            iVar7 = func_0x0051eca8(uVar33);
            ppppppiStack_168 = (int ******)0x531cb7;
            uStack_170 = CONCAT44(&pppppiStack_158,uVar33);
            iVar10 = FUN_00e73f58();
            puVar42 = (ushort *)(iVar10 + iVar7);
            if (puVar42 < puVar42 + *(int *)(iVar7 + 8) + -1) {
              pppppiVar9 = (int *****)0x0;
              puVar29 = puVar42 + 1;
              puVar30 = puVar42;
              do {
                uVar1 = *puVar30;
                puVar30 = puVar29 + 1;
                pppppiVar9 = (int *****)
                             (((int)pppppiVar9 * 0x1f + (uint)uVar1) * 0x1f + (uint)*puVar29);
                puVar29 = puVar29 + 2;
              } while (puVar30 < puVar42 + *(int *)(iVar7 + 8) + -1);
            }
            else {
              pppppiVar9 = (int *****)0x0;
              puVar30 = puVar42;
            }
            if (puVar30 < puVar42 + *(int *)(iVar7 + 8)) {
              pppppiVar9 = (int *****)((int)pppppiVar9 * 0x1f + (uint)*puVar30);
            }
            return pppppiVar9;
          }
          func_0x00e899f0();
        }
        pppppiVar9 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(pppppiVar9,0);
        uVar49 = func_0x005e8400(pppppiVar9);
        puVar41 = (undefined *)((ulonglong)uVar49 >> 0x20);
        pppppiVar34 = (int *****)uVar49;
        pppppiStack_154 = (int *****)(System.Text.StringBuilder::ToString + 1);
        ppppppiStack_168 = (int ******)0xa;
        puVar28 = puVar41;
        pppppiStack_164 = pppppiVar9;
        pppppiStack_15c = pppppiVar12;
        pppppiStack_158 = &ppppiStack_140;
        if (cRam0142700c == '\0') {
          uVar33 = func_0x00e8e7f8(0x67b);
          puVar28 = PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar33;
          cRam0142700c = '\x01';
        }
        ppppiVar24 = (int ****)((uint)extraout_r2_04 | (uint)puVar41);
        bVar46 = (int)ppppiVar24 < 0;
        if (!bVar46) {
          ppppiVar24 = pppppiVar34[2];
          puVar28 = (undefined *)((int)ppppiVar24 - (int)extraout_r2_04);
        }
        if (bVar46 || (int)puVar28 < (int)puVar41) {
          uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(uVar33,0);
          uVar52 = func_0x005e8400(uVar33);
          ppppiVar20 = (int ****)((ulonglong)uVar52 >> 0x20);
          pppppiVar9 = (int *****)uVar52;
          uStack_170 = CONCAT44(0x629703,&pppppiStack_158);
          pcStack_188 = &cRam0142700c;
          ppppiVar24 = ppppiVar20;
          pppppiStack_184 = unaff_r10;
          pppppiStack_180 = pppppiVar11;
          pppppiStack_17c = (int *****)uVar33;
          if (cRam01427010 == '\0') {
            pcStack_178 = puVar41;
            pppppiStack_174 = pppppiVar34;
            uVar33 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar33;
            uVar33 = func_0x00e8e7f8(1);
            ppppiVar24 = (int ****)PTR_DAT_0127c380;
            uVar49 = CONCAT44(pcStack_178,pppppiStack_174);
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar33;
          }
          pcStack_178 = (char *)((ulonglong)uVar49 >> 0x20);
          pppppiStack_174 = (int *****)uVar49;
          uVar22 = extraout_r2_05 | (uint)ppppiVar20;
          bVar46 = -1 < (int)uVar22;
          if (bVar46) {
            ppppiVar24 = pppppiVar9[2];
            uVar22 = (int)ppppiVar24 - extraout_r2_05;
          }
          if (!(bVar46 && (int)ppppiVar20 <= (int)uVar22)) {
            uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(uVar33,0);
            iVar7 = func_0x005e8400(uVar33);
            puStack_198 = (undefined4 *)0x6297e5;
            uStack_1a4 = *(undefined4 *)(iVar7 + 8);
            puStack_19c = &uStack_170;
            pppppiVar9 = (int *****)System.Text.StringBuilder::Replace();
            return pppppiVar9;
          }
          if (pppppiVar9[4] != (int ****)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pppppiVar9);
            uVar49 = CONCAT44(pcStack_178,pppppiStack_174);
            ppppiVar24 = pppppiVar9[2];
          }
          pcStack_178 = (char *)((ulonglong)uVar49 >> 0x20);
          pppppiStack_174 = (int *****)uVar49;
          iVar7 = (int)ppppiVar24 - (int)((int)ppppiVar20 + extraout_r2_05);
          if (0 < iVar7) {
            ppppiVar24 = pppppiVar9[3];
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar49 = CONCAT44(pcStack_178,pppppiStack_174);
            }
            pcStack_178 = (char *)((ulonglong)uVar49 >> 0x20);
            pppppiStack_174 = (int *****)uVar49;
            piStack_18c = (int *)0x0;
            piStack_194 = (int *)((int)ppppiVar20 + extraout_r2_05);
            iStack_190 = iVar7;
            System.String::CharCopy(0,ppppiVar24,ppppiVar20,ppppiVar24);
            ppppiVar24 = pppppiVar9[2];
          }
          pppppiVar9[2] = (int ****)((int)ppppiVar24 - extraout_r2_05);
          return pppppiVar9;
        }
        if (puVar41 != (undefined *)0x0 || ppppiVar24 != extraout_r2_04) {
          pppppiVar9 = (int *****)pppppiVar34[3];
          if (pppppiVar9 != (int *****)0x0) {
            ppppppiVar38 = &pppppiStack_150;
            ppppiVar24 = extraout_r2_04;
            pppppiVar12 = pppppiStack_164;
            pppppiVar34 = pppppiStack_160;
            pppppiVar13 = pppppiStack_15c;
            pppppiVar35 = pppppiStack_158;
            ppppppiVar36 = ppppppiStack_168;
            pppppiVar44 = pppppiStack_154;
code_r0x0052c3bc:
            ppppppiVar38[-1] = pppppiVar44;
            ppppppiVar38[-2] = pppppiVar35;
            ppppppiVar38[-3] = pppppiVar13;
            ppppppiVar38[-4] = pppppiVar34;
            ppppppiVar38[-5] = pppppiVar12;
            ppppppiVar38[-6] = pppppiVar11;
            ppppppiVar38[-7] = unaff_r10;
            ppppppiVar38[-8] = (int *****)ppppppiVar36;
            if (cRam01424f64 == '\x01') {
              iVar7 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar7 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar7;
            }
            if (ppppiVar24 == (int ****)0x0) {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)PTR_DAT_0127c380;
              }
              pppppiVar12 = (int *****)**(int **)(iVar7 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pppppiVar12 = (int *****)func_0x00e6e6e4(ppppiVar24);
              iVar7 = FUN_00e73f58();
              iVar10 = FUN_00e73f58();
              System.String::CharCopy
                        (iVar10,(int)pppppiVar12 + iVar7,(int)pppppiVar9 + iVar10 + (int)puVar41 * 2
                         ,ppppiVar24);
            }
            return pppppiVar12;
          }
          func_0x00e899f0();
        }
        ppppppiVar38 = ppppppiStack_168;
        pppppiVar9 = pppppiStack_15c;
        if (cRam01427008 == '\0') {
          pppppiVar9 = (int *****)0x1;
          uVar33 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar33;
        }
        puVar28 = PTR_DAT_0127c380;
        pppppiVar12 = (int *****)pppppiVar34[2];
        if (pppppiVar12 == (int *****)0x0) {
          iVar7 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar28;
          }
          return (int *****)**(undefined4 **)(iVar7 + 0x50);
        }
        if ((int *****)pppppiVar34[4] != (int *****)0x0) {
          return (int *****)pppppiVar34[4];
        }
        if (pppppiVar34[3] != (int ****)0x0) {
          iVar7 = System.String::get_Length(pppppiVar34[3],0);
          ppppiVar24 = pppppiVar34[3];
          if ((int)pppppiVar12 < iVar7 >> 1) {
            if (ppppiVar24 != (int ****)0x0) {
              pppppiVar9 = (int *****)
                           System.String::SubstringUnchecked(ppppiVar24,0,pppppiVar34[2],0);
              pppppiVar34[4] = (int ****)pppppiVar9;
              return pppppiVar9;
            }
          }
          else {
            pppppiVar34[4] = ppppiVar24;
            if (ppppiVar24 != (int ****)0x0) {
              System.String::InternalSetLength(ppppiVar24,pppppiVar34[2],0);
              return (int *****)pppppiVar34[3];
            }
          }
        }
        uVar22 = func_0x00e899f0();
        ppppppiStack_168 = (int ******)0x5f18cb;
        *(undefined1 *)(uVar22 + 0x16) = 1;
        uStack_170._0_4_ = pppppiVar34;
        uStack_170._4_4_ = &pppppiStack_158;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar22,0);
        ppppppiVar43 = &pppppiStack_164;
        pppppiVar34 = (int *****)uStack_170;
        ppppppiVar36 = uStack_170._4_4_;
        ppppppiVar45 = ppppppiStack_168;
        uVar51 = (ulonglong)uVar22;
        uVar4 = CONCAT44(unaff_r10,pppppiVar11);
        do {
          uVar3 = uVar51;
          iVar10 = (int)(uVar3 >> 0x20);
          iVar7 = (int)uVar3;
          ppppppiVar43[-1] = (int *****)ppppppiVar45;
          ppppppiVar43[-2] = (int *****)ppppppiVar36;
          ppppppiVar43[-3] = pppppiVar9;
          ppppppiVar43[-4] = pppppiVar12;
          ppppppiVar43[-5] = pppppiVar34;
          ppppppiVar43[-6] = (int *****)uVar4;
          ppppppiVar43[-7] = (int *****)(uVar4 >> 0x20);
          ppppppiVar43[-8] = (int *****)ppppppiVar38;
          pppppiVar12 = (int *****)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar33 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar33;
            uVar33 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar33;
            uVar33 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar33;
            uVar33 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar33;
            uVar33 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar33;
            uVar33 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar33;
            uVar33 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar33;
            uVar33 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar33;
            cRam01426c70 = '\x01';
          }
          uVar33 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar33);
          pppppiVar9 = (int *****)func_0x00e860a0(uVar33,1);
          *(int ******)(iVar7 + 0xc) = pppppiVar9;
          pppppiVar34 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pppppiVar34,0);
          pppppiVar34[2] = (int ****)0x4000;
          pppppiVar34[3] = (int ****)0x180;
          pppppiVar34[4] = (int ****)0x8;
          if (pppppiVar9 == (int *****)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (pppppiVar9[3] == (int ****)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pppppiVar34 == (int *****)0x0) ||
               (iVar23 = func_0x00e87760((*pppppiVar9)[6],*pppppiVar34), iVar23 != 0)) {
              pppppiVar9[4] = (int ****)pppppiVar34;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar7,0x400,0);
              uVar33 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar7);
              iVar23 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(iVar23,uVar33,0);
              *(int *)(iVar7 + 0x18) = iVar23;
              pppppiVar12 = *(int ******)PTR_DAT_01285b9c;
              pppppiVar9 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pppppiVar9,iVar7,pppppiVar12,0);
              pppppiVar34 = (int *****)0x0;
              if (iVar23 != 0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar23,pppppiVar9,0);
                *(bool *)(iVar7 + 0x14) = iVar10 != 0;
                if (iVar10 == 0) {
                  iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(iVar10,1,0);
                  pppppiVar12 = (int *****)PTR_DAT_0127fb08;
                  iVar23 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar23 = (int)*pppppiVar12;
                  }
                  if (**(char **)(iVar23 + 0x50) == '\0') {
LAB_005f1b7a:
                    uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    pppppiVar9 = (int *****)
                                 Mono.Security.Cryptography.KeyPairPersistence::_ctor
                                           (uVar33,iVar10,0);
                    *(undefined4 *)(iVar7 + 0x10) = uVar33;
                    return pppppiVar9;
                  }
                  pppppiVar34 = (int *****)0x0;
                  if (iVar10 != 0) {
                    uVar22 = System.Security.Cryptography.CspParameters::get_Flags(iVar10,0);
                    System.Security.Cryptography.CspParameters::set_Flags(iVar10,uVar22 | 1,0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pppppiVar34 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pppppiVar34,iVar10,0);
                  *(int ******)(iVar7 + 0x10) = pppppiVar34;
                  if (pppppiVar34 != (int *****)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(pppppiVar34,0);
                    if (*(int *)(iVar7 + 0x10) != 0) {
                      iVar10 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (*(int *)(iVar7 + 0x10),0);
                      if (iVar10 == 0) {
                        return (int *****)0x0;
                      }
                      *(undefined1 *)(iVar7 + 0x15) = 1;
                      if (*(int *)(iVar7 + 0x10) != 0) {
                        uVar33 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                           (*(int *)(iVar7 + 0x10),0);
                        func_0x00e97d5c(ppppppiVar43 + -10,8,iVar7);
                        pppppiVar9 = (int *****)
                                     (*(code *)*ppppppiVar43[-9])(ppppppiVar43[-10],uVar33);
                        return pppppiVar9;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar51 = func_0x005e8400();
          ppppppiVar43[-0xb] = (int *****)0x5f1bb3;
          ppppppiVar43[-0xc] = (int *****)(ppppppiVar43 + -2);
          ppppppiVar43[-0xd] = pppppiVar34;
          ppppppiVar43[-0xe] = pppppiVar12;
          *(undefined1 *)((int)uVar51 + 0x16) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar51,0);
          pppppiVar34 = ppppppiVar43[-0xe];
          pppppiVar12 = ppppppiVar43[-0xd];
          ppppppiVar36 = (int ******)ppppppiVar43[-0xc];
          ppppppiVar45 = (int ******)ppppppiVar43[-0xb];
          ppppppiVar43 = ppppppiVar43 + -10;
          ppppppiVar38 = (int ******)(int *****)0x400;
          uVar4 = uVar3;
        } while( true );
      }
    }
  }
  uVar49 = func_0x00e899f0();
  puVar28 = PTR_DAT_0127cce0;
  puVar41 = PTR_DAT_0127cb0c;
  pppppiVar12 = (int *****)((ulonglong)uVar49 >> 0x20);
  iVar7 = (int)uVar49;
  pppppiStack_14c = (int *****)0x4fe0b;
  puVar39 = (undefined *)0x1;
  piStack_18c = (int *)PTR_DAT_0127cce8;
  pppppiStack_174 = (int *****)extraout_r3_01;
  uStack_170 = unaff_d8;
  ppppppiStack_168 = (int ******)pppppiVar9;
  pppppiStack_164 = unaff_r10;
  pppppiStack_160 = pppppiVar11;
  pppppiStack_15c = extraout_r1;
  pppppiStack_158 = pppppiVar13;
  pppppiStack_154 = pppppiVar34;
  pppppiStack_150 = &ppppiStack_140;
  do {
    if (cRam0141c22c == '\0') {
      uVar33 = func_0x00e8e7f8(0xad);
      *(undefined4 *)puVar41 = uVar33;
      iVar10 = func_0x00e8e7f8(0x9e);
      *piStack_18c = iVar10;
      uVar33 = func_0x00e8e864(0xe0);
      *(undefined4 *)puVar28 = uVar33;
      cRam0141c22c = '\x01';
    }
    iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x34),0,0);
    if (iVar10 != 1) goto LAB_0004fe98;
    iVar7 = *(int *)(iVar7 + 0x34);
  } while (iVar7 != 0);
  func_0x00e899f0();
LAB_0004fe98:
  uVar33 = get_size(iVar7);
  uVar49 = FixedToFP(CONCAT44(uVar33,uVar33),0,0,0,0x20);
  uVar49 = FloatVectorMult(uVar49,CONCAT44(extraout_r2_01,extraout_r2_01),2,0x20);
  pcStack_178 = (char *)UnityEngine.Mathf::RoundToInt(0,(int)uVar49,0);
  if ((int)pcStack_178 < 1) {
    return pppppiVar12;
  }
  piVar14 = (int *)0x0;
  iVar10 = 0;
  if (pppppiVar12 != (int *****)0x0) {
    pppppiStack_180 = (int *****)0x0;
    iStack_190 = System.String::get_Length(pppppiVar12,0);
    if ((pppppiStack_148 != (int *****)0x0) && (pppppiStack_174 == (int *****)0x1)) {
      pppppiStack_180 = (int *****)get_hasSymbols(iVar7);
    }
    pppppiStack_184 =
         (int *****)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
    pppppiStack_17c = pppppiVar12;
    if (pppppiStack_184 == (int *****)0x0) {
      puStack_198 = (undefined4 *)(iVar7 + 0x44);
      piStack_194 = (int *)(iVar7 + 0x48);
      pppppiStack_174 = (int *****)iVar7;
LAB_0004ff7e:
      puVar39 = (undefined *)0x0;
      iVar7 = iStack_190;
LAB_0004ff8a:
      puVar41 = (undefined *)(iVar7 - ((int)pcStack_178 >> 0x1f));
      puVar28 = puVar39;
      while( true ) {
        puVar39 = puVar28;
        pppppiVar11 = pppppiStack_160;
        unaff_r10 = pppppiStack_164;
        pppppiVar9 = pppppiStack_17c;
        pcVar2 = (char *)iVar7;
        if (0 < iVar7) {
          pcVar2 = pcStack_178;
        }
        if ((int)pcVar2 < 1) break;
        iVar7 = iVar7 + -1;
        iVar10 = 0;
        piVar14 = (int *)System.String::get_Chars(pppppiStack_17c,iVar7,0);
        if (pppppiStack_180 != (int *****)0x0) {
          iVar10 = MatchSymbol(pppppiStack_174,pppppiVar9,iVar7,iStack_190);
        }
        piVar27 = piStack_18c;
        puVar31 = *(undefined **)((int)pppppiStack_174 + 0x28);
        if (pppppiStack_184 != (int *****)0x0) {
          puVar28 = puVar31;
          puVar41 = puVar39;
          if (*(int *)((int)pppppiStack_174 + 0x40) == 0) goto LAB_0005008c;
          iStack_1a0 = *piStack_194;
          puStack_19c = (undefined8 *)0x0;
          iVar10 = UnityEngine.Font::GetCharacterInfo
                             (*(int *)((int)pppppiStack_174 + 0x40),piVar14,
                              *(undefined4 *)(*piStack_18c + 0x50),*puStack_198);
          if (iVar10 == 1) {
            uVar49 = FPToFixed(CONCAT44(extraout_s1_00,
                                        *(undefined4 *)(*(int *)(*piVar27 + 0x50) + 0x24)),0,0,3,
                               0x20);
            puVar31 = puVar31 + (int)uVar49;
          }
          goto LAB_0004ff88;
        }
        if (iVar10 != 0) {
          iVar10 = BMSymbol::get_advance(iVar10,0);
          puVar31 = puVar31 + iVar10;
          goto LAB_0004ff88;
        }
        puVar28 = puVar39;
        pcStack_188 = puVar31;
        if (*(int *)((int)pppppiStack_174 + 0x24) == 0) goto LAB_0005008c;
        puVar15 = (undefined *)BMFont::GetGlyph(*(int *)((int)pppppiStack_174 + 0x24),piVar14,0);
        pcVar2 = pcStack_178;
        puVar41 = puVar41 + -1;
        puVar28 = (undefined *)0x0;
        if (puVar15 != (undefined *)0x0) goto code_r0x0004fff6;
      }
      ppppiVar24 = (int ****)(iStack_190 - (int)puVar41);
      pppppiStack_160 = (int *****)ppppppiStack_168;
      if (cRam01424f60 == '\0') {
        uVar33 = func_0x00e8e7f8(0x67b,puVar41,ppppiVar24,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar33;
        uVar33 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar33;
        uVar33 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar33;
        uVar33 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar33;
        uVar33 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar33;
        uVar33 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar33;
        cRam01424f60 = '\x01';
      }
      if ((int)ppppiVar24 < 0) {
        uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar21 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar26 = &PTR_DAT_01281500;
      }
      else {
        if ((int)puVar41 < 0) {
          uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar21 = &PTR_DAT_01284234;
        }
        else {
          ppppiVar20 = pppppiVar9[2];
          if ((int)puVar41 <= (int)ppppiVar20) {
            if ((int)ppppiVar20 - (int)ppppiVar24 < (int)puVar41) {
              uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar21 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (puVar41 == (undefined *)0x0 && ppppiVar20 == ppppiVar24) {
              return pppppiVar9;
            }
            pppppiVar12 = pppppiStack_15c;
            pppppiVar34 = pppppiStack_158;
            pppppiVar13 = pppppiStack_154;
            pppppiVar35 = pppppiStack_150;
            ppppppiVar36 = (int ******)pppppiStack_160;
            pppppiVar44 = pppppiStack_14c;
            goto code_r0x0052c3bc;
          }
          uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar21 = &PTR_DAT_01284250;
        }
        ppuVar26 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (uVar33,*(undefined4 *)*ppuVar26,*(undefined4 *)*ppuVar21,0);
      func_0x0051eca8(uVar33);
      pppppiStack_164 = (int *****)(System.String::op_Equality + 1);
      uStack_170 = CONCAT44(pppppiVar9,puVar41);
      pcStack_178 = &cRam01424f60;
      pppppiStack_174 = (int *****)uVar33;
      ppppppiStack_168 = &pppppiStack_150;
      if (cRam014250a0 == '\x01') {
        iVar7 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar7 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar7;
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_00 == extraout_r2_03) {
        return (int *****)0x1;
      }
      if (extraout_r1_00 == 0 || extraout_r2_03 == 0) {
        return (int *****)0x0;
      }
      iVar7 = *(int *)(extraout_r1_00 + 8);
      if (iVar7 != *(int *)(extraout_r2_03 + 8)) {
        return (int *****)0x0;
      }
      piVar14 = (int *)(extraout_r2_03 + 0xc);
      piVar27 = (int *)(extraout_r1_00 + 0xc);
      for (; 7 < iVar7; iVar7 = iVar7 + -8) {
        iVar10 = *piVar14;
        iVar23 = *piVar27;
        bVar46 = iVar23 != iVar10;
        if (!bVar46) {
          iVar23 = piVar14[1];
          iVar10 = piVar27[1];
        }
        if (bVar46 || iVar10 != iVar23) {
          return (int *****)0x0;
        }
        iVar23 = piVar14[2];
        iVar10 = piVar27[2];
        bVar46 = iVar10 != iVar23;
        if (!bVar46) {
          iVar23 = piVar14[3];
          iVar10 = piVar27[3];
        }
        if (bVar46 || iVar10 != iVar23) {
          return (int *****)0x0;
        }
        piVar14 = piVar14 + 4;
        piVar27 = piVar27 + 4;
      }
      if (3 < iVar7) {
        if (*piVar27 != *piVar14) {
          return (int *****)0x0;
        }
        if (piVar27[1] != piVar14[1]) {
          return (int *****)0x0;
        }
        iVar7 = iVar7 + -4;
        piVar14 = piVar14 + 2;
        piVar27 = piVar27 + 2;
      }
      if (1 < iVar7) {
        if (*piVar27 != *piVar14) {
          return (int *****)0x0;
        }
        iVar7 = iVar7 + -2;
        piVar14 = piVar14 + 1;
        piVar27 = piVar27 + 1;
      }
      if (iVar7 == 0) {
        return (int *****)0x1;
      }
      return (int *****)(uint)((short)*piVar27 == (short)*piVar14);
    }
    puVar39 = *(undefined **)(iVar7 + 0x40);
    iVar10 = *(int *)puVar28;
    piVar14 = (int *)func_0x00e919f4(*(undefined4 *)puVar41);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar14,iVar7,iVar10,0);
    if (puVar39 != (undefined *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback(puVar39,piVar14,0);
      puVar28 = (undefined *)0x0;
      if (*(int *)(iVar7 + 0x40) != 0) {
        piVar14 = (int *)(iVar7 + 0x48);
        puStack_198 = (undefined4 *)(iVar7 + 0x44);
        iStack_1a0 = 0;
        piStack_194 = piVar14;
        UnityEngine.Font::RequestCharactersInTexture
                  (*(int *)(iVar7 + 0x40),pppppiStack_17c,*puStack_198,*piVar14);
        if (*(int *)(iVar7 + 0x40) != 0) {
          pppppiStack_174 = (int *****)iVar7;
          UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar7 + 0x40),0,0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  uVar49 = func_0x00e899f0();
  pppppiVar9 = (int *****)((ulonglong)uVar49 >> 0x20);
  iVar23 = (int)uVar49;
  uStack_1a4 = 0x50091;
  iStack_1c0 = iVar10;
  puStack_1bc = puVar39;
  puStack_1b8 = puVar41;
  puStack_1b4 = puVar28;
  iStack_1b0 = iVar7;
  piStack_1ac = piVar14;
  ppppppiStack_1a8 = &pppppiStack_150;
  if (cRam0141c230 == '\0') {
    uVar33 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar33;
    uVar33 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar33;
    uVar33 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar33;
    uVar33 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar33;
    uVar33 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar33;
    uVar33 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar33;
  }
  puVar6 = puStack_19c;
  aiStack_1cc[0] = 0;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar23 + 0x34),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar23 + 0x34) != 0) {
      pppppiVar9 = (int *****)
                   WrapText(*(int *)(iVar23 + 0x34),pppppiVar9,extraout_r2_02,extraout_r3_02);
      return pppppiVar9;
    }
    goto LAB_0005061e;
  }
  uVar33 = get_size(iVar23);
  uVar49 = FixedToFP(CONCAT44(uVar33,uVar33),0,0,0,0x20);
  uVar49 = FloatVectorMult(uVar49,CONCAT44(extraout_r2_02,extraout_r2_02),2,0x20);
  iVar7 = UnityEngine.Mathf::RoundToInt(0,(int)uVar49,0);
  if (iVar7 < 1) {
    return pppppiVar9;
  }
  iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar10,0);
  aiStack_1cc[0] = iVar10;
  if (pppppiVar9 == (int *****)0x0) goto LAB_0005061e;
  iStack_214 = 0;
  iVar16 = System.String::get_Length(pppppiVar9,0);
  if ((puVar6 != (undefined8 *)0x0) && (iStack_1a0 == 1)) {
    iStack_214 = get_hasSymbols(iVar23);
  }
  iVar17 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar23 + 0x40),0,0);
  if (iVar17 == 1) {
    iVar32 = *(int *)(iVar23 + 0x40);
    uVar8 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar33,iVar23,uVar8,0);
    if (iVar32 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar32,uVar33,0);
    if (*(int *)(iVar23 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar23 + 0x40),pppppiVar9,*(undefined4 *)(iVar23 + 0x44),
               *(undefined4 *)(iVar23 + 0x48));
    if (*(int *)(iVar23 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar23 + 0x40),0,0);
  }
  puVar39 = PTR_DAT_0127cce8;
  puVar41 = PTR_DAT_0127c7d4;
  puVar28 = PTR_DAT_0127c380;
  if (0 < iVar16) {
    bVar46 = true;
    iVar32 = 0;
    iStack_1f8 = 0;
    iVar37 = 0;
    iVar40 = 0;
    iStack_1e4 = 1;
    iStack_1ec = iVar7;
LAB_000502b6:
    iVar18 = System.String::get_Chars(pppppiVar9,iVar40,0);
    if (iVar18 == 10) {
      if (iStack_1e4 == extraout_r3_02 || extraout_r3_02 == 1) goto LAB_000505e0;
      if (iVar37 < iVar40) {
        uVar33 = System.String::Substring(pppppiVar9,iVar37,iVar40 + 1 + iVar32,0);
        if (iVar10 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar10,uVar33,0);
      }
      else {
        if (iVar10 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar10,10,0);
      }
      iVar37 = iVar40 + 1;
LAB_00050398:
      iStack_1e4 = iStack_1e4 + 1;
      iStack_1f8 = 0;
      bVar46 = true;
      iStack_1ec = iVar7;
    }
    else {
      if (((iVar18 == 0x20) && (iStack_1f8 != 0x20)) && (iVar37 < iVar40)) {
        uVar33 = System.String::Substring(pppppiVar9,iVar37,iVar40 + 1 + iVar32,0);
        if (iVar10 == 0) goto LAB_0005061e;
        bVar46 = false;
        iVar32 = System.Text.StringBuilder::Append(iVar10,uVar33,0);
        iStack_1f8 = 0x20;
        iVar37 = iVar40 + 1;
      }
      else {
        iVar32 = iVar18;
      }
      if (iVar18 == 0x5b) {
        iVar32 = iStack_1a0;
      }
      if ((iVar18 == 0x5b && iVar32 == 1) && (iVar32 = iVar40 + 2, iVar32 < iVar16)) {
        iVar25 = iVar40 + 1;
        iVar19 = System.String::get_Chars(pppppiVar9,iVar25,0);
        if ((iVar19 == 0x2d) &&
           (iVar19 = System.String::get_Chars(pppppiVar9,iVar32,0), iVar19 == 0x5d)) {
          iVar40 = iVar32;
          goto LAB_000505d0;
        }
        iVar32 = iVar40 + 7;
        if ((iVar32 < iVar16) &&
           (iVar19 = System.String::get_Chars(pppppiVar9,iVar32,0), iVar19 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar41 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar41 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_1dc,0,pppppiVar9,iVar25);
          uVar33 = NGUITools::EncodeColor(0,uStack_1dc,uStack_1d8,uStack_1d4);
          iVar19 = System.String::Substring(pppppiVar9,iVar25,6,0);
          if (iVar19 != 0) {
            uVar8 = System.String::ToUpper(iVar19,0);
            if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar19 = System.String::op_Equality(0,uVar33,uVar8,0);
            if (iVar19 != 0) {
              iVar40 = iVar32;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_214 == 1) {
        iStack_20c = MatchSymbol(iVar23,pppppiVar9,iVar40,iVar16);
      }
      else {
        iStack_20c = 0;
      }
      iVar32 = *(int *)(iVar23 + 0x28);
      if (iVar17 == 0) {
        if (iStack_20c != 0) {
          iVar19 = BMSymbol::get_advance(iStack_20c,0);
          goto LAB_000504b4;
        }
        iStack_20c = 0;
        if (*(int *)(iVar23 + 0x24) == 0) goto LAB_0005061e;
        iVar19 = BMFont::GetGlyph(*(int *)(iVar23 + 0x24),iVar18,0);
        if (iVar19 != 0) {
          iVar25 = *(int *)(iVar19 + 0x24);
          if (iStack_1f8 != 0) {
            iVar19 = BMGlyph::GetKerning(iVar19,iStack_1f8,0);
            iVar25 = iVar25 + iVar19;
          }
          iVar32 = iVar32 + iVar25;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(iVar23 + 0x40) == 0) goto LAB_0005061e;
        iVar19 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(iVar23 + 0x40),iVar18,*(undefined4 *)(*(int *)puVar39 + 0x50),
                            *(undefined4 *)(iVar23 + 0x44));
        if (iVar19 == 1) {
          iVar19 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar39 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar32 = iVar32 + iVar19;
        }
LAB_000504be:
        iStack_1ec = iStack_1ec - iVar32;
        if (iStack_1ec < 0) {
          if ((extraout_r3_02 != 1 && !bVar46) && (iStack_1e4 != extraout_r3_02)) {
            while ((iVar32 = iVar16, iVar37 < iVar16 &&
                   (iVar32 = System.String::get_Chars(pppppiVar9,iVar37,0), iVar32 == 0x20))) {
              iVar37 = iVar37 + 1;
            }
            EndLine(iVar32,aiStack_1cc);
            iVar40 = iVar37 + -1;
            goto LAB_00050398;
          }
          uVar33 = UnityEngine.Mathf::Max(0,0,iVar40 - iVar37,0);
          uVar33 = System.String::Substring(pppppiVar9,iVar37,uVar33,0);
          if (iVar10 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar10,uVar33,0);
          if (iStack_1e4 == extraout_r3_02 || extraout_r3_02 == 1) goto LAB_00050606;
          EndLine(iStack_1e4,aiStack_1cc);
          iVar37 = iVar40;
          if (iVar18 == 0x20) {
            iVar37 = iVar40 + 1;
          }
          iStack_1f8 = 0;
          iStack_1ec = iVar7;
          if (iVar18 != 0x20) {
            iStack_1ec = iVar7 - iVar32;
          }
          iStack_1e4 = iStack_1e4 + 1;
          bVar46 = true;
        }
        else {
          iStack_1f8 = iVar18;
        }
        if (iVar17 == 0 && iStack_20c != 0) {
          iStack_1f8 = 0;
          iVar32 = BMSymbol::get_length(iStack_20c,0);
          iVar40 = iVar32 + iVar40 + -1;
        }
      }
    }
LAB_000505d0:
    iVar32 = -iVar37;
    iVar40 = iVar40 + 1;
    if (iVar16 <= iVar40) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (iVar10 != 0) {
LAB_00050606:
    pppppiVar9 = (int *****)System.Text.StringBuilder::ToString(iVar10,0);
    return pppppiVar9;
  }
LAB_0005061e:
  func_0x00e899f0();
  pppppiVar9 = (int *****)WrapText();
  return pppppiVar9;
code_r0x0004fff6:
  iVar10 = *(int *)(puVar15 + 0x24);
  if (puVar39 == (undefined *)0x0) {
    iVar23 = 0;
  }
  else {
    iVar23 = BMGlyph::GetKerning(puVar39,piVar14,0);
  }
  puVar31 = pcStack_188 + iVar23 + iVar10;
  pcStack_178 = pcVar2;
  puVar39 = puVar15;
LAB_0004ff88:
  pcStack_178 = (char *)((int)pcStack_178 - (int)puVar31);
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar37 < iVar40) {
    uVar33 = System.String::Substring(pppppiVar9,iVar37,iVar40 - iVar37,0);
    if (iVar10 != 0) {
      System.Text.StringBuilder::Append(iVar10,uVar33,0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}



// UnityEngine_Texture_o* UIFont__get_dynamicTexture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b7a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 **** UIFont::get_dynamicTexture(int param_1)

{
  ushort uVar1;
  char *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 ****ppppuVar10;
  undefined4 ****ppppuVar11;
  undefined4 ****ppppuVar12;
  int *piVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 ****ppppuVar19;
  undefined4 ***pppuVar20;
  undefined **ppuVar21;
  uint uVar22;
  int iVar23;
  undefined4 ***pppuVar24;
  undefined4 ****extraout_r1;
  int iVar25;
  undefined4 uVar26;
  undefined **ppuVar27;
  int extraout_r1_00;
  int *piVar28;
  undefined *puVar29;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  ushort *puVar30;
  undefined4 ***extraout_r2_04;
  uint extraout_r2_05;
  undefined4 ****extraout_r3;
  undefined4 ****extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  ushort *puVar31;
  undefined *puVar32;
  int iVar33;
  undefined4 ****ppppuVar34;
  undefined4 ****ppppuVar35;
  undefined4 *****pppppuVar36;
  int iVar37;
  undefined4 *****pppppuVar38;
  undefined4 ****unaff_r10;
  undefined *puVar39;
  int iVar40;
  undefined *puVar41;
  ushort *puVar42;
  undefined4 *****pppppuVar43;
  undefined4 ****ppppuVar44;
  undefined4 *****pppppuVar45;
  bool bVar46;
  bool bVar47;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar48;
  undefined8 unaff_d8;
  undefined8 uVar49;
  undefined8 uVar50;
  ulonglong uVar51;
  undefined8 uVar52;
  int iStack_1f4;
  int iStack_1ec;
  int iStack_1d8;
  int iStack_1cc;
  int iStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int aiStack_1ac [3];
  int iStack_1a0;
  undefined *puStack_19c;
  undefined *puStack_198;
  undefined *puStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 *****pppppuStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined8 *puStack_17c;
  undefined4 *puStack_178;
  int *piStack_174;
  int iStack_170;
  int *piStack_16c;
  char *pcStack_168;
  undefined4 ****ppppuStack_164;
  undefined4 ****ppppuStack_160;
  undefined4 ****ppppuStack_15c;
  char *pcStack_158;
  undefined4 ****ppppuStack_154;
  undefined8 uStack_150;
  undefined4 *****pppppuStack_148;
  undefined4 ****ppppuStack_144;
  undefined4 ****ppppuStack_140;
  undefined4 ****ppppuStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 ****ppppuStack_134;
  undefined4 ****ppppuStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 ****ppppuStack_128;
  undefined4 ****ppppuStack_124;
  undefined4 ***pppuStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 ****ppppuStack_100;
  undefined4 ****ppppuStack_fc;
  undefined4 uStack_f8;
  undefined4 ****ppppuStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 **ppuStack_e8;
  undefined4 uStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  int iStack_d4;
  int *piStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 ****ppppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_14;
  
  do {
    iVar7 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(param_1 + 0x34),0);
    if (iVar7 != 1) goto LAB_0004f7be;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004f7be:
  uVar49 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
  uVar26 = (undefined4)((ulonglong)uVar49 >> 0x20);
  if ((int)uVar49 != 1) {
    return (undefined4 ****)0x0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar49 = UnityEngine.Font::get_material(*(int *)(param_1 + 0x40),0);
    uVar26 = (undefined4)((ulonglong)uVar49 >> 0x20);
    if ((int)uVar49 != 0) {
      if (cRam014245e4 == '\x01') {
        uVar26 = *(undefined4 *)PTR_DAT_0127cf80;
      }
      else {
        uVar26 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar26;
        cRam014245e4 = '\x01';
      }
      if (pcRam01424890 == (code *)0x0) {
        pcRam01424890 = (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)");
      }
      uVar26 = (*pcRam01424890)(uVar26);
      if (pcRam014248a8 == (code *)0x0) {
        pcRam014248a8 = (code *)func_0x00e8c184("UnityEngine.Material::GetTexture(System.Int32)");
      }
                    /* WARNING: Could not recover jumptable at 0x00515f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ppppuVar19 = (undefined4 ****)(*pcRam014248a8)((int)uVar49,uVar26);
      return ppppuVar19;
    }
  }
  iVar7 = func_0x00e899f0(0,uVar26);
  uStack_14 = (int)register0x00000054 + -8;
  if (cRam0141c224 == '\0') {
    uVar26 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar26;
    uVar26 = func_0x00e8f1d0(0xa6);
    *(undefined4 *)PTR_DAT_0127cd58 = uVar26;
    cRam0141c224 = '\x01';
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_30 = 0;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
  if (iVar8 != 1) {
    return (undefined4 ****)0x0;
  }
  uVar26 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(iVar7 + 0x40) != 0) {
    ppppuStack_70 = (undefined4 ****)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar7 + 0x40),*(undefined4 *)PTR_DAT_0127cd58,*(undefined4 *)(iVar7 + 0x44),
               *(undefined4 *)(iVar7 + 0x48));
    if (*(int *)(iVar7 + 0x40) != 0) {
      ppppuStack_70 = *(undefined4 *****)(iVar7 + 0x48);
      uStack_6c = 0;
      UnityEngine.Font::GetCharacterInfo
                (*(int *)(iVar7 + 0x40),0x6a,&uStack_60,*(undefined4 *)(iVar7 + 0x44));
      uVar48 = *(undefined4 *)(iVar7 + 0x44);
      uVar9 = UnityEngine.Rect::get_yMax((int)&uStack_50 + 4,0);
      puVar29 = PTR_DAT_0127c378;
      uVar49 = FixedToFP(CONCAT44(uVar26,uVar48),0,0,0,0x20);
      uStack_64 = *(undefined4 *)(iVar7 + 0x4c);
      uVar49 = FloatVectorAdd(uVar49,CONCAT44(uVar9,uVar9),2);
      uVar26 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_64);
      uStack_68 = (int)uVar49;
      uVar9 = func_0x00e91990(extraout_s0,*(undefined4 *)puVar29,&uStack_68);
      iVar8 = System.Object::Equals(0,uVar26,uVar9,0);
      if (iVar8 == 0) {
        *(int *)(iVar7 + 0x4c) = (int)uVar49;
      }
      return (undefined4 ****)(uint)(iVar8 == 0);
    }
  }
  uVar49 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar49 >> 0x20);
  piVar13 = (int *)uVar49;
  uStack_74 = 0x4f913;
  puStack_78 = &uStack_14;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (undefined4 ****)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar9;
    uVar9 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar9;
    uVar9 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar9;
  }
  ppppuVar11 = ppppuStack_70;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x34),0,0);
  ppppuVar19 = extraout_r3;
  if (iVar8 == 1) {
    iVar8 = extraout_r2;
    if (*(int *)(iVar7 + 0x34) != 0) {
      ppppuStack_e0 = ppppuVar11;
      ppppuVar19 = (undefined4 ****)
                   CalculatePrintedSize(piVar13,*(int *)(iVar7 + 0x34),extraout_r2,extraout_r3);
      return ppppuVar19;
    }
  }
  else {
    UnityEngine.Vector2::get_zero(&iStack_a8,0,0);
    unaff_d8 = CONCAT44(uVar26,uStack_a4);
    iStack_c4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
    if (iStack_c4 == 0) {
      ppppuVar34 = (undefined4 ****)0x0;
      if (*(int *)(iVar7 + 0x24) == 0) goto LAB_0004fcb6;
      ppppuVar34 = (undefined4 ****)BMFont::get_isValid(*(int *)(iVar7 + 0x24),0);
      if (ppppuVar34 != (undefined4 ****)0x1) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppppuVar34 = (undefined4 ****)System.String::IsNullOrEmpty(0,extraout_r2,0);
      if (ppppuVar34 != (undefined4 ****)0x0) goto LAB_0004fcb6;
    }
    iStack_c0 = extraout_r2;
    if (extraout_r3 == (undefined4 ****)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_c0 = NGUITools::StripSymbols(0,extraout_r2,0);
    }
    iVar8 = iStack_c0;
    if (iStack_c4 == 1) {
      unaff_r10 = *(undefined4 *****)(iVar7 + 0x40);
      iVar8 = *(int *)PTR_DAT_0127cce0;
      ppppuVar11 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      UnityEngine.Font.FontTextureRebuildCallback::_ctor(ppppuVar11,iVar7,iVar8,0);
      if (unaff_r10 != (undefined4 ****)0x0) {
        UnityEngine.Font::set_textureRebuildCallback(unaff_r10,ppppuVar11,0);
        iVar23 = iStack_c0;
        iVar8 = 0;
        if (*(int *)(iVar7 + 0x40) != 0) {
          ppppuStack_e0 = (undefined4 ****)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (*(int *)(iVar7 + 0x40),iStack_c0,*(undefined4 *)(iVar7 + 0x44),
                     *(undefined4 *)(iVar7 + 0x48));
          iVar8 = iVar23;
          if (*(int *)(iVar7 + 0x40) != 0) {
            UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar7 + 0x40),0,0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      if (iVar8 != 0) {
        iStack_cc = 0;
        iStack_c8 = System.String::get_Length(iVar8,0);
        iStack_d4 = get_size(iVar7);
        iStack_b8 = *(int *)(iVar7 + 0x2c);
        piStack_d0 = piVar13;
        if ((ppppuStack_70 != (undefined4 ****)0x0) && (extraout_r3 == (undefined4 ****)0x1)) {
          iStack_cc = get_hasSymbols(iVar7);
        }
        ppppuVar19 = (undefined4 ****)PTR_DAT_0127cce8;
        iStack_b8 = iStack_b8 + iStack_d4;
        iStack_b0 = 0;
        iStack_ac = 0;
        iStack_b4 = 0;
        if (0 < iStack_c8) {
          ppppuVar34 = (undefined4 ****)0x0;
          ppppuVar11 = (undefined4 ****)0x0;
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_b4 = 0;
          iVar23 = iStack_c8;
          iStack_bc = iVar7;
          do {
            uVar49 = CONCAT44(iVar23,ppppuVar34);
            unaff_r10 = (undefined4 ****)System.String::get_Chars(iVar8,ppppuVar11,0);
            iVar7 = iStack_bc;
            if (unaff_r10 == (undefined4 ****)0xa) {
              ppppuVar34 = (undefined4 ****)0x0;
              if (iStack_b0 < iStack_ac) {
                iStack_b0 = iStack_ac;
              }
              iStack_b4 = iStack_b4 + iStack_b8;
              iStack_ac = 0;
            }
            else if (unaff_r10 < (undefined4 ****)0x20) {
              ppppuVar34 = (undefined4 ****)0x0;
            }
            else if (iStack_c4 == 0) {
              if (iStack_cc == 1) {
                iVar7 = MatchSymbol(iStack_bc,iStack_c0,ppppuVar11,iVar23);
                iVar8 = 0;
                if (iVar7 == 0) goto LAB_0004fc30;
                iVar15 = *(int *)(iStack_bc + 0x28);
                iVar8 = BMSymbol::get_width(iVar7,0);
                iStack_ac = iVar8 + iStack_ac + iVar15;
                iVar7 = BMSymbol::get_length(iVar7,0);
                ppppuVar11 = (undefined4 ****)((int)ppppuVar11 + iVar7 + -1);
                ppppuVar34 = (undefined4 ****)0x0;
              }
              else {
LAB_0004fc30:
                if (*(int *)(iStack_bc + 0x24) == 0) goto LAB_0004fcd4;
                iVar7 = BMFont::GetGlyph(*(int *)(iStack_bc + 0x24),unaff_r10,0);
                if (iVar7 != 0) {
                  iVar15 = *(int *)(iVar7 + 0x24);
                  iVar8 = *(int *)(iStack_bc + 0x28);
                  if (ppppuVar34 != (undefined4 ****)0x0) {
                    iVar7 = BMGlyph::GetKerning(iVar7,ppppuVar34,0);
                    iVar15 = iVar15 + iVar7;
                  }
                  iStack_ac = iStack_ac + iVar8 + iVar15;
                  ppppuVar34 = unaff_r10;
                }
              }
              iVar8 = iStack_c0;
            }
            else {
              uVar49 = CONCAT44(iStack_bc,ppppuVar34);
              if (*(int *)(iStack_bc + 0x40) == 0) goto LAB_0004fcd4;
              ppppuStack_e0 = *(undefined4 *****)(iStack_bc + 0x48);
              uStack_dc = 0;
              iVar8 = UnityEngine.Font::GetCharacterInfo
                                (*(int *)(iStack_bc + 0x40),unaff_r10,
                                 *(undefined4 *)((int)*ppppuVar19 + 0x50),
                                 *(undefined4 *)(iStack_bc + 0x44));
              if (iVar8 == 1) {
                uVar49 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x28)),0,0,0,0x20);
                uVar49 = FloatVectorAdd(uVar49,CONCAT44(extraout_s1,
                                                        *(undefined4 *)
                                                         (*(int *)((int)*ppppuVar19 + 0x50) + 0x24))
                                        ,2);
                uVar49 = FPToFixed(uVar49,0,0,3,0x20);
                iStack_ac = iStack_ac + (int)uVar49;
              }
              iVar23 = iStack_c8;
              iVar8 = iStack_c0;
            }
            ppppuVar11 = (undefined4 ****)((int)ppppuVar11 + 1);
          } while ((int)ppppuVar11 < iVar23);
        }
        if (iStack_d4 < 1) {
          uVar49 = 0x3f8000003f800000;
        }
        else {
          uVar49 = FixedToFP(CONCAT44(iStack_d4,iStack_d4),0,0,0,0x20);
          uVar49 = CONCAT44(0x3f800000,1.0 / (float)uVar49);
        }
        if (iStack_b0 < iStack_ac) {
          iStack_b0 = iStack_ac;
        }
        ppppuVar34 = (undefined4 ****)(iStack_b4 + iStack_b8);
        uVar52 = FixedToFP(CONCAT44(iStack_b0,iStack_b0),0,0,0,0x20);
        uVar50 = FixedToFP(CONCAT44(ppppuVar34,ppppuVar34),0,0,0,0x20);
        uVar52 = FloatVectorMult(uVar52,uVar49,2,0x20);
        iStack_a8 = (int)uVar52;
        unaff_d8 = FloatVectorMult(uVar50,uVar49,2,0x20);
        piVar13 = piStack_d0;
LAB_0004fcb6:
        *piVar13 = iStack_a8;
        piVar13[1] = (int)unaff_d8;
        return ppppuVar34;
      }
    }
  }
LAB_0004fcd4:
  uVar50 = func_0x00e899f0();
  iStack_10c = (int)((ulonglong)uVar50 >> 0x20);
  iStack_114 = (int)uVar50;
  uStack_e4 = 0x4fcd9;
  ppppuVar34 = extraout_r3_00;
  ppppuStack_100 = ppppuVar19;
  ppppuStack_fc = unaff_r10;
  ppppuStack_f4 = ppppuVar11;
  iStack_ec = iVar8;
  ppuStack_e8 = &puStack_78;
  uVar52 = uVar49;
  uVar5 = uVar49;
  if (*(int *)(iStack_114 + 0x3c) != 0) {
    iStack_110 = extraout_r2_00;
    uStack_f8 = (int)uVar49;
    uStack_f0 = (int)((ulonglong)uVar49 >> 0x20);
    func_0x00e97d5c(&uStack_108,0x14);
    iVar7 = (*(code *)*puStack_104)(uStack_108);
    if ((iVar7 != 0) && (0 < iVar7)) {
      iStack_118 = (int)extraout_r3_00 - iStack_110;
      ppppuVar34 = (undefined4 ****)0x0;
      do {
        uVar5 = CONCAT44(uStack_f0,uStack_f8);
        uVar50 = CONCAT44(iStack_10c,iStack_114);
        uVar52 = uVar49;
        if (*(int *)(iStack_114 + 0x3c) == 0) goto LAB_0004fdac;
        func_0x00e97d5c(&uStack_108,0x1f);
        ppppuVar10 = (undefined4 ****)(*(code *)*puStack_104)(uStack_108,ppppuVar34);
        uVar5 = CONCAT44(uStack_f0,uStack_f8);
        uVar50 = CONCAT44(iStack_10c,iStack_114);
        uVar49 = CONCAT44(iVar7,ppppuVar10);
        uVar52 = CONCAT44(iVar7,ppppuVar10);
        if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_0004fdac;
        ppppuVar19 = (undefined4 ****)BMSymbol::get_length(ppppuVar10,0);
        if ((ppppuVar19 != (undefined4 ****)0x0) && ((int)ppppuVar19 <= iStack_118)) {
          if (0 < (int)ppppuVar19) {
            uVar52 = uVar49;
            if (iStack_10c == 0) goto LAB_0004fdb0;
            unaff_r10 = (undefined4 ****)0x0;
            do {
              ppppuVar11 = (undefined4 ****)
                           System.String::get_Chars
                                     (iStack_10c,(code *)(iStack_110 + (int)unaff_r10),0);
              uVar5 = CONCAT44(uStack_f0,uStack_f8);
              uVar50 = CONCAT44(iStack_10c,iStack_114);
              if (ppppuVar10[2] == (undefined4 ***)0x0) goto LAB_0004fdac;
              ppppuVar12 = (undefined4 ****)System.String::get_Chars(ppppuVar10[2],unaff_r10,0);
              if (ppppuVar11 != ppppuVar12) goto LAB_0004fd96;
              unaff_r10 = (undefined4 ****)((int)unaff_r10 + 1);
            } while ((int)unaff_r10 < (int)ppppuVar19);
          }
          uVar26 = get_atlas(iStack_114);
          iVar8 = BMSymbol::Validate(ppppuVar10,uVar26,0);
          if (iVar8 != 0) {
            return ppppuVar10;
          }
        }
LAB_0004fd96:
        ppppuVar34 = (undefined4 ****)((int)ppppuVar34 + 1);
      } while ((int)ppppuVar34 < iVar7);
    }
    return (undefined4 ****)0x0;
  }
LAB_0004fdac:
  uStack_f0 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_f8 = (undefined4)uVar5;
  iStack_10c = (int)((ulonglong)uVar50 >> 0x20);
  iStack_114 = (int)uVar50;
  func_0x00e899f0();
LAB_0004fdb0:
  ppppuVar12 = (undefined4 ****)((ulonglong)uVar52 >> 0x20);
  ppppuVar10 = (undefined4 ****)uVar52;
  func_0x00e899f0();
  uStack_11c = 0x4fdb5;
  pppppuVar38 = &ppppuStack_128;
  ppppuStack_128 = ppppuVar11;
  ppppuStack_124 = ppppuVar12;
  pppuStack_120 = &ppuStack_e8;
  if (*extraout_r1 != (undefined4 ***)0x0) {
    iVar7 = System.Text.StringBuilder::get_Length(*extraout_r1,0);
    if (iVar7 < 2) {
LAB_0004fdf4:
      ppppuStack_12c = ppppuStack_128;
      ppppuVar11 = (undefined4 ****)*extraout_r1;
      if (ppppuVar11 != (undefined4 ****)0x0) {
        ppppuStack_128 = ppppuStack_124;
        pppuVar24 = (undefined4 ***)((int)ppppuVar11[2] + 1);
        ppppuStack_124 = ppppuVar34;
        if (ppppuVar11[4] == (undefined4 ***)0x0) {
          if (ppppuVar11[3] == (undefined4 ***)0x0) goto LAB_0061d9ae;
          iVar7 = System.String::get_Length(ppppuVar11[3],0,0);
          if (iVar7 < (int)pppuVar24) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(ppppuVar11,pppuVar24);
        }
        if (ppppuVar11[3] != (undefined4 ***)0x0) {
          System.String::InternalSetChar(ppppuVar11[3],ppppuVar11[2],10,0);
          ppppuVar11[2] = pppuVar24;
          return ppppuVar11;
        }
LAB_0061d9ae:
        uVar49 = func_0x00e899f0();
        iVar8 = (int)((ulonglong)uVar49 >> 0x20);
        iVar7 = (int)uVar49;
        ppppuStack_130 = (undefined4 ****)0x61d9b3;
        ppppuStack_138 = (undefined4 ****)0xa;
        ppppuStack_144 = ppppuVar19;
        ppppuStack_140 = ppppuVar11;
        ppppuStack_13c = (undefined4 ****)pppuVar24;
        ppppuStack_134 = &pppuStack_120;
        if (cRam01426fe8 == '\0') {
          uVar26 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar26;
        }
        System.Object::_ctor(iVar7,0);
        puVar29 = PTR_DAT_0127c380;
        if (iVar8 == 0) {
          iVar8 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar29;
          }
          iVar8 = **(int **)(iVar8 + 0x50);
          if (iVar8 == 0) {
            iVar7 = func_0x00e899f0();
            pppppuStack_148 = (undefined4 *****)0x61da3b;
            uStack_150 = CONCAT44(&ppppuStack_134,(undefined4 ****)uStack_150);
            ppppuStack_154 = *(undefined4 *****)(iVar7 + 8);
            ppppuVar19 = (undefined4 ****)System.Text.StringBuilder::Replace();
            return ppppuVar19;
          }
        }
        ppppuVar19 = (undefined4 ****)System.String::get_Length(iVar8,0);
        *(undefined4 *****)(iVar7 + 8) = ppppuVar19;
        *(int *)(iVar7 + 0xc) = iVar8;
        *(int *)(iVar7 + 0x10) = iVar8;
        *(undefined4 *)(iVar7 + 0x14) = 0x7fffffff;
        return ppppuVar19;
      }
    }
    else if (*extraout_r1 != (undefined4 ***)0x0) {
      ppppuVar12 = (undefined4 ****)(iVar7 + -1);
      iVar8 = System.Text.StringBuilder::get_Chars(*extraout_r1,ppppuVar12,0);
      ppppuStack_12c = ppppuStack_128;
      if (iVar8 != 0x20) goto LAB_0004fdf4;
      ppppuVar11 = (undefined4 ****)*extraout_r1;
      if (ppppuVar11 != (undefined4 ****)0x0) {
        ppppuStack_128 = ppppuStack_124;
        ppppuStack_130 = ppppuVar19;
        ppppuStack_124 = ppppuVar34;
        if (cRam01427004 == '\0') {
          uVar26 = func_0x00e8e7f8(0x636,ppppuVar12,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar26;
          cRam01427004 = '\x01';
        }
        ppppuVar19 = (undefined4 ****)ppppuVar11[2];
        bVar47 = SBORROW4((int)ppppuVar19,(int)ppppuVar12);
        bVar46 = ppppuVar19 == ppppuVar12;
        iVar8 = (int)ppppuVar19 - (int)ppppuVar12;
        if ((int)ppppuVar12 < (int)ppppuVar19) {
          bVar47 = SBORROW4((int)ppppuVar12,-1);
          bVar46 = ppppuVar12 == (undefined4 ****)0xffffffff;
          iVar8 = iVar7;
        }
        ppppuStack_140 = ppppuVar12;
        if (!bVar46 && iVar8 < 0 == bVar47) {
          if (ppppuVar11[4] != (undefined4 ***)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(ppppuVar11);
          }
          pppuVar24 = ppppuVar11[3];
          if (pppuVar24 != (undefined4 ***)0x0) {
            if (cRam01425064 == '\0') {
              uVar26 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar26;
              uVar26 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar26;
              cRam01425064 = '\x01';
            }
            ppppuVar11 = (undefined4 ****)pppuVar24[2];
            ppppuVar19 = ppppuVar11;
            if (ppppuVar12 < ppppuVar11) {
              ppppuVar19 = (undefined4 ****)((int)pppuVar24 + (int)ppppuVar12 * 2);
            }
            if (ppppuVar12 < ppppuVar11) {
              *(undefined2 *)(ppppuVar19 + 3) = 10;
              return ppppuVar19;
            }
            ppppuVar19 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(ppppuVar19,*(undefined4 *)PTR_DAT_012842ac,0);
            uVar49 = func_0x0051eca8(ppppuVar19);
            iVar8 = (int)((ulonglong)uVar49 >> 0x20);
            iVar7 = (int)uVar49;
            ppppuStack_134 = (undefined4 ****)0x531bf7;
            ppppuStack_144 = ppppuVar19;
            ppppuStack_13c = (undefined4 ****)pppuVar24;
            ppppuStack_138 = &pppuStack_120;
            if (cRam01425068 == '\0') {
              uVar26 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar26;
              uVar26 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar26;
              uVar26 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar26;
              cRam01425068 = '\x01';
            }
            if (iVar8 <= *(int *)(iVar7 + 8)) {
              ppppuVar11 = (undefined4 ****)(iVar7 + 0xc + *(int *)(iVar7 + 8) * 2);
              for (ppppuVar19 = (undefined4 ****)(iVar7 + 0xc + iVar8 * 2); ppppuVar19 < ppppuVar11;
                  ppppuVar19 = (undefined4 ****)((int)ppppuVar19 + 2)) {
                *(undefined2 *)ppppuVar19 = 0;
              }
              *(int *)(iVar7 + 8) = iVar8;
              return ppppuVar11;
            }
            uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (uVar26,*(undefined4 *)PTR_DAT_012842b0,*(undefined4 *)PTR_DAT_012842b4,0);
            iVar7 = func_0x0051eca8(uVar26);
            pppppuStack_148 = (undefined4 *****)0x531cb7;
            uStack_150 = CONCAT44(&ppppuStack_138,uVar26);
            iVar8 = FUN_00e73f58();
            puVar42 = (ushort *)(iVar8 + iVar7);
            if (puVar42 < puVar42 + *(int *)(iVar7 + 8) + -1) {
              ppppuVar19 = (undefined4 ****)0x0;
              puVar30 = puVar42 + 1;
              puVar31 = puVar42;
              do {
                uVar1 = *puVar31;
                puVar31 = puVar30 + 1;
                ppppuVar19 = (undefined4 ****)
                             (((int)ppppuVar19 * 0x1f + (uint)uVar1) * 0x1f + (uint)*puVar30);
                puVar30 = puVar30 + 2;
              } while (puVar31 < puVar42 + *(int *)(iVar7 + 8) + -1);
            }
            else {
              ppppuVar19 = (undefined4 ****)0x0;
              puVar31 = puVar42;
            }
            if (puVar31 < puVar42 + *(int *)(iVar7 + 8)) {
              ppppuVar19 = (undefined4 ****)((int)ppppuVar19 * 0x1f + (uint)*puVar31);
            }
            return ppppuVar19;
          }
          func_0x00e899f0();
        }
        ppppuVar19 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(ppppuVar19,0);
        uVar49 = func_0x005e8400(ppppuVar19);
        puVar41 = (undefined *)((ulonglong)uVar49 >> 0x20);
        ppppuVar34 = (undefined4 ****)uVar49;
        ppppuStack_134 = (undefined4 ****)(System.Text.StringBuilder::ToString + 1);
        pppppuStack_148 = (undefined4 *****)0xa;
        puVar29 = puVar41;
        ppppuStack_144 = ppppuVar19;
        ppppuStack_13c = ppppuVar11;
        ppppuStack_138 = &pppuStack_120;
        if (cRam0142700c == '\0') {
          uVar26 = func_0x00e8e7f8(0x67b);
          puVar29 = PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar26;
          cRam0142700c = '\x01';
        }
        pppuVar24 = (undefined4 ***)((uint)extraout_r2_04 | (uint)puVar41);
        bVar46 = (int)pppuVar24 < 0;
        if (!bVar46) {
          pppuVar24 = ppppuVar34[2];
          puVar29 = (undefined *)((int)pppuVar24 - (int)extraout_r2_04);
        }
        if (bVar46 || (int)puVar29 < (int)puVar41) {
          uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(uVar26,0);
          uVar52 = func_0x005e8400(uVar26);
          pppuVar20 = (undefined4 ***)((ulonglong)uVar52 >> 0x20);
          ppppuVar19 = (undefined4 ****)uVar52;
          uStack_150 = CONCAT44(0x629703,&ppppuStack_138);
          pcStack_168 = &cRam0142700c;
          pppuVar24 = pppuVar20;
          ppppuStack_164 = unaff_r10;
          ppppuStack_160 = ppppuVar10;
          ppppuStack_15c = (undefined4 ****)uVar26;
          if (cRam01427010 == '\0') {
            pcStack_158 = puVar41;
            ppppuStack_154 = ppppuVar34;
            uVar26 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar26;
            uVar26 = func_0x00e8e7f8(1);
            pppuVar24 = (undefined4 ***)PTR_DAT_0127c380;
            uVar49 = CONCAT44(pcStack_158,ppppuStack_154);
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar26;
          }
          pcStack_158 = (char *)((ulonglong)uVar49 >> 0x20);
          ppppuStack_154 = (undefined4 ****)uVar49;
          uVar22 = extraout_r2_05 | (uint)pppuVar20;
          bVar46 = -1 < (int)uVar22;
          if (bVar46) {
            pppuVar24 = ppppuVar19[2];
            uVar22 = (int)pppuVar24 - extraout_r2_05;
          }
          if (!(bVar46 && (int)pppuVar20 <= (int)uVar22)) {
            uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(uVar26,0);
            iVar7 = func_0x005e8400(uVar26);
            puStack_178 = (undefined4 *)0x6297e5;
            uStack_184 = *(undefined4 *)(iVar7 + 8);
            puStack_17c = &uStack_150;
            ppppuVar19 = (undefined4 ****)System.Text.StringBuilder::Replace();
            return ppppuVar19;
          }
          if (ppppuVar19[4] != (undefined4 ***)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(ppppuVar19);
            uVar49 = CONCAT44(pcStack_158,ppppuStack_154);
            pppuVar24 = ppppuVar19[2];
          }
          pcStack_158 = (char *)((ulonglong)uVar49 >> 0x20);
          ppppuStack_154 = (undefined4 ****)uVar49;
          iVar7 = (int)pppuVar24 - (int)((int)pppuVar20 + extraout_r2_05);
          if (0 < iVar7) {
            pppuVar24 = ppppuVar19[3];
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar49 = CONCAT44(pcStack_158,ppppuStack_154);
            }
            pcStack_158 = (char *)((ulonglong)uVar49 >> 0x20);
            ppppuStack_154 = (undefined4 ****)uVar49;
            piStack_16c = (int *)0x0;
            piStack_174 = (int *)((int)pppuVar20 + extraout_r2_05);
            iStack_170 = iVar7;
            System.String::CharCopy(0,pppuVar24,pppuVar20,pppuVar24);
            pppuVar24 = ppppuVar19[2];
          }
          ppppuVar19[2] = (undefined4 ***)((int)pppuVar24 - extraout_r2_05);
          return ppppuVar19;
        }
        if (puVar41 != (undefined *)0x0 || pppuVar24 != extraout_r2_04) {
          ppppuVar19 = (undefined4 ****)ppppuVar34[3];
          if (ppppuVar19 != (undefined4 ****)0x0) {
            pppppuVar38 = &ppppuStack_130;
            pppuVar24 = extraout_r2_04;
            ppppuVar11 = ppppuStack_144;
            ppppuVar34 = ppppuStack_140;
            ppppuVar12 = ppppuStack_13c;
            ppppuVar35 = ppppuStack_138;
            pppppuVar36 = pppppuStack_148;
            ppppuVar44 = ppppuStack_134;
code_r0x0052c3bc:
            pppppuVar38[-1] = ppppuVar44;
            pppppuVar38[-2] = ppppuVar35;
            pppppuVar38[-3] = ppppuVar12;
            pppppuVar38[-4] = ppppuVar34;
            pppppuVar38[-5] = ppppuVar11;
            pppppuVar38[-6] = ppppuVar10;
            pppppuVar38[-7] = unaff_r10;
            pppppuVar38[-8] = pppppuVar36;
            if (cRam01424f64 == '\x01') {
              iVar7 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar7 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar7;
            }
            if (pppuVar24 == (undefined4 ***)0x0) {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)PTR_DAT_0127c380;
              }
              ppppuVar11 = (undefined4 ****)**(int **)(iVar7 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              ppppuVar11 = (undefined4 ****)func_0x00e6e6e4(pppuVar24);
              iVar7 = FUN_00e73f58();
              iVar8 = FUN_00e73f58();
              System.String::CharCopy
                        (iVar8,(int)ppppuVar11 + iVar7,(int)ppppuVar19 + iVar8 + (int)puVar41 * 2,
                         pppuVar24);
            }
            return ppppuVar11;
          }
          func_0x00e899f0();
        }
        pppppuVar38 = pppppuStack_148;
        ppppuVar19 = ppppuStack_13c;
        if (cRam01427008 == '\0') {
          ppppuVar19 = (undefined4 ****)0x1;
          uVar26 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar26;
        }
        puVar29 = PTR_DAT_0127c380;
        ppppuVar11 = (undefined4 ****)ppppuVar34[2];
        if (ppppuVar11 == (undefined4 ****)0x0) {
          iVar7 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar29;
          }
          return (undefined4 ****)**(undefined4 **)(iVar7 + 0x50);
        }
        if ((undefined4 ****)ppppuVar34[4] != (undefined4 ****)0x0) {
          return (undefined4 ****)ppppuVar34[4];
        }
        if (ppppuVar34[3] != (undefined4 ***)0x0) {
          iVar7 = System.String::get_Length(ppppuVar34[3],0);
          pppuVar24 = ppppuVar34[3];
          if ((int)ppppuVar11 < iVar7 >> 1) {
            if (pppuVar24 != (undefined4 ***)0x0) {
              ppppuVar19 = (undefined4 ****)
                           System.String::SubstringUnchecked(pppuVar24,0,ppppuVar34[2],0);
              ppppuVar34[4] = ppppuVar19;
              return ppppuVar19;
            }
          }
          else {
            ppppuVar34[4] = pppuVar24;
            if (pppuVar24 != (undefined4 ***)0x0) {
              System.String::InternalSetLength(pppuVar24,ppppuVar34[2],0);
              return (undefined4 ****)ppppuVar34[3];
            }
          }
        }
        uVar22 = func_0x00e899f0();
        pppppuStack_148 = (undefined4 *****)0x5f18cb;
        *(undefined1 *)(uVar22 + 0x16) = 1;
        uStack_150._0_4_ = ppppuVar34;
        uStack_150._4_4_ = &ppppuStack_138;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar22,0);
        pppppuVar43 = &ppppuStack_144;
        ppppuVar34 = (undefined4 ****)uStack_150;
        pppppuVar36 = uStack_150._4_4_;
        pppppuVar45 = pppppuStack_148;
        uVar51 = (ulonglong)uVar22;
        uVar4 = CONCAT44(unaff_r10,ppppuVar10);
        do {
          uVar3 = uVar51;
          iVar8 = (int)(uVar3 >> 0x20);
          iVar7 = (int)uVar3;
          pppppuVar43[-1] = pppppuVar45;
          pppppuVar43[-2] = pppppuVar36;
          pppppuVar43[-3] = ppppuVar19;
          pppppuVar43[-4] = ppppuVar11;
          pppppuVar43[-5] = ppppuVar34;
          pppppuVar43[-6] = (undefined4 ****)uVar4;
          pppppuVar43[-7] = (undefined4 ****)(uVar4 >> 0x20);
          pppppuVar43[-8] = pppppuVar38;
          ppppuVar11 = (undefined4 ****)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar26 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar26;
            uVar26 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar26;
            uVar26 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar26;
            uVar26 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar26;
            uVar26 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar26;
            uVar26 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar26;
            uVar26 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar26;
            uVar26 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar26;
            cRam01426c70 = '\x01';
          }
          uVar26 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar26);
          ppppuVar19 = (undefined4 ****)func_0x00e860a0(uVar26,1);
          *(undefined4 *****)(iVar7 + 0xc) = ppppuVar19;
          ppppuVar34 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(ppppuVar34,0);
          ppppuVar34[2] = (undefined4 ***)0x4000;
          ppppuVar34[3] = (undefined4 ***)0x180;
          ppppuVar34[4] = (undefined4 ***)0x8;
          if (ppppuVar19 == (undefined4 ****)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (ppppuVar19[3] == (undefined4 ***)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((ppppuVar34 == (undefined4 ****)0x0) ||
               (iVar23 = func_0x00e87760((*ppppuVar19)[6],*ppppuVar34), iVar23 != 0)) {
              ppppuVar19[4] = ppppuVar34;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar7,0x400,0);
              uVar26 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar7);
              iVar23 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(iVar23,uVar26,0);
              *(int *)(iVar7 + 0x18) = iVar23;
              ppppuVar11 = *(undefined4 *****)PTR_DAT_01285b9c;
              ppppuVar19 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (ppppuVar19,iVar7,ppppuVar11,0);
              ppppuVar34 = (undefined4 ****)0x0;
              if (iVar23 != 0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar23,ppppuVar19,0);
                *(bool *)(iVar7 + 0x14) = iVar8 != 0;
                if (iVar8 == 0) {
                  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(iVar8,1,0);
                  ppppuVar11 = (undefined4 ****)PTR_DAT_0127fb08;
                  iVar23 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar23 = (int)*ppppuVar11;
                  }
                  if (**(char **)(iVar23 + 0x50) == '\0') {
LAB_005f1b7a:
                    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    ppppuVar19 = (undefined4 ****)
                                 Mono.Security.Cryptography.KeyPairPersistence::_ctor
                                           (uVar26,iVar8,0);
                    *(undefined4 *)(iVar7 + 0x10) = uVar26;
                    return ppppuVar19;
                  }
                  ppppuVar34 = (undefined4 ****)0x0;
                  if (iVar8 != 0) {
                    uVar22 = System.Security.Cryptography.CspParameters::get_Flags(iVar8,0);
                    System.Security.Cryptography.CspParameters::set_Flags(iVar8,uVar22 | 1,0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  ppppuVar34 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(ppppuVar34,iVar8,0);
                  *(undefined4 *****)(iVar7 + 0x10) = ppppuVar34;
                  if (ppppuVar34 != (undefined4 ****)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(ppppuVar34,0);
                    if (*(int *)(iVar7 + 0x10) != 0) {
                      iVar8 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (*(int *)(iVar7 + 0x10),0);
                      if (iVar8 == 0) {
                        return (undefined4 ****)0x0;
                      }
                      *(undefined1 *)(iVar7 + 0x15) = 1;
                      if (*(int *)(iVar7 + 0x10) != 0) {
                        uVar26 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                           (*(int *)(iVar7 + 0x10),0);
                        func_0x00e97d5c(pppppuVar43 + -10,8,iVar7);
                        ppppuVar19 = (undefined4 ****)
                                     (*(code *)*pppppuVar43[-9])(pppppuVar43[-10],uVar26);
                        return ppppuVar19;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar51 = func_0x005e8400();
          pppppuVar43[-0xb] = (undefined4 ****)0x5f1bb3;
          pppppuVar43[-0xc] = pppppuVar43 + -2;
          pppppuVar43[-0xd] = ppppuVar34;
          pppppuVar43[-0xe] = ppppuVar11;
          *(undefined1 *)((int)uVar51 + 0x16) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar51,0);
          ppppuVar34 = pppppuVar43[-0xe];
          ppppuVar11 = pppppuVar43[-0xd];
          pppppuVar36 = (undefined4 *****)pppppuVar43[-0xc];
          pppppuVar45 = (undefined4 *****)pppppuVar43[-0xb];
          pppppuVar43 = pppppuVar43 + -10;
          pppppuVar38 = (undefined4 *****)(undefined4 ****)0x400;
          uVar4 = uVar3;
        } while( true );
      }
    }
  }
  uVar49 = func_0x00e899f0();
  puVar29 = PTR_DAT_0127cce0;
  puVar41 = PTR_DAT_0127cb0c;
  ppppuVar11 = (undefined4 ****)((ulonglong)uVar49 >> 0x20);
  iVar7 = (int)uVar49;
  ppppuStack_12c = (undefined4 ****)0x4fe0b;
  puVar39 = (undefined *)0x1;
  piStack_16c = (int *)PTR_DAT_0127cce8;
  ppppuStack_154 = (undefined4 ****)extraout_r3_01;
  uStack_150 = unaff_d8;
  pppppuStack_148 = (undefined4 *****)ppppuVar19;
  ppppuStack_144 = unaff_r10;
  ppppuStack_140 = ppppuVar10;
  ppppuStack_13c = extraout_r1;
  ppppuStack_138 = ppppuVar12;
  ppppuStack_134 = ppppuVar34;
  ppppuStack_130 = &pppuStack_120;
  do {
    if (cRam0141c22c == '\0') {
      uVar26 = func_0x00e8e7f8(0xad);
      *(undefined4 *)puVar41 = uVar26;
      iVar8 = func_0x00e8e7f8(0x9e);
      *piStack_16c = iVar8;
      uVar26 = func_0x00e8e864(0xe0);
      *(undefined4 *)puVar29 = uVar26;
      cRam0141c22c = '\x01';
    }
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x34),0,0);
    if (iVar8 != 1) goto LAB_0004fe98;
    iVar7 = *(int *)(iVar7 + 0x34);
  } while (iVar7 != 0);
  func_0x00e899f0();
LAB_0004fe98:
  uVar26 = get_size(iVar7);
  uVar49 = FixedToFP(CONCAT44(uVar26,uVar26),0,0,0,0x20);
  uVar49 = FloatVectorMult(uVar49,CONCAT44(extraout_r2_01,extraout_r2_01),2,0x20);
  pcStack_158 = (char *)UnityEngine.Mathf::RoundToInt(0,(int)uVar49,0);
  if ((int)pcStack_158 < 1) {
    return ppppuVar11;
  }
  piVar13 = (int *)0x0;
  iVar8 = 0;
  if (ppppuVar11 != (undefined4 ****)0x0) {
    ppppuStack_160 = (undefined4 ****)0x0;
    iStack_170 = System.String::get_Length(ppppuVar11,0);
    if ((ppppuStack_128 != (undefined4 ****)0x0) && (ppppuStack_154 == (undefined4 ****)0x1)) {
      ppppuStack_160 = (undefined4 ****)get_hasSymbols(iVar7);
    }
    ppppuStack_164 =
         (undefined4 ****)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
    ppppuStack_15c = ppppuVar11;
    if (ppppuStack_164 == (undefined4 ****)0x0) {
      puStack_178 = (undefined4 *)(iVar7 + 0x44);
      piStack_174 = (int *)(iVar7 + 0x48);
      ppppuStack_154 = (undefined4 ****)iVar7;
LAB_0004ff7e:
      puVar39 = (undefined *)0x0;
      iVar7 = iStack_170;
LAB_0004ff8a:
      puVar41 = (undefined *)(iVar7 - ((int)pcStack_158 >> 0x1f));
      puVar29 = puVar39;
      while( true ) {
        puVar39 = puVar29;
        ppppuVar10 = ppppuStack_140;
        unaff_r10 = ppppuStack_144;
        ppppuVar19 = ppppuStack_15c;
        pcVar2 = (char *)iVar7;
        if (0 < iVar7) {
          pcVar2 = pcStack_158;
        }
        if ((int)pcVar2 < 1) break;
        iVar7 = iVar7 + -1;
        iVar8 = 0;
        piVar13 = (int *)System.String::get_Chars(ppppuStack_15c,iVar7,0);
        if (ppppuStack_160 != (undefined4 ****)0x0) {
          iVar8 = MatchSymbol(ppppuStack_154,ppppuVar19,iVar7,iStack_170);
        }
        piVar28 = piStack_16c;
        puVar32 = *(undefined **)((int)ppppuStack_154 + 0x28);
        if (ppppuStack_164 != (undefined4 ****)0x0) {
          puVar29 = puVar32;
          puVar41 = puVar39;
          if (*(int *)((int)ppppuStack_154 + 0x40) == 0) goto LAB_0005008c;
          iStack_180 = *piStack_174;
          puStack_17c = (undefined8 *)0x0;
          iVar8 = UnityEngine.Font::GetCharacterInfo
                            (*(int *)((int)ppppuStack_154 + 0x40),piVar13,
                             *(undefined4 *)(*piStack_16c + 0x50),*puStack_178);
          if (iVar8 == 1) {
            uVar49 = FPToFixed(CONCAT44(extraout_s1_00,
                                        *(undefined4 *)(*(int *)(*piVar28 + 0x50) + 0x24)),0,0,3,
                               0x20);
            puVar32 = puVar32 + (int)uVar49;
          }
          goto LAB_0004ff88;
        }
        if (iVar8 != 0) {
          iVar8 = BMSymbol::get_advance(iVar8,0);
          puVar32 = puVar32 + iVar8;
          goto LAB_0004ff88;
        }
        puVar29 = puVar39;
        pcStack_168 = puVar32;
        if (*(int *)((int)ppppuStack_154 + 0x24) == 0) goto LAB_0005008c;
        puVar14 = (undefined *)BMFont::GetGlyph(*(int *)((int)ppppuStack_154 + 0x24),piVar13,0);
        pcVar2 = pcStack_158;
        puVar41 = puVar41 + -1;
        puVar29 = (undefined *)0x0;
        if (puVar14 != (undefined *)0x0) goto code_r0x0004fff6;
      }
      pppuVar24 = (undefined4 ***)(iStack_170 - (int)puVar41);
      ppppuStack_140 = pppppuStack_148;
      if (cRam01424f60 == '\0') {
        uVar26 = func_0x00e8e7f8(0x67b,puVar41,pppuVar24,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar26;
        uVar26 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar26;
        uVar26 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar26;
        uVar26 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar26;
        uVar26 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar26;
        uVar26 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar26;
        cRam01424f60 = '\x01';
      }
      if ((int)pppuVar24 < 0) {
        uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar21 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar27 = &PTR_DAT_01281500;
      }
      else {
        if ((int)puVar41 < 0) {
          uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar21 = &PTR_DAT_01284234;
        }
        else {
          pppuVar20 = ppppuVar19[2];
          if ((int)puVar41 <= (int)pppuVar20) {
            if ((int)pppuVar20 - (int)pppuVar24 < (int)puVar41) {
              uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar21 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (puVar41 == (undefined *)0x0 && pppuVar20 == pppuVar24) {
              return ppppuVar19;
            }
            ppppuVar11 = ppppuStack_13c;
            ppppuVar34 = ppppuStack_138;
            ppppuVar12 = ppppuStack_134;
            ppppuVar35 = ppppuStack_130;
            pppppuVar36 = (undefined4 *****)ppppuStack_140;
            ppppuVar44 = ppppuStack_12c;
            goto code_r0x0052c3bc;
          }
          uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar21 = &PTR_DAT_01284250;
        }
        ppuVar27 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (uVar26,*(undefined4 *)*ppuVar27,*(undefined4 *)*ppuVar21,0);
      func_0x0051eca8(uVar26);
      ppppuStack_144 = (undefined4 ****)(System.String::op_Equality + 1);
      uStack_150 = CONCAT44(ppppuVar19,puVar41);
      pcStack_158 = &cRam01424f60;
      ppppuStack_154 = (undefined4 ****)uVar26;
      pppppuStack_148 = &ppppuStack_130;
      if (cRam014250a0 == '\x01') {
        iVar7 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar7 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar7;
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_00 == extraout_r2_03) {
        return (undefined4 ****)0x1;
      }
      if (extraout_r1_00 == 0 || extraout_r2_03 == 0) {
        return (undefined4 ****)0x0;
      }
      iVar7 = *(int *)(extraout_r1_00 + 8);
      if (iVar7 != *(int *)(extraout_r2_03 + 8)) {
        return (undefined4 ****)0x0;
      }
      piVar13 = (int *)(extraout_r2_03 + 0xc);
      piVar28 = (int *)(extraout_r1_00 + 0xc);
      for (; 7 < iVar7; iVar7 = iVar7 + -8) {
        iVar8 = *piVar13;
        iVar23 = *piVar28;
        bVar46 = iVar23 != iVar8;
        if (!bVar46) {
          iVar23 = piVar13[1];
          iVar8 = piVar28[1];
        }
        if (bVar46 || iVar8 != iVar23) {
          return (undefined4 ****)0x0;
        }
        iVar23 = piVar13[2];
        iVar8 = piVar28[2];
        bVar46 = iVar8 != iVar23;
        if (!bVar46) {
          iVar23 = piVar13[3];
          iVar8 = piVar28[3];
        }
        if (bVar46 || iVar8 != iVar23) {
          return (undefined4 ****)0x0;
        }
        piVar13 = piVar13 + 4;
        piVar28 = piVar28 + 4;
      }
      if (3 < iVar7) {
        if (*piVar28 != *piVar13) {
          return (undefined4 ****)0x0;
        }
        if (piVar28[1] != piVar13[1]) {
          return (undefined4 ****)0x0;
        }
        iVar7 = iVar7 + -4;
        piVar13 = piVar13 + 2;
        piVar28 = piVar28 + 2;
      }
      if (1 < iVar7) {
        if (*piVar28 != *piVar13) {
          return (undefined4 ****)0x0;
        }
        iVar7 = iVar7 + -2;
        piVar13 = piVar13 + 1;
        piVar28 = piVar28 + 1;
      }
      if (iVar7 == 0) {
        return (undefined4 ****)0x1;
      }
      return (undefined4 ****)(uint)((short)*piVar28 == (short)*piVar13);
    }
    puVar39 = *(undefined **)(iVar7 + 0x40);
    iVar8 = *(int *)puVar29;
    piVar13 = (int *)func_0x00e919f4(*(undefined4 *)puVar41);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar13,iVar7,iVar8,0);
    if (puVar39 != (undefined *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback(puVar39,piVar13,0);
      puVar29 = (undefined *)0x0;
      if (*(int *)(iVar7 + 0x40) != 0) {
        piVar13 = (int *)(iVar7 + 0x48);
        puStack_178 = (undefined4 *)(iVar7 + 0x44);
        iStack_180 = 0;
        piStack_174 = piVar13;
        UnityEngine.Font::RequestCharactersInTexture
                  (*(int *)(iVar7 + 0x40),ppppuStack_15c,*puStack_178,*piVar13);
        if (*(int *)(iVar7 + 0x40) != 0) {
          ppppuStack_154 = (undefined4 ****)iVar7;
          UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar7 + 0x40),0,0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  uVar49 = func_0x00e899f0();
  ppppuVar19 = (undefined4 ****)((ulonglong)uVar49 >> 0x20);
  iVar23 = (int)uVar49;
  uStack_184 = 0x50091;
  iStack_1a0 = iVar8;
  puStack_19c = puVar39;
  puStack_198 = puVar41;
  puStack_194 = puVar29;
  iStack_190 = iVar7;
  piStack_18c = piVar13;
  pppppuStack_188 = &ppppuStack_130;
  if (cRam0141c230 == '\0') {
    uVar26 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar26;
    uVar26 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar26;
    uVar26 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar26;
    uVar26 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar26;
    uVar26 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar26;
    uVar26 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar26;
  }
  puVar6 = puStack_17c;
  aiStack_1ac[0] = 0;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar23 + 0x34),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar23 + 0x34) != 0) {
      ppppuVar19 = (undefined4 ****)
                   WrapText(*(int *)(iVar23 + 0x34),ppppuVar19,extraout_r2_02,extraout_r3_02);
      return ppppuVar19;
    }
    goto LAB_0005061e;
  }
  uVar26 = get_size(iVar23);
  uVar49 = FixedToFP(CONCAT44(uVar26,uVar26),0,0,0,0x20);
  uVar49 = FloatVectorMult(uVar49,CONCAT44(extraout_r2_02,extraout_r2_02),2,0x20);
  iVar7 = UnityEngine.Mathf::RoundToInt(0,(int)uVar49,0);
  if (iVar7 < 1) {
    return ppppuVar19;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar8,0);
  aiStack_1ac[0] = iVar8;
  if (ppppuVar19 == (undefined4 ****)0x0) goto LAB_0005061e;
  iStack_1f4 = 0;
  iVar15 = System.String::get_Length(ppppuVar19,0);
  if ((puVar6 != (undefined8 *)0x0) && (iStack_180 == 1)) {
    iStack_1f4 = get_hasSymbols(iVar23);
  }
  iVar16 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar23 + 0x40),0,0);
  if (iVar16 == 1) {
    iVar33 = *(int *)(iVar23 + 0x40);
    uVar9 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar26,iVar23,uVar9,0);
    if (iVar33 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar33,uVar26,0);
    if (*(int *)(iVar23 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar23 + 0x40),ppppuVar19,*(undefined4 *)(iVar23 + 0x44),
               *(undefined4 *)(iVar23 + 0x48));
    if (*(int *)(iVar23 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar23 + 0x40),0,0);
  }
  puVar39 = PTR_DAT_0127cce8;
  puVar41 = PTR_DAT_0127c7d4;
  puVar29 = PTR_DAT_0127c380;
  if (0 < iVar15) {
    bVar46 = true;
    iVar33 = 0;
    iStack_1d8 = 0;
    iVar37 = 0;
    iVar40 = 0;
    iStack_1c4 = 1;
    iStack_1cc = iVar7;
LAB_000502b6:
    iVar17 = System.String::get_Chars(ppppuVar19,iVar40,0);
    if (iVar17 == 10) {
      if (iStack_1c4 == extraout_r3_02 || extraout_r3_02 == 1) goto LAB_000505e0;
      if (iVar37 < iVar40) {
        uVar26 = System.String::Substring(ppppuVar19,iVar37,iVar40 + 1 + iVar33,0);
        if (iVar8 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar8,uVar26,0);
      }
      else {
        if (iVar8 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar8,10,0);
      }
      iVar37 = iVar40 + 1;
LAB_00050398:
      iStack_1c4 = iStack_1c4 + 1;
      iStack_1d8 = 0;
      bVar46 = true;
      iStack_1cc = iVar7;
    }
    else {
      if (((iVar17 == 0x20) && (iStack_1d8 != 0x20)) && (iVar37 < iVar40)) {
        uVar26 = System.String::Substring(ppppuVar19,iVar37,iVar40 + 1 + iVar33,0);
        if (iVar8 == 0) goto LAB_0005061e;
        bVar46 = false;
        iVar33 = System.Text.StringBuilder::Append(iVar8,uVar26,0);
        iStack_1d8 = 0x20;
        iVar37 = iVar40 + 1;
      }
      else {
        iVar33 = iVar17;
      }
      if (iVar17 == 0x5b) {
        iVar33 = iStack_180;
      }
      if ((iVar17 == 0x5b && iVar33 == 1) && (iVar33 = iVar40 + 2, iVar33 < iVar15)) {
        iVar25 = iVar40 + 1;
        iVar18 = System.String::get_Chars(ppppuVar19,iVar25,0);
        if ((iVar18 == 0x2d) &&
           (iVar18 = System.String::get_Chars(ppppuVar19,iVar33,0), iVar18 == 0x5d)) {
          iVar40 = iVar33;
          goto LAB_000505d0;
        }
        iVar33 = iVar40 + 7;
        if ((iVar33 < iVar15) &&
           (iVar18 = System.String::get_Chars(ppppuVar19,iVar33,0), iVar18 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar41 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar41 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_1bc,0,ppppuVar19,iVar25);
          uVar26 = NGUITools::EncodeColor(0,uStack_1bc,uStack_1b8,uStack_1b4);
          iVar18 = System.String::Substring(ppppuVar19,iVar25,6,0);
          if (iVar18 != 0) {
            uVar9 = System.String::ToUpper(iVar18,0);
            if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar18 = System.String::op_Equality(0,uVar26,uVar9,0);
            if (iVar18 != 0) {
              iVar40 = iVar33;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_1f4 == 1) {
        iStack_1ec = MatchSymbol(iVar23,ppppuVar19,iVar40,iVar15);
      }
      else {
        iStack_1ec = 0;
      }
      iVar33 = *(int *)(iVar23 + 0x28);
      if (iVar16 == 0) {
        if (iStack_1ec != 0) {
          iVar18 = BMSymbol::get_advance(iStack_1ec,0);
          goto LAB_000504b4;
        }
        iStack_1ec = 0;
        if (*(int *)(iVar23 + 0x24) == 0) goto LAB_0005061e;
        iVar18 = BMFont::GetGlyph(*(int *)(iVar23 + 0x24),iVar17,0);
        if (iVar18 != 0) {
          iVar25 = *(int *)(iVar18 + 0x24);
          if (iStack_1d8 != 0) {
            iVar18 = BMGlyph::GetKerning(iVar18,iStack_1d8,0);
            iVar25 = iVar25 + iVar18;
          }
          iVar33 = iVar33 + iVar25;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(iVar23 + 0x40) == 0) goto LAB_0005061e;
        iVar18 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(iVar23 + 0x40),iVar17,*(undefined4 *)(*(int *)puVar39 + 0x50),
                            *(undefined4 *)(iVar23 + 0x44));
        if (iVar18 == 1) {
          iVar18 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar39 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar33 = iVar33 + iVar18;
        }
LAB_000504be:
        iStack_1cc = iStack_1cc - iVar33;
        if (iStack_1cc < 0) {
          if ((extraout_r3_02 != 1 && !bVar46) && (iStack_1c4 != extraout_r3_02)) {
            while ((iVar33 = iVar15, iVar37 < iVar15 &&
                   (iVar33 = System.String::get_Chars(ppppuVar19,iVar37,0), iVar33 == 0x20))) {
              iVar37 = iVar37 + 1;
            }
            EndLine(iVar33,aiStack_1ac);
            iVar40 = iVar37 + -1;
            goto LAB_00050398;
          }
          uVar26 = UnityEngine.Mathf::Max(0,0,iVar40 - iVar37,0);
          uVar26 = System.String::Substring(ppppuVar19,iVar37,uVar26,0);
          if (iVar8 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar8,uVar26,0);
          if (iStack_1c4 == extraout_r3_02 || extraout_r3_02 == 1) goto LAB_00050606;
          EndLine(iStack_1c4,aiStack_1ac);
          iVar37 = iVar40;
          if (iVar17 == 0x20) {
            iVar37 = iVar40 + 1;
          }
          iStack_1d8 = 0;
          iStack_1cc = iVar7;
          if (iVar17 != 0x20) {
            iStack_1cc = iVar7 - iVar33;
          }
          iStack_1c4 = iStack_1c4 + 1;
          bVar46 = true;
        }
        else {
          iStack_1d8 = iVar17;
        }
        if (iVar16 == 0 && iStack_1ec != 0) {
          iStack_1d8 = 0;
          iVar33 = BMSymbol::get_length(iStack_1ec,0);
          iVar40 = iVar33 + iVar40 + -1;
        }
      }
    }
LAB_000505d0:
    iVar33 = -iVar37;
    iVar40 = iVar40 + 1;
    if (iVar15 <= iVar40) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (iVar8 != 0) {
LAB_00050606:
    ppppuVar19 = (undefined4 ****)System.Text.StringBuilder::ToString(iVar8,0);
    return ppppuVar19;
  }
LAB_0005061e:
  func_0x00e899f0();
  ppppuVar19 = (undefined4 ****)WrapText();
  return ppppuVar19;
code_r0x0004fff6:
  iVar8 = *(int *)(puVar14 + 0x24);
  if (puVar39 == (undefined *)0x0) {
    iVar23 = 0;
  }
  else {
    iVar23 = BMGlyph::GetKerning(puVar39,piVar13,0);
  }
  puVar32 = pcStack_168 + iVar23 + iVar8;
  pcStack_158 = pcVar2;
  puVar39 = puVar14;
LAB_0004ff88:
  pcStack_158 = (char *)((int)pcStack_158 - (int)puVar32);
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar37 < iVar40) {
    uVar26 = System.String::Substring(ppppuVar19,iVar37,iVar40 - iVar37,0);
    if (iVar8 != 0) {
      System.Text.StringBuilder::Append(iVar8,uVar26,0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}



// bool UIFont__RecalculateDynamicOffset (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b7f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int *** UIFont::RecalculateDynamicOffset(int param_1)

{
  ushort uVar1;
  char *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int ***pppiVar11;
  int ***pppiVar12;
  int ***pppiVar13;
  int ***pppiVar14;
  int *piVar15;
  undefined *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int **ppiVar21;
  undefined **ppuVar22;
  uint uVar23;
  int iVar24;
  int **ppiVar25;
  int ***extraout_r1;
  int iVar26;
  undefined **ppuVar27;
  int extraout_r1_00;
  int *piVar28;
  undefined *puVar29;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  ushort *puVar30;
  int **extraout_r2_04;
  uint extraout_r2_05;
  int ***extraout_r3;
  int ***extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  ushort *puVar31;
  undefined *puVar32;
  int iVar33;
  int ***pppiVar34;
  int ***pppiVar35;
  int ****ppppiVar36;
  int iVar37;
  int ****ppppiVar38;
  int ***unaff_r10;
  undefined *puVar39;
  int iVar40;
  undefined *puVar41;
  ushort *puVar42;
  int ****ppppiVar43;
  int ***pppiVar44;
  int ****ppppiVar45;
  bool bVar46;
  bool bVar47;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar48;
  undefined8 unaff_d8;
  undefined8 uVar49;
  undefined8 uVar50;
  ulonglong uVar51;
  undefined8 uVar52;
  int iStack_1f4;
  int iStack_1ec;
  int iStack_1d8;
  int iStack_1cc;
  int iStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int aiStack_1ac [3];
  int iStack_1a0;
  undefined *puStack_19c;
  undefined *puStack_198;
  undefined *puStack_194;
  int iStack_190;
  int *piStack_18c;
  int ****ppppiStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined8 *puStack_17c;
  undefined4 *puStack_178;
  int *piStack_174;
  int iStack_170;
  int *piStack_16c;
  char *pcStack_168;
  int ***pppiStack_164;
  int ***pppiStack_160;
  int ***pppiStack_15c;
  char *pcStack_158;
  int ***pppiStack_154;
  undefined8 uStack_150;
  int ****ppppiStack_148;
  int ***pppiStack_144;
  int ***pppiStack_140;
  int ***pppiStack_13c;
  int ***pppiStack_138;
  int ***pppiStack_134;
  int ***pppiStack_130;
  int ***pppiStack_12c;
  int ***pppiStack_128;
  int ***pppiStack_124;
  int **ppiStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int ***pppiStack_100;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  int ***pppiStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int ***pppiStack_e0;
  undefined4 uStack_dc;
  int iStack_d4;
  int *piStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_6c;
  undefined4 uStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141c224 == '\0') {
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa6);
    *(undefined4 *)PTR_DAT_0127cd58 = uVar7;
    cRam0141c224 = '\x01';
  }
  uStack_34 = 0;
  uStack_2c = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_24 = 0;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
  if (iVar8 != 1) {
    return (int ***)0x0;
  }
  uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(param_1 + 0x40) != 0) {
    pppiStack_64 = (int ***)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(param_1 + 0x40),*(undefined4 *)PTR_DAT_0127cd58,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
    if (*(int *)(param_1 + 0x40) != 0) {
      pppiStack_64 = *(int ****)(param_1 + 0x48);
      uStack_60 = 0;
      UnityEngine.Font::GetCharacterInfo
                (*(int *)(param_1 + 0x40),0x6a,&uStack_54,*(undefined4 *)(param_1 + 0x44));
      uVar48 = *(undefined4 *)(param_1 + 0x44);
      uVar9 = UnityEngine.Rect::get_yMax((int)&uStack_44 + 4,0);
      puVar29 = PTR_DAT_0127c378;
      uVar49 = FixedToFP(CONCAT44(uVar7,uVar48),0,0,0,0x20);
      uStack_58 = *(undefined4 *)(param_1 + 0x4c);
      uVar49 = FloatVectorAdd(uVar49,CONCAT44(uVar9,uVar9),2);
      uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_58);
      uStack_5c = (int)uVar49;
      uVar9 = func_0x00e91990(extraout_s0,*(undefined4 *)puVar29,&uStack_5c);
      iVar8 = System.Object::Equals(0,uVar7,uVar9,0);
      if (iVar8 == 0) {
        *(int *)(param_1 + 0x4c) = (int)uVar49;
      }
      return (int ***)(uint)(iVar8 == 0);
    }
  }
  uVar49 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar49 >> 0x20);
  piVar15 = (int *)uVar49;
  uStack_68 = 0x4f913;
  iStack_6c = (int)register0x00000054 + -8;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (int ***)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar9;
    uVar9 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar9;
    uVar9 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar9;
  }
  pppiVar13 = pppiStack_64;
  iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x34),0,0);
  pppiVar11 = extraout_r3;
  if (iVar10 == 1) {
    iVar10 = extraout_r2;
    if (*(int *)(iVar8 + 0x34) != 0) {
      pppiStack_e0 = pppiVar13;
      pppiVar11 = (int ***)CalculatePrintedSize
                                     (piVar15,*(int *)(iVar8 + 0x34),extraout_r2,extraout_r3);
      return pppiVar11;
    }
  }
  else {
    UnityEngine.Vector2::get_zero(&iStack_a8,0,0);
    unaff_d8 = CONCAT44(uVar7,uStack_a4);
    iStack_c4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x40),0,0);
    if (iStack_c4 == 0) {
      pppiVar34 = (int ***)0x0;
      if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0004fcb6;
      pppiVar34 = (int ***)BMFont::get_isValid(*(int *)(iVar8 + 0x24),0);
      if (pppiVar34 != (int ***)0x1) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pppiVar34 = (int ***)System.String::IsNullOrEmpty(0,extraout_r2,0);
      if (pppiVar34 != (int ***)0x0) goto LAB_0004fcb6;
    }
    iStack_c0 = extraout_r2;
    if (extraout_r3 == (int ***)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_c0 = NGUITools::StripSymbols(0,extraout_r2,0);
    }
    iVar10 = iStack_c0;
    if (iStack_c4 == 1) {
      unaff_r10 = *(int ****)(iVar8 + 0x40);
      iVar10 = *(int *)PTR_DAT_0127cce0;
      pppiVar13 = (int ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      UnityEngine.Font.FontTextureRebuildCallback::_ctor(pppiVar13,iVar8,iVar10,0);
      if (unaff_r10 != (int ***)0x0) {
        UnityEngine.Font::set_textureRebuildCallback(unaff_r10,pppiVar13,0);
        iVar24 = iStack_c0;
        iVar10 = 0;
        if (*(int *)(iVar8 + 0x40) != 0) {
          pppiStack_e0 = (int ***)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (*(int *)(iVar8 + 0x40),iStack_c0,*(undefined4 *)(iVar8 + 0x44),
                     *(undefined4 *)(iVar8 + 0x48));
          iVar10 = iVar24;
          if (*(int *)(iVar8 + 0x40) != 0) {
            UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar8 + 0x40),0,0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      if (iVar10 != 0) {
        iStack_cc = 0;
        iStack_c8 = System.String::get_Length(iVar10,0);
        iStack_d4 = get_size(iVar8);
        iStack_b8 = *(int *)(iVar8 + 0x2c);
        piStack_d0 = piVar15;
        if ((pppiStack_64 != (int ***)0x0) && (extraout_r3 == (int ***)0x1)) {
          iStack_cc = get_hasSymbols(iVar8);
        }
        pppiVar11 = (int ***)PTR_DAT_0127cce8;
        iStack_b8 = iStack_b8 + iStack_d4;
        iStack_b0 = 0;
        iStack_ac = 0;
        iStack_b4 = 0;
        if (0 < iStack_c8) {
          pppiVar34 = (int ***)0x0;
          pppiVar13 = (int ***)0x0;
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_b4 = 0;
          iVar24 = iStack_c8;
          iStack_bc = iVar8;
          do {
            uVar49 = CONCAT44(iVar24,pppiVar34);
            unaff_r10 = (int ***)System.String::get_Chars(iVar10,pppiVar13,0);
            iVar8 = iStack_bc;
            if (unaff_r10 == (int ***)0xa) {
              pppiVar34 = (int ***)0x0;
              if (iStack_b0 < iStack_ac) {
                iStack_b0 = iStack_ac;
              }
              iStack_b4 = iStack_b4 + iStack_b8;
              iStack_ac = 0;
            }
            else if (unaff_r10 < (int ***)0x20) {
              pppiVar34 = (int ***)0x0;
            }
            else if (iStack_c4 == 0) {
              if (iStack_cc == 1) {
                iVar8 = MatchSymbol(iStack_bc,iStack_c0,pppiVar13,iVar24);
                iVar10 = 0;
                if (iVar8 == 0) goto LAB_0004fc30;
                iVar17 = *(int *)(iStack_bc + 0x28);
                iVar10 = BMSymbol::get_width(iVar8,0);
                iStack_ac = iVar10 + iStack_ac + iVar17;
                iVar8 = BMSymbol::get_length(iVar8,0);
                pppiVar13 = (int ***)((int)pppiVar13 + iVar8 + -1);
                pppiVar34 = (int ***)0x0;
              }
              else {
LAB_0004fc30:
                if (*(int *)(iStack_bc + 0x24) == 0) goto LAB_0004fcd4;
                iVar8 = BMFont::GetGlyph(*(int *)(iStack_bc + 0x24),unaff_r10,0);
                if (iVar8 != 0) {
                  iVar17 = *(int *)(iVar8 + 0x24);
                  iVar10 = *(int *)(iStack_bc + 0x28);
                  if (pppiVar34 != (int ***)0x0) {
                    iVar8 = BMGlyph::GetKerning(iVar8,pppiVar34,0);
                    iVar17 = iVar17 + iVar8;
                  }
                  iStack_ac = iStack_ac + iVar10 + iVar17;
                  pppiVar34 = unaff_r10;
                }
              }
              iVar10 = iStack_c0;
            }
            else {
              uVar49 = CONCAT44(iStack_bc,pppiVar34);
              if (*(int *)(iStack_bc + 0x40) == 0) goto LAB_0004fcd4;
              pppiStack_e0 = *(int ****)(iStack_bc + 0x48);
              uStack_dc = 0;
              iVar10 = UnityEngine.Font::GetCharacterInfo
                                 (*(int *)(iStack_bc + 0x40),unaff_r10,
                                  *(undefined4 *)((int)*pppiVar11 + 0x50),
                                  *(undefined4 *)(iStack_bc + 0x44));
              if (iVar10 == 1) {
                uVar49 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x28)),0,0,0,0x20);
                uVar49 = FloatVectorAdd(uVar49,CONCAT44(extraout_s1,
                                                        *(undefined4 *)
                                                         (*(int *)((int)*pppiVar11 + 0x50) + 0x24)),
                                        2);
                uVar49 = FPToFixed(uVar49,0,0,3,0x20);
                iStack_ac = iStack_ac + (int)uVar49;
              }
              iVar24 = iStack_c8;
              iVar10 = iStack_c0;
            }
            pppiVar13 = (int ***)((int)pppiVar13 + 1);
          } while ((int)pppiVar13 < iVar24);
        }
        if (iStack_d4 < 1) {
          uVar49 = 0x3f8000003f800000;
        }
        else {
          uVar49 = FixedToFP(CONCAT44(iStack_d4,iStack_d4),0,0,0,0x20);
          uVar49 = CONCAT44(0x3f800000,1.0 / (float)uVar49);
        }
        if (iStack_b0 < iStack_ac) {
          iStack_b0 = iStack_ac;
        }
        pppiVar34 = (int ***)(iStack_b4 + iStack_b8);
        uVar52 = FixedToFP(CONCAT44(iStack_b0,iStack_b0),0,0,0,0x20);
        uVar50 = FixedToFP(CONCAT44(pppiVar34,pppiVar34),0,0,0,0x20);
        uVar52 = FloatVectorMult(uVar52,uVar49,2,0x20);
        iStack_a8 = (int)uVar52;
        unaff_d8 = FloatVectorMult(uVar50,uVar49,2,0x20);
        piVar15 = piStack_d0;
LAB_0004fcb6:
        *piVar15 = iStack_a8;
        piVar15[1] = (int)unaff_d8;
        return pppiVar34;
      }
    }
  }
LAB_0004fcd4:
  uVar50 = func_0x00e899f0();
  iStack_10c = (int)((ulonglong)uVar50 >> 0x20);
  iStack_114 = (int)uVar50;
  uStack_e4 = 0x4fcd9;
  pppiVar34 = extraout_r3_00;
  pppiStack_100 = pppiVar11;
  pppiStack_fc = unaff_r10;
  pppiStack_f4 = pppiVar13;
  iStack_ec = iVar10;
  piStack_e8 = &iStack_6c;
  uVar52 = uVar49;
  uVar5 = uVar49;
  if (*(int *)(iStack_114 + 0x3c) != 0) {
    iStack_110 = extraout_r2_00;
    uStack_f8 = (int)uVar49;
    uStack_f0 = (int)((ulonglong)uVar49 >> 0x20);
    func_0x00e97d5c(&uStack_108,0x14);
    iVar8 = (*(code *)*puStack_104)(uStack_108);
    if ((iVar8 != 0) && (0 < iVar8)) {
      iStack_118 = (int)extraout_r3_00 - iStack_110;
      pppiVar34 = (int ***)0x0;
      do {
        uVar5 = CONCAT44(uStack_f0,uStack_f8);
        uVar50 = CONCAT44(iStack_10c,iStack_114);
        uVar52 = uVar49;
        if (*(int *)(iStack_114 + 0x3c) == 0) goto LAB_0004fdac;
        func_0x00e97d5c(&uStack_108,0x1f);
        pppiVar12 = (int ***)(*(code *)*puStack_104)(uStack_108,pppiVar34);
        uVar5 = CONCAT44(uStack_f0,uStack_f8);
        uVar50 = CONCAT44(iStack_10c,iStack_114);
        uVar49 = CONCAT44(iVar8,pppiVar12);
        uVar52 = CONCAT44(iVar8,pppiVar12);
        if (pppiVar12 == (int ***)0x0) goto LAB_0004fdac;
        pppiVar11 = (int ***)BMSymbol::get_length(pppiVar12,0);
        if ((pppiVar11 != (int ***)0x0) && ((int)pppiVar11 <= iStack_118)) {
          if (0 < (int)pppiVar11) {
            uVar52 = uVar49;
            if (iStack_10c == 0) goto LAB_0004fdb0;
            unaff_r10 = (int ***)0x0;
            do {
              pppiVar13 = (int ***)System.String::get_Chars
                                             (iStack_10c,(code *)(iStack_110 + (int)unaff_r10),0);
              uVar5 = CONCAT44(uStack_f0,uStack_f8);
              uVar50 = CONCAT44(iStack_10c,iStack_114);
              if (pppiVar12[2] == (int **)0x0) goto LAB_0004fdac;
              pppiVar14 = (int ***)System.String::get_Chars(pppiVar12[2],unaff_r10,0);
              if (pppiVar13 != pppiVar14) goto LAB_0004fd96;
              unaff_r10 = (int ***)((int)unaff_r10 + 1);
            } while ((int)unaff_r10 < (int)pppiVar11);
          }
          uVar7 = get_atlas(iStack_114);
          iVar10 = BMSymbol::Validate(pppiVar12,uVar7,0);
          if (iVar10 != 0) {
            return pppiVar12;
          }
        }
LAB_0004fd96:
        pppiVar34 = (int ***)((int)pppiVar34 + 1);
      } while ((int)pppiVar34 < iVar8);
    }
    return (int ***)0x0;
  }
LAB_0004fdac:
  uStack_f0 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_f8 = (undefined4)uVar5;
  iStack_10c = (int)((ulonglong)uVar50 >> 0x20);
  iStack_114 = (int)uVar50;
  func_0x00e899f0();
LAB_0004fdb0:
  pppiVar14 = (int ***)((ulonglong)uVar52 >> 0x20);
  pppiVar12 = (int ***)uVar52;
  func_0x00e899f0();
  uStack_11c = 0x4fdb5;
  ppppiVar38 = &pppiStack_128;
  pppiStack_128 = pppiVar13;
  pppiStack_124 = pppiVar14;
  ppiStack_120 = &piStack_e8;
  if (*extraout_r1 != (int **)0x0) {
    iVar8 = System.Text.StringBuilder::get_Length(*extraout_r1,0);
    if (iVar8 < 2) {
LAB_0004fdf4:
      pppiStack_12c = pppiStack_128;
      pppiVar13 = (int ***)*extraout_r1;
      if (pppiVar13 != (int ***)0x0) {
        pppiStack_128 = pppiStack_124;
        ppiVar25 = (int **)((int)pppiVar13[2] + 1);
        pppiStack_124 = pppiVar34;
        if (pppiVar13[4] == (int **)0x0) {
          if (pppiVar13[3] == (int **)0x0) goto LAB_0061d9ae;
          iVar8 = System.String::get_Length(pppiVar13[3],0,0);
          if (iVar8 < (int)ppiVar25) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pppiVar13,ppiVar25);
        }
        if (pppiVar13[3] != (int **)0x0) {
          System.String::InternalSetChar(pppiVar13[3],pppiVar13[2],10,0);
          pppiVar13[2] = ppiVar25;
          return pppiVar13;
        }
LAB_0061d9ae:
        uVar49 = func_0x00e899f0();
        iVar10 = (int)((ulonglong)uVar49 >> 0x20);
        iVar8 = (int)uVar49;
        pppiStack_130 = (int ***)0x61d9b3;
        pppiStack_138 = (int ***)0xa;
        pppiStack_144 = pppiVar11;
        pppiStack_140 = pppiVar13;
        pppiStack_13c = (int ***)ppiVar25;
        pppiStack_134 = &ppiStack_120;
        if (cRam01426fe8 == '\0') {
          uVar7 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        }
        System.Object::_ctor(iVar8,0);
        puVar29 = PTR_DAT_0127c380;
        if (iVar10 == 0) {
          iVar10 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar29;
          }
          iVar10 = **(int **)(iVar10 + 0x50);
          if (iVar10 == 0) {
            iVar8 = func_0x00e899f0();
            ppppiStack_148 = (int ****)0x61da3b;
            uStack_150 = CONCAT44(&pppiStack_134,(int ***)uStack_150);
            pppiStack_154 = *(int ****)(iVar8 + 8);
            pppiVar11 = (int ***)System.Text.StringBuilder::Replace();
            return pppiVar11;
          }
        }
        pppiVar11 = (int ***)System.String::get_Length(iVar10,0);
        *(int ****)(iVar8 + 8) = pppiVar11;
        *(int *)(iVar8 + 0xc) = iVar10;
        *(int *)(iVar8 + 0x10) = iVar10;
        *(undefined4 *)(iVar8 + 0x14) = 0x7fffffff;
        return pppiVar11;
      }
    }
    else if (*extraout_r1 != (int **)0x0) {
      pppiVar14 = (int ***)(iVar8 + -1);
      iVar10 = System.Text.StringBuilder::get_Chars(*extraout_r1,pppiVar14,0);
      pppiStack_12c = pppiStack_128;
      if (iVar10 != 0x20) goto LAB_0004fdf4;
      pppiVar13 = (int ***)*extraout_r1;
      if (pppiVar13 != (int ***)0x0) {
        pppiStack_128 = pppiStack_124;
        pppiStack_124 = pppiVar34;
        pppiStack_130 = pppiVar11;
        if (cRam01427004 == '\0') {
          uVar7 = func_0x00e8e7f8(0x636,pppiVar14,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar7;
          cRam01427004 = '\x01';
        }
        pppiVar11 = (int ***)pppiVar13[2];
        bVar47 = SBORROW4((int)pppiVar11,(int)pppiVar14);
        bVar46 = pppiVar11 == pppiVar14;
        iVar10 = (int)pppiVar11 - (int)pppiVar14;
        if ((int)pppiVar14 < (int)pppiVar11) {
          bVar47 = SBORROW4((int)pppiVar14,-1);
          bVar46 = pppiVar14 == (int ***)0xffffffff;
          iVar10 = iVar8;
        }
        pppiStack_140 = pppiVar14;
        if (!bVar46 && iVar10 < 0 == bVar47) {
          if (pppiVar13[4] != (int **)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pppiVar13);
          }
          ppiVar25 = pppiVar13[3];
          if (ppiVar25 != (int **)0x0) {
            if (cRam01425064 == '\0') {
              uVar7 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
              uVar7 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar7;
              cRam01425064 = '\x01';
            }
            pppiVar13 = (int ***)ppiVar25[2];
            pppiVar11 = pppiVar13;
            if (pppiVar14 < pppiVar13) {
              pppiVar11 = (int ***)((int)ppiVar25 + (int)pppiVar14 * 2);
            }
            if (pppiVar14 < pppiVar13) {
              *(undefined2 *)(pppiVar11 + 3) = 10;
              return pppiVar11;
            }
            pppiVar11 = (int ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pppiVar11,*(undefined4 *)PTR_DAT_012842ac,0);
            uVar49 = func_0x0051eca8(pppiVar11);
            iVar10 = (int)((ulonglong)uVar49 >> 0x20);
            iVar8 = (int)uVar49;
            pppiStack_134 = (int ***)0x531bf7;
            pppiStack_144 = pppiVar11;
            pppiStack_13c = (int ***)ppiVar25;
            pppiStack_138 = &ppiStack_120;
            if (cRam01425068 == '\0') {
              uVar7 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
              uVar7 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar7;
              uVar7 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar7;
              cRam01425068 = '\x01';
            }
            if (iVar10 <= *(int *)(iVar8 + 8)) {
              pppiVar13 = (int ***)(iVar8 + 0xc + *(int *)(iVar8 + 8) * 2);
              for (pppiVar11 = (int ***)(iVar8 + 0xc + iVar10 * 2); pppiVar11 < pppiVar13;
                  pppiVar11 = (int ***)((int)pppiVar11 + 2)) {
                *(undefined2 *)pppiVar11 = 0;
              }
              *(int *)(iVar8 + 8) = iVar10;
              return pppiVar13;
            }
            uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (uVar7,*(undefined4 *)PTR_DAT_012842b0,*(undefined4 *)PTR_DAT_012842b4,0);
            iVar8 = func_0x0051eca8(uVar7);
            ppppiStack_148 = (int ****)0x531cb7;
            uStack_150 = CONCAT44(&pppiStack_138,uVar7);
            iVar10 = FUN_00e73f58();
            puVar42 = (ushort *)(iVar10 + iVar8);
            if (puVar42 < puVar42 + *(int *)(iVar8 + 8) + -1) {
              pppiVar11 = (int ***)0x0;
              puVar30 = puVar42 + 1;
              puVar31 = puVar42;
              do {
                uVar1 = *puVar31;
                puVar31 = puVar30 + 1;
                pppiVar11 = (int ***)(((int)pppiVar11 * 0x1f + (uint)uVar1) * 0x1f + (uint)*puVar30)
                ;
                puVar30 = puVar30 + 2;
              } while (puVar31 < puVar42 + *(int *)(iVar8 + 8) + -1);
            }
            else {
              pppiVar11 = (int ***)0x0;
              puVar31 = puVar42;
            }
            if (puVar31 < puVar42 + *(int *)(iVar8 + 8)) {
              pppiVar11 = (int ***)((int)pppiVar11 * 0x1f + (uint)*puVar31);
            }
            return pppiVar11;
          }
          func_0x00e899f0();
        }
        pppiVar11 = (int ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(pppiVar11,0);
        uVar49 = func_0x005e8400(pppiVar11);
        puVar41 = (undefined *)((ulonglong)uVar49 >> 0x20);
        pppiVar34 = (int ***)uVar49;
        pppiStack_134 = (int ***)(System.Text.StringBuilder::ToString + 1);
        ppppiStack_148 = (int ****)0xa;
        puVar29 = puVar41;
        pppiStack_144 = pppiVar11;
        pppiStack_13c = pppiVar13;
        pppiStack_138 = &ppiStack_120;
        if (cRam0142700c == '\0') {
          uVar7 = func_0x00e8e7f8(0x67b);
          puVar29 = PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
          cRam0142700c = '\x01';
        }
        ppiVar25 = (int **)((uint)extraout_r2_04 | (uint)puVar41);
        bVar46 = (int)ppiVar25 < 0;
        if (!bVar46) {
          ppiVar25 = pppiVar34[2];
          puVar29 = (undefined *)((int)ppiVar25 - (int)extraout_r2_04);
        }
        if (bVar46 || (int)puVar29 < (int)puVar41) {
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(uVar7,0);
          uVar52 = func_0x005e8400(uVar7);
          ppiVar21 = (int **)((ulonglong)uVar52 >> 0x20);
          pppiVar11 = (int ***)uVar52;
          uStack_150 = CONCAT44(0x629703,&pppiStack_138);
          pcStack_168 = &cRam0142700c;
          ppiVar25 = ppiVar21;
          pppiStack_164 = unaff_r10;
          pppiStack_160 = pppiVar12;
          pppiStack_15c = (int ***)uVar7;
          if (cRam01427010 == '\0') {
            pcStack_158 = puVar41;
            pppiStack_154 = pppiVar34;
            uVar7 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
            uVar7 = func_0x00e8e7f8(1);
            ppiVar25 = (int **)PTR_DAT_0127c380;
            uVar49 = CONCAT44(pcStack_158,pppiStack_154);
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
          }
          pcStack_158 = (char *)((ulonglong)uVar49 >> 0x20);
          pppiStack_154 = (int ***)uVar49;
          uVar23 = extraout_r2_05 | (uint)ppiVar21;
          bVar46 = -1 < (int)uVar23;
          if (bVar46) {
            ppiVar25 = pppiVar11[2];
            uVar23 = (int)ppiVar25 - extraout_r2_05;
          }
          if (!(bVar46 && (int)ppiVar21 <= (int)uVar23)) {
            uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(uVar7,0);
            iVar8 = func_0x005e8400(uVar7);
            puStack_178 = (undefined4 *)0x6297e5;
            uStack_184 = *(undefined4 *)(iVar8 + 8);
            puStack_17c = &uStack_150;
            pppiVar11 = (int ***)System.Text.StringBuilder::Replace();
            return pppiVar11;
          }
          if (pppiVar11[4] != (int **)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pppiVar11);
            uVar49 = CONCAT44(pcStack_158,pppiStack_154);
            ppiVar25 = pppiVar11[2];
          }
          pcStack_158 = (char *)((ulonglong)uVar49 >> 0x20);
          pppiStack_154 = (int ***)uVar49;
          iVar8 = (int)ppiVar25 - (int)((int)ppiVar21 + extraout_r2_05);
          if (0 < iVar8) {
            ppiVar25 = pppiVar11[3];
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar49 = CONCAT44(pcStack_158,pppiStack_154);
            }
            pcStack_158 = (char *)((ulonglong)uVar49 >> 0x20);
            pppiStack_154 = (int ***)uVar49;
            piStack_16c = (int *)0x0;
            piStack_174 = (int *)((int)ppiVar21 + extraout_r2_05);
            iStack_170 = iVar8;
            System.String::CharCopy(0,ppiVar25,ppiVar21,ppiVar25);
            ppiVar25 = pppiVar11[2];
          }
          pppiVar11[2] = (int **)((int)ppiVar25 - extraout_r2_05);
          return pppiVar11;
        }
        if (puVar41 != (undefined *)0x0 || ppiVar25 != extraout_r2_04) {
          pppiVar11 = (int ***)pppiVar34[3];
          if (pppiVar11 != (int ***)0x0) {
            ppppiVar38 = &pppiStack_130;
            ppiVar25 = extraout_r2_04;
            pppiVar13 = pppiStack_144;
            pppiVar34 = pppiStack_140;
            pppiVar14 = pppiStack_13c;
            pppiVar35 = pppiStack_138;
            ppppiVar36 = ppppiStack_148;
            pppiVar44 = pppiStack_134;
code_r0x0052c3bc:
            ppppiVar38[-1] = pppiVar44;
            ppppiVar38[-2] = pppiVar35;
            ppppiVar38[-3] = pppiVar14;
            ppppiVar38[-4] = pppiVar34;
            ppppiVar38[-5] = pppiVar13;
            ppppiVar38[-6] = pppiVar12;
            ppppiVar38[-7] = unaff_r10;
            ppppiVar38[-8] = (int ***)ppppiVar36;
            if (cRam01424f64 == '\x01') {
              iVar8 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar8 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar8;
            }
            if (ppiVar25 == (int **)0x0) {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)PTR_DAT_0127c380;
              }
              pppiVar13 = (int ***)**(int **)(iVar8 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pppiVar13 = (int ***)func_0x00e6e6e4(ppiVar25);
              iVar8 = FUN_00e73f58();
              iVar10 = FUN_00e73f58();
              System.String::CharCopy
                        (iVar10,(int)pppiVar13 + iVar8,(int)pppiVar11 + iVar10 + (int)puVar41 * 2,
                         ppiVar25);
            }
            return pppiVar13;
          }
          func_0x00e899f0();
        }
        ppppiVar38 = ppppiStack_148;
        pppiVar11 = pppiStack_13c;
        if (cRam01427008 == '\0') {
          pppiVar11 = (int ***)0x1;
          uVar7 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        }
        puVar29 = PTR_DAT_0127c380;
        pppiVar13 = (int ***)pppiVar34[2];
        if (pppiVar13 == (int ***)0x0) {
          iVar8 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar29;
          }
          return (int ***)**(undefined4 **)(iVar8 + 0x50);
        }
        if ((int ***)pppiVar34[4] != (int ***)0x0) {
          return (int ***)pppiVar34[4];
        }
        if (pppiVar34[3] != (int **)0x0) {
          iVar8 = System.String::get_Length(pppiVar34[3],0);
          ppiVar25 = pppiVar34[3];
          if ((int)pppiVar13 < iVar8 >> 1) {
            if (ppiVar25 != (int **)0x0) {
              pppiVar11 = (int ***)System.String::SubstringUnchecked(ppiVar25,0,pppiVar34[2],0);
              pppiVar34[4] = (int **)pppiVar11;
              return pppiVar11;
            }
          }
          else {
            pppiVar34[4] = ppiVar25;
            if (ppiVar25 != (int **)0x0) {
              System.String::InternalSetLength(ppiVar25,pppiVar34[2],0);
              return (int ***)pppiVar34[3];
            }
          }
        }
        uVar23 = func_0x00e899f0();
        ppppiStack_148 = (int ****)0x5f18cb;
        *(undefined1 *)(uVar23 + 0x16) = 1;
        uStack_150._0_4_ = pppiVar34;
        uStack_150._4_4_ = &pppiStack_138;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar23,0);
        ppppiVar43 = &pppiStack_144;
        pppiVar34 = (int ***)uStack_150;
        ppppiVar36 = uStack_150._4_4_;
        ppppiVar45 = ppppiStack_148;
        uVar51 = (ulonglong)uVar23;
        uVar4 = CONCAT44(unaff_r10,pppiVar12);
        do {
          uVar3 = uVar51;
          iVar10 = (int)(uVar3 >> 0x20);
          iVar8 = (int)uVar3;
          ppppiVar43[-1] = (int ***)ppppiVar45;
          ppppiVar43[-2] = (int ***)ppppiVar36;
          ppppiVar43[-3] = pppiVar11;
          ppppiVar43[-4] = pppiVar13;
          ppppiVar43[-5] = pppiVar34;
          ppppiVar43[-6] = (int ***)uVar4;
          ppppiVar43[-7] = (int ***)(uVar4 >> 0x20);
          ppppiVar43[-8] = (int ***)ppppiVar38;
          pppiVar13 = (int ***)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar7 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar7;
            uVar7 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar7;
            uVar7 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar7;
            uVar7 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar7;
            uVar7 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar7;
            uVar7 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar7;
            uVar7 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar7;
            uVar7 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar7;
            cRam01426c70 = '\x01';
          }
          uVar7 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar7);
          pppiVar11 = (int ***)func_0x00e860a0(uVar7,1);
          *(int ****)(iVar8 + 0xc) = pppiVar11;
          pppiVar34 = (int ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pppiVar34,0);
          pppiVar34[2] = (int **)0x4000;
          pppiVar34[3] = (int **)0x180;
          pppiVar34[4] = (int **)0x8;
          if (pppiVar11 == (int ***)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (pppiVar11[3] == (int **)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pppiVar34 == (int ***)0x0) ||
               (iVar24 = func_0x00e87760((*pppiVar11)[6],*pppiVar34), iVar24 != 0)) {
              pppiVar11[4] = (int **)pppiVar34;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar8,0x400,0);
              uVar7 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar8);
              iVar24 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(iVar24,uVar7,0);
              *(int *)(iVar8 + 0x18) = iVar24;
              pppiVar13 = *(int ****)PTR_DAT_01285b9c;
              pppiVar11 = (int ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pppiVar11,iVar8,pppiVar13,0);
              pppiVar34 = (int ***)0x0;
              if (iVar24 != 0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar24,pppiVar11,0);
                *(bool *)(iVar8 + 0x14) = iVar10 != 0;
                if (iVar10 == 0) {
                  iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(iVar10,1,0);
                  pppiVar13 = (int ***)PTR_DAT_0127fb08;
                  iVar24 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = (int)*pppiVar13;
                  }
                  if (**(char **)(iVar24 + 0x50) == '\0') {
LAB_005f1b7a:
                    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    pppiVar11 = (int ***)Mono.Security.Cryptography.KeyPairPersistence::_ctor
                                                   (uVar7,iVar10,0);
                    *(undefined4 *)(iVar8 + 0x10) = uVar7;
                    return pppiVar11;
                  }
                  pppiVar34 = (int ***)0x0;
                  if (iVar10 != 0) {
                    uVar23 = System.Security.Cryptography.CspParameters::get_Flags(iVar10,0);
                    System.Security.Cryptography.CspParameters::set_Flags(iVar10,uVar23 | 1,0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pppiVar34 = (int ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pppiVar34,iVar10,0);
                  *(int ****)(iVar8 + 0x10) = pppiVar34;
                  if (pppiVar34 != (int ***)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(pppiVar34,0);
                    if (*(int *)(iVar8 + 0x10) != 0) {
                      iVar10 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (*(int *)(iVar8 + 0x10),0);
                      if (iVar10 == 0) {
                        return (int ***)0x0;
                      }
                      *(undefined1 *)(iVar8 + 0x15) = 1;
                      if (*(int *)(iVar8 + 0x10) != 0) {
                        uVar7 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (*(int *)(iVar8 + 0x10),0);
                        func_0x00e97d5c(ppppiVar43 + -10,8,iVar8);
                        pppiVar11 = (int ***)(*(code *)*ppppiVar43[-9])(ppppiVar43[-10],uVar7);
                        return pppiVar11;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar51 = func_0x005e8400();
          ppppiVar43[-0xb] = (int ***)0x5f1bb3;
          ppppiVar43[-0xc] = (int ***)(ppppiVar43 + -2);
          ppppiVar43[-0xd] = pppiVar34;
          ppppiVar43[-0xe] = pppiVar13;
          *(undefined1 *)((int)uVar51 + 0x16) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar51,0);
          pppiVar34 = ppppiVar43[-0xe];
          pppiVar13 = ppppiVar43[-0xd];
          ppppiVar36 = (int ****)ppppiVar43[-0xc];
          ppppiVar45 = (int ****)ppppiVar43[-0xb];
          ppppiVar43 = ppppiVar43 + -10;
          ppppiVar38 = (int ****)(int ***)0x400;
          uVar4 = uVar3;
        } while( true );
      }
    }
  }
  uVar49 = func_0x00e899f0();
  puVar29 = PTR_DAT_0127cce0;
  puVar41 = PTR_DAT_0127cb0c;
  pppiVar13 = (int ***)((ulonglong)uVar49 >> 0x20);
  iVar8 = (int)uVar49;
  pppiStack_12c = (int ***)0x4fe0b;
  puVar39 = (undefined *)0x1;
  piStack_16c = (int *)PTR_DAT_0127cce8;
  pppiStack_154 = (int ***)extraout_r3_01;
  uStack_150 = unaff_d8;
  ppppiStack_148 = (int ****)pppiVar11;
  pppiStack_144 = unaff_r10;
  pppiStack_140 = pppiVar12;
  pppiStack_13c = extraout_r1;
  pppiStack_138 = pppiVar14;
  pppiStack_134 = pppiVar34;
  pppiStack_130 = &ppiStack_120;
  do {
    if (cRam0141c22c == '\0') {
      uVar7 = func_0x00e8e7f8(0xad);
      *(undefined4 *)puVar41 = uVar7;
      iVar10 = func_0x00e8e7f8(0x9e);
      *piStack_16c = iVar10;
      uVar7 = func_0x00e8e864(0xe0);
      *(undefined4 *)puVar29 = uVar7;
      cRam0141c22c = '\x01';
    }
    iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x34),0,0);
    if (iVar10 != 1) goto LAB_0004fe98;
    iVar8 = *(int *)(iVar8 + 0x34);
  } while (iVar8 != 0);
  func_0x00e899f0();
LAB_0004fe98:
  uVar7 = get_size(iVar8);
  uVar49 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uVar49 = FloatVectorMult(uVar49,CONCAT44(extraout_r2_01,extraout_r2_01),2,0x20);
  pcStack_158 = (char *)UnityEngine.Mathf::RoundToInt(0,(int)uVar49,0);
  if ((int)pcStack_158 < 1) {
    return pppiVar13;
  }
  piVar15 = (int *)0x0;
  iVar10 = 0;
  if (pppiVar13 != (int ***)0x0) {
    pppiStack_160 = (int ***)0x0;
    iStack_170 = System.String::get_Length(pppiVar13,0);
    if ((pppiStack_128 != (int ***)0x0) && (pppiStack_154 == (int ***)0x1)) {
      pppiStack_160 = (int ***)get_hasSymbols(iVar8);
    }
    pppiStack_164 = (int ***)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x40),0,0);
    pppiStack_15c = pppiVar13;
    if (pppiStack_164 == (int ***)0x0) {
      puStack_178 = (undefined4 *)(iVar8 + 0x44);
      piStack_174 = (int *)(iVar8 + 0x48);
      pppiStack_154 = (int ***)iVar8;
LAB_0004ff7e:
      puVar39 = (undefined *)0x0;
      iVar8 = iStack_170;
LAB_0004ff8a:
      puVar41 = (undefined *)(iVar8 - ((int)pcStack_158 >> 0x1f));
      puVar29 = puVar39;
      while( true ) {
        puVar39 = puVar29;
        pppiVar12 = pppiStack_140;
        unaff_r10 = pppiStack_144;
        pppiVar11 = pppiStack_15c;
        pcVar2 = (char *)iVar8;
        if (0 < iVar8) {
          pcVar2 = pcStack_158;
        }
        if ((int)pcVar2 < 1) break;
        iVar8 = iVar8 + -1;
        iVar10 = 0;
        piVar15 = (int *)System.String::get_Chars(pppiStack_15c,iVar8,0);
        if (pppiStack_160 != (int ***)0x0) {
          iVar10 = MatchSymbol(pppiStack_154,pppiVar11,iVar8,iStack_170);
        }
        piVar28 = piStack_16c;
        puVar32 = *(undefined **)((int)pppiStack_154 + 0x28);
        if (pppiStack_164 != (int ***)0x0) {
          puVar29 = puVar32;
          puVar41 = puVar39;
          if (*(int *)((int)pppiStack_154 + 0x40) == 0) goto LAB_0005008c;
          iStack_180 = *piStack_174;
          puStack_17c = (undefined8 *)0x0;
          iVar10 = UnityEngine.Font::GetCharacterInfo
                             (*(int *)((int)pppiStack_154 + 0x40),piVar15,
                              *(undefined4 *)(*piStack_16c + 0x50),*puStack_178);
          if (iVar10 == 1) {
            uVar49 = FPToFixed(CONCAT44(extraout_s1_00,
                                        *(undefined4 *)(*(int *)(*piVar28 + 0x50) + 0x24)),0,0,3,
                               0x20);
            puVar32 = puVar32 + (int)uVar49;
          }
          goto LAB_0004ff88;
        }
        if (iVar10 != 0) {
          iVar10 = BMSymbol::get_advance(iVar10,0);
          puVar32 = puVar32 + iVar10;
          goto LAB_0004ff88;
        }
        puVar29 = puVar39;
        pcStack_168 = puVar32;
        if (*(int *)((int)pppiStack_154 + 0x24) == 0) goto LAB_0005008c;
        puVar16 = (undefined *)BMFont::GetGlyph(*(int *)((int)pppiStack_154 + 0x24),piVar15,0);
        pcVar2 = pcStack_158;
        puVar41 = puVar41 + -1;
        puVar29 = (undefined *)0x0;
        if (puVar16 != (undefined *)0x0) goto code_r0x0004fff6;
      }
      ppiVar25 = (int **)(iStack_170 - (int)puVar41);
      pppiStack_140 = (int ***)ppppiStack_148;
      if (cRam01424f60 == '\0') {
        uVar7 = func_0x00e8e7f8(0x67b,puVar41,ppiVar25,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
        uVar7 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar7;
        cRam01424f60 = '\x01';
      }
      if ((int)ppiVar25 < 0) {
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar22 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar27 = &PTR_DAT_01281500;
      }
      else {
        if ((int)puVar41 < 0) {
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar22 = &PTR_DAT_01284234;
        }
        else {
          ppiVar21 = pppiVar11[2];
          if ((int)puVar41 <= (int)ppiVar21) {
            if ((int)ppiVar21 - (int)ppiVar25 < (int)puVar41) {
              uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar22 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (puVar41 == (undefined *)0x0 && ppiVar21 == ppiVar25) {
              return pppiVar11;
            }
            pppiVar13 = pppiStack_13c;
            pppiVar34 = pppiStack_138;
            pppiVar14 = pppiStack_134;
            pppiVar35 = pppiStack_130;
            ppppiVar36 = (int ****)pppiStack_140;
            pppiVar44 = pppiStack_12c;
            goto code_r0x0052c3bc;
          }
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar22 = &PTR_DAT_01284250;
        }
        ppuVar27 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (uVar7,*(undefined4 *)*ppuVar27,*(undefined4 *)*ppuVar22,0);
      func_0x0051eca8(uVar7);
      pppiStack_144 = (int ***)(System.String::op_Equality + 1);
      uStack_150 = CONCAT44(pppiVar11,puVar41);
      pcStack_158 = &cRam01424f60;
      pppiStack_154 = (int ***)uVar7;
      ppppiStack_148 = &pppiStack_130;
      if (cRam014250a0 == '\x01') {
        iVar8 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar8 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar8;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_00 == extraout_r2_03) {
        return (int ***)0x1;
      }
      if (extraout_r1_00 == 0 || extraout_r2_03 == 0) {
        return (int ***)0x0;
      }
      iVar8 = *(int *)(extraout_r1_00 + 8);
      if (iVar8 != *(int *)(extraout_r2_03 + 8)) {
        return (int ***)0x0;
      }
      piVar15 = (int *)(extraout_r2_03 + 0xc);
      piVar28 = (int *)(extraout_r1_00 + 0xc);
      for (; 7 < iVar8; iVar8 = iVar8 + -8) {
        iVar10 = *piVar15;
        iVar24 = *piVar28;
        bVar46 = iVar24 != iVar10;
        if (!bVar46) {
          iVar24 = piVar15[1];
          iVar10 = piVar28[1];
        }
        if (bVar46 || iVar10 != iVar24) {
          return (int ***)0x0;
        }
        iVar24 = piVar15[2];
        iVar10 = piVar28[2];
        bVar46 = iVar10 != iVar24;
        if (!bVar46) {
          iVar24 = piVar15[3];
          iVar10 = piVar28[3];
        }
        if (bVar46 || iVar10 != iVar24) {
          return (int ***)0x0;
        }
        piVar15 = piVar15 + 4;
        piVar28 = piVar28 + 4;
      }
      if (3 < iVar8) {
        if (*piVar28 != *piVar15) {
          return (int ***)0x0;
        }
        if (piVar28[1] != piVar15[1]) {
          return (int ***)0x0;
        }
        iVar8 = iVar8 + -4;
        piVar15 = piVar15 + 2;
        piVar28 = piVar28 + 2;
      }
      if (1 < iVar8) {
        if (*piVar28 != *piVar15) {
          return (int ***)0x0;
        }
        iVar8 = iVar8 + -2;
        piVar15 = piVar15 + 1;
        piVar28 = piVar28 + 1;
      }
      if (iVar8 == 0) {
        return (int ***)0x1;
      }
      return (int ***)(uint)((short)*piVar28 == (short)*piVar15);
    }
    puVar39 = *(undefined **)(iVar8 + 0x40);
    iVar10 = *(int *)puVar29;
    piVar15 = (int *)func_0x00e919f4(*(undefined4 *)puVar41);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar15,iVar8,iVar10,0);
    if (puVar39 != (undefined *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback(puVar39,piVar15,0);
      puVar29 = (undefined *)0x0;
      if (*(int *)(iVar8 + 0x40) != 0) {
        piVar15 = (int *)(iVar8 + 0x48);
        puStack_178 = (undefined4 *)(iVar8 + 0x44);
        iStack_180 = 0;
        piStack_174 = piVar15;
        UnityEngine.Font::RequestCharactersInTexture
                  (*(int *)(iVar8 + 0x40),pppiStack_15c,*puStack_178,*piVar15);
        if (*(int *)(iVar8 + 0x40) != 0) {
          pppiStack_154 = (int ***)iVar8;
          UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar8 + 0x40),0,0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  uVar49 = func_0x00e899f0();
  pppiVar11 = (int ***)((ulonglong)uVar49 >> 0x20);
  iVar24 = (int)uVar49;
  uStack_184 = 0x50091;
  iStack_1a0 = iVar10;
  puStack_19c = puVar39;
  puStack_198 = puVar41;
  puStack_194 = puVar29;
  iStack_190 = iVar8;
  piStack_18c = piVar15;
  ppppiStack_188 = &pppiStack_130;
  if (cRam0141c230 == '\0') {
    uVar7 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar7;
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar7;
    uVar7 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar7;
  }
  puVar6 = puStack_17c;
  aiStack_1ac[0] = 0;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar24 + 0x34),0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar24 + 0x34) != 0) {
      pppiVar11 = (int ***)WrapText(*(int *)(iVar24 + 0x34),pppiVar11,extraout_r2_02,extraout_r3_02)
      ;
      return pppiVar11;
    }
    goto LAB_0005061e;
  }
  uVar7 = get_size(iVar24);
  uVar49 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uVar49 = FloatVectorMult(uVar49,CONCAT44(extraout_r2_02,extraout_r2_02),2,0x20);
  iVar8 = UnityEngine.Mathf::RoundToInt(0,(int)uVar49,0);
  if (iVar8 < 1) {
    return pppiVar11;
  }
  iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar10,0);
  aiStack_1ac[0] = iVar10;
  if (pppiVar11 == (int ***)0x0) goto LAB_0005061e;
  iStack_1f4 = 0;
  iVar17 = System.String::get_Length(pppiVar11,0);
  if ((puVar6 != (undefined8 *)0x0) && (iStack_180 == 1)) {
    iStack_1f4 = get_hasSymbols(iVar24);
  }
  iVar18 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar24 + 0x40),0,0);
  if (iVar18 == 1) {
    iVar33 = *(int *)(iVar24 + 0x40);
    uVar9 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar7,iVar24,uVar9,0);
    if (iVar33 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar33,uVar7,0);
    if (*(int *)(iVar24 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar24 + 0x40),pppiVar11,*(undefined4 *)(iVar24 + 0x44),
               *(undefined4 *)(iVar24 + 0x48));
    if (*(int *)(iVar24 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar24 + 0x40),0,0);
  }
  puVar39 = PTR_DAT_0127cce8;
  puVar41 = PTR_DAT_0127c7d4;
  puVar29 = PTR_DAT_0127c380;
  if (0 < iVar17) {
    bVar46 = true;
    iVar33 = 0;
    iStack_1d8 = 0;
    iVar37 = 0;
    iVar40 = 0;
    iStack_1c4 = 1;
    iStack_1cc = iVar8;
LAB_000502b6:
    iVar19 = System.String::get_Chars(pppiVar11,iVar40,0);
    if (iVar19 == 10) {
      if (iStack_1c4 == extraout_r3_02 || extraout_r3_02 == 1) goto LAB_000505e0;
      if (iVar37 < iVar40) {
        uVar7 = System.String::Substring(pppiVar11,iVar37,iVar40 + 1 + iVar33,0);
        if (iVar10 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar10,uVar7,0);
      }
      else {
        if (iVar10 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar10,10,0);
      }
      iVar37 = iVar40 + 1;
LAB_00050398:
      iStack_1c4 = iStack_1c4 + 1;
      iStack_1d8 = 0;
      bVar46 = true;
      iStack_1cc = iVar8;
    }
    else {
      if (((iVar19 == 0x20) && (iStack_1d8 != 0x20)) && (iVar37 < iVar40)) {
        uVar7 = System.String::Substring(pppiVar11,iVar37,iVar40 + 1 + iVar33,0);
        if (iVar10 == 0) goto LAB_0005061e;
        bVar46 = false;
        iVar33 = System.Text.StringBuilder::Append(iVar10,uVar7,0);
        iStack_1d8 = 0x20;
        iVar37 = iVar40 + 1;
      }
      else {
        iVar33 = iVar19;
      }
      if (iVar19 == 0x5b) {
        iVar33 = iStack_180;
      }
      if ((iVar19 == 0x5b && iVar33 == 1) && (iVar33 = iVar40 + 2, iVar33 < iVar17)) {
        iVar26 = iVar40 + 1;
        iVar20 = System.String::get_Chars(pppiVar11,iVar26,0);
        if ((iVar20 == 0x2d) &&
           (iVar20 = System.String::get_Chars(pppiVar11,iVar33,0), iVar20 == 0x5d)) {
          iVar40 = iVar33;
          goto LAB_000505d0;
        }
        iVar33 = iVar40 + 7;
        if ((iVar33 < iVar17) &&
           (iVar20 = System.String::get_Chars(pppiVar11,iVar33,0), iVar20 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar41 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar41 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_1bc,0,pppiVar11,iVar26);
          uVar7 = NGUITools::EncodeColor(0,uStack_1bc,uStack_1b8,uStack_1b4);
          iVar20 = System.String::Substring(pppiVar11,iVar26,6,0);
          if (iVar20 != 0) {
            uVar9 = System.String::ToUpper(iVar20,0);
            if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = System.String::op_Equality(0,uVar7,uVar9,0);
            if (iVar20 != 0) {
              iVar40 = iVar33;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_1f4 == 1) {
        iStack_1ec = MatchSymbol(iVar24,pppiVar11,iVar40,iVar17);
      }
      else {
        iStack_1ec = 0;
      }
      iVar33 = *(int *)(iVar24 + 0x28);
      if (iVar18 == 0) {
        if (iStack_1ec != 0) {
          iVar20 = BMSymbol::get_advance(iStack_1ec,0);
          goto LAB_000504b4;
        }
        iStack_1ec = 0;
        if (*(int *)(iVar24 + 0x24) == 0) goto LAB_0005061e;
        iVar20 = BMFont::GetGlyph(*(int *)(iVar24 + 0x24),iVar19,0);
        if (iVar20 != 0) {
          iVar26 = *(int *)(iVar20 + 0x24);
          if (iStack_1d8 != 0) {
            iVar20 = BMGlyph::GetKerning(iVar20,iStack_1d8,0);
            iVar26 = iVar26 + iVar20;
          }
          iVar33 = iVar33 + iVar26;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(iVar24 + 0x40) == 0) goto LAB_0005061e;
        iVar20 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(iVar24 + 0x40),iVar19,*(undefined4 *)(*(int *)puVar39 + 0x50),
                            *(undefined4 *)(iVar24 + 0x44));
        if (iVar20 == 1) {
          iVar20 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar39 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar33 = iVar33 + iVar20;
        }
LAB_000504be:
        iStack_1cc = iStack_1cc - iVar33;
        if (iStack_1cc < 0) {
          if ((extraout_r3_02 != 1 && !bVar46) && (iStack_1c4 != extraout_r3_02)) {
            while ((iVar33 = iVar17, iVar37 < iVar17 &&
                   (iVar33 = System.String::get_Chars(pppiVar11,iVar37,0), iVar33 == 0x20))) {
              iVar37 = iVar37 + 1;
            }
            EndLine(iVar33,aiStack_1ac);
            iVar40 = iVar37 + -1;
            goto LAB_00050398;
          }
          uVar7 = UnityEngine.Mathf::Max(0,0,iVar40 - iVar37,0);
          uVar7 = System.String::Substring(pppiVar11,iVar37,uVar7,0);
          if (iVar10 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar10,uVar7,0);
          if (iStack_1c4 == extraout_r3_02 || extraout_r3_02 == 1) goto LAB_00050606;
          EndLine(iStack_1c4,aiStack_1ac);
          iVar37 = iVar40;
          if (iVar19 == 0x20) {
            iVar37 = iVar40 + 1;
          }
          iStack_1d8 = 0;
          iStack_1cc = iVar8;
          if (iVar19 != 0x20) {
            iStack_1cc = iVar8 - iVar33;
          }
          iStack_1c4 = iStack_1c4 + 1;
          bVar46 = true;
        }
        else {
          iStack_1d8 = iVar19;
        }
        if (iVar18 == 0 && iStack_1ec != 0) {
          iStack_1d8 = 0;
          iVar33 = BMSymbol::get_length(iStack_1ec,0);
          iVar40 = iVar33 + iVar40 + -1;
        }
      }
    }
LAB_000505d0:
    iVar33 = -iVar37;
    iVar40 = iVar40 + 1;
    if (iVar17 <= iVar40) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (iVar10 != 0) {
LAB_00050606:
    pppiVar11 = (int ***)System.Text.StringBuilder::ToString(iVar10,0);
    return pppiVar11;
  }
LAB_0005061e:
  func_0x00e899f0();
  pppiVar11 = (int ***)WrapText();
  return pppiVar11;
code_r0x0004fff6:
  iVar10 = *(int *)(puVar16 + 0x24);
  if (puVar39 == (undefined *)0x0) {
    iVar24 = 0;
  }
  else {
    iVar24 = BMGlyph::GetKerning(puVar39,piVar15,0);
  }
  puVar32 = pcStack_168 + iVar24 + iVar10;
  pcStack_158 = pcVar2;
  puVar39 = puVar16;
LAB_0004ff88:
  pcStack_158 = (char *)((int)pcStack_158 - (int)puVar32);
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar37 < iVar40) {
    uVar7 = System.String::Substring(pppiVar11,iVar37,iVar40 - iVar37,0);
    if (iVar10 != 0) {
      System.Text.StringBuilder::Append(iVar10,uVar7,0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}



// UnityEngine_Vector2_o UIFont__CalculatePrintedSize (UIFont_o* __this, System_String_o* text, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4b914

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ** UIFont::CalculatePrintedSize
                 (int **param_1,int **param_2,int param_3,int **param_4,int **param_5)

{
  ushort uVar1;
  char *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int **ppiVar8;
  int **ppiVar9;
  int **ppiVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined **ppuVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int **extraout_r1;
  int iVar22;
  undefined **ppuVar23;
  int extraout_r1_00;
  undefined *puVar24;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  ushort *puVar25;
  int *extraout_r2_03;
  uint extraout_r2_04;
  int **extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  ushort *puVar26;
  undefined *puVar27;
  int iVar28;
  int **ppiVar29;
  int **ppiVar30;
  int ***pppiVar31;
  undefined4 uVar32;
  int iVar33;
  int ***pppiVar34;
  int **unaff_r10;
  undefined *puVar35;
  int iVar36;
  undefined *puVar37;
  ushort *puVar38;
  int ***pppiVar39;
  int **ppiVar40;
  int ***pppiVar41;
  bool bVar42;
  bool bVar43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar44;
  undefined8 uVar45;
  ulonglong uVar46;
  undefined8 uVar47;
  int iStack_184;
  int iStack_17c;
  int iStack_168;
  int iStack_15c;
  int iStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int aiStack_13c [3];
  int iStack_130;
  undefined *puStack_12c;
  undefined *puStack_128;
  undefined *puStack_124;
  int iStack_120;
  int *piStack_11c;
  int ***pppiStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined8 *puStack_10c;
  undefined4 *puStack_108;
  int *piStack_104;
  int iStack_100;
  int *piStack_fc;
  char *pcStack_f8;
  int **ppiStack_f4;
  int **ppiStack_f0;
  int **ppiStack_ec;
  char *pcStack_e8;
  int **ppiStack_e4;
  undefined8 uStack_e0;
  int ***pppiStack_d8;
  int **ppiStack_d4;
  int **ppiStack_d0;
  int **ppiStack_cc;
  int **ppiStack_c8;
  int **ppiStack_c4;
  int **ppiStack_c0;
  int **ppiStack_bc;
  int **ppiStack_b8;
  int **ppiStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int **ppiStack_90;
  int **ppiStack_8c;
  int **ppiStack_88;
  int **ppiStack_84;
  int **ppiStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int **ppiStack_70;
  undefined4 uStack_6c;
  int iStack_64;
  int **ppiStack_60;
  int iStack_5c;
  int **ppiStack_58;
  int iStack_54;
  int iStack_50;
  int **ppiStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c228 == '\0') {
    unaff_r10 = (int **)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar6;
    uVar6 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar6;
    uVar6 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar6;
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,param_2[0xd],0,0);
  ppiVar8 = param_5;
  if (iVar7 == 1) {
    if (param_2[0xd] != (int *)0x0) {
      ppiStack_70 = param_5;
      ppiVar8 = (int **)CalculatePrintedSize(param_1,param_2[0xd],param_3,param_4);
      return ppiVar8;
    }
  }
  else {
    UnityEngine.Vector2::get_zero(&piStack_38,0,0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_34);
    iStack_54 = UnityEngine.Object::op_Inequality(0,param_2[0x10],0,0);
    if (iStack_54 == 0) {
      ppiVar29 = (int **)0x0;
      if ((param_2[9] == (int *)0x0) ||
         (ppiVar29 = (int **)BMFont::get_isValid(param_2[9],0), ppiVar29 != (int **)0x1))
      goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppiVar29 = (int **)System.String::IsNullOrEmpty(0,param_3,0);
      if (ppiVar29 != (int **)0x0) goto LAB_0004fcb6;
    }
    if (param_4 == (int **)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      param_3 = NGUITools::StripSymbols(0,param_3,0);
    }
    iStack_50 = param_3;
    if (iStack_54 == 1) {
      unaff_r10 = (int **)param_2[0x10];
      param_3 = *(int *)PTR_DAT_0127cce0;
      ppiVar8 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      UnityEngine.Font.FontTextureRebuildCallback::_ctor(ppiVar8,param_2,param_3,0);
      if (unaff_r10 != (int **)0x0) {
        UnityEngine.Font::set_textureRebuildCallback(unaff_r10,ppiVar8,0);
        iVar7 = iStack_50;
        param_3 = 0;
        if (param_2[0x10] != (int *)0x0) {
          ppiStack_70 = (int **)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (param_2[0x10],iStack_50,param_2[0x11],param_2[0x12]);
          param_3 = iVar7;
          if (param_2[0x10] != (int *)0x0) {
            UnityEngine.Font::set_textureRebuildCallback(param_2[0x10],0,0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      if (param_3 != 0) {
        iStack_5c = 0;
        ppiStack_58 = (int **)System.String::get_Length(param_3,0);
        iStack_64 = get_size(param_2);
        piVar21 = param_2[0xb];
        ppiStack_60 = param_1;
        if ((param_5 != (int **)0x0) && (param_4 == (int **)0x1)) {
          iStack_5c = get_hasSymbols(param_2);
        }
        param_4 = (int **)PTR_DAT_0127cce8;
        iStack_48 = (int)piVar21 + iStack_64;
        iStack_40 = 0;
        iStack_3c = 0;
        iStack_44 = 0;
        if (0 < (int)ppiStack_58) {
          param_1 = (int **)0x0;
          ppiVar8 = (int **)0x0;
          iStack_40 = 0;
          iStack_3c = 0;
          iStack_44 = 0;
          ppiVar29 = ppiStack_58;
          ppiStack_4c = param_2;
          do {
            param_2 = ppiVar29;
            unaff_r10 = (int **)System.String::get_Chars(param_3,ppiVar8,0);
            ppiVar29 = ppiStack_4c;
            if (unaff_r10 == (int **)0xa) {
              param_1 = (int **)0x0;
              if (iStack_40 < iStack_3c) {
                iStack_40 = iStack_3c;
              }
              iStack_44 = iStack_44 + iStack_48;
              iStack_3c = 0;
            }
            else if (unaff_r10 < (int **)0x20) {
              param_1 = (int **)0x0;
            }
            else if (iStack_54 == 0) {
              if (iStack_5c == 1) {
                iVar7 = MatchSymbol(ppiStack_4c,iStack_50,ppiVar8,param_2);
                param_3 = 0;
                if (iVar7 == 0) goto LAB_0004fc30;
                piVar21 = ppiStack_4c[10];
                iVar11 = BMSymbol::get_width(iVar7,0);
                iStack_3c = (int)piVar21 + iVar11 + iStack_3c;
                iVar7 = BMSymbol::get_length(iVar7,0);
                ppiVar8 = (int **)((int)ppiVar8 + iVar7 + -1);
                param_1 = (int **)0x0;
              }
              else {
LAB_0004fc30:
                if (ppiStack_4c[9] == (int *)0x0) goto LAB_0004fcd4;
                iVar7 = BMFont::GetGlyph(ppiStack_4c[9],unaff_r10,0);
                if (iVar7 != 0) {
                  iVar11 = *(int *)(iVar7 + 0x24);
                  piVar21 = ppiStack_4c[10];
                  if (param_1 != (int **)0x0) {
                    iVar7 = BMGlyph::GetKerning(iVar7,param_1,0);
                    iVar11 = iVar11 + iVar7;
                  }
                  iStack_3c = (int)piVar21 + iVar11 + iStack_3c;
                  param_1 = unaff_r10;
                }
              }
              param_3 = iStack_50;
            }
            else {
              param_2 = ppiStack_4c;
              if (ppiStack_4c[0x10] == (int *)0x0) goto LAB_0004fcd4;
              ppiStack_70 = (int **)ppiStack_4c[0x12];
              uStack_6c = 0;
              iVar7 = UnityEngine.Font::GetCharacterInfo
                                (ppiStack_4c[0x10],unaff_r10,*(undefined4 *)((int)*param_4 + 0x50),
                                 ppiStack_4c[0x11]);
              if (iVar7 == 1) {
                uVar45 = FixedToFP(CONCAT44(extraout_s1,ppiVar29[10]),0,0,0,0x20);
                uVar45 = FloatVectorAdd(uVar45,CONCAT44(extraout_s1,
                                                        *(undefined4 *)
                                                         (*(int *)((int)*param_4 + 0x50) + 0x24)),2)
                ;
                uVar45 = FPToFixed(uVar45,0,0,3,0x20);
                iStack_3c = iStack_3c + (int)uVar45;
              }
              param_2 = ppiStack_58;
              param_3 = iStack_50;
            }
            ppiVar8 = (int **)((int)ppiVar8 + 1);
            ppiVar29 = param_2;
          } while ((int)ppiVar8 < (int)param_2);
        }
        if (iStack_64 < 1) {
          uVar45 = 0x3f8000003f800000;
        }
        else {
          uVar45 = FixedToFP(CONCAT44(iStack_64,iStack_64),0,0,0,0x20);
          uVar45 = CONCAT44(0x3f800000,1.0 / (float)uVar45);
        }
        if (iStack_40 < iStack_3c) {
          iStack_40 = iStack_3c;
        }
        ppiVar29 = (int **)(iStack_44 + iStack_48);
        uVar47 = FixedToFP(CONCAT44(iStack_40,iStack_40),0,0,0,0x20);
        uVar44 = FixedToFP(CONCAT44(ppiVar29,ppiVar29),0,0,0,0x20);
        uVar47 = FloatVectorMult(uVar47,uVar45,2,0x20);
        piStack_38 = (int *)uVar47;
        unaff_d8 = FloatVectorMult(uVar44,uVar45,2,0x20);
        param_1 = ppiStack_60;
LAB_0004fcb6:
        *param_1 = piStack_38;
        param_1[1] = (int *)unaff_d8;
        return ppiVar29;
      }
    }
  }
LAB_0004fcd4:
  uVar45 = func_0x00e899f0();
  iStack_9c = (int)((ulonglong)uVar45 >> 0x20);
  iStack_a4 = (int)uVar45;
  uStack_74 = 0x4fcd9;
  ppiVar29 = extraout_r3;
  ppiStack_90 = param_4;
  ppiStack_8c = unaff_r10;
  ppiStack_88 = param_1;
  ppiStack_84 = ppiVar8;
  ppiStack_80 = param_2;
  iStack_7c = param_3;
  iStack_78 = (int)register0x00000054 + -8;
  if (*(int *)(iStack_a4 + 0x3c) != 0) {
    iStack_a0 = extraout_r2;
    func_0x00e97d5c(&uStack_98,0x14);
    ppiVar9 = (int **)(*(code *)*puStack_94)(uStack_98);
    if ((ppiVar9 != (int **)0x0) && (0 < (int)ppiVar9)) {
      iStack_a8 = (int)extraout_r3 - iStack_a0;
      ppiVar29 = (int **)0x0;
      do {
        uVar45 = CONCAT44(iStack_9c,iStack_a4);
        if (*(int *)(iStack_a4 + 0x3c) == 0) goto LAB_0004fdac;
        func_0x00e97d5c(&uStack_98,0x1f);
        param_1 = (int **)(*(code *)*puStack_94)(uStack_98,ppiVar29);
        uVar45 = CONCAT44(iStack_9c,iStack_a4);
        param_2 = ppiVar9;
        if (param_1 == (int **)0x0) goto LAB_0004fdac;
        param_4 = (int **)BMSymbol::get_length(param_1,0);
        if ((param_4 != (int **)0x0) && ((int)param_4 <= iStack_a8)) {
          if (0 < (int)param_4) {
            if (iStack_9c == 0) goto LAB_0004fdb0;
            unaff_r10 = (int **)0x0;
            do {
              ppiVar8 = (int **)System.String::get_Chars
                                          (iStack_9c,(code *)(iStack_a0 + (int)unaff_r10),0);
              uVar45 = CONCAT44(iStack_9c,iStack_a4);
              if (param_1[2] == (int *)0x0) goto LAB_0004fdac;
              ppiVar10 = (int **)System.String::get_Chars(param_1[2],unaff_r10,0);
              if (ppiVar8 != ppiVar10) goto LAB_0004fd96;
              unaff_r10 = (int **)((int)unaff_r10 + 1);
            } while ((int)unaff_r10 < (int)param_4);
          }
          uVar6 = get_atlas(iStack_a4);
          iVar7 = BMSymbol::Validate(param_1,uVar6,0);
          if (iVar7 != 0) {
            return param_1;
          }
        }
LAB_0004fd96:
        ppiVar29 = (int **)((int)ppiVar29 + 1);
      } while ((int)ppiVar29 < (int)ppiVar9);
    }
    return (int **)0x0;
  }
LAB_0004fdac:
  iStack_9c = (int)((ulonglong)uVar45 >> 0x20);
  iStack_a4 = (int)uVar45;
  func_0x00e899f0();
LAB_0004fdb0:
  func_0x00e899f0();
  uStack_ac = 0x4fdb5;
  pppiVar34 = &ppiStack_b8;
  ppiStack_b8 = ppiVar8;
  ppiStack_b4 = param_2;
  piStack_b0 = &iStack_78;
  if (*extraout_r1 != (int *)0x0) {
    iVar7 = System.Text.StringBuilder::get_Length(*extraout_r1,0);
    if (iVar7 < 2) {
LAB_0004fdf4:
      ppiStack_bc = ppiStack_b8;
      ppiVar8 = (int **)*extraout_r1;
      if (ppiVar8 != (int **)0x0) {
        ppiStack_b8 = ppiStack_b4;
        piVar21 = (int *)((int)ppiVar8[2] + 1);
        ppiStack_b4 = ppiVar29;
        if (ppiVar8[4] == (int *)0x0) {
          if (ppiVar8[3] == (int *)0x0) goto LAB_0061d9ae;
          iVar7 = System.String::get_Length(ppiVar8[3],0,0);
          if (iVar7 < (int)piVar21) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(ppiVar8,piVar21);
        }
        if (ppiVar8[3] != (int *)0x0) {
          System.String::InternalSetChar(ppiVar8[3],ppiVar8[2],10,0);
          ppiVar8[2] = piVar21;
          return ppiVar8;
        }
LAB_0061d9ae:
        uVar45 = func_0x00e899f0();
        iVar11 = (int)((ulonglong)uVar45 >> 0x20);
        iVar7 = (int)uVar45;
        ppiStack_c0 = (int **)0x61d9b3;
        ppiStack_c8 = (int **)0xa;
        ppiStack_d4 = param_4;
        ppiStack_d0 = ppiVar8;
        ppiStack_cc = (int **)piVar21;
        ppiStack_c4 = &piStack_b0;
        if (cRam01426fe8 == '\0') {
          uVar6 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        }
        System.Object::_ctor(iVar7,0);
        puVar24 = PTR_DAT_0127c380;
        if (iVar11 == 0) {
          iVar11 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar24;
          }
          iVar11 = **(int **)(iVar11 + 0x50);
          if (iVar11 == 0) {
            iVar7 = func_0x00e899f0();
            pppiStack_d8 = (int ***)0x61da3b;
            uStack_e0 = CONCAT44(&ppiStack_c4,(int **)uStack_e0);
            ppiStack_e4 = *(int ***)(iVar7 + 8);
            ppiVar8 = (int **)System.Text.StringBuilder::Replace();
            return ppiVar8;
          }
        }
        ppiVar8 = (int **)System.String::get_Length(iVar11,0);
        *(int ***)(iVar7 + 8) = ppiVar8;
        *(int *)(iVar7 + 0xc) = iVar11;
        *(int *)(iVar7 + 0x10) = iVar11;
        *(undefined4 *)(iVar7 + 0x14) = 0x7fffffff;
        return ppiVar8;
      }
    }
    else if (*extraout_r1 != (int *)0x0) {
      param_2 = (int **)(iVar7 + -1);
      iVar11 = System.Text.StringBuilder::get_Chars(*extraout_r1,param_2,0);
      ppiStack_bc = ppiStack_b8;
      if (iVar11 != 0x20) goto LAB_0004fdf4;
      ppiVar8 = (int **)*extraout_r1;
      if (ppiVar8 != (int **)0x0) {
        ppiStack_b8 = ppiStack_b4;
        ppiStack_b4 = ppiVar29;
        ppiStack_c0 = param_4;
        if (cRam01427004 == '\0') {
          uVar6 = func_0x00e8e7f8(0x636,param_2,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar6;
          cRam01427004 = '\x01';
        }
        ppiVar29 = (int **)ppiVar8[2];
        bVar43 = SBORROW4((int)ppiVar29,(int)param_2);
        bVar42 = ppiVar29 == param_2;
        iVar11 = (int)ppiVar29 - (int)param_2;
        if ((int)param_2 < (int)ppiVar29) {
          bVar43 = SBORROW4((int)param_2,-1);
          bVar42 = param_2 == (int **)0xffffffff;
          iVar11 = iVar7;
        }
        ppiStack_d0 = param_2;
        if (!bVar42 && iVar11 < 0 == bVar43) {
          if (ppiVar8[4] != (int *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(ppiVar8);
          }
          piVar21 = ppiVar8[3];
          if (piVar21 != (int *)0x0) {
            if (cRam01425064 == '\0') {
              uVar6 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar6;
              uVar6 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar6;
              cRam01425064 = '\x01';
            }
            ppiVar29 = (int **)piVar21[2];
            ppiVar8 = ppiVar29;
            if (param_2 < ppiVar29) {
              ppiVar8 = (int **)((int)piVar21 + (int)param_2 * 2);
            }
            if (param_2 < ppiVar29) {
              *(undefined2 *)(ppiVar8 + 3) = 10;
              return ppiVar8;
            }
            ppiVar8 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(ppiVar8,*(undefined4 *)PTR_DAT_012842ac,0);
            uVar45 = func_0x0051eca8(ppiVar8);
            iVar11 = (int)((ulonglong)uVar45 >> 0x20);
            iVar7 = (int)uVar45;
            ppiStack_c4 = (int **)0x531bf7;
            ppiStack_d4 = ppiVar8;
            ppiStack_cc = (int **)piVar21;
            ppiStack_c8 = &piStack_b0;
            if (cRam01425068 == '\0') {
              uVar6 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar6;
              uVar6 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar6;
              uVar6 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar6;
              cRam01425068 = '\x01';
            }
            if (iVar11 <= *(int *)(iVar7 + 8)) {
              ppiVar29 = (int **)(iVar7 + 0xc + *(int *)(iVar7 + 8) * 2);
              for (ppiVar8 = (int **)(iVar7 + 0xc + iVar11 * 2); ppiVar8 < ppiVar29;
                  ppiVar8 = (int **)((int)ppiVar8 + 2)) {
                *(undefined2 *)ppiVar8 = 0;
              }
              *(int *)(iVar7 + 8) = iVar11;
              return ppiVar29;
            }
            uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (uVar6,*(undefined4 *)PTR_DAT_012842b0,*(undefined4 *)PTR_DAT_012842b4,0);
            iVar7 = func_0x0051eca8(uVar6);
            pppiStack_d8 = (int ***)0x531cb7;
            uStack_e0 = CONCAT44(&ppiStack_c8,uVar6);
            iVar11 = FUN_00e73f58();
            puVar38 = (ushort *)(iVar11 + iVar7);
            if (puVar38 < puVar38 + *(int *)(iVar7 + 8) + -1) {
              ppiVar8 = (int **)0x0;
              puVar25 = puVar38 + 1;
              puVar26 = puVar38;
              do {
                uVar1 = *puVar26;
                puVar26 = puVar25 + 1;
                ppiVar8 = (int **)(((int)ppiVar8 * 0x1f + (uint)uVar1) * 0x1f + (uint)*puVar25);
                puVar25 = puVar25 + 2;
              } while (puVar26 < puVar38 + *(int *)(iVar7 + 8) + -1);
            }
            else {
              ppiVar8 = (int **)0x0;
              puVar26 = puVar38;
            }
            if (puVar26 < puVar38 + *(int *)(iVar7 + 8)) {
              ppiVar8 = (int **)((int)ppiVar8 * 0x1f + (uint)*puVar26);
            }
            return ppiVar8;
          }
          func_0x00e899f0();
        }
        ppiVar29 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(ppiVar29,0);
        uVar45 = func_0x005e8400(ppiVar29);
        puVar37 = (undefined *)((ulonglong)uVar45 >> 0x20);
        ppiVar9 = (int **)uVar45;
        ppiStack_c4 = (int **)(System.Text.StringBuilder::ToString + 1);
        pppiStack_d8 = (int ***)0xa;
        puVar24 = puVar37;
        ppiStack_d4 = ppiVar29;
        ppiStack_cc = ppiVar8;
        ppiStack_c8 = &piStack_b0;
        if (cRam0142700c == '\0') {
          uVar6 = func_0x00e8e7f8(0x67b);
          puVar24 = PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar6;
          cRam0142700c = '\x01';
        }
        piVar21 = (int *)((uint)extraout_r2_03 | (uint)puVar37);
        bVar42 = (int)piVar21 < 0;
        if (!bVar42) {
          piVar21 = ppiVar9[2];
          puVar24 = (undefined *)((int)piVar21 - (int)extraout_r2_03);
        }
        if (bVar42 || (int)puVar24 < (int)puVar37) {
          uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(uVar6,0);
          uVar47 = func_0x005e8400(uVar6);
          piVar17 = (int *)((ulonglong)uVar47 >> 0x20);
          ppiVar8 = (int **)uVar47;
          uStack_e0 = CONCAT44(0x629703,&ppiStack_c8);
          pcStack_f8 = &cRam0142700c;
          piVar21 = piVar17;
          ppiStack_f4 = unaff_r10;
          ppiStack_f0 = param_1;
          ppiStack_ec = (int **)uVar6;
          if (cRam01427010 == '\0') {
            pcStack_e8 = puVar37;
            ppiStack_e4 = ppiVar9;
            uVar6 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar6;
            uVar6 = func_0x00e8e7f8(1);
            piVar21 = (int *)PTR_DAT_0127c380;
            uVar45 = CONCAT44(pcStack_e8,ppiStack_e4);
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          }
          pcStack_e8 = (char *)((ulonglong)uVar45 >> 0x20);
          ppiStack_e4 = (int **)uVar45;
          uVar19 = extraout_r2_04 | (uint)piVar17;
          bVar42 = -1 < (int)uVar19;
          if (bVar42) {
            piVar21 = ppiVar8[2];
            uVar19 = (int)piVar21 - extraout_r2_04;
          }
          if (!(bVar42 && (int)piVar17 <= (int)uVar19)) {
            uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(uVar6,0);
            iVar7 = func_0x005e8400(uVar6);
            puStack_108 = (undefined4 *)0x6297e5;
            uStack_114 = *(undefined4 *)(iVar7 + 8);
            puStack_10c = &uStack_e0;
            ppiVar8 = (int **)System.Text.StringBuilder::Replace();
            return ppiVar8;
          }
          if (ppiVar8[4] != (int *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(ppiVar8);
            uVar45 = CONCAT44(pcStack_e8,ppiStack_e4);
            piVar21 = ppiVar8[2];
          }
          pcStack_e8 = (char *)((ulonglong)uVar45 >> 0x20);
          ppiStack_e4 = (int **)uVar45;
          iVar7 = (int)piVar21 - (int)((int)piVar17 + extraout_r2_04);
          if (0 < iVar7) {
            piVar21 = ppiVar8[3];
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar45 = CONCAT44(pcStack_e8,ppiStack_e4);
            }
            pcStack_e8 = (char *)((ulonglong)uVar45 >> 0x20);
            ppiStack_e4 = (int **)uVar45;
            piStack_fc = (int *)0x0;
            piStack_104 = (int *)((int)piVar17 + extraout_r2_04);
            iStack_100 = iVar7;
            System.String::CharCopy(0,piVar21,piVar17,piVar21);
            piVar21 = ppiVar8[2];
          }
          ppiVar8[2] = (int *)((int)piVar21 - extraout_r2_04);
          return ppiVar8;
        }
        if (puVar37 != (undefined *)0x0 || piVar21 != extraout_r2_03) {
          ppiVar8 = (int **)ppiVar9[3];
          if (ppiVar8 != (int **)0x0) {
            pppiVar34 = &ppiStack_c0;
            piVar21 = extraout_r2_03;
            ppiVar29 = ppiStack_d4;
            ppiVar9 = ppiStack_d0;
            ppiVar10 = ppiStack_cc;
            ppiVar30 = ppiStack_c8;
            pppiVar31 = pppiStack_d8;
            ppiVar40 = ppiStack_c4;
code_r0x0052c3bc:
            pppiVar34[-1] = ppiVar40;
            pppiVar34[-2] = ppiVar30;
            pppiVar34[-3] = ppiVar10;
            pppiVar34[-4] = ppiVar9;
            pppiVar34[-5] = ppiVar29;
            pppiVar34[-6] = param_1;
            pppiVar34[-7] = unaff_r10;
            pppiVar34[-8] = (int **)pppiVar31;
            if (cRam01424f64 == '\x01') {
              iVar7 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar7 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar7;
            }
            if (piVar21 == (int *)0x0) {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)PTR_DAT_0127c380;
              }
              ppiVar29 = (int **)**(int **)(iVar7 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              ppiVar29 = (int **)func_0x00e6e6e4(piVar21);
              iVar7 = FUN_00e73f58();
              iVar11 = FUN_00e73f58();
              System.String::CharCopy
                        (iVar11,(int)ppiVar29 + iVar7,(int)ppiVar8 + iVar11 + (int)puVar37 * 2,
                         piVar21);
            }
            return ppiVar29;
          }
          func_0x00e899f0();
        }
        pppiVar34 = pppiStack_d8;
        ppiVar8 = ppiStack_cc;
        if (cRam01427008 == '\0') {
          ppiVar8 = (int **)0x1;
          uVar6 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        }
        puVar24 = PTR_DAT_0127c380;
        ppiVar29 = (int **)ppiVar9[2];
        if (ppiVar29 == (int **)0x0) {
          iVar7 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar24;
          }
          return (int **)**(undefined4 **)(iVar7 + 0x50);
        }
        if ((int **)ppiVar9[4] != (int **)0x0) {
          return (int **)ppiVar9[4];
        }
        if (ppiVar9[3] != (int *)0x0) {
          iVar7 = System.String::get_Length(ppiVar9[3],0);
          piVar21 = ppiVar9[3];
          if ((int)ppiVar29 < iVar7 >> 1) {
            if (piVar21 != (int *)0x0) {
              ppiVar8 = (int **)System.String::SubstringUnchecked(piVar21,0,ppiVar9[2],0);
              ppiVar9[4] = (int *)ppiVar8;
              return ppiVar8;
            }
          }
          else {
            ppiVar9[4] = piVar21;
            if (piVar21 != (int *)0x0) {
              System.String::InternalSetLength(piVar21,ppiVar9[2],0);
              return (int **)ppiVar9[3];
            }
          }
        }
        uVar19 = func_0x00e899f0();
        pppiStack_d8 = (int ***)0x5f18cb;
        *(undefined1 *)(uVar19 + 0x16) = 1;
        uStack_e0._0_4_ = ppiVar9;
        uStack_e0._4_4_ = &ppiStack_c8;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar19,0);
        pppiVar39 = &ppiStack_d4;
        ppiVar9 = (int **)uStack_e0;
        pppiVar31 = uStack_e0._4_4_;
        pppiVar41 = pppiStack_d8;
        uVar46 = (ulonglong)uVar19;
        uVar4 = CONCAT44(unaff_r10,param_1);
        do {
          uVar3 = uVar46;
          iVar11 = (int)(uVar3 >> 0x20);
          iVar7 = (int)uVar3;
          pppiVar39[-1] = (int **)pppiVar41;
          pppiVar39[-2] = (int **)pppiVar31;
          pppiVar39[-3] = ppiVar8;
          pppiVar39[-4] = ppiVar29;
          pppiVar39[-5] = ppiVar9;
          pppiVar39[-6] = (int **)uVar4;
          pppiVar39[-7] = (int **)(uVar4 >> 0x20);
          pppiVar39[-8] = (int **)pppiVar34;
          ppiVar29 = (int **)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar6 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar6;
            uVar6 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar6;
            uVar6 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar6;
            uVar6 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar6;
            uVar6 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar6;
            uVar6 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar6;
            uVar6 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar6;
            uVar6 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar6;
            cRam01426c70 = '\x01';
          }
          uVar6 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar6);
          ppiVar8 = (int **)func_0x00e860a0(uVar6,1);
          *(int ***)(iVar7 + 0xc) = ppiVar8;
          ppiVar9 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(ppiVar9,0);
          ppiVar9[2] = (int *)0x4000;
          ppiVar9[3] = (int *)0x180;
          ppiVar9[4] = (int *)0x8;
          if (ppiVar8 == (int **)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (ppiVar8[3] == (int *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((ppiVar9 == (int **)0x0) ||
               (iVar20 = func_0x00e87760((*ppiVar8)[6],*ppiVar9), iVar20 != 0)) {
              ppiVar8[4] = (int *)ppiVar9;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar7,0x400,0);
              uVar6 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar7);
              iVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(iVar20,uVar6,0);
              *(int *)(iVar7 + 0x18) = iVar20;
              ppiVar29 = *(int ***)PTR_DAT_01285b9c;
              ppiVar8 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (ppiVar8,iVar7,ppiVar29,0);
              ppiVar9 = (int **)0x0;
              if (iVar20 != 0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar20,ppiVar8,0);
                *(bool *)(iVar7 + 0x14) = iVar11 != 0;
                if (iVar11 == 0) {
                  iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(iVar11,1,0);
                  ppiVar29 = (int **)PTR_DAT_0127fb08;
                  iVar20 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = (int)*ppiVar29;
                  }
                  if (**(char **)(iVar20 + 0x50) == '\0') {
LAB_005f1b7a:
                    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    ppiVar8 = (int **)Mono.Security.Cryptography.KeyPairPersistence::_ctor
                                                (uVar6,iVar11,0);
                    *(undefined4 *)(iVar7 + 0x10) = uVar6;
                    return ppiVar8;
                  }
                  ppiVar9 = (int **)0x0;
                  if (iVar11 != 0) {
                    uVar19 = System.Security.Cryptography.CspParameters::get_Flags(iVar11,0);
                    System.Security.Cryptography.CspParameters::set_Flags(iVar11,uVar19 | 1,0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  ppiVar9 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(ppiVar9,iVar11,0);
                  *(int ***)(iVar7 + 0x10) = ppiVar9;
                  if (ppiVar9 != (int **)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(ppiVar9,0);
                    if (*(int *)(iVar7 + 0x10) != 0) {
                      iVar11 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (*(int *)(iVar7 + 0x10),0);
                      if (iVar11 == 0) {
                        return (int **)0x0;
                      }
                      *(undefined1 *)(iVar7 + 0x15) = 1;
                      if (*(int *)(iVar7 + 0x10) != 0) {
                        uVar6 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (*(int *)(iVar7 + 0x10),0);
                        func_0x00e97d5c(pppiVar39 + -10,8,iVar7);
                        ppiVar8 = (int **)(*(code *)*pppiVar39[-9])(pppiVar39[-10],uVar6);
                        return ppiVar8;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar46 = func_0x005e8400();
          pppiVar39[-0xb] = (int **)0x5f1bb3;
          pppiVar39[-0xc] = (int **)(pppiVar39 + -2);
          pppiVar39[-0xd] = ppiVar9;
          pppiVar39[-0xe] = ppiVar29;
          *(undefined1 *)((int)uVar46 + 0x16) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar46,0);
          ppiVar9 = pppiVar39[-0xe];
          ppiVar29 = pppiVar39[-0xd];
          pppiVar31 = (int ***)pppiVar39[-0xc];
          pppiVar41 = (int ***)pppiVar39[-0xb];
          pppiVar39 = pppiVar39 + -10;
          pppiVar34 = (int ***)(int **)0x400;
          uVar4 = uVar3;
        } while( true );
      }
    }
  }
  uVar45 = func_0x00e899f0();
  puVar24 = PTR_DAT_0127cce0;
  puVar37 = PTR_DAT_0127cb0c;
  ppiVar8 = (int **)((ulonglong)uVar45 >> 0x20);
  iVar7 = (int)uVar45;
  ppiStack_bc = (int **)0x4fe0b;
  puVar35 = (undefined *)0x1;
  piStack_fc = (int *)PTR_DAT_0127cce8;
  ppiStack_e4 = (int **)extraout_r3_00;
  uStack_e0 = unaff_d8;
  pppiStack_d8 = (int ***)param_4;
  ppiStack_d4 = unaff_r10;
  ppiStack_d0 = param_1;
  ppiStack_cc = extraout_r1;
  ppiStack_c8 = param_2;
  ppiStack_c4 = ppiVar29;
  ppiStack_c0 = &piStack_b0;
  do {
    if (cRam0141c22c == '\0') {
      uVar6 = func_0x00e8e7f8(0xad);
      *(undefined4 *)puVar37 = uVar6;
      iVar11 = func_0x00e8e7f8(0x9e);
      *piStack_fc = iVar11;
      uVar6 = func_0x00e8e864(0xe0);
      *(undefined4 *)puVar24 = uVar6;
      cRam0141c22c = '\x01';
    }
    iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x34),0,0);
    if (iVar11 != 1) goto LAB_0004fe98;
    iVar7 = *(int *)(iVar7 + 0x34);
  } while (iVar7 != 0);
  func_0x00e899f0();
LAB_0004fe98:
  uVar6 = get_size(iVar7);
  uVar45 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uVar45 = FloatVectorMult(uVar45,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  pcStack_e8 = (char *)UnityEngine.Mathf::RoundToInt(0,(int)uVar45,0);
  if ((int)pcStack_e8 < 1) {
    return ppiVar8;
  }
  piVar21 = (int *)0x0;
  iVar11 = 0;
  if (ppiVar8 != (int **)0x0) {
    ppiStack_f0 = (int **)0x0;
    iStack_100 = System.String::get_Length(ppiVar8,0);
    if ((ppiStack_b8 != (int **)0x0) && (ppiStack_e4 == (int **)0x1)) {
      ppiStack_f0 = (int **)get_hasSymbols(iVar7);
    }
    ppiStack_f4 = (int **)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x40),0,0);
    ppiStack_ec = ppiVar8;
    if (ppiStack_f4 == (int **)0x0) {
      puStack_108 = (undefined4 *)(iVar7 + 0x44);
      piStack_104 = (int *)(iVar7 + 0x48);
      ppiStack_e4 = (int **)iVar7;
LAB_0004ff7e:
      puVar35 = (undefined *)0x0;
      iVar7 = iStack_100;
LAB_0004ff8a:
      puVar37 = (undefined *)(iVar7 - ((int)pcStack_e8 >> 0x1f));
      puVar24 = puVar35;
      while( true ) {
        puVar35 = puVar24;
        param_1 = ppiStack_d0;
        unaff_r10 = ppiStack_d4;
        ppiVar8 = ppiStack_ec;
        pcVar2 = (char *)iVar7;
        if (0 < iVar7) {
          pcVar2 = pcStack_e8;
        }
        if ((int)pcVar2 < 1) break;
        iVar7 = iVar7 + -1;
        iVar11 = 0;
        piVar21 = (int *)System.String::get_Chars(ppiStack_ec,iVar7,0);
        if (ppiStack_f0 != (int **)0x0) {
          iVar11 = MatchSymbol(ppiStack_e4,ppiVar8,iVar7,iStack_100);
        }
        piVar17 = piStack_fc;
        puVar27 = *(undefined **)((int)ppiStack_e4 + 0x28);
        if (ppiStack_f4 != (int **)0x0) {
          puVar24 = puVar27;
          puVar37 = puVar35;
          if (*(int *)((int)ppiStack_e4 + 0x40) == 0) goto LAB_0005008c;
          iStack_110 = *piStack_104;
          puStack_10c = (undefined8 *)0x0;
          iVar11 = UnityEngine.Font::GetCharacterInfo
                             (*(int *)((int)ppiStack_e4 + 0x40),piVar21,
                              *(undefined4 *)(*piStack_fc + 0x50),*puStack_108);
          if (iVar11 == 1) {
            uVar45 = FPToFixed(CONCAT44(extraout_s1_00,
                                        *(undefined4 *)(*(int *)(*piVar17 + 0x50) + 0x24)),0,0,3,
                               0x20);
            puVar27 = puVar27 + (int)uVar45;
          }
          goto LAB_0004ff88;
        }
        if (iVar11 != 0) {
          iVar11 = BMSymbol::get_advance(iVar11,0);
          puVar27 = puVar27 + iVar11;
          goto LAB_0004ff88;
        }
        puVar24 = puVar35;
        pcStack_f8 = puVar27;
        if (*(int *)((int)ppiStack_e4 + 0x24) == 0) goto LAB_0005008c;
        puVar12 = (undefined *)BMFont::GetGlyph(*(int *)((int)ppiStack_e4 + 0x24),piVar21,0);
        pcVar2 = pcStack_e8;
        puVar37 = puVar37 + -1;
        puVar24 = (undefined *)0x0;
        if (puVar12 != (undefined *)0x0) goto code_r0x0004fff6;
      }
      piVar21 = (int *)(iStack_100 - (int)puVar37);
      ppiStack_d0 = (int **)pppiStack_d8;
      if (cRam01424f60 == '\0') {
        uVar6 = func_0x00e8e7f8(0x67b,puVar37,piVar21,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar6;
        uVar6 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar6;
        uVar6 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar6;
        uVar6 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar6;
        uVar6 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar6;
        uVar6 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar6;
        cRam01424f60 = '\x01';
      }
      if ((int)piVar21 < 0) {
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar18 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar23 = &PTR_DAT_01281500;
      }
      else {
        if ((int)puVar37 < 0) {
          uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar18 = &PTR_DAT_01284234;
        }
        else {
          piVar17 = ppiVar8[2];
          if ((int)puVar37 <= (int)piVar17) {
            if ((int)piVar17 - (int)piVar21 < (int)puVar37) {
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar18 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (puVar37 == (undefined *)0x0 && piVar17 == piVar21) {
              return ppiVar8;
            }
            ppiVar29 = ppiStack_cc;
            ppiVar9 = ppiStack_c8;
            ppiVar10 = ppiStack_c4;
            ppiVar30 = ppiStack_c0;
            pppiVar31 = (int ***)ppiStack_d0;
            ppiVar40 = ppiStack_bc;
            goto code_r0x0052c3bc;
          }
          uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar18 = &PTR_DAT_01284250;
        }
        ppuVar23 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (uVar6,*(undefined4 *)*ppuVar23,*(undefined4 *)*ppuVar18,0);
      func_0x0051eca8(uVar6);
      ppiStack_d4 = (int **)(System.String::op_Equality + 1);
      uStack_e0 = CONCAT44(ppiVar8,puVar37);
      pcStack_e8 = &cRam01424f60;
      ppiStack_e4 = (int **)uVar6;
      pppiStack_d8 = &ppiStack_c0;
      if (cRam014250a0 == '\x01') {
        iVar7 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar7 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar7;
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_00 == extraout_r2_02) {
        return (int **)0x1;
      }
      if (extraout_r1_00 == 0 || extraout_r2_02 == 0) {
        return (int **)0x0;
      }
      iVar7 = *(int *)(extraout_r1_00 + 8);
      if (iVar7 != *(int *)(extraout_r2_02 + 8)) {
        return (int **)0x0;
      }
      piVar21 = (int *)(extraout_r2_02 + 0xc);
      piVar17 = (int *)(extraout_r1_00 + 0xc);
      for (; 7 < iVar7; iVar7 = iVar7 + -8) {
        iVar11 = *piVar21;
        iVar20 = *piVar17;
        bVar42 = iVar20 != iVar11;
        if (!bVar42) {
          iVar20 = piVar21[1];
          iVar11 = piVar17[1];
        }
        if (bVar42 || iVar11 != iVar20) {
          return (int **)0x0;
        }
        iVar20 = piVar21[2];
        iVar11 = piVar17[2];
        bVar42 = iVar11 != iVar20;
        if (!bVar42) {
          iVar20 = piVar21[3];
          iVar11 = piVar17[3];
        }
        if (bVar42 || iVar11 != iVar20) {
          return (int **)0x0;
        }
        piVar21 = piVar21 + 4;
        piVar17 = piVar17 + 4;
      }
      if (3 < iVar7) {
        if (*piVar17 != *piVar21) {
          return (int **)0x0;
        }
        if (piVar17[1] != piVar21[1]) {
          return (int **)0x0;
        }
        iVar7 = iVar7 + -4;
        piVar21 = piVar21 + 2;
        piVar17 = piVar17 + 2;
      }
      if (1 < iVar7) {
        if (*piVar17 != *piVar21) {
          return (int **)0x0;
        }
        iVar7 = iVar7 + -2;
        piVar21 = piVar21 + 1;
        piVar17 = piVar17 + 1;
      }
      if (iVar7 == 0) {
        return (int **)0x1;
      }
      return (int **)(uint)((short)*piVar17 == (short)*piVar21);
    }
    puVar35 = *(undefined **)(iVar7 + 0x40);
    iVar11 = *(int *)puVar24;
    piVar21 = (int *)func_0x00e919f4(*(undefined4 *)puVar37);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar21,iVar7,iVar11,0);
    if (puVar35 != (undefined *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback(puVar35,piVar21,0);
      puVar24 = (undefined *)0x0;
      if (*(int *)(iVar7 + 0x40) != 0) {
        piVar21 = (int *)(iVar7 + 0x48);
        puStack_108 = (undefined4 *)(iVar7 + 0x44);
        iStack_110 = 0;
        piStack_104 = piVar21;
        UnityEngine.Font::RequestCharactersInTexture
                  (*(int *)(iVar7 + 0x40),ppiStack_ec,*puStack_108,*piVar21);
        if (*(int *)(iVar7 + 0x40) != 0) {
          ppiStack_e4 = (int **)iVar7;
          UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar7 + 0x40),0,0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  uVar45 = func_0x00e899f0();
  ppiVar8 = (int **)((ulonglong)uVar45 >> 0x20);
  iVar20 = (int)uVar45;
  uStack_114 = 0x50091;
  iStack_130 = iVar11;
  puStack_12c = puVar35;
  puStack_128 = puVar37;
  puStack_124 = puVar24;
  iStack_120 = iVar7;
  piStack_11c = piVar21;
  pppiStack_118 = &ppiStack_c0;
  if (cRam0141c230 == '\0') {
    uVar6 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar6;
    uVar6 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar6;
  }
  puVar5 = puStack_10c;
  aiStack_13c[0] = 0;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar20 + 0x34),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar20 + 0x34) != 0) {
      ppiVar8 = (int **)WrapText(*(int *)(iVar20 + 0x34),ppiVar8,extraout_r2_01,extraout_r3_01);
      return ppiVar8;
    }
    goto LAB_0005061e;
  }
  uVar6 = get_size(iVar20);
  uVar45 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uVar45 = FloatVectorMult(uVar45,CONCAT44(extraout_r2_01,extraout_r2_01),2,0x20);
  iVar7 = UnityEngine.Mathf::RoundToInt(0,(int)uVar45,0);
  if (iVar7 < 1) {
    return ppiVar8;
  }
  iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar11,0);
  aiStack_13c[0] = iVar11;
  if (ppiVar8 == (int **)0x0) goto LAB_0005061e;
  iStack_184 = 0;
  iVar13 = System.String::get_Length(ppiVar8,0);
  if ((puVar5 != (undefined8 *)0x0) && (iStack_110 == 1)) {
    iStack_184 = get_hasSymbols(iVar20);
  }
  iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar20 + 0x40),0,0);
  if (iVar14 == 1) {
    iVar28 = *(int *)(iVar20 + 0x40);
    uVar32 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar6,iVar20,uVar32,0);
    if (iVar28 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar28,uVar6,0);
    if (*(int *)(iVar20 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar20 + 0x40),ppiVar8,*(undefined4 *)(iVar20 + 0x44),
               *(undefined4 *)(iVar20 + 0x48));
    if (*(int *)(iVar20 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar20 + 0x40),0,0);
  }
  puVar35 = PTR_DAT_0127cce8;
  puVar37 = PTR_DAT_0127c7d4;
  puVar24 = PTR_DAT_0127c380;
  if (0 < iVar13) {
    bVar42 = true;
    iVar28 = 0;
    iStack_168 = 0;
    iVar33 = 0;
    iVar36 = 0;
    iStack_154 = 1;
    iStack_15c = iVar7;
LAB_000502b6:
    iVar15 = System.String::get_Chars(ppiVar8,iVar36,0);
    if (iVar15 == 10) {
      if (iStack_154 == extraout_r3_01 || extraout_r3_01 == 1) goto LAB_000505e0;
      if (iVar33 < iVar36) {
        uVar6 = System.String::Substring(ppiVar8,iVar33,iVar36 + 1 + iVar28,0);
        if (iVar11 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar11,uVar6,0);
      }
      else {
        if (iVar11 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar11,10,0);
      }
      iVar33 = iVar36 + 1;
LAB_00050398:
      iStack_154 = iStack_154 + 1;
      iStack_168 = 0;
      bVar42 = true;
      iStack_15c = iVar7;
    }
    else {
      if (((iVar15 == 0x20) && (iStack_168 != 0x20)) && (iVar33 < iVar36)) {
        uVar6 = System.String::Substring(ppiVar8,iVar33,iVar36 + 1 + iVar28,0);
        if (iVar11 == 0) goto LAB_0005061e;
        bVar42 = false;
        iVar28 = System.Text.StringBuilder::Append(iVar11,uVar6,0);
        iStack_168 = 0x20;
        iVar33 = iVar36 + 1;
      }
      else {
        iVar28 = iVar15;
      }
      if (iVar15 == 0x5b) {
        iVar28 = iStack_110;
      }
      if ((iVar15 == 0x5b && iVar28 == 1) && (iVar28 = iVar36 + 2, iVar28 < iVar13)) {
        iVar22 = iVar36 + 1;
        iVar16 = System.String::get_Chars(ppiVar8,iVar22,0);
        if ((iVar16 == 0x2d) &&
           (iVar16 = System.String::get_Chars(ppiVar8,iVar28,0), iVar16 == 0x5d)) {
          iVar36 = iVar28;
          goto LAB_000505d0;
        }
        iVar28 = iVar36 + 7;
        if ((iVar28 < iVar13) &&
           (iVar16 = System.String::get_Chars(ppiVar8,iVar28,0), iVar16 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_14c,0,ppiVar8,iVar22);
          uVar6 = NGUITools::EncodeColor(0,uStack_14c,uStack_148,uStack_144);
          iVar16 = System.String::Substring(ppiVar8,iVar22,6,0);
          if (iVar16 != 0) {
            uVar32 = System.String::ToUpper(iVar16,0);
            if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar16 = System.String::op_Equality(0,uVar6,uVar32,0);
            if (iVar16 != 0) {
              iVar36 = iVar28;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_184 == 1) {
        iStack_17c = MatchSymbol(iVar20,ppiVar8,iVar36,iVar13);
      }
      else {
        iStack_17c = 0;
      }
      iVar28 = *(int *)(iVar20 + 0x28);
      if (iVar14 == 0) {
        if (iStack_17c != 0) {
          iVar16 = BMSymbol::get_advance(iStack_17c,0);
          goto LAB_000504b4;
        }
        iStack_17c = 0;
        if (*(int *)(iVar20 + 0x24) == 0) goto LAB_0005061e;
        iVar16 = BMFont::GetGlyph(*(int *)(iVar20 + 0x24),iVar15,0);
        if (iVar16 != 0) {
          iVar22 = *(int *)(iVar16 + 0x24);
          if (iStack_168 != 0) {
            iVar16 = BMGlyph::GetKerning(iVar16,iStack_168,0);
            iVar22 = iVar22 + iVar16;
          }
          iVar28 = iVar28 + iVar22;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(iVar20 + 0x40) == 0) goto LAB_0005061e;
        iVar16 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(iVar20 + 0x40),iVar15,*(undefined4 *)(*(int *)puVar35 + 0x50),
                            *(undefined4 *)(iVar20 + 0x44));
        if (iVar16 == 1) {
          iVar16 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar35 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar28 = iVar28 + iVar16;
        }
LAB_000504be:
        iStack_15c = iStack_15c - iVar28;
        if (iStack_15c < 0) {
          if ((extraout_r3_01 != 1 && !bVar42) && (iStack_154 != extraout_r3_01)) {
            while ((iVar28 = iVar13, iVar33 < iVar13 &&
                   (iVar28 = System.String::get_Chars(ppiVar8,iVar33,0), iVar28 == 0x20))) {
              iVar33 = iVar33 + 1;
            }
            EndLine(iVar28,aiStack_13c);
            iVar36 = iVar33 + -1;
            goto LAB_00050398;
          }
          uVar6 = UnityEngine.Mathf::Max(0,0,iVar36 - iVar33,0);
          uVar6 = System.String::Substring(ppiVar8,iVar33,uVar6,0);
          if (iVar11 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar11,uVar6,0);
          if (iStack_154 == extraout_r3_01 || extraout_r3_01 == 1) goto LAB_00050606;
          EndLine(iStack_154,aiStack_13c);
          iVar33 = iVar36;
          if (iVar15 == 0x20) {
            iVar33 = iVar36 + 1;
          }
          iStack_168 = 0;
          iStack_15c = iVar7;
          if (iVar15 != 0x20) {
            iStack_15c = iVar7 - iVar28;
          }
          iStack_154 = iStack_154 + 1;
          bVar42 = true;
        }
        else {
          iStack_168 = iVar15;
        }
        if (iVar14 == 0 && iStack_17c != 0) {
          iStack_168 = 0;
          iVar28 = BMSymbol::get_length(iStack_17c,0);
          iVar36 = iVar28 + iVar36 + -1;
        }
      }
    }
LAB_000505d0:
    iVar28 = -iVar33;
    iVar36 = iVar36 + 1;
    if (iVar13 <= iVar36) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (iVar11 != 0) {
LAB_00050606:
    ppiVar8 = (int **)System.Text.StringBuilder::ToString(iVar11,0);
    return ppiVar8;
  }
LAB_0005061e:
  func_0x00e899f0();
  ppiVar8 = (int **)WrapText();
  return ppiVar8;
code_r0x0004fff6:
  iVar11 = *(int *)(puVar12 + 0x24);
  if (puVar35 == (undefined *)0x0) {
    iVar20 = 0;
  }
  else {
    iVar20 = BMGlyph::GetKerning(puVar35,piVar21,0);
  }
  puVar27 = pcStack_f8 + iVar20 + iVar11;
  pcStack_e8 = pcVar2;
  puVar35 = puVar12;
LAB_0004ff88:
  pcStack_e8 = (char *)((int)pcStack_e8 - (int)puVar27);
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar33 < iVar36) {
    uVar6 = System.String::Substring(ppiVar8,iVar33,iVar36 - iVar33,0);
    if (iVar11 != 0) {
      System.Text.StringBuilder::Append(iVar11,uVar6,0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}



// BMSymbol_o* UIFont__MatchSymbol (UIFont_o* __this, System_String_o* text, int32_t offset, int32_t textLength, const MethodInfo* method);
// RVA 0x4bcd8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

code * UIFont::MatchSymbol(int param_1,int param_2,int param_3,code *param_4)

{
  ushort uVar1;
  char *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined **ppuVar17;
  int iVar18;
  code *pcVar19;
  uint uVar20;
  code *extraout_r1;
  int iVar21;
  undefined **ppuVar22;
  int extraout_r1_00;
  int *piVar23;
  undefined *puVar24;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  ushort *puVar25;
  uint extraout_r2_02;
  uint extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  ushort *puVar26;
  code *unaff_r4;
  undefined *puVar27;
  code *pcVar28;
  code *unaff_r5;
  int iVar29;
  code *pcVar30;
  code **ppcVar31;
  code *unaff_r8;
  undefined4 uVar32;
  int iVar33;
  code *unaff_r10;
  undefined *puVar34;
  int iVar35;
  code *unaff_r11;
  undefined *puVar36;
  ushort *puVar37;
  code **ppcVar38;
  code *pcVar39;
  bool bVar40;
  bool bVar41;
  undefined4 extraout_s1;
  undefined8 uVar42;
  ulonglong uVar43;
  undefined8 uVar44;
  int iStack_114;
  int iStack_10c;
  int iStack_f8;
  int iStack_ec;
  int iStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int aiStack_cc [3];
  int iStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  int iStack_b0;
  int *piStack_ac;
  code **ppcStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  int *piStack_94;
  int iStack_90;
  int *piStack_8c;
  char *pcStack_88;
  code *pcStack_84;
  code *pcStack_80;
  code *pcStack_7c;
  char *pcStack_78;
  code *pcStack_74;
  code *pcStack_68;
  code *pcStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_34 = param_1;
  iStack_30 = param_3;
  iStack_2c = param_2;
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    pcVar5 = (code *)(*(code *)*uStack_24)(uStack_28);
    if ((pcVar5 != (code *)0x0) && (0 < (int)pcVar5)) {
      iStack_38 = (int)param_4 - iStack_30;
      param_4 = (code *)0x0;
      do {
        if (*(int *)(iStack_34 + 0x3c) == 0) goto LAB_0004fdac;
        func_0x00e97d5c(&uStack_28,0x1f);
        unaff_r11 = (code *)(*(code *)*uStack_24)(uStack_28,param_4);
        unaff_r5 = pcVar5;
        if (unaff_r11 == (code *)0x0) goto LAB_0004fdac;
        unaff_r8 = (code *)BMSymbol::get_length(unaff_r11,0);
        if ((unaff_r8 != (code *)0x0) && ((int)unaff_r8 <= iStack_38)) {
          if (0 < (int)unaff_r8) {
            if (iStack_2c == 0) goto LAB_0004fdb0;
            unaff_r10 = (code *)0x0;
            do {
              unaff_r4 = (code *)System.String::get_Chars(iStack_2c,unaff_r10 + iStack_30,0);
              if (*(int *)(unaff_r11 + 8) == 0) goto LAB_0004fdac;
              pcVar6 = (code *)System.String::get_Chars(*(int *)(unaff_r11 + 8),unaff_r10,0);
              if (unaff_r4 != pcVar6) goto LAB_0004fd96;
              unaff_r10 = unaff_r10 + 1;
            } while ((int)unaff_r10 < (int)unaff_r8);
          }
          uVar7 = get_atlas(iStack_34);
          iVar8 = BMSymbol::Validate(unaff_r11,uVar7,0);
          if (iVar8 != 0) {
            return unaff_r11;
          }
        }
LAB_0004fd96:
        param_4 = param_4 + 1;
      } while ((int)param_4 < (int)pcVar5);
    }
    return (code *)0x0;
  }
LAB_0004fdac:
  func_0x00e899f0();
LAB_0004fdb0:
  func_0x00e899f0();
  uStack_3c = 0x4fdb5;
  ppcVar31 = &pcStack_48;
  pcStack_48 = unaff_r4;
  pcStack_44 = unaff_r5;
  iStack_40 = (int)register0x00000054 + -8;
  if (*(int *)extraout_r1 != 0) {
    iVar8 = System.Text.StringBuilder::get_Length(*(int *)extraout_r1,0);
    if (iVar8 < 2) {
LAB_0004fdf4:
      pcStack_4c = pcStack_48;
      pcVar5 = *(code **)extraout_r1;
      if (pcVar5 != (code *)0x0) {
        pcStack_48 = pcStack_44;
        iVar8 = *(int *)(pcVar5 + 8) + 1;
        pcStack_44 = param_4;
        if (*(int *)(pcVar5 + 0x10) == 0) {
          if (*(int *)(pcVar5 + 0xc) == 0) goto LAB_0061d9ae;
          iVar9 = System.String::get_Length(*(int *)(pcVar5 + 0xc),0,0);
          if (iVar9 < iVar8) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pcVar5,iVar8);
        }
        if (*(int *)(pcVar5 + 0xc) != 0) {
          System.String::InternalSetChar(*(int *)(pcVar5 + 0xc),*(undefined4 *)(pcVar5 + 8),10,0);
          *(int *)(pcVar5 + 8) = iVar8;
          return pcVar5;
        }
LAB_0061d9ae:
        uVar42 = func_0x00e899f0();
        iVar18 = (int)((ulonglong)uVar42 >> 0x20);
        iVar9 = (int)uVar42;
        pcStack_50 = (code *)0x61d9b3;
        pcStack_58 = (code *)0xa;
        pcStack_64 = unaff_r8;
        pcStack_60 = pcVar5;
        pcStack_5c = (code *)iVar8;
        pcStack_54 = (code *)&iStack_40;
        if (cRam01426fe8 == '\0') {
          uVar7 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        }
        System.Object::_ctor(iVar9,0);
        puVar24 = PTR_DAT_0127c380;
        if (iVar18 == 0) {
          iVar8 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar24;
          }
          iVar18 = **(int **)(iVar8 + 0x50);
          if (iVar18 == 0) {
            iVar8 = func_0x00e899f0();
            pcStack_74 = *(code **)(iVar8 + 8);
            pcVar5 = (code *)System.Text.StringBuilder::Replace();
            return pcVar5;
          }
        }
        pcVar5 = (code *)System.String::get_Length(iVar18,0);
        *(code **)(iVar9 + 8) = pcVar5;
        *(int *)(iVar9 + 0xc) = iVar18;
        *(int *)(iVar9 + 0x10) = iVar18;
        *(undefined4 *)(iVar9 + 0x14) = 0x7fffffff;
        return pcVar5;
      }
    }
    else if (*(int *)extraout_r1 != 0) {
      unaff_r5 = (code *)(iVar8 + -1);
      iVar9 = System.Text.StringBuilder::get_Chars(*(int *)extraout_r1,unaff_r5,0);
      pcStack_4c = pcStack_48;
      if (iVar9 != 0x20) goto LAB_0004fdf4;
      pcVar5 = *(code **)extraout_r1;
      if (pcVar5 != (code *)0x0) {
        pcStack_48 = pcStack_44;
        pcStack_44 = param_4;
        pcStack_50 = unaff_r8;
        if (cRam01427004 == '\0') {
          uVar7 = func_0x00e8e7f8(0x636,unaff_r5,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar7;
          cRam01427004 = '\x01';
        }
        pcVar6 = *(code **)(pcVar5 + 8);
        bVar41 = SBORROW4((int)pcVar6,(int)unaff_r5);
        bVar40 = pcVar6 == unaff_r5;
        iVar9 = (int)pcVar6 - (int)unaff_r5;
        if ((int)unaff_r5 < (int)pcVar6) {
          bVar41 = SBORROW4((int)unaff_r5,-1);
          bVar40 = unaff_r5 == (code *)0xffffffff;
          iVar9 = iVar8;
        }
        pcStack_60 = unaff_r5;
        if (!bVar40 && iVar9 < 0 == bVar41) {
          if (*(int *)(pcVar5 + 0x10) != 0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pcVar5);
          }
          iVar8 = *(int *)(pcVar5 + 0xc);
          if (iVar8 != 0) {
            if (cRam01425064 == '\0') {
              uVar7 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
              uVar7 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar7;
              cRam01425064 = '\x01';
            }
            pcVar6 = *(code **)(iVar8 + 8);
            pcVar5 = pcVar6;
            if (unaff_r5 < pcVar6) {
              pcVar5 = (code *)(iVar8 + (int)unaff_r5 * 2);
            }
            if (unaff_r5 < pcVar6) {
              *(undefined2 *)(pcVar5 + 0xc) = 10;
              return pcVar5;
            }
            pcVar5 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pcVar5,*(undefined4 *)PTR_DAT_012842ac,0);
            uVar42 = func_0x0051eca8(pcVar5);
            iVar18 = (int)((ulonglong)uVar42 >> 0x20);
            iVar9 = (int)uVar42;
            pcStack_54 = (code *)0x531bf7;
            pcStack_64 = pcVar5;
            pcStack_5c = (code *)iVar8;
            pcStack_58 = (code *)&iStack_40;
            if (cRam01425068 == '\0') {
              uVar7 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
              uVar7 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar7;
              uVar7 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar7;
              cRam01425068 = '\x01';
            }
            if (iVar18 <= *(int *)(iVar9 + 8)) {
              pcVar6 = (code *)(iVar9 + 0xc + *(int *)(iVar9 + 8) * 2);
              for (pcVar5 = (code *)(iVar9 + 0xc + iVar18 * 2); pcVar5 < pcVar6; pcVar5 = pcVar5 + 2
                  ) {
                *(undefined2 *)pcVar5 = 0;
              }
              *(int *)(iVar9 + 8) = iVar18;
              return pcVar6;
            }
            uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (uVar7,*(undefined4 *)PTR_DAT_012842b0,*(undefined4 *)PTR_DAT_012842b4,0);
            iVar8 = func_0x0051eca8(uVar7);
            iVar9 = FUN_00e73f58();
            puVar37 = (ushort *)(iVar9 + iVar8);
            if (puVar37 < puVar37 + *(int *)(iVar8 + 8) + -1) {
              pcVar5 = (code *)0x0;
              puVar25 = puVar37 + 1;
              puVar26 = puVar37;
              do {
                uVar1 = *puVar26;
                puVar26 = puVar25 + 1;
                pcVar5 = (code *)(((int)pcVar5 * 0x1f + (uint)uVar1) * 0x1f + (uint)*puVar25);
                puVar25 = puVar25 + 2;
              } while (puVar26 < puVar37 + *(int *)(iVar8 + 8) + -1);
            }
            else {
              pcVar5 = (code *)0x0;
              puVar26 = puVar37;
            }
            if (puVar26 < puVar37 + *(int *)(iVar8 + 8)) {
              pcVar5 = (code *)((int)pcVar5 * 0x1f + (uint)*puVar26);
            }
            return pcVar5;
          }
          func_0x00e899f0();
        }
        pcVar19 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(pcVar19,0);
        uVar42 = func_0x005e8400(pcVar19);
        puVar36 = (undefined *)((ulonglong)uVar42 >> 0x20);
        pcVar28 = (code *)uVar42;
        pcStack_54 = System.Text.StringBuilder::ToString + 1;
        pcStack_68 = (code *)0xa;
        pcVar6 = pcStack_68;
        puVar24 = puVar36;
        pcStack_64 = pcVar19;
        pcStack_5c = pcVar5;
        pcStack_58 = (code *)&iStack_40;
        if (cRam0142700c == '\0') {
          uVar7 = func_0x00e8e7f8(0x67b);
          puVar24 = PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
          cRam0142700c = '\x01';
        }
        uVar20 = extraout_r2_02 | (uint)puVar36;
        bVar40 = (int)uVar20 < 0;
        if (!bVar40) {
          uVar20 = *(uint *)(pcVar28 + 8);
          puVar24 = (undefined *)(uVar20 - extraout_r2_02);
        }
        if (bVar40 || (int)puVar24 < (int)puVar36) {
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(uVar7,0);
          uVar44 = func_0x005e8400(uVar7);
          puVar34 = (undefined *)((ulonglong)uVar44 >> 0x20);
          pcVar5 = (code *)uVar44;
          pcStack_88 = &cRam0142700c;
          puVar24 = puVar34;
          pcStack_84 = unaff_r10;
          pcStack_80 = unaff_r11;
          pcStack_7c = (code *)uVar7;
          if (cRam01427010 == '\0') {
            pcStack_78 = puVar36;
            pcStack_74 = pcVar28;
            uVar7 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
            uVar7 = func_0x00e8e7f8(1);
            puVar24 = PTR_DAT_0127c380;
            uVar42 = CONCAT44(pcStack_78,pcStack_74);
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
          }
          pcStack_78 = (char *)((ulonglong)uVar42 >> 0x20);
          pcStack_74 = (code *)uVar42;
          uVar20 = extraout_r2_03 | (uint)puVar34;
          bVar40 = -1 < (int)uVar20;
          if (bVar40) {
            puVar24 = *(undefined **)(pcVar5 + 8);
            uVar20 = (int)puVar24 - extraout_r2_03;
          }
          if (!(bVar40 && (int)puVar34 <= (int)uVar20)) {
            uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(uVar7,0);
            iVar8 = func_0x005e8400(uVar7);
            puStack_98 = (undefined4 *)0x6297e5;
            uStack_a4 = *(undefined4 *)(iVar8 + 8);
            piStack_9c = aiStack_cc + 0x17;
            pcVar5 = (code *)System.Text.StringBuilder::Replace();
            return pcVar5;
          }
          if (*(int *)(pcVar5 + 0x10) != 0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pcVar5);
            uVar42 = CONCAT44(pcStack_78,pcStack_74);
            puVar24 = *(undefined **)(pcVar5 + 8);
          }
          pcStack_78 = (char *)((ulonglong)uVar42 >> 0x20);
          pcStack_74 = (code *)uVar42;
          iVar8 = (int)puVar24 - (int)(puVar34 + extraout_r2_03);
          if (0 < iVar8) {
            uVar7 = *(undefined4 *)(pcVar5 + 0xc);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar42 = CONCAT44(pcStack_78,pcStack_74);
            }
            pcStack_78 = (char *)((ulonglong)uVar42 >> 0x20);
            pcStack_74 = (code *)uVar42;
            piStack_8c = (int *)0x0;
            piStack_94 = (int *)(puVar34 + extraout_r2_03);
            iStack_90 = iVar8;
            System.String::CharCopy(0,uVar7,puVar34,uVar7);
            puVar24 = *(undefined **)(pcVar5 + 8);
          }
          *(uint *)(pcVar5 + 8) = (int)puVar24 - extraout_r2_03;
          return pcVar5;
        }
        if (puVar36 != (undefined *)0x0 || uVar20 != extraout_r2_02) {
          pcVar5 = *(code **)(pcVar28 + 0xc);
          if (pcVar5 != (code *)0x0) {
            ppcVar31 = &pcStack_50;
            uVar20 = extraout_r2_02;
            pcVar6 = pcStack_64;
            pcVar19 = pcStack_60;
            pcVar28 = pcStack_5c;
            pcVar30 = pcStack_58;
            pcVar39 = pcStack_54;
code_r0x0052c3bc:
            ppcVar31[-1] = pcVar39;
            ppcVar31[-2] = pcVar30;
            ppcVar31[-3] = pcVar28;
            ppcVar31[-4] = pcVar19;
            ppcVar31[-5] = pcVar6;
            ppcVar31[-6] = unaff_r11;
            ppcVar31[-7] = unaff_r10;
            ppcVar31[-8] = pcStack_68;
            if (cRam01424f64 == '\x01') {
              iVar8 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar8 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar8;
            }
            if (uVar20 == 0) {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)PTR_DAT_0127c380;
              }
              pcVar6 = (code *)**(int **)(iVar8 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pcVar6 = (code *)func_0x00e6e6e4(uVar20);
              iVar8 = FUN_00e73f58();
              iVar9 = FUN_00e73f58();
              System.String::CharCopy(iVar9,pcVar6 + iVar8,pcVar5 + iVar9 + (int)puVar36 * 2,uVar20)
              ;
            }
            return pcVar6;
          }
          func_0x00e899f0();
        }
        ppcVar31 = &pcStack_58;
        pcVar5 = pcStack_5c;
        if (cRam01427008 == '\0') {
          pcVar5 = (code *)0x1;
          uVar7 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        }
        puVar24 = PTR_DAT_0127c380;
        pcVar19 = *(code **)(pcVar28 + 8);
        if (pcVar19 == (code *)0x0) {
          iVar8 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar24;
          }
          return (code *)**(undefined4 **)(iVar8 + 0x50);
        }
        if (*(code **)(pcVar28 + 0x10) != (code *)0x0) {
          return *(code **)(pcVar28 + 0x10);
        }
        if (*(int *)(pcVar28 + 0xc) != 0) {
          iVar8 = System.String::get_Length(*(int *)(pcVar28 + 0xc),0);
          iVar9 = *(int *)(pcVar28 + 0xc);
          if ((int)pcVar19 < iVar8 >> 1) {
            if (iVar9 != 0) {
              pcVar5 = (code *)System.String::SubstringUnchecked
                                         (iVar9,0,*(undefined4 *)(pcVar28 + 8),0);
              *(code **)(pcVar28 + 0x10) = pcVar5;
              return pcVar5;
            }
          }
          else {
            *(int *)(pcVar28 + 0x10) = iVar9;
            if (iVar9 != 0) {
              System.String::InternalSetLength(iVar9,*(undefined4 *)(pcVar28 + 8),0);
              return *(code **)(pcVar28 + 0xc);
            }
          }
        }
        uVar20 = func_0x00e899f0();
        pcStack_68 = (code *)0x5f18cb;
        *(undefined1 *)(uVar20 + 0x16) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar20,0);
        ppcVar38 = &pcStack_64;
        uVar43 = (ulonglong)uVar20;
        uVar4 = CONCAT44(unaff_r10,unaff_r11);
        do {
          uVar3 = uVar43;
          iVar9 = (int)(uVar3 >> 0x20);
          iVar8 = (int)uVar3;
          ppcVar38[-1] = pcStack_68;
          ppcVar38[-2] = (code *)ppcVar31;
          ppcVar38[-3] = pcVar5;
          ppcVar38[-4] = pcVar19;
          ppcVar38[-5] = pcVar28;
          ppcVar38[-6] = (code *)uVar4;
          ppcVar38[-7] = (code *)(uVar4 >> 0x20);
          ppcVar38[-8] = pcVar6;
          pcVar6 = (code *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar7 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar7;
            uVar7 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar7;
            uVar7 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar7;
            uVar7 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar7;
            uVar7 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar7;
            uVar7 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar7;
            uVar7 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar7;
            uVar7 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar7;
            cRam01426c70 = '\x01';
          }
          uVar7 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar7);
          pcVar5 = (code *)func_0x00e860a0(uVar7,1);
          *(code **)(iVar8 + 0xc) = pcVar5;
          pcVar19 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pcVar19,0);
          *(undefined4 *)(pcVar19 + 8) = 0x4000;
          *(undefined4 *)(pcVar19 + 0xc) = 0x180;
          *(undefined4 *)(pcVar19 + 0x10) = 8;
          if (pcVar5 == (code *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (*(int *)(pcVar5 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pcVar19 == (code *)0x0) ||
               (iVar18 = func_0x00e87760(*(undefined4 *)(*(int *)pcVar5 + 0x18),
                                         *(undefined4 *)pcVar19), iVar18 != 0)) {
              *(code **)(pcVar5 + 0x10) = pcVar19;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar8,0x400,0);
              uVar7 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar8);
              iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(iVar18,uVar7,0);
              *(int *)(iVar8 + 0x18) = iVar18;
              pcVar6 = *(code **)PTR_DAT_01285b9c;
              pcVar5 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pcVar5,iVar8,pcVar6,0);
              pcVar19 = (code *)0x0;
              if (iVar18 != 0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar18,pcVar5,0);
                *(bool *)(iVar8 + 0x14) = iVar9 != 0;
                if (iVar9 == 0) {
                  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(iVar9,1,0);
                  pcVar6 = (code *)PTR_DAT_0127fb08;
                  iVar18 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)pcVar6;
                  }
                  if (**(char **)(iVar18 + 0x50) == '\0') {
LAB_005f1b7a:
                    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    pcVar5 = (code *)Mono.Security.Cryptography.KeyPairPersistence::_ctor
                                               (uVar7,iVar9,0);
                    *(undefined4 *)(iVar8 + 0x10) = uVar7;
                    return pcVar5;
                  }
                  pcVar19 = (code *)0x0;
                  if (iVar9 != 0) {
                    uVar20 = System.Security.Cryptography.CspParameters::get_Flags(iVar9,0);
                    System.Security.Cryptography.CspParameters::set_Flags(iVar9,uVar20 | 1,0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pcVar19 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pcVar19,iVar9,0);
                  *(code **)(iVar8 + 0x10) = pcVar19;
                  if (pcVar19 != (code *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(pcVar19,0);
                    if (*(int *)(iVar8 + 0x10) != 0) {
                      iVar9 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (*(int *)(iVar8 + 0x10),0);
                      if (iVar9 == 0) {
                        return (code *)0x0;
                      }
                      *(undefined1 *)(iVar8 + 0x15) = 1;
                      if (*(int *)(iVar8 + 0x10) != 0) {
                        uVar7 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (*(int *)(iVar8 + 0x10),0);
                        func_0x00e97d5c(ppcVar38 + -10,8,iVar8);
                        pcVar5 = (code *)(**(code **)ppcVar38[-9])(ppcVar38[-10],uVar7);
                        return pcVar5;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar43 = func_0x005e8400();
          ppcVar38[-0xb] = (code *)0x5f1bb3;
          ppcVar38[-0xc] = (code *)(ppcVar38 + -2);
          ppcVar38[-0xd] = pcVar19;
          ppcVar38[-0xe] = pcVar6;
          *(undefined1 *)((int)uVar43 + 0x16) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar43,0);
          pcVar28 = ppcVar38[-0xe];
          pcVar19 = ppcVar38[-0xd];
          ppcVar31 = (code **)ppcVar38[-0xc];
          pcStack_68 = ppcVar38[-0xb];
          ppcVar38 = ppcVar38 + -10;
          pcVar6 = (code *)0x400;
          uVar4 = uVar3;
        } while( true );
      }
    }
  }
  uVar42 = func_0x00e899f0();
  puVar24 = PTR_DAT_0127cce0;
  puVar36 = PTR_DAT_0127cb0c;
  pcVar5 = (code *)((ulonglong)uVar42 >> 0x20);
  iVar8 = (int)uVar42;
  pcStack_4c = (code *)0x4fe0b;
  puVar34 = (undefined *)0x1;
  piStack_8c = (int *)PTR_DAT_0127cce8;
  pcStack_74 = (code *)extraout_r3;
  pcStack_64 = unaff_r10;
  pcStack_60 = unaff_r11;
  pcStack_5c = extraout_r1;
  pcStack_58 = unaff_r5;
  pcStack_54 = param_4;
  pcStack_50 = (code *)&iStack_40;
  do {
    if (cRam0141c22c == '\0') {
      uVar7 = func_0x00e8e7f8(0xad);
      *(undefined4 *)puVar36 = uVar7;
      iVar9 = func_0x00e8e7f8(0x9e);
      *piStack_8c = iVar9;
      uVar7 = func_0x00e8e864(0xe0);
      *(undefined4 *)puVar24 = uVar7;
      cRam0141c22c = '\x01';
    }
    iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x34),0,0);
    if (iVar9 != 1) goto LAB_0004fe98;
    iVar8 = *(int *)(iVar8 + 0x34);
  } while (iVar8 != 0);
  func_0x00e899f0();
LAB_0004fe98:
  uVar7 = get_size(iVar8);
  uVar42 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_r2,extraout_r2),2,0x20);
  pcStack_78 = (char *)UnityEngine.Mathf::RoundToInt(0,(int)uVar42,0);
  if ((int)pcStack_78 < 1) {
    return pcVar5;
  }
  piVar10 = (int *)0x0;
  iVar9 = 0;
  if (pcVar5 != (code *)0x0) {
    pcStack_80 = (code *)0x0;
    iStack_90 = System.String::get_Length(pcVar5,0);
    if ((pcStack_48 != (code *)0x0) && (pcStack_74 == (code *)0x1)) {
      pcStack_80 = (code *)get_hasSymbols(iVar8);
    }
    pcStack_84 = (code *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x40),0,0);
    pcStack_7c = pcVar5;
    if (pcStack_84 == (code *)0x0) {
      puStack_98 = (undefined4 *)(iVar8 + 0x44);
      piStack_94 = (int *)(iVar8 + 0x48);
      pcStack_74 = (code *)iVar8;
LAB_0004ff7e:
      puVar34 = (undefined *)0x0;
      iVar8 = iStack_90;
LAB_0004ff8a:
      puVar36 = (undefined *)(iVar8 - ((int)pcStack_78 >> 0x1f));
      puVar24 = puVar34;
      while( true ) {
        puVar34 = puVar24;
        unaff_r11 = pcStack_60;
        unaff_r10 = pcStack_64;
        pcVar5 = pcStack_7c;
        pcVar2 = (char *)iVar8;
        if (0 < iVar8) {
          pcVar2 = pcStack_78;
        }
        if ((int)pcVar2 < 1) break;
        iVar8 = iVar8 + -1;
        iVar9 = 0;
        piVar10 = (int *)System.String::get_Chars(pcStack_7c,iVar8,0);
        if (pcStack_80 != (code *)0x0) {
          iVar9 = MatchSymbol(pcStack_74,pcVar5,iVar8,iStack_90);
        }
        piVar23 = piStack_8c;
        puVar27 = *(undefined **)((int)pcStack_74 + 0x28);
        if (pcStack_84 != (code *)0x0) {
          puVar24 = puVar27;
          puVar36 = puVar34;
          if (*(int *)((int)pcStack_74 + 0x40) == 0) goto LAB_0005008c;
          iStack_a0 = *piStack_94;
          piStack_9c = (int *)0x0;
          iVar9 = UnityEngine.Font::GetCharacterInfo
                            (*(int *)((int)pcStack_74 + 0x40),piVar10,
                             *(undefined4 *)(*piStack_8c + 0x50),*puStack_98);
          if (iVar9 == 1) {
            uVar42 = FPToFixed(CONCAT44(extraout_s1,
                                        *(undefined4 *)(*(int *)(*piVar23 + 0x50) + 0x24)),0,0,3,
                               0x20);
            puVar27 = puVar27 + (int)uVar42;
          }
          goto LAB_0004ff88;
        }
        if (iVar9 != 0) {
          iVar9 = BMSymbol::get_advance(iVar9,0);
          puVar27 = puVar27 + iVar9;
          goto LAB_0004ff88;
        }
        puVar24 = puVar34;
        pcStack_88 = puVar27;
        if (*(int *)((int)pcStack_74 + 0x24) == 0) goto LAB_0005008c;
        puVar11 = (undefined *)BMFont::GetGlyph(*(int *)((int)pcStack_74 + 0x24),piVar10,0);
        pcVar2 = pcStack_78;
        puVar36 = puVar36 + -1;
        puVar24 = (undefined *)0x0;
        if (puVar11 != (undefined *)0x0) goto code_r0x0004fff6;
      }
      uVar20 = iStack_90 - (int)puVar36;
      pcStack_60 = unaff_r8;
      if (cRam01424f60 == '\0') {
        uVar7 = func_0x00e8e7f8(0x67b,puVar36,uVar20,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
        uVar7 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar7;
        uVar7 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar7;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar20 < 0) {
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar17 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar22 = &PTR_DAT_01281500;
      }
      else {
        if ((int)puVar36 < 0) {
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar17 = &PTR_DAT_01284234;
        }
        else {
          uVar16 = *(uint *)(pcVar5 + 8);
          if ((int)puVar36 <= (int)uVar16) {
            if ((int)(uVar16 - uVar20) < (int)puVar36) {
              uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar17 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (puVar36 == (undefined *)0x0 && uVar16 == uVar20) {
              return pcVar5;
            }
            pcVar6 = pcStack_5c;
            pcVar19 = pcStack_58;
            pcVar28 = pcStack_54;
            pcVar30 = pcStack_50;
            pcStack_68 = pcStack_60;
            pcVar39 = pcStack_4c;
            goto code_r0x0052c3bc;
          }
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar17 = &PTR_DAT_01284250;
        }
        ppuVar22 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (uVar7,*(undefined4 *)*ppuVar22,*(undefined4 *)*ppuVar17,0);
      func_0x0051eca8(uVar7);
      pcStack_64 = System.String::op_Equality + 1;
      pcStack_78 = &cRam01424f60;
      pcStack_74 = (code *)uVar7;
      if (cRam014250a0 == '\x01') {
        iVar8 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar8 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar8;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_00 == extraout_r2_01) {
        return (code *)0x1;
      }
      if (extraout_r1_00 == 0 || extraout_r2_01 == 0) {
        return (code *)0x0;
      }
      iVar8 = *(int *)(extraout_r1_00 + 8);
      if (iVar8 != *(int *)(extraout_r2_01 + 8)) {
        return (code *)0x0;
      }
      piVar10 = (int *)(extraout_r2_01 + 0xc);
      piVar23 = (int *)(extraout_r1_00 + 0xc);
      for (; 7 < iVar8; iVar8 = iVar8 + -8) {
        iVar9 = *piVar10;
        iVar18 = *piVar23;
        bVar40 = iVar18 != iVar9;
        if (!bVar40) {
          iVar18 = piVar10[1];
          iVar9 = piVar23[1];
        }
        if (bVar40 || iVar9 != iVar18) {
          return (code *)0x0;
        }
        iVar18 = piVar10[2];
        iVar9 = piVar23[2];
        bVar40 = iVar9 != iVar18;
        if (!bVar40) {
          iVar18 = piVar10[3];
          iVar9 = piVar23[3];
        }
        if (bVar40 || iVar9 != iVar18) {
          return (code *)0x0;
        }
        piVar10 = piVar10 + 4;
        piVar23 = piVar23 + 4;
      }
      if (3 < iVar8) {
        if (*piVar23 != *piVar10) {
          return (code *)0x0;
        }
        if (piVar23[1] != piVar10[1]) {
          return (code *)0x0;
        }
        iVar8 = iVar8 + -4;
        piVar10 = piVar10 + 2;
        piVar23 = piVar23 + 2;
      }
      if (1 < iVar8) {
        if (*piVar23 != *piVar10) {
          return (code *)0x0;
        }
        iVar8 = iVar8 + -2;
        piVar10 = piVar10 + 1;
        piVar23 = piVar23 + 1;
      }
      if (iVar8 == 0) {
        return (code *)0x1;
      }
      return (code *)(uint)((short)*piVar23 == (short)*piVar10);
    }
    puVar34 = *(undefined **)(iVar8 + 0x40);
    iVar9 = *(int *)puVar24;
    piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar36);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar10,iVar8,iVar9,0);
    if (puVar34 != (undefined *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback(puVar34,piVar10,0);
      puVar24 = (undefined *)0x0;
      if (*(int *)(iVar8 + 0x40) != 0) {
        piVar10 = (int *)(iVar8 + 0x48);
        puStack_98 = (undefined4 *)(iVar8 + 0x44);
        iStack_a0 = 0;
        piStack_94 = piVar10;
        UnityEngine.Font::RequestCharactersInTexture
                  (*(int *)(iVar8 + 0x40),pcStack_7c,*puStack_98,*piVar10);
        if (*(int *)(iVar8 + 0x40) != 0) {
          pcStack_74 = (code *)iVar8;
          UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar8 + 0x40),0,0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  uVar42 = func_0x00e899f0();
  pcVar5 = (code *)((ulonglong)uVar42 >> 0x20);
  iVar18 = (int)uVar42;
  uStack_a4 = 0x50091;
  iStack_c0 = iVar9;
  puStack_bc = puVar34;
  puStack_b8 = puVar36;
  puStack_b4 = puVar24;
  iStack_b0 = iVar8;
  piStack_ac = piVar10;
  ppcStack_a8 = &pcStack_50;
  if (cRam0141c230 == '\0') {
    uVar7 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar7;
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar7;
    uVar7 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar7;
  }
  piVar10 = piStack_9c;
  aiStack_cc[0] = 0;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar18 + 0x34),0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar18 + 0x34) != 0) {
      pcVar5 = (code *)WrapText(*(int *)(iVar18 + 0x34),pcVar5,extraout_r2_00,extraout_r3_00);
      return pcVar5;
    }
    goto LAB_0005061e;
  }
  uVar7 = get_size(iVar18);
  uVar42 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  iVar8 = UnityEngine.Mathf::RoundToInt(0,(int)uVar42,0);
  if (iVar8 < 1) {
    return pcVar5;
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar9,0);
  aiStack_cc[0] = iVar9;
  if (pcVar5 == (code *)0x0) goto LAB_0005061e;
  iStack_114 = 0;
  iVar12 = System.String::get_Length(pcVar5,0);
  if ((piVar10 != (int *)0x0) && (iStack_a0 == 1)) {
    iStack_114 = get_hasSymbols(iVar18);
  }
  iVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar18 + 0x40),0,0);
  if (iVar13 == 1) {
    iVar29 = *(int *)(iVar18 + 0x40);
    uVar32 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar7,iVar18,uVar32,0);
    if (iVar29 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar29,uVar7,0);
    if (*(int *)(iVar18 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar18 + 0x40),pcVar5,*(undefined4 *)(iVar18 + 0x44),
               *(undefined4 *)(iVar18 + 0x48));
    if (*(int *)(iVar18 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar18 + 0x40),0,0);
  }
  puVar34 = PTR_DAT_0127cce8;
  puVar36 = PTR_DAT_0127c7d4;
  puVar24 = PTR_DAT_0127c380;
  if (0 < iVar12) {
    bVar40 = true;
    iVar29 = 0;
    iStack_f8 = 0;
    iVar33 = 0;
    iVar35 = 0;
    iStack_e4 = 1;
    iStack_ec = iVar8;
LAB_000502b6:
    iVar14 = System.String::get_Chars(pcVar5,iVar35,0);
    if (iVar14 == 10) {
      if (iStack_e4 == extraout_r3_00 || extraout_r3_00 == 1) goto LAB_000505e0;
      if (iVar33 < iVar35) {
        uVar7 = System.String::Substring(pcVar5,iVar33,iVar35 + 1 + iVar29,0);
        if (iVar9 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar9,uVar7,0);
      }
      else {
        if (iVar9 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar9,10,0);
      }
      iVar33 = iVar35 + 1;
LAB_00050398:
      iStack_e4 = iStack_e4 + 1;
      iStack_f8 = 0;
      bVar40 = true;
      iStack_ec = iVar8;
    }
    else {
      if (((iVar14 == 0x20) && (iStack_f8 != 0x20)) && (iVar33 < iVar35)) {
        uVar7 = System.String::Substring(pcVar5,iVar33,iVar35 + 1 + iVar29,0);
        if (iVar9 == 0) goto LAB_0005061e;
        bVar40 = false;
        iVar29 = System.Text.StringBuilder::Append(iVar9,uVar7,0);
        iStack_f8 = 0x20;
        iVar33 = iVar35 + 1;
      }
      else {
        iVar29 = iVar14;
      }
      if (iVar14 == 0x5b) {
        iVar29 = iStack_a0;
      }
      if ((iVar14 == 0x5b && iVar29 == 1) && (iVar29 = iVar35 + 2, iVar29 < iVar12)) {
        iVar21 = iVar35 + 1;
        iVar15 = System.String::get_Chars(pcVar5,iVar21,0);
        if ((iVar15 == 0x2d) && (iVar15 = System.String::get_Chars(pcVar5,iVar29,0), iVar15 == 0x5d)
           ) {
          iVar35 = iVar29;
          goto LAB_000505d0;
        }
        iVar29 = iVar35 + 7;
        if ((iVar29 < iVar12) &&
           (iVar15 = System.String::get_Chars(pcVar5,iVar29,0), iVar15 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_dc,0,pcVar5,iVar21);
          uVar7 = NGUITools::EncodeColor(0,uStack_dc,uStack_d8,uStack_d4);
          iVar15 = System.String::Substring(pcVar5,iVar21,6,0);
          if (iVar15 != 0) {
            uVar32 = System.String::ToUpper(iVar15,0);
            if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = System.String::op_Equality(0,uVar7,uVar32,0);
            if (iVar15 != 0) {
              iVar35 = iVar29;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_114 == 1) {
        iStack_10c = MatchSymbol(iVar18,pcVar5,iVar35,iVar12);
      }
      else {
        iStack_10c = 0;
      }
      iVar29 = *(int *)(iVar18 + 0x28);
      if (iVar13 == 0) {
        if (iStack_10c != 0) {
          iVar15 = BMSymbol::get_advance(iStack_10c,0);
          goto LAB_000504b4;
        }
        iStack_10c = 0;
        if (*(int *)(iVar18 + 0x24) == 0) goto LAB_0005061e;
        iVar15 = BMFont::GetGlyph(*(int *)(iVar18 + 0x24),iVar14,0);
        if (iVar15 != 0) {
          iVar21 = *(int *)(iVar15 + 0x24);
          if (iStack_f8 != 0) {
            iVar15 = BMGlyph::GetKerning(iVar15,iStack_f8,0);
            iVar21 = iVar21 + iVar15;
          }
          iVar29 = iVar29 + iVar21;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(iVar18 + 0x40) == 0) goto LAB_0005061e;
        iVar15 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(iVar18 + 0x40),iVar14,*(undefined4 *)(*(int *)puVar34 + 0x50),
                            *(undefined4 *)(iVar18 + 0x44));
        if (iVar15 == 1) {
          iVar15 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar34 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar29 = iVar29 + iVar15;
        }
LAB_000504be:
        iStack_ec = iStack_ec - iVar29;
        if (iStack_ec < 0) {
          if ((extraout_r3_00 != 1 && !bVar40) && (iStack_e4 != extraout_r3_00)) {
            while ((iVar29 = iVar12, iVar33 < iVar12 &&
                   (iVar29 = System.String::get_Chars(pcVar5,iVar33,0), iVar29 == 0x20))) {
              iVar33 = iVar33 + 1;
            }
            EndLine(iVar29,aiStack_cc);
            iVar35 = iVar33 + -1;
            goto LAB_00050398;
          }
          uVar7 = UnityEngine.Mathf::Max(0,0,iVar35 - iVar33,0);
          uVar7 = System.String::Substring(pcVar5,iVar33,uVar7,0);
          if (iVar9 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar9,uVar7,0);
          if (iStack_e4 == extraout_r3_00 || extraout_r3_00 == 1) goto LAB_00050606;
          EndLine(iStack_e4,aiStack_cc);
          iVar33 = iVar35;
          if (iVar14 == 0x20) {
            iVar33 = iVar35 + 1;
          }
          iStack_f8 = 0;
          iStack_ec = iVar8;
          if (iVar14 != 0x20) {
            iStack_ec = iVar8 - iVar29;
          }
          iStack_e4 = iStack_e4 + 1;
          bVar40 = true;
        }
        else {
          iStack_f8 = iVar14;
        }
        if (iVar13 == 0 && iStack_10c != 0) {
          iStack_f8 = 0;
          iVar29 = BMSymbol::get_length(iStack_10c,0);
          iVar35 = iVar29 + iVar35 + -1;
        }
      }
    }
LAB_000505d0:
    iVar29 = -iVar33;
    iVar35 = iVar35 + 1;
    if (iVar12 <= iVar35) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (iVar9 != 0) {
LAB_00050606:
    pcVar5 = (code *)System.Text.StringBuilder::ToString(iVar9,0);
    return pcVar5;
  }
LAB_0005061e:
  func_0x00e899f0();
  pcVar5 = (code *)WrapText();
  return pcVar5;
code_r0x0004fff6:
  iVar9 = *(int *)(puVar11 + 0x24);
  if (puVar34 == (undefined *)0x0) {
    iVar18 = 0;
  }
  else {
    iVar18 = BMGlyph::GetKerning(puVar34,piVar10,0);
  }
  puVar27 = pcStack_88 + iVar18 + iVar9;
  pcStack_78 = pcVar2;
  puVar34 = puVar11;
LAB_0004ff88:
  pcStack_78 = (char *)((int)pcStack_78 - (int)puVar27);
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar33 < iVar35) {
    uVar7 = System.String::Substring(pcVar5,iVar33,iVar35 - iVar33,0);
    if (iVar9 != 0) {
      System.Text.StringBuilder::Append(iVar9,uVar7,0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}



// void UIFont__EndLine (Il2CppObject* __this, System_Text_StringBuilder_o** s, const MethodInfo* method);
// RVA 0x4bdb4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined2 * UIFont::EndLine(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined **ppuVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  undefined **ppuVar22;
  int extraout_r1;
  int *piVar23;
  undefined2 *puVar24;
  undefined *puVar25;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  ushort *puVar26;
  uint extraout_r2_02;
  uint extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  ushort *puVar27;
  int unaff_r4;
  undefined *puVar28;
  char *pcVar29;
  undefined2 *unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined *puVar30;
  int iVar31;
  undefined4 unaff_r11;
  undefined *puVar32;
  ushort *puVar33;
  bool bVar34;
  bool bVar35;
  undefined1 *puVar36;
  undefined4 extraout_s1;
  undefined8 uVar37;
  ulonglong uVar38;
  int iStack_dc;
  int iStack_d4;
  int iStack_c0;
  int iStack_b4;
  int iStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_94 [3];
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  int iStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 *puStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  char *pcStack_50;
  int iVar39;
  undefined1 auStack_22 [2];
  undefined4 uStack_20;
  
  puVar36 = auStack_22 + 0x12;
  puVar24 = (undefined2 *)(auStack_22 + 0x1a);
  if (*param_2 != 0) {
    iVar4 = System.Text.StringBuilder::get_Length(*param_2,0);
    if (iVar4 < 2) {
LAB_0004fdf4:
      puVar14 = (undefined2 *)*param_2;
      if (puVar14 != (undefined2 *)0x0) {
        iVar4 = *(int *)(puVar14 + 4) + 1;
        if (*(int *)(puVar14 + 8) == 0) {
          if (*(int *)(puVar14 + 6) == 0) goto LAB_0061d9ae;
          iVar5 = System.String::get_Length(*(int *)(puVar14 + 6),0,0);
          if (iVar5 < iVar4) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(puVar14,iVar4);
        }
        if (*(int *)(puVar14 + 6) != 0) {
          System.String::InternalSetChar(*(int *)(puVar14 + 6),*(undefined4 *)(puVar14 + 4),10,0);
          *(int *)(puVar14 + 4) = iVar4;
          return puVar14;
        }
LAB_0061d9ae:
        uVar37 = func_0x00e899f0();
        iVar5 = (int)((ulonglong)uVar37 >> 0x20);
        iVar4 = (int)uVar37;
        uStack_20 = (undefined2 *)0xa;
        if (cRam01426fe8 == '\0') {
          uVar18 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar18;
        }
        System.Object::_ctor(iVar4,0);
        puVar25 = PTR_DAT_0127c380;
        if (iVar5 == 0) {
          iVar5 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar25;
          }
          iVar5 = **(int **)(iVar5 + 0x50);
          if (iVar5 == 0) {
            func_0x00e899f0();
            puVar24 = (undefined2 *)System.Text.StringBuilder::Replace();
            return puVar24;
          }
        }
        puVar24 = (undefined2 *)System.String::get_Length(iVar5,0);
        *(undefined2 **)(iVar4 + 8) = puVar24;
        *(int *)(iVar4 + 0xc) = iVar5;
        *(int *)(iVar4 + 0x10) = iVar5;
        *(undefined4 *)(iVar4 + 0x14) = 0x7fffffff;
        return puVar24;
      }
    }
    else if (*param_2 != 0) {
      unaff_r5 = (undefined2 *)(iVar4 - 1);
      iVar5 = System.Text.StringBuilder::get_Chars(*param_2,unaff_r5,0);
      if (iVar5 != 0x20) goto LAB_0004fdf4;
      piVar6 = (int *)*param_2;
      if (piVar6 != (int *)0x0) {
        if (cRam01427004 == '\0') {
          uVar18 = func_0x00e8e7f8(0x636,unaff_r5,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar18;
          cRam01427004 = '\x01';
        }
        puVar24 = (undefined2 *)piVar6[2];
        bVar35 = SBORROW4((int)puVar24,(int)unaff_r5);
        bVar34 = puVar24 == unaff_r5;
        iVar5 = (int)puVar24 - (int)unaff_r5;
        if ((int)unaff_r5 < (int)puVar24) {
          bVar35 = SBORROW4((int)unaff_r5,-1);
          bVar34 = unaff_r5 == (undefined2 *)0xffffffff;
          iVar5 = iVar4;
        }
        if (!bVar34 && iVar5 < 0 == bVar35) {
          if (piVar6[4] != 0) {
            System.Text.StringBuilder::InternalEnsureCapacity(piVar6);
          }
          iVar4 = piVar6[3];
          if (iVar4 != 0) {
            if (cRam01425064 == '\0') {
              uVar18 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar18;
              uVar18 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar18;
              cRam01425064 = '\x01';
            }
            puVar14 = *(undefined2 **)(iVar4 + 8);
            puVar24 = puVar14;
            if (unaff_r5 < puVar14) {
              puVar24 = (undefined2 *)(iVar4 + (int)unaff_r5 * 2);
            }
            if (unaff_r5 < puVar14) {
              puVar24[6] = 10;
              return puVar24;
            }
            uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(uVar18,*(undefined4 *)PTR_DAT_012842ac,0);
            uVar37 = func_0x0051eca8(uVar18);
            iVar5 = (int)((ulonglong)uVar37 >> 0x20);
            iVar4 = (int)uVar37;
            uStack_20 = (undefined2 *)(auStack_22 + 0x1a);
            if (cRam01425068 == '\0') {
              uVar18 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar18;
              uVar18 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar18;
              uVar18 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar18;
              cRam01425068 = '\x01';
            }
            if (iVar5 <= *(int *)(iVar4 + 8)) {
              puVar14 = (undefined2 *)(iVar4 + 0xc + *(int *)(iVar4 + 8) * 2);
              for (puVar24 = (undefined2 *)(iVar4 + 0xc + iVar5 * 2); puVar24 < puVar14;
                  puVar24 = puVar24 + 1) {
                *puVar24 = 0;
              }
              *(int *)(iVar4 + 8) = iVar5;
              return puVar14;
            }
            uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (uVar18,*(undefined4 *)PTR_DAT_012842b0,*(undefined4 *)PTR_DAT_012842b4,0);
            iVar4 = func_0x0051eca8(uVar18);
            iVar5 = FUN_00e73f58();
            puVar33 = (ushort *)(iVar5 + iVar4);
            if (puVar33 < puVar33 + *(int *)(iVar4 + 8) + -1) {
              puVar24 = (undefined2 *)0x0;
              puVar26 = puVar33 + 1;
              puVar27 = puVar33;
              do {
                uVar1 = *puVar27;
                puVar27 = puVar26 + 1;
                puVar24 = (undefined2 *)
                          (((int)puVar24 * 0x1f + (uint)uVar1) * 0x1f + (uint)*puVar26);
                puVar26 = puVar26 + 2;
              } while (puVar27 < puVar33 + *(int *)(iVar4 + 8) + -1);
            }
            else {
              puVar24 = (undefined2 *)0x0;
              puVar27 = puVar33;
            }
            if (puVar27 < puVar33 + *(int *)(iVar4 + 8)) {
              puVar24 = (undefined2 *)((int)puVar24 * 0x1f + (uint)*puVar27);
            }
            return puVar24;
          }
          func_0x00e899f0();
        }
        param_2 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(param_2,0);
        uVar37 = func_0x005e8400(param_2);
        puVar32 = (undefined *)((ulonglong)uVar37 >> 0x20);
        iVar4 = (int)uVar37;
        uVar18 = 0x629665;
        unaff_r8 = 10;
        puVar25 = puVar32;
        uStack_20 = (undefined2 *)(auStack_22 + 0x1a);
        if (cRam0142700c == '\0') {
          uVar19 = func_0x00e8e7f8(0x67b);
          puVar25 = PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar19;
          cRam0142700c = '\x01';
        }
        uVar20 = extraout_r2_02 | (uint)puVar32;
        bVar34 = (int)uVar20 < 0;
        if (!bVar34) {
          uVar20 = *(uint *)(iVar4 + 8);
          puVar25 = (undefined *)(uVar20 - extraout_r2_02);
        }
        if (bVar34 || (int)puVar25 < (int)puVar32) {
          uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(uVar18,0);
          uVar37 = func_0x005e8400(uVar18);
          puVar32 = (undefined *)((ulonglong)uVar37 >> 0x20);
          puVar24 = (undefined2 *)uVar37;
          pcStack_50 = &cRam0142700c;
          puVar25 = puVar32;
          if (cRam01427010 == '\0') {
            uVar18 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar18;
            uVar18 = func_0x00e8e7f8(1);
            puVar25 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar18;
          }
          uVar20 = extraout_r2_03 | (uint)puVar32;
          bVar34 = -1 < (int)uVar20;
          if (bVar34) {
            puVar25 = *(undefined **)(puVar24 + 4);
            uVar20 = (int)puVar25 - extraout_r2_03;
          }
          if (!(bVar34 && (int)puVar32 <= (int)uVar20)) {
            uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(uVar18,0);
            iVar4 = func_0x005e8400(uVar18);
            puStack_60 = (undefined4 *)0x6297e5;
            uStack_6c = *(undefined4 *)(iVar4 + 8);
            puStack_64 = auStack_22 + -0x16;
            puVar24 = (undefined2 *)System.Text.StringBuilder::Replace();
            return puVar24;
          }
          if (*(int *)(puVar24 + 8) != 0) {
            System.Text.StringBuilder::InternalEnsureCapacity(puVar24);
            puVar25 = *(undefined **)(puVar24 + 4);
          }
          iVar4 = (int)puVar25 - (int)(puVar32 + extraout_r2_03);
          if (0 < iVar4) {
            uVar18 = *(undefined4 *)(puVar24 + 6);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            piStack_54 = (int *)0x0;
            piStack_5c = (int *)(puVar32 + extraout_r2_03);
            iStack_58 = iVar4;
            System.String::CharCopy(0,uVar18,puVar32,uVar18);
            puVar25 = *(undefined **)(puVar24 + 4);
          }
          *(uint *)(puVar24 + 4) = (int)puVar25 - extraout_r2_03;
          return puVar24;
        }
        if (puVar32 != (undefined *)0x0 || uVar20 != extraout_r2_02) {
          puVar14 = *(undefined2 **)(iVar4 + 0xc);
          if (puVar14 != (undefined2 *)0x0) {
            puVar36 = auStack_22 + 10;
            uVar20 = extraout_r2_02;
            unaff_r6 = piVar6;
            puVar24 = uStack_20;
code_r0x0052c3bc:
            *(undefined4 *)(puVar36 + -4) = uVar18;
            *(undefined2 **)(puVar36 + -8) = puVar24;
            *(int **)(puVar36 + -0xc) = unaff_r6;
            *(undefined2 **)(puVar36 + -0x10) = unaff_r5;
            *(int **)(puVar36 + -0x14) = param_2;
            *(undefined4 *)(puVar36 + -0x18) = unaff_r11;
            *(undefined4 *)(puVar36 + -0x1c) = unaff_r10;
            *(undefined4 *)(puVar36 + -0x20) = unaff_r8;
            if (cRam01424f64 == '\x01') {
              iVar4 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar4 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar4;
            }
            if (uVar20 == 0) {
              if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)PTR_DAT_0127c380;
              }
              puVar24 = (undefined2 *)**(int **)(iVar4 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar24 = (undefined2 *)func_0x00e6e6e4(uVar20);
              iVar4 = FUN_00e73f58();
              iVar5 = FUN_00e73f58();
              System.String::CharCopy
                        (iVar5,(int)puVar24 + iVar4,(int)puVar14 + iVar5 + (int)puVar32 * 2,uVar20);
            }
            return puVar24;
          }
          func_0x00e899f0();
        }
        puVar17 = &uStack_20;
        if (cRam01427008 == '\0') {
          piVar6 = (int *)0x1;
          uVar18 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar18;
        }
        puVar25 = PTR_DAT_0127c380;
        iVar5 = *(int *)(iVar4 + 8);
        if (iVar5 == 0) {
          iVar4 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar25;
          }
          return (undefined2 *)**(undefined4 **)(iVar4 + 0x50);
        }
        if (*(undefined2 **)(iVar4 + 0x10) != (undefined2 *)0x0) {
          return *(undefined2 **)(iVar4 + 0x10);
        }
        if (*(int *)(iVar4 + 0xc) != 0) {
          iVar15 = System.String::get_Length(*(int *)(iVar4 + 0xc),0);
          iVar16 = *(int *)(iVar4 + 0xc);
          if (iVar5 < iVar15 >> 1) {
            if (iVar16 != 0) {
              puVar24 = (undefined2 *)
                        System.String::SubstringUnchecked(iVar16,0,*(undefined4 *)(iVar4 + 8),0);
              *(undefined2 **)(iVar4 + 0x10) = puVar24;
              return puVar24;
            }
          }
          else {
            *(int *)(iVar4 + 0x10) = iVar16;
            if (iVar16 != 0) {
              System.String::InternalSetLength(iVar16,*(undefined4 *)(iVar4 + 8),0);
              return *(undefined2 **)(iVar4 + 0xc);
            }
          }
        }
        uVar20 = func_0x00e899f0();
        uVar18 = 0x5f18cb;
        *(undefined1 *)(uVar20 + 0x16) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar20,0);
        puVar36 = auStack_22 + -10;
        uVar38 = (ulonglong)uVar20;
        uVar3 = CONCAT44(unaff_r10,unaff_r11);
        do {
          uVar2 = uVar38;
          iVar16 = (int)(uVar2 >> 0x20);
          iVar15 = (int)uVar2;
          *(undefined4 *)(puVar36 + -4) = uVar18;
          *(undefined4 **)(puVar36 + -8) = puVar17;
          *(int **)(puVar36 + -0xc) = piVar6;
          *(int *)(puVar36 + -0x10) = iVar5;
          *(int *)(puVar36 + -0x14) = iVar4;
          *(int *)(puVar36 + -0x18) = (int)uVar3;
          *(int *)(puVar36 + -0x1c) = (int)(uVar3 >> 0x20);
          *(undefined4 *)(puVar36 + -0x20) = unaff_r8;
          pcVar29 = &cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar18 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar18;
            uVar18 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar18;
            uVar18 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar18;
            uVar18 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar18;
            uVar18 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar18;
            uVar18 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar18;
            uVar18 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar18;
            uVar18 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar18;
            cRam01426c70 = '\x01';
          }
          uVar18 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar18);
          piVar6 = (int *)func_0x00e860a0(uVar18,1);
          *(int **)(iVar15 + 0xc) = piVar6;
          puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(puVar17,0);
          puVar17[2] = 0x4000;
          puVar17[3] = 0x180;
          puVar17[4] = 8;
          if (piVar6 == (int *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (piVar6[3] == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar17 == (undefined4 *)0x0) ||
               (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar17), iVar4 != 0)) {
              piVar6[4] = (int)puVar17;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar15,0x400,0);
              uVar18 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar15);
              iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(iVar4,uVar18,0);
              *(int *)(iVar15 + 0x18) = iVar4;
              pcVar29 = *(char **)PTR_DAT_01285b9c;
              piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (piVar6,iVar15,pcVar29,0);
              puVar17 = (undefined4 *)0x0;
              if (iVar4 != 0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar4,piVar6,0);
                *(bool *)(iVar15 + 0x14) = iVar16 != 0;
                if (iVar16 == 0) {
                  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(iVar4,1,0);
                  pcVar29 = PTR_DAT_0127fb08;
                  iVar5 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)pcVar29;
                  }
                  if (**(char **)(iVar5 + 0x50) == '\0') {
LAB_005f1b7a:
                    uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    puVar24 = (undefined2 *)
                              Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar18,iVar4,0);
                    *(undefined4 *)(iVar15 + 0x10) = uVar18;
                    return puVar24;
                  }
                  puVar17 = (undefined4 *)0x0;
                  if (iVar4 != 0) {
                    uVar20 = System.Security.Cryptography.CspParameters::get_Flags(iVar4,0);
                    System.Security.Cryptography.CspParameters::set_Flags(iVar4,uVar20 | 1,0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(puVar17,iVar16,0);
                  *(undefined4 **)(iVar15 + 0x10) = puVar17;
                  if (puVar17 != (undefined4 *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(puVar17,0);
                    if (*(int *)(iVar15 + 0x10) != 0) {
                      iVar4 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (*(int *)(iVar15 + 0x10),0);
                      if (iVar4 == 0) {
                        return (undefined2 *)0x0;
                      }
                      *(undefined1 *)(iVar15 + 0x15) = 1;
                      if (*(int *)(iVar15 + 0x10) != 0) {
                        uVar18 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                           (*(int *)(iVar15 + 0x10),0);
                        func_0x00e97d5c(puVar36 + -0x28,8,iVar15);
                        puVar24 = (undefined2 *)
                                  (*(code *)**(undefined4 **)(puVar36 + -0x24))
                                            (*(undefined4 *)(puVar36 + -0x28),uVar18);
                        return puVar24;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar38 = func_0x005e8400();
          *(undefined4 *)(puVar36 + -0x2c) = 0x5f1bb3;
          *(undefined1 **)(puVar36 + -0x30) = puVar36 + -8;
          *(undefined4 **)(puVar36 + -0x34) = puVar17;
          *(char **)(puVar36 + -0x38) = pcVar29;
          *(undefined1 *)((int)uVar38 + 0x16) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar38,0);
          iVar4 = *(int *)(puVar36 + -0x38);
          iVar5 = *(int *)(puVar36 + -0x34);
          puVar17 = *(undefined4 **)(puVar36 + -0x30);
          uVar18 = *(undefined4 *)(puVar36 + -0x2c);
          puVar36 = puVar36 + -0x28;
          unaff_r8 = 0x400;
          uVar3 = uVar2;
        } while( true );
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = PTR_DAT_0127cce0;
  puVar32 = PTR_DAT_0127cb0c;
  puVar14 = (undefined2 *)((ulonglong)uVar37 >> 0x20);
  iVar4 = (int)uVar37;
  uVar18 = 0x4fe0b;
  puVar30 = (undefined *)0x1;
  piStack_54 = (int *)PTR_DAT_0127cce8;
  uStack_20 = unaff_r5;
  do {
    if (cRam0141c22c == '\0') {
      uVar19 = func_0x00e8e7f8(0xad);
      *(undefined4 *)puVar32 = uVar19;
      iVar5 = func_0x00e8e7f8(0x9e);
      *piStack_54 = iVar5;
      uVar19 = func_0x00e8e864(0xe0);
      *(undefined4 *)puVar25 = uVar19;
      cRam0141c22c = '\x01';
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
    if (iVar5 != 1) goto LAB_0004fe98;
    iVar4 = *(int *)(iVar4 + 0x34);
  } while (iVar4 != 0);
  func_0x00e899f0();
LAB_0004fe98:
  uVar19 = get_size(iVar4);
  uVar37 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
  uVar37 = FloatVectorMult(uVar37,CONCAT44(extraout_r2,extraout_r2),2,0x20);
  iVar5 = UnityEngine.Mathf::RoundToInt(0,(int)uVar37,0);
  if (iVar5 < 1) {
    return puVar14;
  }
  piVar6 = (int *)0x0;
  iVar15 = 0;
  iVar16 = iVar4;
  if (puVar14 != (undefined2 *)0x0) {
    iVar39 = 0;
    iStack_58 = System.String::get_Length(puVar14,0);
    if ((unaff_r4 != 0) && (extraout_r3 == 1)) {
      iVar39 = get_hasSymbols(iVar4);
    }
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x40),0,0);
    if (iVar7 == 0) {
      puStack_60 = (undefined4 *)(iVar4 + 0x44);
      piStack_5c = (int *)(iVar4 + 0x48);
LAB_0004ff7e:
      puVar30 = (undefined *)0x0;
      iVar16 = iStack_58;
LAB_0004ff8a:
      puVar32 = (undefined *)(iVar16 - (iVar5 >> 0x1f));
      puVar25 = puVar30;
      while( true ) {
        puVar30 = puVar25;
        iVar15 = iVar16;
        if (0 < iVar16) {
          iVar15 = iVar5;
        }
        if (iVar15 < 1) break;
        iVar16 = iVar16 + -1;
        iVar15 = 0;
        piVar6 = (int *)System.String::get_Chars(puVar14,iVar16,0);
        if (iVar39 != 0) {
          iVar15 = MatchSymbol(iVar4,puVar14,iVar16,iStack_58);
        }
        piVar23 = piStack_54;
        puVar28 = *(undefined **)(iVar4 + 0x28);
        if (iVar7 != 0) {
          puVar25 = puVar28;
          puVar32 = puVar30;
          if (*(int *)(iVar4 + 0x40) == 0) goto LAB_0005008c;
          iStack_68 = *piStack_5c;
          puStack_64 = (undefined1 *)0x0;
          iVar15 = UnityEngine.Font::GetCharacterInfo
                             (*(int *)(iVar4 + 0x40),piVar6,*(undefined4 *)(*piStack_54 + 0x50),
                              *puStack_60);
          if (iVar15 == 1) {
            uVar37 = FPToFixed(CONCAT44(extraout_s1,
                                        *(undefined4 *)(*(int *)(*piVar23 + 0x50) + 0x24)),0,0,3,
                               0x20);
            puVar28 = puVar28 + (int)uVar37;
          }
          goto LAB_0004ff88;
        }
        if (iVar15 != 0) {
          iVar15 = BMSymbol::get_advance(iVar15,0);
          puVar28 = puVar28 + iVar15;
          goto LAB_0004ff88;
        }
        puVar25 = puVar30;
        pcStack_50 = puVar28;
        if (*(int *)(iVar4 + 0x24) == 0) goto LAB_0005008c;
        puVar8 = (undefined *)BMFont::GetGlyph(*(int *)(iVar4 + 0x24),piVar6,0);
        puVar32 = puVar32 + -1;
        puVar25 = (undefined *)0x0;
        if (puVar8 != (undefined *)0x0) goto code_r0x0004fff6;
      }
      uVar20 = iStack_58 - (int)puVar32;
      if (cRam01424f60 == '\0') {
        uVar19 = func_0x00e8e7f8(0x67b,puVar32,uVar20,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar19;
        uVar19 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar19;
        uVar19 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar19;
        uVar19 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar19;
        uVar19 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar19;
        uVar19 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar19;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar20 < 0) {
        uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar13 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar22 = &PTR_DAT_01281500;
      }
      else {
        if ((int)puVar32 < 0) {
          uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar13 = &PTR_DAT_01284234;
        }
        else {
          uVar12 = *(uint *)(puVar14 + 4);
          if ((int)puVar32 <= (int)uVar12) {
            if ((int)(uVar12 - uVar20) < (int)puVar32) {
              uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar13 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (puVar32 == (undefined *)0x0 && uVar12 == uVar20) {
              return puVar14;
            }
            unaff_r5 = uStack_20;
            goto code_r0x0052c3bc;
          }
          uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar13 = &PTR_DAT_01284250;
        }
        ppuVar22 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (uVar18,*(undefined4 *)*ppuVar22,*(undefined4 *)*ppuVar13,0);
      func_0x0051eca8(uVar18);
      if (cRam014250a0 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar4 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar4;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1 == extraout_r2_01) {
        return (undefined2 *)0x1;
      }
      if (extraout_r1 == 0 || extraout_r2_01 == 0) {
        return (undefined2 *)0x0;
      }
      iVar4 = *(int *)(extraout_r1 + 8);
      if (iVar4 != *(int *)(extraout_r2_01 + 8)) {
        return (undefined2 *)0x0;
      }
      piVar6 = (int *)(extraout_r2_01 + 0xc);
      piVar23 = (int *)(extraout_r1 + 0xc);
      for (; 7 < iVar4; iVar4 = iVar4 + -8) {
        iVar5 = *piVar6;
        iVar15 = *piVar23;
        bVar34 = iVar15 != iVar5;
        if (!bVar34) {
          iVar15 = piVar6[1];
          iVar5 = piVar23[1];
        }
        if (bVar34 || iVar5 != iVar15) {
          return (undefined2 *)0x0;
        }
        iVar15 = piVar6[2];
        iVar5 = piVar23[2];
        bVar34 = iVar5 != iVar15;
        if (!bVar34) {
          iVar15 = piVar6[3];
          iVar5 = piVar23[3];
        }
        if (bVar34 || iVar5 != iVar15) {
          return (undefined2 *)0x0;
        }
        piVar6 = piVar6 + 4;
        piVar23 = piVar23 + 4;
      }
      if (3 < iVar4) {
        if (*piVar23 != *piVar6) {
          return (undefined2 *)0x0;
        }
        if (piVar23[1] != piVar6[1]) {
          return (undefined2 *)0x0;
        }
        iVar4 = iVar4 + -4;
        piVar6 = piVar6 + 2;
        piVar23 = piVar23 + 2;
      }
      if (1 < iVar4) {
        if (*piVar23 != *piVar6) {
          return (undefined2 *)0x0;
        }
        iVar4 = iVar4 + -2;
        piVar6 = piVar6 + 1;
        piVar23 = piVar23 + 1;
      }
      if (iVar4 == 0) {
        return (undefined2 *)0x1;
      }
      return (undefined2 *)(uint)((short)*piVar23 == (short)*piVar6);
    }
    puVar30 = *(undefined **)(iVar4 + 0x40);
    iVar15 = *(int *)puVar25;
    piVar6 = (int *)func_0x00e919f4(*(undefined4 *)puVar32);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar6,iVar4,iVar15,0);
    if (puVar30 != (undefined *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback(puVar30,piVar6,0);
      puVar25 = (undefined *)0x0;
      if (*(int *)(iVar4 + 0x40) != 0) {
        piVar6 = (int *)(iVar4 + 0x48);
        puStack_60 = (undefined4 *)(iVar4 + 0x44);
        iStack_68 = 0;
        piStack_5c = piVar6;
        UnityEngine.Font::RequestCharactersInTexture
                  (*(int *)(iVar4 + 0x40),puVar14,*puStack_60,*piVar6);
        if (*(int *)(iVar4 + 0x40) != 0) {
          UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar4 + 0x40),0,0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  uVar37 = func_0x00e899f0();
  puVar24 = (undefined2 *)((ulonglong)uVar37 >> 0x20);
  iVar4 = (int)uVar37;
  uStack_6c = 0x50091;
  iStack_88 = iVar15;
  puStack_84 = puVar30;
  puStack_80 = puVar32;
  puStack_7c = puVar25;
  iStack_78 = iVar16;
  piStack_74 = piVar6;
  puStack_70 = auStack_22 + 10;
  if (cRam0141c230 == '\0') {
    uVar18 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar18;
    uVar18 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar18;
    uVar18 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar18;
    uVar18 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar18;
  }
  puVar36 = puStack_64;
  aiStack_94[0] = 0;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
  if (iVar5 == 1) {
    if (*(int *)(iVar4 + 0x34) != 0) {
      puVar24 = (undefined2 *)WrapText(*(int *)(iVar4 + 0x34),puVar24,extraout_r2_00,extraout_r3_00)
      ;
      return puVar24;
    }
    goto LAB_0005061e;
  }
  uVar18 = get_size(iVar4);
  uVar37 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
  uVar37 = FloatVectorMult(uVar37,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  iVar5 = UnityEngine.Mathf::RoundToInt(0,(int)uVar37,0);
  if (iVar5 < 1) {
    return puVar24;
  }
  iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar15,0);
  aiStack_94[0] = iVar15;
  if (puVar24 == (undefined2 *)0x0) goto LAB_0005061e;
  iStack_dc = 0;
  iVar16 = System.String::get_Length(puVar24,0);
  if ((puVar36 != (undefined1 *)0x0) && (iStack_68 == 1)) {
    iStack_dc = get_hasSymbols(iVar4);
  }
  iVar39 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x40),0,0);
  if (iVar39 == 1) {
    iVar7 = *(int *)(iVar4 + 0x40);
    uVar19 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar18,iVar4,uVar19,0);
    if (iVar7 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar7,uVar18,0);
    if (*(int *)(iVar4 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar4 + 0x40),puVar24,*(undefined4 *)(iVar4 + 0x44),
               *(undefined4 *)(iVar4 + 0x48));
    if (*(int *)(iVar4 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar4 + 0x40),0,0);
  }
  puVar30 = PTR_DAT_0127cce8;
  puVar32 = PTR_DAT_0127c7d4;
  puVar25 = PTR_DAT_0127c380;
  if (0 < iVar16) {
    bVar34 = true;
    iVar7 = 0;
    iStack_c0 = 0;
    iVar9 = 0;
    iVar31 = 0;
    iStack_ac = 1;
    iStack_b4 = iVar5;
LAB_000502b6:
    iVar10 = System.String::get_Chars(puVar24,iVar31,0);
    if (iVar10 == 10) {
      if (iStack_ac == extraout_r3_00 || extraout_r3_00 == 1) goto LAB_000505e0;
      if (iVar9 < iVar31) {
        uVar18 = System.String::Substring(puVar24,iVar9,iVar31 + 1 + iVar7,0);
        if (iVar15 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar15,uVar18,0);
      }
      else {
        if (iVar15 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar15,10,0);
      }
      iVar9 = iVar31 + 1;
LAB_00050398:
      iStack_ac = iStack_ac + 1;
      iStack_c0 = 0;
      bVar34 = true;
      iStack_b4 = iVar5;
    }
    else {
      if (((iVar10 == 0x20) && (iStack_c0 != 0x20)) && (iVar9 < iVar31)) {
        uVar18 = System.String::Substring(puVar24,iVar9,iVar31 + 1 + iVar7,0);
        if (iVar15 == 0) goto LAB_0005061e;
        bVar34 = false;
        iVar7 = System.Text.StringBuilder::Append(iVar15,uVar18,0);
        iStack_c0 = 0x20;
        iVar9 = iVar31 + 1;
      }
      else {
        iVar7 = iVar10;
      }
      if (iVar10 == 0x5b) {
        iVar7 = iStack_68;
      }
      if ((iVar10 == 0x5b && iVar7 == 1) && (iVar7 = iVar31 + 2, iVar7 < iVar16)) {
        iVar21 = iVar31 + 1;
        iVar11 = System.String::get_Chars(puVar24,iVar21,0);
        if ((iVar11 == 0x2d) && (iVar11 = System.String::get_Chars(puVar24,iVar7,0), iVar11 == 0x5d)
           ) {
          iVar31 = iVar7;
          goto LAB_000505d0;
        }
        iVar7 = iVar31 + 7;
        if ((iVar7 < iVar16) && (iVar11 = System.String::get_Chars(puVar24,iVar7,0), iVar11 == 0x5d)
           ) {
          if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_a4,0,puVar24,iVar21);
          uVar18 = NGUITools::EncodeColor(0,uStack_a4,uStack_a0,uStack_9c);
          iVar11 = System.String::Substring(puVar24,iVar21,6,0);
          if (iVar11 != 0) {
            uVar19 = System.String::ToUpper(iVar11,0);
            if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::op_Equality(0,uVar18,uVar19,0);
            if (iVar11 != 0) {
              iVar31 = iVar7;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_dc == 1) {
        iStack_d4 = MatchSymbol(iVar4,puVar24,iVar31,iVar16);
      }
      else {
        iStack_d4 = 0;
      }
      iVar7 = *(int *)(iVar4 + 0x28);
      if (iVar39 == 0) {
        if (iStack_d4 != 0) {
          iVar11 = BMSymbol::get_advance(iStack_d4,0);
          goto LAB_000504b4;
        }
        iStack_d4 = 0;
        if (*(int *)(iVar4 + 0x24) == 0) goto LAB_0005061e;
        iVar11 = BMFont::GetGlyph(*(int *)(iVar4 + 0x24),iVar10,0);
        if (iVar11 != 0) {
          iVar21 = *(int *)(iVar11 + 0x24);
          if (iStack_c0 != 0) {
            iVar11 = BMGlyph::GetKerning(iVar11,iStack_c0,0);
            iVar21 = iVar21 + iVar11;
          }
          iVar7 = iVar7 + iVar21;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(iVar4 + 0x40) == 0) goto LAB_0005061e;
        iVar11 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(iVar4 + 0x40),iVar10,*(undefined4 *)(*(int *)puVar30 + 0x50),
                            *(undefined4 *)(iVar4 + 0x44));
        if (iVar11 == 1) {
          iVar11 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar30 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar7 = iVar7 + iVar11;
        }
LAB_000504be:
        iStack_b4 = iStack_b4 - iVar7;
        if (iStack_b4 < 0) {
          if ((extraout_r3_00 != 1 && !bVar34) && (iStack_ac != extraout_r3_00)) {
            while ((iVar7 = iVar16, iVar9 < iVar16 &&
                   (iVar7 = System.String::get_Chars(puVar24,iVar9,0), iVar7 == 0x20))) {
              iVar9 = iVar9 + 1;
            }
            EndLine(iVar7,aiStack_94);
            iVar31 = iVar9 + -1;
            goto LAB_00050398;
          }
          uVar18 = UnityEngine.Mathf::Max(0,0,iVar31 - iVar9,0);
          uVar18 = System.String::Substring(puVar24,iVar9,uVar18,0);
          if (iVar15 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar15,uVar18,0);
          if (iStack_ac == extraout_r3_00 || extraout_r3_00 == 1) goto LAB_00050606;
          EndLine(iStack_ac,aiStack_94);
          iVar9 = iVar31;
          if (iVar10 == 0x20) {
            iVar9 = iVar31 + 1;
          }
          iStack_c0 = 0;
          iStack_b4 = iVar5;
          if (iVar10 != 0x20) {
            iStack_b4 = iVar5 - iVar7;
          }
          iStack_ac = iStack_ac + 1;
          bVar34 = true;
        }
        else {
          iStack_c0 = iVar10;
        }
        if (iVar39 == 0 && iStack_d4 != 0) {
          iStack_c0 = 0;
          iVar7 = BMSymbol::get_length(iStack_d4,0);
          iVar31 = iVar7 + iVar31 + -1;
        }
      }
    }
LAB_000505d0:
    iVar7 = -iVar9;
    iVar31 = iVar31 + 1;
    if (iVar16 <= iVar31) goto LAB_000505e0;
    goto LAB_000502b6;
  }
  goto LAB_00050602;
code_r0x0004fff6:
  iVar15 = *(int *)(puVar8 + 0x24);
  if (puVar30 == (undefined *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = BMGlyph::GetKerning(puVar30,piVar6,0);
  }
  puVar28 = pcStack_50 + iVar9 + iVar15;
  puVar30 = puVar8;
LAB_0004ff88:
  iVar5 = iVar5 - (int)puVar28;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar9 < iVar31) {
    uVar18 = System.String::Substring(puVar24,iVar9,iVar31 - iVar9,0);
    if (iVar15 != 0) {
      System.Text.StringBuilder::Append(iVar15,uVar18,0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
LAB_00050602:
  if (iVar15 != 0) {
LAB_00050606:
    puVar24 = (undefined2 *)System.Text.StringBuilder::ToString(iVar15,0);
    return puVar24;
  }
LAB_0005061e:
  func_0x00e899f0();
  puVar24 = (undefined2 *)WrapText();
  return puVar24;
}



// System_String_o* UIFont__GetEndOfLineThatFits (UIFont_o* __this, System_String_o* text, float maxWidth, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4be0c

/* WARNING: Type propagation algorithm not settling */

uint UIFont::GetEndOfLineThatFits
               (int param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined **ppuVar12;
  uint uVar13;
  int iVar14;
  undefined **ppuVar15;
  int extraout_r1;
  int *piVar16;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined *puVar17;
  undefined *puVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  undefined *puVar23;
  int iVar24;
  undefined *puVar25;
  int iVar26;
  bool bVar27;
  undefined4 extraout_s1;
  undefined8 uVar28;
  undefined8 uVar29;
  int iStack_cc;
  int iStack_b0;
  int iStack_a4;
  int iStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined *puStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  puVar18 = PTR_DAT_0127cce0;
  puVar25 = PTR_DAT_0127cb0c;
  uVar28 = CONCAT44(param_3,param_3);
  puVar23 = (undefined *)0x1;
  piStack_44 = (int *)PTR_DAT_0127cce8;
  uStack_2c = param_4;
  do {
    if (cRam0141c22c == '\0') {
      uVar2 = func_0x00e8e7f8(0xad);
      *(undefined4 *)puVar25 = uVar2;
      iVar3 = func_0x00e8e7f8(0x9e);
      *piStack_44 = iVar3;
      uVar2 = func_0x00e8e864(0xe0);
      *(undefined4 *)puVar18 = uVar2;
      cRam0141c22c = '\x01';
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar3 != 1) goto LAB_0004fe98;
    param_1 = *(int *)(param_1 + 0x34);
  } while (param_1 != 0);
  func_0x00e899f0();
LAB_0004fe98:
  uVar2 = get_size(param_1);
  uVar29 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
  iStack_30 = UnityEngine.Mathf::RoundToInt(0,(int)uVar29,0);
  if (iStack_30 < 1) {
    return param_2;
  }
  piVar4 = (int *)0x0;
  iVar3 = 0;
  if (param_2 != 0) {
    iStack_38 = 0;
    iStack_48 = System.String::get_Length(param_2,0);
    if ((param_5 != 0) && (uStack_2c == 1)) {
      iStack_38 = get_hasSymbols(param_1);
    }
    iStack_3c = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
    uStack_34 = param_2;
    if (iStack_3c == 0) {
      puStack_50 = (undefined4 *)(param_1 + 0x44);
      piStack_4c = (int *)(param_1 + 0x48);
      uStack_2c = param_1;
LAB_0004ff7e:
      puVar23 = (undefined *)0x0;
      param_1 = iStack_48;
      do {
        puVar25 = (undefined *)(param_1 - (iStack_30 >> 0x1f));
        puVar18 = puVar23;
        do {
          puVar23 = puVar18;
          uVar7 = uStack_34;
          iVar3 = param_1;
          if (0 < param_1) {
            iVar3 = iStack_30;
          }
          if (iVar3 < 1) {
            iVar3 = iStack_48 - (int)puVar25;
            if (cRam01424f60 == '\0') {
              uVar2 = func_0x00e8e7f8(0x67b,puVar25,iVar3,0);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
              uVar2 = func_0x00e8f1d0(0xa93);
              *(undefined4 *)PTR_DAT_01281500 = uVar2;
              uVar2 = func_0x00e8f1d0(0x11bb);
              *(undefined4 *)PTR_DAT_01284234 = uVar2;
              uVar2 = func_0x00e8f1d0(0x11be);
              *(undefined4 *)PTR_DAT_01284240 = uVar2;
              uVar2 = func_0x00e8f1d0(0x11c2);
              *(undefined4 *)PTR_DAT_01284250 = uVar2;
              uVar2 = func_0x00e8f1d0(0x11c3);
              *(undefined4 *)PTR_DAT_01284254 = uVar2;
              cRam01424f60 = '\x01';
            }
            if (iVar3 < 0) {
              uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar12 = &PTR_DAT_01284234;
LAB_005202e4:
              ppuVar15 = &PTR_DAT_01281500;
            }
            else {
              if ((int)puVar25 < 0) {
                uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                ppuVar12 = &PTR_DAT_01284234;
              }
              else {
                iVar26 = *(int *)(uVar7 + 8);
                if ((int)puVar25 <= iVar26) {
                  if ((int)puVar25 <= iVar26 - iVar3) {
                    if (puVar25 == (undefined *)0x0 && iVar26 == iVar3) {
                      return uVar7;
                    }
                    if (cRam01424f64 == '\x01') {
                      iVar26 = *(int *)PTR_DAT_0127c380;
                    }
                    else {
                      iVar26 = func_0x00e8e7f8(1);
                      cRam01424f64 = '\x01';
                      *(int *)PTR_DAT_0127c380 = iVar26;
                    }
                    if (iVar3 == 0) {
                      if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar26 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar26 = *(int *)PTR_DAT_0127c380;
                      }
                      uVar13 = **(uint **)(iVar26 + 0x50);
                    }
                    else {
                      if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar26 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar13 = func_0x00e6e6e4(iVar3);
                      iVar26 = FUN_00e73f58();
                      iVar6 = FUN_00e73f58();
                      System.String::CharCopy
                                (iVar6,uVar13 + iVar26,uVar7 + (int)puVar25 * 2 + iVar6,iVar3);
                    }
                    return uVar13;
                  }
                  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                  ppuVar12 = &PTR_DAT_01284254;
                  goto LAB_005202e4;
                }
                uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                ppuVar12 = &PTR_DAT_01284250;
              }
              ppuVar15 = &PTR_DAT_01284240;
            }
            System.ArgumentOutOfRangeException::_ctor
                      (uVar2,*(undefined4 *)*ppuVar15,*(undefined4 *)*ppuVar12,0);
            func_0x0051eca8(uVar2);
            iStack_30 = 0x1424f60;
            uStack_2c = uVar2;
            if (cRam014250a0 == '\x01') {
              iVar3 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar3 = func_0x00e8e7f8(1);
              cRam014250a0 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar3;
            }
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (extraout_r1 == extraout_r2_00) {
              return 1;
            }
            if (extraout_r1 == 0 || extraout_r2_00 == 0) {
              return 0;
            }
            iVar3 = *(int *)(extraout_r1 + 8);
            if (iVar3 != *(int *)(extraout_r2_00 + 8)) {
              return 0;
            }
            piVar4 = (int *)(extraout_r2_00 + 0xc);
            piVar16 = (int *)(extraout_r1 + 0xc);
            for (; 7 < iVar3; iVar3 = iVar3 + -8) {
              iVar26 = *piVar4;
              iVar6 = *piVar16;
              bVar27 = iVar6 != iVar26;
              if (!bVar27) {
                iVar6 = piVar4[1];
                iVar26 = piVar16[1];
              }
              if (bVar27 || iVar26 != iVar6) {
                return 0;
              }
              iVar6 = piVar4[2];
              iVar26 = piVar16[2];
              bVar27 = iVar26 != iVar6;
              if (!bVar27) {
                iVar6 = piVar4[3];
                iVar26 = piVar16[3];
              }
              if (bVar27 || iVar26 != iVar6) {
                return 0;
              }
              piVar4 = piVar4 + 4;
              piVar16 = piVar16 + 4;
            }
            if (3 < iVar3) {
              if (*piVar16 != *piVar4) {
                return 0;
              }
              if (piVar16[1] != piVar4[1]) {
                return 0;
              }
              iVar3 = iVar3 + -4;
              piVar4 = piVar4 + 2;
              piVar16 = piVar16 + 2;
            }
            if (1 < iVar3) {
              if (*piVar16 != *piVar4) {
                return 0;
              }
              iVar3 = iVar3 + -2;
              piVar4 = piVar4 + 1;
              piVar16 = piVar16 + 1;
            }
            if (iVar3 == 0) {
              return 1;
            }
            return (uint)((short)*piVar16 == (short)*piVar4);
          }
          param_1 = param_1 + -1;
          iVar3 = 0;
          piVar4 = (int *)System.String::get_Chars(uStack_34,param_1,0);
          if (iStack_38 != 0) {
            iVar3 = MatchSymbol(uStack_2c,uVar7,param_1,iStack_48);
          }
          piVar16 = piStack_44;
          puVar17 = *(undefined **)(uStack_2c + 0x28);
          if (iStack_3c != 0) {
            puVar18 = puVar17;
            puVar25 = puVar23;
            if (*(int *)(uStack_2c + 0x40) == 0) goto LAB_0005008c;
            iStack_58 = *piStack_4c;
            iStack_54 = 0;
            iVar3 = UnityEngine.Font::GetCharacterInfo
                              (*(int *)(uStack_2c + 0x40),piVar4,*(undefined4 *)(*piStack_44 + 0x50)
                               ,*puStack_50);
            if (iVar3 == 1) {
              uVar29 = FPToFixed(CONCAT44(extraout_s1,
                                          *(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0x24)),0,0,3,
                                 0x20);
              puVar17 = puVar17 + (int)uVar29;
            }
            goto LAB_0004ff88;
          }
          if (iVar3 != 0) {
            iVar3 = BMSymbol::get_advance(iVar3,0);
            puVar17 = puVar17 + iVar3;
            goto LAB_0004ff88;
          }
          puVar18 = puVar23;
          puStack_40 = puVar17;
          if (*(int *)(uStack_2c + 0x24) == 0) goto LAB_0005008c;
          puVar5 = (undefined *)BMFont::GetGlyph(*(int *)(uStack_2c + 0x24),piVar4,0);
          iVar3 = iStack_30;
          puVar25 = puVar25 + -1;
          puVar18 = (undefined *)0x0;
        } while (puVar5 == (undefined *)0x0);
        iVar26 = *(int *)(puVar5 + 0x24);
        if (puVar23 == (undefined *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = BMGlyph::GetKerning(puVar23,piVar4,0);
        }
        puVar17 = puStack_40 + iVar6 + iVar26;
        iStack_30 = iVar3;
        puVar23 = puVar5;
LAB_0004ff88:
        iStack_30 = iStack_30 - (int)puVar17;
      } while( true );
    }
    puVar23 = *(undefined **)(param_1 + 0x40);
    iVar3 = *(int *)puVar18;
    piVar4 = (int *)func_0x00e919f4(*(undefined4 *)puVar25);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar4,param_1,iVar3,0);
    if (puVar23 != (undefined *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback(puVar23,piVar4,0);
      puVar18 = (undefined *)0x0;
      if (*(int *)(param_1 + 0x40) != 0) {
        piVar4 = (int *)(param_1 + 0x48);
        puStack_50 = (undefined4 *)(param_1 + 0x44);
        iStack_58 = 0;
        piStack_4c = piVar4;
        UnityEngine.Font::RequestCharactersInTexture
                  (*(int *)(param_1 + 0x40),uStack_34,*puStack_50,*piVar4);
        if (*(int *)(param_1 + 0x40) != 0) {
          uStack_2c = param_1;
          UnityEngine.Font::set_textureRebuildCallback(*(int *)(param_1 + 0x40),0,0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  uVar29 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar29 >> 0x20);
  iVar26 = (int)uVar29;
  uStack_5c = 0x50091;
  uStack_80 = uVar28;
  iStack_78 = iVar3;
  puStack_74 = puVar23;
  puStack_70 = puVar25;
  puStack_6c = puVar18;
  iStack_68 = param_1;
  piStack_64 = piVar4;
  iStack_60 = (int)register0x00000054 + -8;
  if (cRam0141c230 == '\0') {
    uVar2 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar2;
    uVar2 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar2;
  }
  iVar3 = iStack_54;
  iStack_84 = 0;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar26 + 0x34),0,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar26 + 0x34) != 0) {
      uVar7 = WrapText(*(int *)(iVar26 + 0x34),uVar7,extraout_r2,extraout_r3,iStack_58,iVar3);
      return uVar7;
    }
    goto LAB_0005061e;
  }
  uVar2 = get_size(iVar26);
  uVar28 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_r2,extraout_r2),2,0x20);
  iVar6 = UnityEngine.Mathf::RoundToInt(0,(int)uVar28,0);
  if (iVar6 < 1) {
    return uVar7;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar8,0);
  iStack_84 = iVar8;
  if (uVar7 == 0) goto LAB_0005061e;
  iStack_cc = 0;
  iVar9 = System.String::get_Length(uVar7,0);
  if ((iVar3 != 0) && (iStack_58 == 1)) {
    iStack_cc = get_hasSymbols(iVar26);
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar26 + 0x40),0,0);
  if (iVar3 == 1) {
    iVar20 = *(int *)(iVar26 + 0x40);
    uVar21 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar2,iVar26,uVar21,0);
    if (iVar20 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar20,uVar2,0);
    if (*(int *)(iVar26 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(iVar26 + 0x40),uVar7,*(undefined4 *)(iVar26 + 0x44),
               *(undefined4 *)(iVar26 + 0x48),0);
    if (*(int *)(iVar26 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(iVar26 + 0x40),0,0);
  }
  puVar23 = PTR_DAT_0127cce8;
  puVar18 = PTR_DAT_0127c7d4;
  puVar25 = PTR_DAT_0127c380;
  if (0 < iVar9) {
    bVar1 = 1;
    iVar20 = 0;
    iStack_b0 = 0;
    iVar22 = 0;
    iVar24 = 0;
    iStack_9c = 1;
    iStack_a4 = iVar6;
LAB_000502b6:
    iVar10 = System.String::get_Chars(uVar7,iVar24,0);
    if (iVar10 == 10) {
      if (iStack_9c == extraout_r3 || extraout_r3 == 1) goto LAB_000505e0;
      if (iVar22 < iVar24) {
        uVar2 = System.String::Substring(uVar7,iVar22,iVar24 + 1 + iVar20,0);
        if (iVar8 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar8,uVar2,0);
      }
      else {
        if (iVar8 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar8,10,0);
      }
      iVar22 = iVar24 + 1;
LAB_00050398:
      iStack_9c = iStack_9c + 1;
      iStack_b0 = 0;
      bVar1 = 1;
      iStack_a4 = iVar6;
    }
    else {
      if (((iVar10 == 0x20) && (iStack_b0 != 0x20)) && (iVar22 < iVar24)) {
        uVar2 = System.String::Substring(uVar7,iVar22,iVar24 + 1 + iVar20,0);
        if (iVar8 == 0) goto LAB_0005061e;
        bVar1 = 0;
        iVar20 = System.Text.StringBuilder::Append(iVar8,uVar2,0);
        iVar22 = iVar24 + 1;
        iStack_b0 = iVar10;
      }
      else {
        iVar20 = iVar10;
      }
      if (iVar10 == 0x5b) {
        iVar20 = iStack_58;
      }
      if ((iVar10 == 0x5b && iVar20 == 1) && (iVar20 = iVar24 + 2, iVar20 < iVar9)) {
        iVar14 = iVar24 + 1;
        iVar11 = System.String::get_Chars(uVar7,iVar14,0);
        if ((iVar11 == 0x2d) && (iVar11 = System.String::get_Chars(uVar7,iVar20,0), iVar11 == 0x5d))
        {
          iVar24 = iVar20;
          goto LAB_000505d0;
        }
        iVar20 = iVar24 + 7;
        if ((iVar20 < iVar9) && (iVar11 = System.String::get_Chars(uVar7,iVar20,0), iVar11 == 0x5d))
        {
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_94,0,uVar7,iVar14,0);
          uVar2 = NGUITools::EncodeColor(0,uStack_94,uStack_90,uStack_8c,uStack_88,0);
          iVar11 = System.String::Substring(uVar7,iVar14,6,0);
          if (iVar11 != 0) {
            uVar21 = System.String::ToUpper(iVar11,0);
            if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::op_Equality(0,uVar2,uVar21,0);
            if (iVar11 != 0) {
              iVar24 = iVar20;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_cc == 1) {
        iVar20 = MatchSymbol(iVar26,uVar7,iVar24,iVar9);
      }
      else {
        iVar20 = 0;
      }
      iVar11 = *(int *)(iVar26 + 0x28);
      if (iVar3 == 0) {
        if (iVar20 != 0) {
          iVar14 = BMSymbol::get_advance(iVar20,0);
          goto LAB_000504b4;
        }
        if (*(int *)(iVar26 + 0x24) == 0) goto LAB_0005061e;
        iVar14 = BMFont::GetGlyph(*(int *)(iVar26 + 0x24),iVar10,0);
        if (iVar14 != 0) {
          iVar19 = *(int *)(iVar14 + 0x24);
          if (iStack_b0 != 0) {
            iVar14 = BMGlyph::GetKerning(iVar14,iStack_b0,0);
            iVar19 = iVar19 + iVar14;
          }
          iVar11 = iVar11 + iVar19;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(iVar26 + 0x40) == 0) goto LAB_0005061e;
        iVar14 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(iVar26 + 0x40),iVar10,*(undefined4 *)(*(int *)puVar23 + 0x50),
                            *(undefined4 *)(iVar26 + 0x44),*(undefined4 *)(iVar26 + 0x48),0);
        if (iVar14 == 1) {
          iVar14 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar23 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar11 = iVar11 + iVar14;
        }
LAB_000504be:
        iStack_a4 = iStack_a4 - iVar11;
        if (iStack_a4 < 0) {
          if ((!(bool)(extraout_r3 == 1 | bVar1)) && (iStack_9c != extraout_r3)) {
            while ((iVar20 = iVar9, iVar22 < iVar9 &&
                   (iVar20 = System.String::get_Chars(uVar7,iVar22,0), iVar20 == 0x20))) {
              iVar22 = iVar22 + 1;
            }
            EndLine(iVar20,&iStack_84);
            iVar24 = iVar22 + -1;
            goto LAB_00050398;
          }
          uVar2 = UnityEngine.Mathf::Max(0,0,iVar24 - iVar22,0);
          uVar2 = System.String::Substring(uVar7,iVar22,uVar2,0);
          if (iVar8 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar8,uVar2,0);
          if (iStack_9c == extraout_r3 || extraout_r3 == 1) goto LAB_00050606;
          EndLine(iStack_9c,&iStack_84);
          iVar22 = iVar24;
          if (iVar10 == 0x20) {
            iVar22 = iVar24 + 1;
          }
          iStack_b0 = 0;
          iStack_a4 = iVar6;
          if (iVar10 != 0x20) {
            iStack_a4 = iVar6 - iVar11;
          }
          iStack_9c = iStack_9c + 1;
          bVar1 = 1;
        }
        else {
          iStack_b0 = iVar10;
        }
        if (iVar3 == 0 && iVar20 != 0) {
          iStack_b0 = 0;
          iVar20 = BMSymbol::get_length(iVar20,0);
          iVar24 = iVar20 + iVar24 + -1;
        }
      }
    }
LAB_000505d0:
    iVar20 = -iVar22;
    iVar24 = iVar24 + 1;
    if (iVar9 <= iVar24) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (iVar8 == 0) {
LAB_0005061e:
    func_0x00e899f0();
    uVar7 = WrapText();
    return uVar7;
  }
LAB_00050606:
  uVar7 = System.Text.StringBuilder::ToString(iVar8,0);
  return uVar7;
LAB_000505e0:
  if (iVar22 < iVar24) {
    uVar2 = System.String::Substring(uVar7,iVar22,iVar24 - iVar22,0);
    if (iVar8 == 0) goto LAB_0005061e;
    System.Text.StringBuilder::Append(iVar8,uVar2,0);
    goto LAB_00050606;
  }
  goto LAB_00050602;
}



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4c090

int UIFont::WrapText(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  int iStack_74;
  int iStack_58;
  int iStack_4c;
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (cRam0141c230 == '\0') {
    uVar5 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar5;
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar5;
    uVar5 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar5;
  }
  iStack_2c = 0;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar6 = WrapText(*(int *)(param_1 + 0x34),param_2,param_3,param_4,param_5,param_6);
      return iVar6;
    }
    goto LAB_0005061e;
  }
  uVar5 = get_size(param_1);
  uVar18 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uVar18 = FloatVectorMult(uVar18,CONCAT44(param_3,param_3),2,0x20);
  iVar6 = UnityEngine.Mathf::RoundToInt(0,(int)uVar18,0);
  if (iVar6 < 1) {
    return param_2;
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar7,0);
  iStack_2c = iVar7;
  if (param_2 == 0) goto LAB_0005061e;
  iStack_74 = 0;
  iVar8 = System.String::get_Length(param_2,0);
  if ((param_6 != 0) && (param_5 == 1)) {
    iStack_74 = get_hasSymbols(param_1);
  }
  iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x40),0,0);
  if (iVar9 == 1) {
    iVar14 = *(int *)(param_1 + 0x40);
    uVar15 = *(undefined4 *)PTR_DAT_0127cce0;
    uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(uVar5,param_1,uVar15,0);
    if (iVar14 == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(iVar14,uVar5,0);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::RequestCharactersInTexture
              (*(int *)(param_1 + 0x40),param_2,*(undefined4 *)(param_1 + 0x44),
               *(undefined4 *)(param_1 + 0x48),0);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(*(int *)(param_1 + 0x40),0,0);
  }
  puVar4 = PTR_DAT_0127cce8;
  puVar3 = PTR_DAT_0127c7d4;
  puVar2 = PTR_DAT_0127c380;
  if (0 < iVar8) {
    bVar1 = 1;
    iVar14 = 0;
    iStack_58 = 0;
    iVar16 = 0;
    iVar17 = 0;
    iStack_44 = 1;
    iStack_4c = iVar6;
LAB_000502b6:
    iVar10 = System.String::get_Chars(param_2,iVar17,0);
    if (iVar10 == 10) {
      if (iStack_44 == param_4 || param_4 == 1) goto LAB_000505e0;
      if (iVar16 < iVar17) {
        uVar5 = System.String::Substring(param_2,iVar16,iVar17 + 1 + iVar14,0);
        if (iVar7 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar7,uVar5,0);
      }
      else {
        if (iVar7 == 0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(iVar7,10,0);
      }
      iVar16 = iVar17 + 1;
LAB_00050398:
      iStack_44 = iStack_44 + 1;
      iStack_58 = 0;
      bVar1 = 1;
      iStack_4c = iVar6;
    }
    else {
      if (((iVar10 == 0x20) && (iStack_58 != 0x20)) && (iVar16 < iVar17)) {
        uVar5 = System.String::Substring(param_2,iVar16,iVar17 + 1 + iVar14,0);
        if (iVar7 == 0) goto LAB_0005061e;
        bVar1 = 0;
        iVar14 = System.Text.StringBuilder::Append(iVar7,uVar5,0);
        iVar16 = iVar17 + 1;
        iStack_58 = iVar10;
      }
      else {
        iVar14 = iVar10;
      }
      if (iVar10 == 0x5b) {
        iVar14 = param_5;
      }
      if ((iVar10 == 0x5b && iVar14 == 1) && (iVar14 = iVar17 + 2, iVar14 < iVar8)) {
        iVar12 = iVar17 + 1;
        iVar11 = System.String::get_Chars(param_2,iVar12,0);
        if ((iVar11 == 0x2d) &&
           (iVar11 = System.String::get_Chars(param_2,iVar14,0), iVar11 == 0x5d)) {
          iVar17 = iVar14;
          goto LAB_000505d0;
        }
        iVar14 = iVar17 + 7;
        if ((iVar14 < iVar8) &&
           (iVar11 = System.String::get_Chars(param_2,iVar14,0), iVar11 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::ParseColor(&uStack_3c,0,param_2,iVar12,0);
          uVar5 = NGUITools::EncodeColor(0,uStack_3c,uStack_38,uStack_34,uStack_30,0);
          iVar11 = System.String::Substring(param_2,iVar12,6,0);
          if (iVar11 != 0) {
            uVar15 = System.String::ToUpper(iVar11,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::op_Equality(0,uVar5,uVar15,0);
            if (iVar11 != 0) {
              iVar17 = iVar14;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (iStack_74 == 1) {
        iVar14 = MatchSymbol(param_1,param_2,iVar17,iVar8);
      }
      else {
        iVar14 = 0;
      }
      iVar11 = *(int *)(param_1 + 0x28);
      if (iVar9 == 0) {
        if (iVar14 != 0) {
          iVar12 = BMSymbol::get_advance(iVar14,0);
          goto LAB_000504b4;
        }
        if (*(int *)(param_1 + 0x24) == 0) goto LAB_0005061e;
        iVar12 = BMFont::GetGlyph(*(int *)(param_1 + 0x24),iVar10,0);
        if (iVar12 != 0) {
          iVar13 = *(int *)(iVar12 + 0x24);
          if (iStack_58 != 0) {
            iVar12 = BMGlyph::GetKerning(iVar12,iStack_58,0);
            iVar13 = iVar13 + iVar12;
          }
          iVar11 = iVar11 + iVar13;
          goto LAB_000504be;
        }
      }
      else {
        if (*(int *)(param_1 + 0x40) == 0) goto LAB_0005061e;
        iVar12 = UnityEngine.Font::GetCharacterInfo
                           (*(int *)(param_1 + 0x40),iVar10,*(undefined4 *)(*(int *)puVar4 + 0x50),
                            *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),0);
        if (iVar12 == 1) {
          iVar12 = UnityEngine.Mathf::RoundToInt
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24),0);
LAB_000504b4:
          iVar11 = iVar11 + iVar12;
        }
LAB_000504be:
        iStack_4c = iStack_4c - iVar11;
        if (iStack_4c < 0) {
          if ((!(bool)(param_4 == 1 | bVar1)) && (iStack_44 != param_4)) {
            while ((iVar14 = iVar8, iVar16 < iVar8 &&
                   (iVar14 = System.String::get_Chars(param_2,iVar16,0), iVar14 == 0x20))) {
              iVar16 = iVar16 + 1;
            }
            EndLine(iVar14,&iStack_2c);
            iVar17 = iVar16 + -1;
            goto LAB_00050398;
          }
          uVar5 = UnityEngine.Mathf::Max(0,0,iVar17 - iVar16,0);
          uVar5 = System.String::Substring(param_2,iVar16,uVar5,0);
          if (iVar7 == 0) goto LAB_0005061e;
          System.Text.StringBuilder::Append(iVar7,uVar5,0);
          if (iStack_44 == param_4 || param_4 == 1) goto LAB_00050606;
          EndLine(iStack_44,&iStack_2c);
          iVar16 = iVar17;
          if (iVar10 == 0x20) {
            iVar16 = iVar17 + 1;
          }
          iStack_58 = 0;
          iStack_4c = iVar6;
          if (iVar10 != 0x20) {
            iStack_4c = iVar6 - iVar11;
          }
          iStack_44 = iStack_44 + 1;
          bVar1 = 1;
        }
        else {
          iStack_58 = iVar10;
        }
        if (iVar9 == 0 && iVar14 != 0) {
          iStack_58 = 0;
          iVar14 = BMSymbol::get_length(iVar14,0);
          iVar17 = iVar14 + iVar17 + -1;
        }
      }
    }
LAB_000505d0:
    iVar14 = -iVar16;
    iVar17 = iVar17 + 1;
    if (iVar8 <= iVar17) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (iVar7 == 0) {
LAB_0005061e:
    func_0x00e899f0();
    iVar6 = WrapText();
    return iVar6;
  }
LAB_00050606:
  iVar6 = System.Text.StringBuilder::ToString(iVar7,0);
  return iVar6;
LAB_000505e0:
  if (iVar16 < iVar17) {
    uVar5 = System.String::Substring(param_2,iVar16,iVar17 - iVar16,0);
    if (iVar7 == 0) goto LAB_0005061e;
    System.Text.StringBuilder::Append(iVar7,uVar5,0);
    goto LAB_00050606;
  }
  goto LAB_00050602;
}



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, const MethodInfo* method);
// RVA 0x4c624

void UIFont::WrapText(void)

{
  WrapText();
  return;
}



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, const MethodInfo* method);
// RVA 0x4c63c

void UIFont::WrapText(void)

{
  WrapText();
  return;
}



// void UIFont__Align (UIFont_o* __this, BetterList_Vector3__o* verts, int32_t indexOffset, int32_t alignment, int32_t x, int32_t lineWidth, const MethodInfo* method);
// RVA 0x4c658

int * UIFont::Align(int *param_1,int *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int unaff_r5;
  undefined1 *puVar9;
  int unaff_r11;
  int iVar10;
  int *piVar11;
  float fVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined8 uVar15;
  undefined1 auStack_c0 [128];
  
  puVar9 = auStack_c0 + 0xb8;
  piVar3 = param_1;
  if ((param_4 != 0) && (piVar3 = (int *)get_size(param_1), 0 < (int)piVar3)) {
    uVar13 = FixedToFP(CONCAT44(param_6 - param_5,param_6 - param_5),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar4 = UnityEngine.Mathf::RoundToInt(0,(int)uVar13,0);
    uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uVar4 = get_size(param_1);
    uVar8 = param_3;
    if (param_2 == (int *)0x0) {
LAB_00050766:
      iVar10 = 0x5076b;
      piVar6 = (int *)func_0x00e899f0();
      piVar3 = (int *)(auStack_c0 + 0x80);
      do {
        piVar3[-1] = iVar10;
        piVar3[-2] = (int)puVar9;
        piVar3[-3] = param_4;
        piVar3[-4] = unaff_r5;
        piVar3[-5] = uVar8;
        piVar3[-6] = unaff_r11;
        piVar3[-7] = (int)param_2;
        piVar3[-8] = (int)param_1;
        if (cRam0141c220 == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          uVar4 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar4;
          cRam0141c220 = '\x01';
        }
        iVar7 = 0;
        iVar10 = UnityEngine.Object::op_Inequality(0,piVar6[0xd],0,0);
        if (iVar10 == 1) {
          piVar1 = piVar6;
          if (piVar6[0xd] != 0) {
            MarkAsDirty();
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(piVar6);
          piVar6[0x14] = 0;
          piVar3[-0xb] = (int)PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          piVar3[-0xc] = (int)piVar6;
          piVar1 = (int *)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
          if (piVar1 != (int *)0x0) {
            unaff_r11 = piVar1[3];
            if (0 < unaff_r11) {
              param_2 = piVar1 + 4;
              param_1 = (int *)0x0;
              do {
                if ((int *)piVar1[3] <= param_1) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                param_4 = param_2[(int)param_1];
                if (param_4 == 0) goto LAB_0004ecfe;
                iVar10 = UnityEngine.Behaviour::get_enabled(param_4,0);
                if (iVar10 == 1) {
                  iVar7 = UnityEngine.Component::get_gameObject(param_4,0);
                  if (((*(byte *)(*(int *)piVar3[-0xb] + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)piVar3[-0xb] + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = NGUITools::GetActive(0,iVar7,0);
                  if ((iVar10 == 1) &&
                     (iVar10 = CheckIfRelated(1,piVar3[-0xc],*(undefined4 *)(param_4 + 0x70)),
                     iVar10 == 1)) {
                    iVar7 = *(int *)(param_4 + 0x70);
                    UILabel::set_font(param_4,0);
                    UILabel::set_font(param_4,iVar7);
                  }
                }
                param_1 = (int *)((int)param_1 + 1);
              } while ((int)param_1 < unaff_r11);
            }
            iVar7 = piVar3[-0xc];
            if (*(int *)(iVar7 + 0x3c) != 0) {
              func_0x00e97d5c(piVar3 + -10,0x14);
              piVar1 = (int *)(**(code **)piVar3[-9])(piVar3[-10]);
              if ((int)piVar1 < 1) {
                return piVar1;
              }
              param_1 = piVar3 + -10;
              param_4 = 0;
              while (iVar10 = get_symbols(iVar7), iVar10 != 0) {
                func_0x00e97d5c(param_1,0x1f);
                iVar10 = (**(code **)piVar3[-9])(piVar3[-10],param_4);
                if (iVar10 == 0) break;
                piVar6 = (int *)BMSymbol::MarkAsDirty(iVar10,0);
                param_4 = param_4 + 1;
                if ((int)piVar1 <= param_4) {
                  return piVar6;
                }
              }
            }
          }
        }
LAB_0004ecfe:
        uVar8 = func_0x00e899f0();
        piVar3[-0xd] = 0x4ed03;
        piVar3[-0xe] = (int)(piVar3 + -2);
        piVar3[-0xf] = (int)piVar1;
        piVar11 = piVar3 + -0x10;
        *piVar11 = iVar7;
        do {
          iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar8 + 0x34),0,0);
          if (iVar10 != 1) goto LAB_0004ed24;
          uVar8 = *(uint *)(uVar8 + 0x34);
        } while (uVar8 != 0);
        func_0x00e899f0();
LAB_0004ed24:
        uVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar8 + 0x30),0,0);
        if ((int)uVar13 == 1) {
          iVar10 = *(int *)(uVar8 + 0x30);
          if (iVar10 != 0) {
            piVar3[-0xd] = piVar3[-0xd];
            piVar3[-0xe] = piVar3[-0xe];
            piVar3[-0xf] = *piVar11;
            goto LAB_00048dba;
          }
          uVar2 = 0;
          uVar4 = (int)((ulonglong)uVar13 >> 0x20);
        }
        else {
          piVar1 = (int *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar8 + 0x10),0,0);
          uVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar8 + 0x40),0,0);
          uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if (piVar1 == (int *)0x1) {
            if ((int)uVar13 != 1) {
LAB_0004eda2:
              return *(int **)(uVar8 + 0x10);
            }
            uVar2 = 0;
            if (*(int *)(uVar8 + 0x40) != 0) {
              piVar1 = *(int **)(uVar8 + 0x10);
              uVar4 = UnityEngine.Font::get_material(*(int *)(uVar8 + 0x40),0);
              uVar13 = UnityEngine.Object::op_Inequality(0,piVar1,uVar4,0);
              if ((int)uVar13 != 1) goto LAB_0004eda2;
              uVar2 = 0;
              uVar4 = (int)((ulonglong)uVar13 >> 0x20);
              if (*(int *)(uVar8 + 0x40) != 0) {
                piVar1 = *(int **)(uVar8 + 0x10);
                uVar13 = UnityEngine.Font::get_material(*(int *)(uVar8 + 0x40),0);
                uVar2 = 0;
                uVar4 = (int)((ulonglong)uVar13 >> 0x20);
                if (((int)uVar13 != 0) &&
                   (uVar2 = UnityEngine.Material::get_mainTexture((int)uVar13,0), uVar4 = uVar2,
                   piVar1 != (int *)0x0)) {
                  UnityEngine.Material::set_mainTexture(piVar1,uVar2,0);
                  goto LAB_0004eda2;
                }
              }
            }
          }
          else {
            if ((int)uVar13 != 1) {
              return (int *)0x0;
            }
            iVar10 = *(int *)(uVar8 + 0x40);
            uVar2 = 0;
            if (iVar10 != 0) {
              piVar3[-0xd] = piVar3[-0xd];
              piVar3[-0xe] = piVar3[-0xe];
              piVar3[-0xf] = piVar3[-0xf];
              piVar3[-0x10] = *piVar11;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              piVar3 = (int *)(*pcRam014243d8)(iVar10);
              return piVar3;
            }
          }
        }
        uVar13 = func_0x00e899f0(uVar2,uVar4);
        iVar10 = (int)((ulonglong)uVar13 >> 0x20);
        piVar6 = (int *)uVar13;
        piVar3[-0x11] = 0x4edc3;
        piVar3[-0x12] = (int)(piVar3 + -0xe);
        piVar3[-0x13] = (int)piVar1;
        piVar3[-0x14] = uVar8;
        do {
          iVar7 = UnityEngine.Object::op_Inequality(0,piVar6[0xd],0,0);
          if (iVar7 != 1) goto LAB_0004ede6;
          piVar6 = (int *)piVar6[0xd];
        } while (piVar6 != (int *)0x0);
        func_0x00e899f0();
LAB_0004ede6:
        piVar1 = (int *)UnityEngine.Object::op_Inequality(0,piVar6[4],iVar10,0);
        if (piVar1 != (int *)0x1) {
          return piVar1;
        }
        piVar6[0x15] = -1;
        piVar6[4] = iVar10;
        uVar8 = piVar3[-0x14];
        unaff_r5 = piVar3[-0x13];
        puVar9 = (undefined1 *)piVar3[-0x12];
        iVar10 = piVar3[-0x11];
        piVar3 = piVar11;
      } while( true );
    }
    lVar14 = FloatVectorMax(0,uVar13,2,0x20);
    uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    param_4 = param_3 * 0xc + 0x10;
    fVar12 = (float)lVar14;
    while( true ) {
      uVar4 = (undefined4)((ulonglong)lVar14 >> 0x20);
      piVar3 = (int *)param_2[3];
      if ((int)piVar3 <= (int)param_3) break;
      uVar8 = param_2[2];
      if (uVar8 == 0) goto LAB_00050766;
      if (*(uint *)(uVar8 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = extraout_s1;
      }
      unaff_r5 = param_2[2];
      puVar5 = (undefined4 *)(uVar8 + param_4);
      lVar14 = CONCAT44(uVar4,*puVar5);
      if (unaff_r5 == 0) goto LAB_00050766;
      uVar15 = FloatVectorAdd((ulonglong)(uint)(fVar12 / (float)uVar13),lVar14,2);
      param_1 = (int *)puVar5[1];
      unaff_r11 = puVar5[2];
      if (*(uint *)(unaff_r5 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
        lVar14 = (ulonglong)extraout_s1_00 << 0x20;
      }
      puVar5 = (undefined4 *)(unaff_r5 + param_4);
      param_4 = param_4 + 0xc;
      param_3 = param_3 + 1;
      *puVar5 = (int)uVar15;
      puVar5[1] = param_1;
      puVar5[2] = unaff_r11;
    }
  }
  return piVar3;
  while (iVar10 = *(int *)(iVar10 + 0x20), iVar10 != 0) {
LAB_00048dba:
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x20),0,0);
    if (iVar7 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int **)(iVar10 + 0x10);
}



// void UIFont__OnFontChanged (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4c76c

int UIFont::OnFontChanged(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar2 == 1) {
      iVar2 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar2 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar2 != 0) {
        unaff_r11 = *(int *)(iVar2 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar2 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar2 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar3 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar3 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar3 == 1) &&
                 (iVar3 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar3 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar2 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar2 < 1) {
            return iVar2;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar3 = get_symbols(iVar5), iVar3 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar3 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar3 == 0) break;
            iVar3 = BMSymbol::MarkAsDirty(iVar3,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar2 <= unaff_r6) {
              return iVar3;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar3 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar2;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar3 = *(int *)(iVar3 + 0x34);
    } while (iVar3 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar3 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar4 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar2 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar3 + 0x10);
        }
        uVar4 = 0;
        if (*(int *)(iVar3 + 0x40) != 0) {
          iVar2 = *(int *)(iVar3 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar3 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar2,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar4 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar3 + 0x40) != 0) {
            iVar2 = *(int *)(iVar3 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar3 + 0x40),0);
            uVar4 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar4 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar4,
               iVar2 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar2,uVar4,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar3 + 0x40);
        uVar4 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (*pcRam014243d8)(iVar5);
          return iVar2;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar4,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar2;
    piVar6[-0x14] = iVar3;
    do {
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar2 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar2 != 1) {
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar2 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// void UIFont__Print (UIFont_o* __this, System_String_o* text, UnityEngine_Color32_o color, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, bool encoding, int32_t symbolStyle, int32_t alignment, int32_t lineWidth, bool premultiply, const MethodInfo* method);
// RVA 0x4c770

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
UIFont::Print(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
             longlong *param_5,int param_6,longlong *param_7,int param_8,longlong *param_9,
             longlong *param_10,longlong *param_11)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 *unaff_r4;
  longlong *plVar15;
  int iVar16;
  longlong *plVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined4 unaff_r11;
  int *piVar20;
  int *piVar21;
  float fVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar23;
  undefined4 extraout_s1_01;
  undefined8 uVar24;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar25;
  undefined8 unaff_d9;
  undefined8 uVar26;
  undefined8 unaff_d11;
  undefined8 unaff_d13;
  ulonglong uVar27;
  undefined8 unaff_d15;
  ulonglong uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  int iStack_2f4;
  int iStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  longlong *plStack_2e0;
  longlong *plStack_2dc;
  longlong *plStack_2d8;
  longlong *plStack_2d4;
  longlong *plStack_2d0;
  longlong *plStack_2cc;
  int aiStack_2c8 [2];
  longlong *plStack_2c0;
  longlong *plStack_2bc;
  longlong *plStack_2b8;
  int iStack_2b4;
  longlong *plStack_2b0;
  longlong *plStack_2ac;
  longlong *plStack_2a8;
  undefined8 uStack_288;
  undefined8 uStack_280;
  int *piStack_274;
  longlong *plStack_270;
  longlong *plStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  longlong *plStack_254;
  undefined8 uStack_250;
  longlong *plStack_248;
  undefined4 *puStack_244;
  int *piStack_240;
  int *piStack_23c;
  uint uStack_238;
  longlong *plStack_234;
  uint uStack_230;
  int iStack_22c;
  longlong *plStack_228;
  longlong *plStack_224;
  undefined *puStack_220;
  longlong *plStack_21c;
  longlong *plStack_218;
  longlong *plStack_214;
  longlong *plStack_210;
  longlong *plStack_20c;
  longlong *plStack_208;
  undefined *puStack_204;
  longlong *plStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint3 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  longlong *plStack_130;
  longlong *plStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  longlong *plStack_114;
  longlong *plStack_110;
  longlong *plStack_10c;
  longlong *plStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  longlong *plStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  longlong *plStack_e8;
  longlong *plStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong *plStack_98;
  longlong *plStack_94;
  longlong *plStack_90;
  longlong *plStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  plStack_208 = param_2;
  if (cRam0141c234 == '\0') {
    uVar7 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar7;
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar7;
    uVar7 = func_0x00e8e864(0xe0);
    *(undefined4 *)PTR_DAT_0127cce0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar7;
    uVar7 = func_0x00e8f1d0(0xa7);
    *(undefined4 *)PTR_DAT_0127cd5c = uVar7;
    cRam0141c234 = '\x01';
  }
  lStack_78 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_70 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  lStack_88 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_80 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iVar8 = UnityEngine.Object::op_Inequality(0,*(int *)((int)param_1 + 0x34),0,0);
  plVar15 = param_9;
  plVar17 = param_10;
  plVar9 = param_11;
  plVar5 = param_1;
  if (iVar8 == 1) {
    if (*(int *)((int)param_1 + 0x34) != 0) {
      plStack_2c0 = param_5;
      plStack_2bc = (longlong *)param_6;
      plStack_2b8 = param_7;
      iStack_2b4 = param_8;
      plStack_2b0 = param_9;
      plStack_2ac = param_10;
      plStack_2a8 = param_11;
      plVar9 = (longlong *)Print(*(int *)((int)param_1 + 0x34),plStack_208,param_3,param_4);
      return plVar9;
    }
  }
  else {
    if (plStack_208 == (longlong *)0x0) {
      return (longlong *)0x0;
    }
    iVar8 = get_isValid(param_1);
    if (iVar8 == 0) {
      iVar8 = *(int *)PTR_DAT_0127cd5c;
      if (cRam0142463c == '\0') {
        uVar7 = func_0x00e8f1d0(0x7c5,iVar8,0);
        *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
        cRam0142463c = '\x01';
      }
      if (iVar8 == 0) {
        uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
      }
      else {
        func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar8);
        uVar7 = (*(code *)*unaff_r4)(unaff_r11);
      }
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      plVar9 = (longlong *)(*pcRam014249d8)(2,uVar7,0);
      return plVar9;
    }
    iStack_22c = UnityEngine.Object::op_Inequality(0,(int)param_1[8],0,0);
    if (iStack_22c == 1) {
      plVar15 = *(longlong **)(param_1 + 8);
      plVar9 = *(longlong **)PTR_DAT_0127cce0;
      plVar17 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      UnityEngine.Font.FontTextureRebuildCallback::_ctor(plVar17,param_1,plVar9,0);
      if (plVar15 != (longlong *)0x0) {
        plVar9 = (longlong *)0x0;
        UnityEngine.Font::set_textureRebuildCallback(plVar15,plVar17,0);
        if ((int)param_1[8] != 0) {
          plStack_2c0 = (longlong *)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    ((int)param_1[8],plStack_208,*(int *)((int)param_1 + 0x44),(int)param_1[9]);
          if ((int)param_1[8] != 0) {
            UnityEngine.Font::set_textureRebuildCallback((int)param_1[8],0,0);
            goto LAB_0005093c;
          }
        }
      }
    }
    else {
LAB_0005093c:
      plStack_21c = param_4;
      if (*(int *)((int)param_1 + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_68,0x17);
        (**(code **)uStack_64)(uStack_68);
        iVar8 = *(int *)((int)param_1 + 0x5c);
        UnityEngine.Color32::op_Implicit(&plStack_98,0,param_3,0);
        plVar15 = (longlong *)0x0;
        if (iVar8 != 0) {
          uStack_230 = (uint)param_3 >> 0x18;
          plStack_200 = plStack_98;
          plStack_234 = param_3;
          func_0x00e97d5c(&uStack_68,0x16,iVar8);
          plStack_2c0 = plStack_8c;
          plStack_2bc = uStack_64;
          (**(code **)uStack_64)(uStack_68,plStack_200,plStack_94,plStack_90);
          plVar9 = (longlong *)get_size(param_1);
          if ((int)plVar9 < 1) {
            UnityEngine.Vector2::get_one(&uStack_a8,0,0);
          }
          else {
            uVar33 = FixedToFP(CONCAT44(plVar9,plVar9),0,0,0,0x20);
            uStack_9c = 0;
            uStack_a0 = 0;
            fVar22 = 1.0 / (float)uVar33;
            UnityEngine.Vector2::_ctor(&uStack_a0,fVar22,fVar22,0);
            uStack_a4 = uStack_9c;
            uStack_a8 = uStack_a0;
          }
          uVar29 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_a8);
          uVar33 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_a4);
          plVar15 = param_1;
          plVar17 = plStack_94;
          param_4 = plStack_8c;
          param_3 = plStack_90;
          uStack_260 = uVar29;
          uStack_250 = uVar33;
          if (plStack_21c != (longlong *)0x0) {
            plStack_218 = *(longlong **)((int)plStack_21c + 0xc);
            plVar5 = *(longlong **)((int)param_1 + 0x2c);
            UnityEngine.Vector3::get_zero(auStack_b4,0,0);
            UnityEngine.Vector3::get_zero(auStack_c0,0,0);
            UnityEngine.Vector2::get_zero(auStack_c8,0,0);
            UnityEngine.Vector2::get_zero(auStack_d0,0,0);
            get_uvRect(auStack_e0,param_1);
            lStack_88 = auStack_e0._0_8_;
            uStack_80 = auStack_e0._8_8_;
            plVar15 = (longlong *)UnityEngine.Rect::get_width(&lStack_88,0);
            param_4 = plStack_8c;
            param_3 = param_1;
            if (*(int *)((int)param_1 + 0x24) != 0) {
              uVar7 = BMFont::get_texWidth(*(int *)((int)param_1 + 0x24),0);
              uVar25 = CONCAT44(uVar7,uVar7);
              piStack_274 = (int *)((int)param_1 + 0x14);
              plVar17 = (longlong *)UnityEngine.Rect::get_height(piStack_274,0);
              param_4 = plStack_8c;
              plStack_210 = param_1;
              if (*(int *)((int)param_1 + 0x24) != 0) {
                uStack_238 = 0;
                uVar7 = BMFont::get_texHeight(*(int *)((int)param_1 + 0x24),0);
                uVar26 = CONCAT44(uVar7,uVar7);
                param_3 = (longlong *)System.String::get_Length(plStack_208,0);
                plVar2 = plStack_210;
                plStack_200 = plVar17;
                plStack_224 = param_3;
                if ((param_8 != 0) && (param_7 == (longlong *)0x1)) {
                  iVar8 = get_hasSymbols(plStack_210);
                  if (iVar8 == 1) {
                    iVar8 = get_sprite(plVar2);
                    uStack_238 = (uint)(iVar8 != 0);
                  }
                  else {
                    uStack_238 = 0;
                  }
                }
                param_4 = plStack_218;
                if ((int)param_3 < 1) {
                  plStack_200 = (longlong *)0x0;
LAB_00051530:
                  if ((param_9 != (longlong *)0x0) &&
                     ((int)param_4 < *(int *)((int)plStack_21c + 0xc))) {
                    plStack_2c0 = plStack_200;
                    plStack_2bc = param_10;
                    plStack_210 = (longlong *)Align(plStack_210,plStack_21c,param_4,param_9);
                  }
                  return plStack_210;
                }
                uVar24 = FixedToFP(uVar25,0,0,0,0x20);
                puStack_220 = (undefined *)((int)plVar5 + (int)plVar9);
                uStack_280 = CONCAT44(plVar15,(float)plVar15 / (float)uVar24);
                uVar24 = FixedToFP(uVar26,0,0,0,0x20);
                uStack_288 = CONCAT44(plStack_200,(float)plStack_200 / (float)uVar24);
                piStack_23c = (int *)PTR_DAT_0127c7d4;
                plStack_248 = (longlong *)PTR_DAT_0127cce8;
                plStack_228 = (longlong *)PTR_DAT_0127c5d0;
                puStack_244 = (undefined4 *)PTR_DAT_0127c5cc;
                piStack_240 = (int *)PTR_DAT_0127c5c8;
                plStack_200 = (longlong *)0x0;
                puStack_204 = (undefined *)0x0;
                plStack_20c = (longlong *)0x0;
                plVar17 = (longlong *)0x0;
                plVar5 = plStack_208;
LAB_00050c86:
                plVar15 = (longlong *)System.String::get_Chars(plVar5,plVar17,0);
                plVar9 = plStack_21c;
                if (plVar15 == (longlong *)0xa) {
                  if (param_9 != (longlong *)0x0) {
                    plStack_2c0 = plStack_200;
                    plStack_2bc = param_10;
                    Align(plStack_210,plStack_21c,param_4,param_9);
                    param_4 = *(longlong **)((int)plVar9 + 0xc);
                  }
                  puStack_204 = puStack_204 + (int)puStack_220;
                  plStack_20c = (longlong *)0x0;
                  plStack_200 = (longlong *)0x0;
                }
                else if (plVar15 < (longlong *)0x20) {
                  plStack_20c = (longlong *)0x0;
                }
                else {
                  plVar9 = plVar15;
                  if (plVar15 == (longlong *)0x5b) {
                    plVar9 = param_7;
                  }
                  plStack_218 = param_4;
                  plStack_214 = plVar17;
                  if (plVar15 == (longlong *)0x5b && plVar9 == (longlong *)0x1) {
                    iVar8 = *(int *)((int)plStack_210 + 0x5c);
                    if (((*(byte *)(*piStack_23c + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_23c + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    plStack_2c0 = param_11;
                    plStack_2bc = (longlong *)0x0;
                    param_4 = (longlong *)NGUITools::ParseSymbol(0,plVar5,plStack_214,iVar8);
                    if ((int)param_4 < 1) goto LAB_00050d8c;
                    iVar8 = *(int *)((int)plStack_210 + 0x5c);
                    plVar17 = plVar15;
                    plVar9 = (longlong *)0x0;
                    if (iVar8 != 0) {
                      func_0x00e97d5c(&uStack_68,0x14,iVar8);
                      iVar16 = (**(code **)uStack_64)(uStack_68);
                      func_0x00e97d5c(&uStack_68,0x1f,iVar8);
                      (**(code **)uStack_64)(&uStack_f0,uStack_68,iVar16 + -1);
                      plStack_2c0 = plStack_e8;
                      plStack_2bc = plStack_e4;
                      plStack_2b8 = (longlong *)0x0;
                      UnityEngine.Color32::op_Implicit(&plStack_f4,0,uStack_f0,uStack_ec);
                      plVar17 = (longlong *)((undefined *)((int)plStack_214 + (int)param_4) + -1);
                      plStack_234 = plStack_f4;
                      uStack_230 = (uint)plStack_f4 >> 0x18;
                      param_4 = plStack_218;
                      plVar5 = plStack_208;
                      goto LAB_00050d80;
                    }
                    goto LAB_00051566;
                  }
LAB_00050d8c:
                  plVar4 = plStack_210;
                  plVar17 = plStack_214;
                  plVar2 = plStack_248;
                  uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  fVar22 = (float)uVar33;
                  plVar9 = param_9;
                  if (iStack_22c == 0) {
                    uVar6 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                    if ((uStack_238 == 1) &&
                       (param_4 = (longlong *)
                                  MatchSymbol(plStack_210,plVar5,plStack_214,plStack_224),
                       param_4 != (longlong *)0x0)) {
                      plStack_20c = (longlong *)BMSymbol::get_offsetX(param_4,0);
                      plVar15 = (longlong *)BMSymbol::get_offsetY(param_4,0);
                      uVar7 = BMSymbol::get_width(param_4,0);
                      param_3 = (longlong *)BMSymbol::get_height(param_4,0);
                      BMSymbol::get_uvRect(&lStack_128,param_4,0);
                      plVar17 = plStack_200;
                      uVar30 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                      uVar26 = FixedToFP(CONCAT44((undefined *)((int)plStack_20c + (int)plStack_200)
                                                  ,(undefined *)
                                                   ((int)plStack_20c + (int)plStack_200)),0,0,0,0x20
                                        );
                      uVar25 = FixedToFP(CONCAT44(puStack_204 + (int)plVar15,
                                                  puStack_204 + (int)plVar15),0,0,0,0x20);
                      uVar24 = FloatVectorMult(uVar29,uVar26,2,0x20);
                      uVar29 = FloatVectorMult(uVar29,uVar30,2,0x20);
                      uVar26 = FixedToFP(CONCAT44(param_3,param_3),0,0,0,0x20);
                      unaff_d11 = CONCAT44(uVar6,-(fVar22 * (float)uVar25));
                      lStack_78 = lStack_128;
                      uStack_70 = uStack_120;
                      unaff_d9 = FloatVectorAdd(uVar24,uVar29,2);
                      uVar33 = FloatVectorMult(uVar33,uVar26,2,0x20);
                      uVar25 = FloatVectorSub(unaff_d11,uVar33,2,0x20);
                      uVar11 = UnityEngine.Rect::get_xMin(&lStack_78,0);
                      uVar27 = (ulonglong)uVar11;
                      uVar11 = UnityEngine.Rect::get_yMax(&lStack_78,0);
                      uVar28 = (ulonglong)uVar11;
                      uVar7 = UnityEngine.Rect::get_xMax(&lStack_78,0);
                      uVar26 = CONCAT44(uVar7,uVar7);
                      uVar7 = UnityEngine.Rect::get_yMin(&lStack_78,0);
                      lVar1 = plStack_210[5];
                      iVar8 = BMSymbol::get_advance(param_4,0);
                      plVar17 = (longlong *)((int)plVar17 + iVar8 + (int)lVar1);
                      iVar8 = BMSymbol::get_length(param_4,0);
                      plVar5 = plStack_21c;
                      plVar2 = plStack_228;
                      plStack_214 = (longlong *)((int)plStack_214 + iVar8 + -1);
                      plStack_200 = plVar17;
                      plVar9 = &lStack_128;
                      if (param_8 == 2) {
                        if (param_6 == 0) goto LAB_00051566;
                        iVar8 = 0;
                        uVar12 = (uint)plStack_234 & 0xffffff;
                        uVar11 = uStack_230 << 0x18;
                        do {
                          BetterList<Color32>::Add(param_6,uVar12 | uVar11,(int)*plVar2);
                          iVar8 = iVar8 + 1;
                        } while (iVar8 < 4);
                      }
                      else {
                        plVar17 = (longlong *)0x0;
                        UnityEngine.Color::get_white(&uStack_138,0,0);
                        plStack_2c0 = plStack_130;
                        plStack_2bc = plStack_12c;
                        plStack_2b8 = (longlong *)0x0;
                        UnityEngine.Color32::op_Implicit(&uStack_13c,0,uStack_138,uStack_134);
                        plVar5 = plStack_21c;
                        plVar2 = plStack_228;
                        if (param_6 == 0) goto LAB_00051566;
                        uVar12 = (uint)uStack_13c;
                        uVar11 = uStack_230 << 0x18;
                        do {
                          BetterList<Color32>::Add(param_6,uVar12 | uVar11,(int)*plVar2);
                          plVar17 = (longlong *)((int)plVar17 + 1);
                        } while ((int)plVar17 < 4);
                      }
                      plStack_20c = (longlong *)0x0;
                    }
                    else {
                      param_4 = plStack_218;
                      if (*(int *)((int)plStack_210 + 0x24) == 0) goto LAB_00051566;
                      param_3 = (longlong *)
                                BMFont::GetGlyph(*(int *)((int)plStack_210 + 0x24),plVar15,0);
                      if (param_3 == (longlong *)0x0) {
LAB_00050d80:
                        param_3 = plStack_224;
                        goto LAB_00051528;
                      }
                      if (plStack_20c != (longlong *)0x0) {
                        iVar8 = BMGlyph::GetKerning(param_3,plStack_20c,0);
                        plStack_200 = (longlong *)((int)plStack_200 + iVar8);
                      }
                      piVar19 = piStack_274;
                      plStack_20c = plVar15;
                      if (plVar15 == (longlong *)0x20) {
                        plStack_200 = (longlong *)
                                      ((int)plStack_200 +
                                      *(int *)((int)param_3 + 0x24) + (int)plStack_210[5]);
                        goto LAB_00050d80;
                      }
                      lVar1 = param_3[3];
                      iVar8 = *(int *)((int)param_3 + 0x14);
                      param_4 = *(longlong **)((int)param_3 + 0x1c);
                      plVar15 = *(longlong **)(param_3 + 4);
                      plVar17 = (longlong *)UnityEngine.Rect::get_xMin(piStack_274,0);
                      iVar16 = *(int *)((int)param_3 + 0xc);
                      uVar13 = UnityEngine.Rect::get_yMax(piVar19,0);
                      plVar5 = plStack_21c;
                      plVar2 = plStack_228;
                      uVar25 = FixedToFP(CONCAT44((int)((ulonglong)uVar26 >> 0x20),iVar16),0,0,0,
                                         0x20);
                      uVar26 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)lVar1),0,0
                                         ,0,0x20);
                      uVar24 = FixedToFP(CONCAT44(extraout_s5,*(int *)((int)param_3 + 0x14)),0,0,0,
                                         0x20);
                      uVar25 = FloatVectorMult(uStack_280,uVar25,2,0x20);
                      uVar30 = FloatVectorMult(uVar33,uVar26,2,0x20);
                      uVar23 = FixedToFP(CONCAT44(extraout_s3,(int)param_3[2]),0,0,0,0x20);
                      uVar27 = FloatVectorAdd(CONCAT44(plVar17,plVar17),uVar25,2);
                      uVar25 = FixedToFP(CONCAT44((undefined *)((int)param_4 + (int)plStack_200),
                                                  (undefined *)((int)param_4 + (int)plStack_200)),0,
                                         0,0,0x20);
                      uVar26 = FloatVectorMult(uStack_280,uVar24,2,0x20);
                      uVar23 = FloatVectorMult(uStack_288,uVar23,2,0x20);
                      uVar31 = FixedToFP(CONCAT44(uVar7,iVar8),0,0,0,0x20);
                      uVar24 = FloatVectorMult(uVar29,uVar25,2,0x20);
                      uVar25 = FixedToFP(CONCAT44(puStack_204 + (int)plVar15,
                                                  puStack_204 + (int)plVar15),0,0,0,0x20);
                      uVar32 = FixedToFP(CONCAT44(extraout_s1_01,(int)param_3[3]),0,0,0,0x20);
                      uVar29 = FloatVectorMult(uVar29,uVar31,2,0x20);
                      uVar26 = FloatVectorAdd(uVar27,uVar26,2);
                      unaff_d11 = CONCAT44(uVar6,-(fVar22 * (float)uVar25));
                      uVar31 = FloatVectorMult(uStack_288,uVar32,2,0x20);
                      unaff_d9 = FloatVectorAdd(uVar24,uVar29,2);
                      uVar25 = FloatVectorSub(unaff_d11,uVar30,2,0x20);
                      uVar28 = FloatVectorSub(CONCAT44(uVar13,uVar13),uVar23,2,0x20);
                      plVar9 = (longlong *)
                               ((int)plStack_200 +
                               *(int *)((int)param_3 + 0x24) + (int)plStack_210[5]);
                      uVar29 = FloatVectorSub(uVar28,uVar31,2,0x20);
                      uVar7 = (undefined4)uVar29;
                      uStack_250 = uVar33;
                      if (!((int)param_3[5] != 0 && (int)param_3[5] != 0xf)) {
                        plStack_200 = plVar9;
                        if (param_6 != 0) {
                          iVar8 = 0;
                          uVar12 = (uint)plStack_234 & 0xffffff;
                          uVar11 = uStack_230 << 0x18;
                          do {
                            BetterList<Color32>::Add(param_6,uVar12 | uVar11,(int)*plVar2);
                            iVar8 = iVar8 + 1;
                          } while (iVar8 < 4);
                          goto LAB_000513be;
                        }
                        goto LAB_00051566;
                      }
                      UnityEngine.Color32::op_Implicit
                                (&uStack_104,0,(uint)plStack_234 & 0xffffff | uStack_230 << 0x18,0);
                      plStack_2c0 = (longlong *)uStack_fc;
                      plStack_2bc = (longlong *)uStack_f8;
                      plStack_2b8 = (longlong *)0x3efae148;
                      iStack_2b4 = 0;
                      UnityEngine.Color::op_Multiply(&plStack_114,0,uStack_104,uStack_100);
                      plVar15 = param_3 + 5;
                      plVar17 = plStack_108;
                      param_4 = plStack_110;
                      plVar5 = plStack_114;
                      param_3 = plStack_10c;
                      switch((int)*plVar15) {
                      case 1:
                        uVar33 = FloatVectorAdd(CONCAT44(plStack_10c,plStack_10c),
                                                CONCAT44(extraout_s1,_UNK_00050f80),2);
                        param_3 = (longlong *)uVar33;
                        break;
                      case 2:
                        uVar33 = FloatVectorAdd(CONCAT44(plStack_110,plStack_110),
                                                CONCAT44(extraout_s1,_UNK_00050f80),2);
                        param_4 = (longlong *)uVar33;
                        break;
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        break;
                      case 4:
                        uVar33 = FloatVectorAdd(CONCAT44(plStack_114,plStack_114),
                                                CONCAT44(extraout_s1,_UNK_00050f80),2);
                        plVar5 = (longlong *)uVar33;
                        break;
                      case 8:
                        uVar33 = FloatVectorAdd(CONCAT44(plStack_108,plStack_108),
                                                CONCAT44(extraout_s1,_UNK_00050f80),2);
                        plVar17 = (longlong *)uVar33;
                        break;
                      default:
                      }
                      plVar15 = (longlong *)0x0;
                      plStack_200 = plVar9;
                      do {
                        plStack_2b8 = (longlong *)0x0;
                        plStack_2c0 = param_3;
                        plStack_2bc = plVar17;
                        UnityEngine.Color32::op_Implicit(&uStack_118,0,plVar5,param_4);
                        plVar9 = (longlong *)0x0;
                        if (param_6 == 0) goto LAB_00051566;
                        BetterList<Color32>::Add(param_6,uStack_118,(int)*plStack_228);
                        plVar15 = (longlong *)((int)plVar15 + 1);
                      } while ((int)plVar15 < 4);
                      plVar5 = plStack_21c;
                    }
LAB_000513be:
                    plStack_254 = (longlong *)unaff_d11;
                    param_3 = (longlong *)0x0;
                    uStack_144 = 0;
                    uStack_148 = 0;
                    uStack_140 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_148,(int)unaff_d9,plStack_254,0);
                    piVar19 = piStack_240;
                    plStack_2c0 = (longlong *)*piStack_240;
                    BetterList<Vector3>::Add(plVar5,uStack_148,uStack_144,uStack_140);
                    param_4 = (longlong *)uVar25;
                    uStack_150 = 0;
                    uStack_154 = 0;
                    uStack_14c = 0;
                    UnityEngine.Vector3::_ctor(&uStack_154,(int)unaff_d9,param_4,0);
                    plStack_2c0 = (longlong *)*piVar19;
                    BetterList<Vector3>::Add(plVar5,uStack_154,uStack_150,uStack_14c);
                    plVar17 = (longlong *)uVar24;
                    uStack_15c = 0;
                    uStack_160 = 0;
                    uStack_158 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_160,plVar17,param_4,0);
                    plStack_2c0 = (longlong *)*piVar19;
                    BetterList<Vector3>::Add(plVar5,uStack_160,uStack_15c,uStack_158);
                    uStack_168 = 0;
                    uStack_16c = 0;
                    uStack_164 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_16c,plVar17,plStack_254,0);
                    plStack_2c0 = (longlong *)*piVar19;
                    BetterList<Vector3>::Add(plVar5,uStack_16c,uStack_168,uStack_164);
                    plVar9 = (longlong *)uVar26;
                    plVar5 = (longlong *)uVar28;
                    uStack_170 = 0;
                    uStack_174 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_174,plVar9,plVar5,0);
                    puVar18 = puStack_244;
                    plVar15 = (longlong *)0x0;
                    if (param_5 == (longlong *)0x0) goto LAB_00051566;
                    BetterList<Vector2>::Add(param_5,uStack_174,uStack_170,*puStack_244);
                    uStack_178 = 0;
                    uStack_17c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_17c,plVar9,uVar7,0);
                    BetterList<Vector2>::Add(param_5,uStack_17c,uStack_178,*puVar18);
                    uStack_180 = 0;
                    uStack_184 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_184,(int)uVar27,uVar7,0);
                    BetterList<Vector2>::Add(param_5,uStack_184,uStack_180,*puVar18);
                    uStack_188 = 0;
                    uStack_18c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_18c,(int)uVar27,plVar5,0);
                    BetterList<Vector2>::Add(param_5,uStack_18c,uStack_188,*puVar18);
                    uVar33 = uStack_250;
                    uVar29 = uStack_260;
                  }
                  else {
                    plVar17 = plVar4;
                    if ((int)plStack_210[8] == 0) goto LAB_00051566;
                    plStack_2c0 = *(longlong **)(plStack_210 + 9);
                    plStack_2bc = (longlong *)0x0;
                    iVar8 = UnityEngine.Font::GetCharacterInfo
                                      ((int)plStack_210[8],plVar15,
                                       *(undefined4 *)((int)*plStack_248 + 0x50),
                                       *(int *)((int)plStack_210 + 0x44));
                    if (iVar8 == 1) {
                      param_3 = (longlong *)0x0;
                      plVar15 = (longlong *)
                                UnityEngine.Rect::get_xMin(*(int *)((int)*plVar2 + 0x50) + 0x14,0);
                      plVar9 = (longlong *)
                               UnityEngine.Rect::get_yMax(*(int *)((int)*plVar2 + 0x50) + 0x14,0);
                      iVar8 = *(int *)((int)plVar4 + 0x4c);
                      uStack_264 = UnityEngine.Rect::get_width
                                             (*(int *)((int)*plVar2 + 0x50) + 0x14,0);
                      uStack_268 = UnityEngine.Rect::get_height
                                             (*(int *)((int)*plVar2 + 0x50) + 0x14,0);
                      plStack_26c = (longlong *)
                                    UnityEngine.Rect::get_xMin(*(int *)((int)*plVar2 + 0x50) + 4,0);
                      plStack_270 = (longlong *)
                                    UnityEngine.Rect::get_yMin(*(int *)((int)*plVar2 + 0x50) + 4,0);
                      plStack_254 = (longlong *)
                                    UnityEngine.Rect::get_xMax(*(int *)((int)*plVar2 + 0x50) + 4,0);
                      plVar10 = (longlong *)
                                UnityEngine.Rect::get_yMax(*(int *)((int)*plVar2 + 0x50) + 4,0);
                      plVar3 = plStack_228;
                      uVar25 = FixedToFP(CONCAT44(puStack_204,puStack_204),0,0,0,0x20);
                      uVar26 = FixedToFP(CONCAT44(plStack_200,plStack_200),0,0,0,0x20);
                      uVar25 = FloatVectorSub(uVar25,CONCAT44(plVar9,plVar9),2,0x20);
                      uVar24 = FloatVectorAdd(uVar26,CONCAT44(plVar15,plVar15),2);
                      uVar26 = FloatVectorAdd(uVar25,CONCAT44(uVar7,iVar8),2);
                      uVar25 = FloatVectorMult(uVar29,uVar24,2,0x20);
                      fVar22 = -(fVar22 * (float)uVar26);
                      uVar26 = CONCAT44(plVar15,fVar22);
                      uVar24 = FloatVectorMult(uVar29,CONCAT44(uStack_264,uStack_264),2,0x20);
                      uVar30 = FloatVectorMult(uVar33,CONCAT44(uStack_268,uStack_268),2,0x20);
                      param_4 = plVar2;
                      plVar5 = plVar10;
                      if (param_6 == 0) goto LAB_00051566;
                      uVar23 = FPToFixed(CONCAT44(extraout_s1_00,
                                                  *(undefined4 *)
                                                   (*(int *)((int)*plVar2 + 0x50) + 0x24)),0,0,3,
                                         0x20);
                      unaff_d11 = FloatVectorAdd(uVar25,uVar24,2);
                      unaff_d9 = FloatVectorSub(uVar26,uVar30,2,0x20);
                      plStack_200 = (longlong *)((int)plStack_200 + (int)uVar23 + (int)plVar4[5]);
                      plVar9 = (longlong *)((uint)plStack_234 & 0xffffff | uStack_230 << 0x18);
                      do {
                        BetterList<Color32>::Add(param_6,plVar9,(int)*plVar3);
                        plVar15 = plStack_26c;
                        param_4 = plStack_270;
                        param_3 = (longlong *)((int)param_3 + 1);
                      } while ((int)param_3 < 4);
                      param_3 = (longlong *)0x0;
                      if (*(char *)(*(int *)((int)*plVar2 + 0x50) + 0x30) == '\0') {
                        uStack_1b0 = 0;
                        uStack_1b4 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1b4,plStack_254,plStack_270,0);
                        puVar18 = puStack_244;
                        plVar15 = plVar3;
                        plVar17 = param_5;
                        if (param_5 == (longlong *)0x0) goto LAB_00051566;
                        BetterList<Vector2>::Add(param_5,uStack_1b4,uStack_1b0,*puStack_244);
                        plVar9 = plStack_26c;
                        uStack_1b8 = 0;
                        uStack_1bc = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1bc,plStack_26c,param_4,0);
                        BetterList<Vector2>::Add(param_5,uStack_1bc,uStack_1b8,*puVar18);
                        uStack_1c0 = 0;
                        uStack_1c4 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1c4,plVar9,plVar10,0);
                        BetterList<Vector2>::Add(param_5,uStack_1c4,uStack_1c0,*puVar18);
                        uStack_1c8 = 0;
                        uStack_1cc = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1cc,plStack_254,plVar10,0);
                        uVar7 = uStack_1cc;
                        uVar6 = uStack_1c8;
                      }
                      else {
                        uStack_190 = 0;
                        uStack_194 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_194,plStack_26c,plVar10,0);
                        puVar18 = puStack_244;
                        plVar5 = plStack_254;
                        plVar17 = param_5;
                        param_4 = plVar10;
                        if (param_5 == (longlong *)0x0) goto LAB_00051566;
                        BetterList<Vector2>::Add(param_5,uStack_194,uStack_190,*puStack_244);
                        plVar9 = plStack_270;
                        uStack_198 = 0;
                        uStack_19c = 0;
                        UnityEngine.Vector2::_ctor(&uStack_19c,plVar15,plStack_270,0);
                        BetterList<Vector2>::Add(param_5,uStack_19c,uStack_198,*puVar18);
                        uStack_1a0 = 0;
                        uStack_1a4 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1a4,plVar5,plVar9,0);
                        BetterList<Vector2>::Add(param_5,uStack_1a4,uStack_1a0,*puVar18);
                        uStack_1a8 = 0;
                        uStack_1ac = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1ac,plVar5,plVar10,0);
                        uVar7 = uStack_1ac;
                        uVar6 = uStack_1a8;
                      }
                      BetterList<Vector2>::Add(param_5,uVar7,uVar6,*puVar18);
                      uStack_1d4 = 0;
                      uStack_1d8 = 0;
                      uStack_1d0 = 0;
                      UnityEngine.Vector3::_ctor(&uStack_1d8,(int)unaff_d11,fVar22,0);
                      plVar9 = plStack_21c;
                      piVar19 = piStack_240;
                      plStack_2c0 = (longlong *)*piStack_240;
                      BetterList<Vector3>::Add(plStack_21c,uStack_1d8,uStack_1d4,uStack_1d0);
                      uStack_1e0 = 0;
                      uStack_1e4 = 0;
                      uStack_1dc = 0;
                      UnityEngine.Vector3::_ctor(&uStack_1e4,(int)uVar25,fVar22,0);
                      plStack_2c0 = (longlong *)*piVar19;
                      BetterList<Vector3>::Add(plVar9,uStack_1e4,uStack_1e0,uStack_1dc);
                      uStack_1ec = 0;
                      uStack_1f0 = 0;
                      uStack_1e8 = 0;
                      UnityEngine.Vector3::_ctor(&uStack_1f0,(int)uVar25,(int)unaff_d9,0);
                      plStack_2c0 = (longlong *)*piVar19;
                      BetterList<Vector3>::Add(plVar9,uStack_1f0,uStack_1ec,uStack_1e8);
                      uStack_1f8 = 0;
                      uStack_1fc = 0;
                      uStack_1f4 = 0;
                      UnityEngine.Vector3::_ctor(&uStack_1fc,(int)unaff_d11,(int)unaff_d9,0);
                      plStack_2c0 = (longlong *)*piVar19;
                      BetterList<Vector3>::Add(plVar9,uStack_1fc,uStack_1f8,uStack_1f4);
                    }
                  }
                  plVar17 = plStack_214;
                  param_4 = plStack_218;
                  plVar5 = plStack_208;
                  param_3 = plStack_224;
                }
LAB_00051528:
                plVar17 = (longlong *)((int)plVar17 + 1);
                if ((int)param_3 <= (int)plVar17) goto LAB_00051530;
                goto LAB_00050c86;
              }
            }
          }
        }
      }
    }
LAB_00051566:
    func_0x00e899f0();
  }
  uVar33 = func_0x00e899f0();
  iStack_2ec = (int)((ulonglong)uVar33 >> 0x20);
  iVar8 = (int)uVar33;
  aiStack_2c8[1] = 0x5156f;
  piVar19 = aiStack_2c8;
  iVar16 = 0x141c238;
  iStack_2f0 = extraout_r2;
  plStack_2e0 = param_4;
  plStack_2dc = plVar5;
  plStack_2d8 = param_3;
  plStack_2d4 = plVar15;
  plStack_2d0 = plVar17;
  plStack_2cc = plVar9;
  aiStack_2c8[0] = (int)register0x00000054 + -8;
  if (cRam0141c238 == '\0') {
    plVar17 = (longlong *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa9);
    cRam0141c238 = '\x01';
    *(undefined4 *)PTR_DAT_0127c9b4 = uVar7;
  }
  plVar15 = plVar5;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_2e8,0x14);
    plVar17 = (longlong *)(*(code *)*puStack_2e4)(uStack_2e8);
    plVar15 = (longlong *)PTR_DAT_0127c380;
    if (0 < (int)plVar17) {
      iVar16 = 0;
      do {
        if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_00051688;
        func_0x00e97d5c(&uStack_2e8,0x1f);
        plVar9 = (longlong *)(*(code *)*puStack_2e4)(uStack_2e8,iVar16);
        if (plVar9 == (longlong *)0x0) goto LAB_00051688;
        param_4 = *(longlong **)(plVar9 + 1);
        if (((*(byte *)(*(int *)plVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)plVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar14 = System.String::op_Equality(0,param_4,iStack_2ec,0);
        if (iVar14 != 0) {
          return plVar9;
        }
        iVar16 = iVar16 + 1;
        plVar5 = plVar15;
      } while (iVar16 < (int)plVar17);
    }
    plVar15 = plVar5;
    if (iStack_2f0 == 1) {
      plVar9 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c9b4);
      BMSymbol::_ctor(plVar9,0);
      iVar14 = extraout_r2_00;
      if (plVar9 != (longlong *)0x0) {
        *(int *)(plVar9 + 1) = iStack_2ec;
        iVar14 = *(int *)(iVar8 + 0x3c);
      }
      if (plVar9 == (longlong *)0x0 || iVar14 == 0) goto LAB_00051688;
      func_0x00e97d5c(&uStack_2e8,0x16);
      (*(code *)*puStack_2e4)(uStack_2e8,plVar9);
    }
    else {
      plVar9 = (longlong *)0x0;
    }
    return plVar9;
  }
LAB_00051688:
  uVar33 = func_0x00e899f0();
  plVar5 = (longlong *)uVar33;
  iStack_2f4 = 0x5168d;
  iVar14 = GetSymbol(plVar5,(int)((ulonglong)uVar33 >> 0x20),1);
  if (iVar14 == 0) {
    iVar14 = func_0x00e899f0();
  }
  *(undefined4 *)(iVar14 + 0xc) = extraout_r2_01;
  piVar20 = &iStack_2f0;
  do {
    piVar20[-1] = iStack_2f4;
    piVar20[-2] = (int)piVar19;
    piVar20[-3] = (int)plVar9;
    piVar20[-4] = (int)plVar17;
    piVar20[-5] = iVar16;
    piVar20[-6] = iVar8;
    piVar20[-7] = (int)plVar15;
    piVar20[-8] = (int)param_4;
    if (cRam0141c220 == '\0') {
      uVar7 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
      uVar7 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar7;
      cRam0141c220 = '\x01';
    }
    iVar14 = 0;
    iVar16 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)plVar5 + 0x34),0,0);
    if (iVar16 == 1) {
      plVar17 = plVar5;
      if (*(int *)((int)plVar5 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(plVar5);
      *(undefined4 *)(plVar5 + 10) = 0;
      piVar20[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar20[-0xc] = (int)plVar5;
      plVar17 = (longlong *)NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (plVar17 != (longlong *)0x0) {
        iVar8 = *(int *)((int)plVar17 + 0xc);
        if (0 < iVar8) {
          plVar15 = plVar17 + 2;
          param_4 = (longlong *)0x0;
          do {
            if (*(longlong **)((int)plVar17 + 0xc) <= param_4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            plVar9 = *(longlong **)((int)plVar15 + (int)param_4 * 4);
            if (plVar9 == (longlong *)0x0) goto LAB_0004ecfe;
            iVar16 = UnityEngine.Behaviour::get_enabled(plVar9,0);
            if (iVar16 == 1) {
              iVar14 = UnityEngine.Component::get_gameObject(plVar9,0);
              if (((*(byte *)(*(int *)piVar20[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar20[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar16 = NGUITools::GetActive(0,iVar14,0);
              if ((iVar16 == 1) &&
                 (iVar16 = CheckIfRelated(1,piVar20[-0xc],(int)plVar9[0xe]), iVar16 == 1)) {
                iVar14 = (int)plVar9[0xe];
                UILabel::set_font(plVar9,0);
                UILabel::set_font(plVar9,iVar14);
              }
            }
            param_4 = (longlong *)((int)param_4 + 1);
          } while ((int)param_4 < iVar8);
        }
        iVar14 = piVar20[-0xc];
        if (*(int *)(iVar14 + 0x3c) != 0) {
          func_0x00e97d5c(piVar20 + -10,0x14);
          plVar17 = (longlong *)(**(code **)piVar20[-9])(piVar20[-10]);
          if ((int)plVar17 < 1) {
            return plVar17;
          }
          param_4 = (longlong *)(piVar20 + -10);
          plVar9 = (longlong *)0x0;
          while (iVar16 = get_symbols(iVar14), iVar16 != 0) {
            func_0x00e97d5c(param_4,0x1f);
            iVar16 = (**(code **)piVar20[-9])(piVar20[-10],plVar9);
            if (iVar16 == 0) break;
            plVar5 = (longlong *)BMSymbol::MarkAsDirty(iVar16,0);
            plVar9 = (longlong *)((int)plVar9 + 1);
            if ((int)plVar17 <= (int)plVar9) {
              return plVar5;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar16 = func_0x00e899f0();
    piVar20[-0xd] = 0x4ed03;
    piVar20[-0xe] = (int)(piVar20 + -2);
    piVar20[-0xf] = (int)plVar17;
    piVar21 = piVar20 + -0x10;
    *piVar21 = iVar14;
    do {
      iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar16 + 0x34),0,0);
      if (iVar14 != 1) goto LAB_0004ed24;
      iVar16 = *(int *)(iVar16 + 0x34);
    } while (iVar16 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar33 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar16 + 0x30),0,0);
    if ((int)uVar33 == 1) {
      iVar14 = *(int *)(iVar16 + 0x30);
      if (iVar14 != 0) {
        piVar20[-0xd] = piVar20[-0xd];
        piVar20[-0xe] = piVar20[-0xe];
        piVar20[-0xf] = *piVar21;
        break;
      }
      uVar6 = 0;
      uVar7 = (int)((ulonglong)uVar33 >> 0x20);
    }
    else {
      plVar17 = (longlong *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar16 + 0x10),0,0);
      uVar33 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar16 + 0x40),0,0);
      uVar7 = (undefined4)((ulonglong)uVar33 >> 0x20);
      if (plVar17 == (longlong *)0x1) {
        if ((int)uVar33 != 1) {
LAB_0004eda2:
          return *(longlong **)(iVar16 + 0x10);
        }
        uVar6 = 0;
        if (*(int *)(iVar16 + 0x40) != 0) {
          plVar17 = *(longlong **)(iVar16 + 0x10);
          uVar7 = UnityEngine.Font::get_material(*(int *)(iVar16 + 0x40),0);
          uVar33 = UnityEngine.Object::op_Inequality(0,plVar17,uVar7,0);
          if ((int)uVar33 != 1) goto LAB_0004eda2;
          uVar6 = 0;
          uVar7 = (int)((ulonglong)uVar33 >> 0x20);
          if (*(int *)(iVar16 + 0x40) != 0) {
            plVar17 = *(longlong **)(iVar16 + 0x10);
            uVar33 = UnityEngine.Font::get_material(*(int *)(iVar16 + 0x40),0);
            uVar6 = 0;
            uVar7 = (int)((ulonglong)uVar33 >> 0x20);
            if ((int)uVar33 != 0) {
              uVar6 = UnityEngine.Material::get_mainTexture((int)uVar33,0);
              uVar7 = uVar6;
              if (plVar17 != (longlong *)0x0) {
                UnityEngine.Material::set_mainTexture(plVar17,uVar6,0);
                goto LAB_0004eda2;
              }
            }
          }
        }
      }
      else {
        if ((int)uVar33 != 1) {
          return (longlong *)0x0;
        }
        iVar14 = *(int *)(iVar16 + 0x40);
        uVar6 = 0;
        if (iVar14 != 0) {
          piVar20[-0xd] = piVar20[-0xd];
          piVar20[-0xe] = piVar20[-0xe];
          piVar20[-0xf] = piVar20[-0xf];
          piVar20[-0x10] = *piVar21;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar9 = (longlong *)(*pcRam014243d8)(iVar14);
          return plVar9;
        }
      }
    }
    uVar33 = func_0x00e899f0(uVar6,uVar7);
    uVar7 = (undefined4)((ulonglong)uVar33 >> 0x20);
    plVar5 = (longlong *)uVar33;
    piVar20[-0x11] = 0x4edc3;
    piVar20[-0x12] = (int)(piVar20 + -0xe);
    piVar20[-0x13] = (int)plVar17;
    piVar20[-0x14] = iVar16;
    do {
      iVar16 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)plVar5 + 0x34),0,0);
      if (iVar16 != 1) goto LAB_0004ede6;
      plVar5 = *(longlong **)((int)plVar5 + 0x34);
    } while (plVar5 != (longlong *)0x0);
    func_0x00e899f0();
LAB_0004ede6:
    plVar17 = (longlong *)UnityEngine.Object::op_Inequality(0,(int)plVar5[2],uVar7,0);
    if (plVar17 != (longlong *)0x1) {
      return plVar17;
    }
    *(undefined4 *)((int)plVar5 + 0x54) = 0xffffffff;
    *(undefined4 *)(plVar5 + 2) = uVar7;
    iVar16 = piVar20[-0x14];
    plVar17 = (longlong *)piVar20[-0x13];
    piVar19 = (int *)piVar20[-0x12];
    iStack_2f4 = piVar20[-0x11];
    piVar20 = piVar21;
  } while( true );
  while (iVar14 = *(int *)(iVar14 + 0x20), iVar14 != 0) {
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x20),0,0);
    if (iVar8 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(longlong **)(iVar14 + 0x10);
}



// BMSymbol_o* UIFont__GetSymbol (UIFont_o* __this, System_String_o* sequence, bool createIfMissing, const MethodInfo* method);
// RVA 0x4d570

int UIFont::GetSymbol(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  undefined *puVar7;
  undefined *unaff_r10;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = (int)register0x00000054 + -8;
  iVar6 = 0x141c238;
  iStack_30 = param_3;
  uStack_2c = param_2;
  if (cRam0141c238 == '\0') {
    unaff_r5 = 1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa9);
    cRam0141c238 = '\x01';
    *(undefined4 *)PTR_DAT_0127c9b4 = uVar3;
  }
  puVar7 = unaff_r10;
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    unaff_r5 = (*(code *)*uStack_24)(uStack_28);
    puVar7 = PTR_DAT_0127c380;
    if (0 < unaff_r5) {
      iVar6 = 0;
      do {
        if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00051688;
        func_0x00e97d5c(&uStack_28,0x1f);
        unaff_r6 = (*(code *)*uStack_24)(uStack_28,iVar6);
        if (unaff_r6 == 0) goto LAB_00051688;
        unaff_r8 = *(int **)(unaff_r6 + 8);
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = System.String::op_Equality(0,unaff_r8,uStack_2c,0);
        if (iVar4 != 0) {
          return unaff_r6;
        }
        iVar6 = iVar6 + 1;
        unaff_r10 = puVar7;
      } while (iVar6 < unaff_r5);
    }
    puVar7 = unaff_r10;
    if (iStack_30 == 1) {
      unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c9b4);
      BMSymbol::_ctor(unaff_r6,0);
      iVar4 = extraout_r2;
      if (unaff_r6 != 0) {
        *(undefined4 *)(unaff_r6 + 8) = uStack_2c;
        iVar4 = *(int *)(param_1 + 0x3c);
      }
      if (unaff_r6 == 0 || iVar4 == 0) goto LAB_00051688;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*uStack_24)(uStack_28,unaff_r6);
    }
    else {
      unaff_r6 = 0;
    }
    return unaff_r6;
  }
LAB_00051688:
  uVar10 = func_0x00e899f0();
  iVar4 = (int)uVar10;
  iStack_34 = 0x5168d;
  iVar5 = GetSymbol(iVar4,(int)((ulonglong)uVar10 >> 0x20),1);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  *(undefined4 *)(iVar5 + 0xc) = extraout_r2_00;
  piVar8 = &iStack_30;
  do {
    piVar8[-1] = iStack_34;
    piVar8[-2] = iVar1;
    piVar8[-3] = unaff_r6;
    piVar8[-4] = unaff_r5;
    piVar8[-5] = iVar6;
    piVar8[-6] = param_1;
    piVar8[-7] = (int)puVar7;
    piVar8[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar3;
      cRam0141c220 = '\x01';
    }
    iVar6 = 0;
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
    if (iVar1 == 1) {
      iVar1 = iVar4;
      if (*(int *)(iVar4 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(iVar4);
      *(undefined4 *)(iVar4 + 0x50) = 0;
      piVar8[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar8[-0xc] = iVar4;
      iVar1 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar1 != 0) {
        param_1 = *(int *)(iVar1 + 0xc);
        if (0 < param_1) {
          puVar7 = (undefined *)(iVar1 + 0x10);
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar1 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(puVar7 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar4 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar4 == 1) {
              iVar6 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar8[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar8[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = NGUITools::GetActive(0,iVar6,0);
              if ((iVar4 == 1) &&
                 (iVar4 = CheckIfRelated(1,piVar8[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar4 == 1)) {
                iVar6 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar6);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < param_1);
        }
        iVar6 = piVar8[-0xc];
        if (*(int *)(iVar6 + 0x3c) != 0) {
          func_0x00e97d5c(piVar8 + -10,0x14);
          iVar1 = (**(code **)piVar8[-9])(piVar8[-10]);
          if (iVar1 < 1) {
            return iVar1;
          }
          unaff_r8 = piVar8 + -10;
          unaff_r6 = 0;
          while (iVar4 = get_symbols(iVar6), iVar4 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar4 = (**(code **)piVar8[-9])(piVar8[-10],unaff_r6);
            if (iVar4 == 0) break;
            iVar4 = BMSymbol::MarkAsDirty(iVar4,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar1 <= unaff_r6) {
              return iVar4;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar5 = func_0x00e899f0();
    piVar8[-0xd] = 0x4ed03;
    piVar8[-0xe] = (int)(piVar8 + -2);
    piVar8[-0xf] = iVar1;
    piVar9 = piVar8 + -0x10;
    *piVar9 = iVar6;
    do {
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x34),0,0);
      if (iVar6 != 1) goto LAB_0004ed24;
      iVar5 = *(int *)(iVar5 + 0x34);
    } while (iVar5 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x30),0,0);
    if ((int)uVar10 == 1) {
      iVar6 = *(int *)(iVar5 + 0x30);
      if (iVar6 != 0) {
        piVar8[-0xd] = piVar8[-0xd];
        piVar8[-0xe] = piVar8[-0xe];
        piVar8[-0xf] = *piVar9;
        break;
      }
      uVar2 = 0;
      uVar3 = (int)((ulonglong)uVar10 >> 0x20);
    }
    else {
      iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
      uVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x40),0,0);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if (iVar1 == 1) {
        if ((int)uVar10 != 1) {
LAB_0004eda2:
          return *(int *)(iVar5 + 0x10);
        }
        uVar2 = 0;
        if (*(int *)(iVar5 + 0x40) != 0) {
          iVar1 = *(int *)(iVar5 + 0x10);
          uVar3 = UnityEngine.Font::get_material(*(int *)(iVar5 + 0x40),0);
          uVar10 = UnityEngine.Object::op_Inequality(0,iVar1,uVar3,0);
          if ((int)uVar10 != 1) goto LAB_0004eda2;
          uVar2 = 0;
          uVar3 = (int)((ulonglong)uVar10 >> 0x20);
          if (*(int *)(iVar5 + 0x40) != 0) {
            iVar1 = *(int *)(iVar5 + 0x10);
            uVar10 = UnityEngine.Font::get_material(*(int *)(iVar5 + 0x40),0);
            uVar2 = 0;
            uVar3 = (int)((ulonglong)uVar10 >> 0x20);
            if (((int)uVar10 != 0) &&
               (uVar2 = UnityEngine.Material::get_mainTexture((int)uVar10,0), uVar3 = uVar2,
               iVar1 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar1,uVar2,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar10 != 1) {
          return 0;
        }
        iVar6 = *(int *)(iVar5 + 0x40);
        uVar2 = 0;
        if (iVar6 != 0) {
          piVar8[-0xd] = piVar8[-0xd];
          piVar8[-0xe] = piVar8[-0xe];
          piVar8[-0xf] = piVar8[-0xf];
          piVar8[-0x10] = *piVar9;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (*pcRam014243d8)(iVar6);
          return iVar1;
        }
      }
    }
    uVar10 = func_0x00e899f0(uVar2,uVar3);
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar4 = (int)uVar10;
    piVar8[-0x11] = 0x4edc3;
    piVar8[-0x12] = (int)(piVar8 + -0xe);
    piVar8[-0x13] = iVar1;
    piVar8[-0x14] = iVar5;
    do {
      iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
      if (iVar1 != 1) goto LAB_0004ede6;
      iVar4 = *(int *)(iVar4 + 0x34);
    } while (iVar4 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),uVar3,0);
    if (iVar1 != 1) {
      return iVar1;
    }
    *(undefined4 *)(iVar4 + 0x54) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    iVar6 = piVar8[-0x14];
    unaff_r5 = piVar8[-0x13];
    iVar1 = piVar8[-0x12];
    iStack_34 = piVar8[-0x11];
    piVar8 = piVar9;
  } while( true );
  while (iVar6 = *(int *)(iVar6 + 0x20), iVar6 != 0) {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x20),0,0);
    if (iVar1 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar6 + 0x10);
}



// void UIFont__AddSymbol (UIFont_o* __this, System_String_o* sequence, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x4d68c

int UIFont::AddSymbol(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  iVar4 = GetSymbol(param_1,param_2,1);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  *(undefined4 *)(iVar4 + 0xc) = param_3;
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// void UIFont__RemoveSymbol (UIFont_o* __this, System_String_o* sequence, const MethodInfo* method);
// RVA 0x4d6b0

int UIFont::RemoveSymbol(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r2;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar5 = (int)register0x00000054 + -8;
  iVar3 = GetSymbol(param_1,param_2,0);
  if (iVar3 != 0) {
    iVar4 = get_symbols(param_1);
    if (iVar4 == 0) {
      uVar9 = func_0x00e899f0();
      iVar4 = (int)uVar9;
      iStack_1c = 0x516ed;
      iVar6 = GetSymbol(iVar4,(int)((ulonglong)uVar9 >> 0x20),0);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 8) = extraout_r2;
      }
      piVar7 = &uStack_18;
      do {
        piVar7[-1] = iStack_1c;
        piVar7[-2] = iVar5;
        piVar7[-3] = unaff_r6;
        piVar7[-4] = iVar3;
        piVar7[-5] = param_1;
        piVar7[-6] = unaff_r11;
        piVar7[-7] = unaff_r10;
        piVar7[-8] = (int)unaff_r8;
        if (cRam0141c220 == '\0') {
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          uVar1 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
          cRam0141c220 = '\x01';
        }
        iVar3 = 0;
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
        if (iVar5 == 1) {
          iVar5 = iVar4;
          if (*(int *)(iVar4 + 0x34) != 0) {
            MarkAsDirty();
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(iVar4);
          *(undefined4 *)(iVar4 + 0x50) = 0;
          piVar7[-0xb] = (int)PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          piVar7[-0xc] = iVar4;
          iVar5 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
          if (iVar5 != 0) {
            unaff_r11 = *(int *)(iVar5 + 0xc);
            if (0 < unaff_r11) {
              unaff_r10 = iVar5 + 0x10;
              unaff_r8 = (int *)0x0;
              do {
                if (*(int **)(iVar5 + 0xc) <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
                if (unaff_r6 == 0) goto LAB_0004ecfe;
                iVar4 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
                if (iVar4 == 1) {
                  iVar3 = UnityEngine.Component::get_gameObject(unaff_r6,0);
                  if (((*(byte *)(*(int *)piVar7[-0xb] + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)piVar7[-0xb] + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = NGUITools::GetActive(0,iVar3,0);
                  if ((iVar4 == 1) &&
                     (iVar4 = CheckIfRelated(1,piVar7[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                     iVar4 == 1)) {
                    iVar3 = *(int *)(unaff_r6 + 0x70);
                    UILabel::set_font(unaff_r6,0);
                    UILabel::set_font(unaff_r6,iVar3);
                  }
                }
                unaff_r8 = (int *)((int)unaff_r8 + 1);
              } while ((int)unaff_r8 < unaff_r11);
            }
            iVar3 = piVar7[-0xc];
            if (*(int *)(iVar3 + 0x3c) != 0) {
              func_0x00e97d5c(piVar7 + -10,0x14);
              iVar5 = (**(code **)piVar7[-9])(piVar7[-10]);
              if (iVar5 < 1) {
                return iVar5;
              }
              unaff_r8 = piVar7 + -10;
              unaff_r6 = 0;
              while (iVar4 = get_symbols(iVar3), iVar4 != 0) {
                func_0x00e97d5c(unaff_r8,0x1f);
                iVar4 = (**(code **)piVar7[-9])(piVar7[-10],unaff_r6);
                if (iVar4 == 0) break;
                iVar4 = BMSymbol::MarkAsDirty(iVar4,0);
                unaff_r6 = unaff_r6 + 1;
                if (iVar5 <= unaff_r6) {
                  return iVar4;
                }
              }
            }
          }
        }
LAB_0004ecfe:
        iVar6 = func_0x00e899f0();
        piVar7[-0xd] = 0x4ed03;
        piVar7[-0xe] = (int)(piVar7 + -2);
        piVar7[-0xf] = iVar5;
        piVar8 = piVar7 + -0x10;
        *piVar8 = iVar3;
        do {
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x34),0,0);
          if (iVar3 != 1) goto LAB_0004ed24;
          iVar6 = *(int *)(iVar6 + 0x34);
        } while (iVar6 != 0);
        func_0x00e899f0();
LAB_0004ed24:
        uVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x30),0,0);
        if ((int)uVar9 == 1) {
          iVar3 = *(int *)(iVar6 + 0x30);
          if (iVar3 != 0) {
            piVar7[-0xd] = piVar7[-0xd];
            piVar7[-0xe] = piVar7[-0xe];
            piVar7[-0xf] = *piVar8;
            goto LAB_00048dba;
          }
          uVar2 = 0;
          uVar1 = (int)((ulonglong)uVar9 >> 0x20);
        }
        else {
          iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
          uVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x40),0,0);
          uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
          if (iVar5 == 1) {
            if ((int)uVar9 != 1) {
LAB_0004eda2:
              return *(int *)(iVar6 + 0x10);
            }
            uVar2 = 0;
            if (*(int *)(iVar6 + 0x40) != 0) {
              iVar5 = *(int *)(iVar6 + 0x10);
              uVar1 = UnityEngine.Font::get_material(*(int *)(iVar6 + 0x40),0);
              uVar9 = UnityEngine.Object::op_Inequality(0,iVar5,uVar1,0);
              if ((int)uVar9 != 1) goto LAB_0004eda2;
              uVar2 = 0;
              uVar1 = (int)((ulonglong)uVar9 >> 0x20);
              if (*(int *)(iVar6 + 0x40) != 0) {
                iVar5 = *(int *)(iVar6 + 0x10);
                uVar9 = UnityEngine.Font::get_material(*(int *)(iVar6 + 0x40),0);
                uVar2 = 0;
                uVar1 = (int)((ulonglong)uVar9 >> 0x20);
                if (((int)uVar9 != 0) &&
                   (uVar2 = UnityEngine.Material::get_mainTexture((int)uVar9,0), uVar1 = uVar2,
                   iVar5 != 0)) {
                  UnityEngine.Material::set_mainTexture(iVar5,uVar2,0);
                  goto LAB_0004eda2;
                }
              }
            }
          }
          else {
            if ((int)uVar9 != 1) {
              return 0;
            }
            iVar3 = *(int *)(iVar6 + 0x40);
            uVar2 = 0;
            if (iVar3 != 0) {
              piVar7[-0xd] = piVar7[-0xd];
              piVar7[-0xe] = piVar7[-0xe];
              piVar7[-0xf] = piVar7[-0xf];
              piVar7[-0x10] = *piVar8;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar5 = (*pcRam014243d8)(iVar3);
              return iVar5;
            }
          }
        }
        uVar9 = func_0x00e899f0(uVar2,uVar1);
        uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar4 = (int)uVar9;
        piVar7[-0x11] = 0x4edc3;
        piVar7[-0x12] = (int)(piVar7 + -0xe);
        piVar7[-0x13] = iVar5;
        piVar7[-0x14] = iVar6;
        do {
          iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
          if (iVar5 != 1) goto LAB_0004ede6;
          iVar4 = *(int *)(iVar4 + 0x34);
        } while (iVar4 != 0);
        func_0x00e899f0();
LAB_0004ede6:
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),uVar1,0);
        if (iVar5 != 1) {
          return iVar5;
        }
        *(undefined4 *)(iVar4 + 0x54) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x10) = uVar1;
        param_1 = piVar7[-0x14];
        iVar3 = piVar7[-0x13];
        iVar5 = piVar7[-0x12];
        iStack_1c = piVar7[-0x11];
        piVar7 = piVar8;
      } while( true );
    }
    func_0x00e97d5c(&uStack_18,0x1a);
    (*(code *)*uStack_14)(uStack_18,iVar3);
  }
  iVar5 = MarkAsDirty(param_1);
  return iVar5;
  while (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != 0) {
LAB_00048dba:
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x20),0,0);
    if (iVar5 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar3 + 0x10);
}



// void UIFont__RenameSymbol (UIFont_o* __this, System_String_o* before, System_String_o* after, const MethodInfo* method);
// RVA 0x4d6ec

int UIFont::RenameSymbol(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar6;
  int unaff_lr;
  int *piVar7;
  undefined8 uVar8;
  
  iVar4 = GetSymbol(param_1,param_2,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = param_3;
  }
  piVar6 = (int *)register0x00000054;
  do {
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = unaff_r5;
    piVar6[-5] = unaff_r4;
    piVar6[-6] = unaff_r11;
    piVar6[-7] = unaff_r10;
    piVar6[-8] = (int)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar1;
      cRam0141c220 = '\x01';
    }
    iVar5 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x34) != 0) {
        MarkAsDirty();
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(param_1);
      *(undefined4 *)(param_1 + 0x50) = 0;
      piVar6[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar6[-0xc] = param_1;
      iVar4 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127cbf4);
      if (iVar4 != 0) {
        unaff_r11 = *(int *)(iVar4 + 0xc);
        if (0 < unaff_r11) {
          unaff_r10 = iVar4 + 0x10;
          unaff_r8 = (int *)0x0;
          do {
            if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(int *)(unaff_r10 + (int)unaff_r8 * 4);
            if (unaff_r6 == 0) goto LAB_0004ecfe;
            iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r6,0);
            if (iVar2 == 1) {
              iVar5 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*(int *)piVar6[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar6[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = NGUITools::GetActive(0,iVar5,0);
              if ((iVar2 == 1) &&
                 (iVar2 = CheckIfRelated(1,piVar6[-0xc],*(undefined4 *)(unaff_r6 + 0x70)),
                 iVar2 == 1)) {
                iVar5 = *(int *)(unaff_r6 + 0x70);
                UILabel::set_font(unaff_r6,0);
                UILabel::set_font(unaff_r6,iVar5);
              }
            }
            unaff_r8 = (int *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < unaff_r11);
        }
        iVar5 = piVar6[-0xc];
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(piVar6 + -10,0x14);
          iVar4 = (**(code **)piVar6[-9])(piVar6[-10]);
          if (iVar4 < 1) {
            return iVar4;
          }
          unaff_r8 = piVar6 + -10;
          unaff_r6 = 0;
          while (iVar2 = get_symbols(iVar5), iVar2 != 0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            iVar2 = (**(code **)piVar6[-9])(piVar6[-10],unaff_r6);
            if (iVar2 == 0) break;
            iVar2 = BMSymbol::MarkAsDirty(iVar2,0);
            unaff_r6 = unaff_r6 + 1;
            if (iVar4 <= unaff_r6) {
              return iVar2;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar2 = func_0x00e899f0();
    piVar6[-0xd] = 0x4ed03;
    piVar6[-0xe] = (int)(piVar6 + -2);
    piVar6[-0xf] = iVar4;
    piVar7 = piVar6 + -0x10;
    *piVar7 = iVar5;
    do {
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
      if (iVar5 != 1) goto LAB_0004ed24;
      iVar2 = *(int *)(iVar2 + 0x34);
    } while (iVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x30),0,0);
    if ((int)uVar8 == 1) {
      iVar5 = *(int *)(iVar2 + 0x30);
      if (iVar5 != 0) {
        piVar6[-0xd] = piVar6[-0xd];
        piVar6[-0xe] = piVar6[-0xe];
        piVar6[-0xf] = *piVar7;
        break;
      }
      uVar3 = 0;
      uVar1 = (int)((ulonglong)uVar8 >> 0x20);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x40),0,0);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 1) {
        if ((int)uVar8 != 1) {
LAB_0004eda2:
          return *(int *)(iVar2 + 0x10);
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x40) != 0) {
          iVar4 = *(int *)(iVar2 + 0x10);
          uVar1 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,uVar1,0);
          if ((int)uVar8 != 1) goto LAB_0004eda2;
          uVar3 = 0;
          uVar1 = (int)((ulonglong)uVar8 >> 0x20);
          if (*(int *)(iVar2 + 0x40) != 0) {
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = UnityEngine.Font::get_material(*(int *)(iVar2 + 0x40),0);
            uVar3 = 0;
            uVar1 = (int)((ulonglong)uVar8 >> 0x20);
            if (((int)uVar8 != 0) &&
               (uVar3 = UnityEngine.Material::get_mainTexture((int)uVar8,0), uVar1 = uVar3,
               iVar4 != 0)) {
              UnityEngine.Material::set_mainTexture(iVar4,uVar3,0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if ((int)uVar8 != 1) {
          return 0;
        }
        iVar5 = *(int *)(iVar2 + 0x40);
        uVar3 = 0;
        if (iVar5 != 0) {
          piVar6[-0xd] = piVar6[-0xd];
          piVar6[-0xe] = piVar6[-0xe];
          piVar6[-0xf] = piVar6[-0xf];
          piVar6[-0x10] = *piVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam014243d8)(iVar5);
          return iVar4;
        }
      }
    }
    uVar8 = func_0x00e899f0(uVar3,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    piVar6[-0x11] = 0x4edc3;
    piVar6[-0x12] = (int)(piVar6 + -0xe);
    piVar6[-0x13] = iVar4;
    piVar6[-0x14] = iVar2;
    do {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar4 != 1) goto LAB_0004ede6;
      param_1 = *(int *)(param_1 + 0x34);
    } while (param_1 != 0);
    func_0x00e899f0();
LAB_0004ede6:
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),uVar1,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    unaff_r4 = piVar6[-0x14];
    unaff_r5 = piVar6[-0x13];
    unaff_r7 = piVar6[-0x12];
    unaff_lr = piVar6[-0x11];
    piVar6 = piVar7;
  } while( true );
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
    if (iVar4 != 1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(int *)(iVar5 + 0x10);
}



// bool UIFont__UsesSprite (UIFont_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x4d70c

int UIFont::UsesSprite(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *extraout_r2;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c23c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141c23c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = 0;
  iVar1 = System.String::IsNullOrEmpty(0,param_2,0);
  if (iVar1 == 0) {
    uVar2 = get_spriteName(param_1);
    if (param_2 == 0) {
LAB_000517f2:
      uVar5 = func_0x00e899f0();
      iVar1 = (int)uVar5;
      *(undefined4 *)(iVar1 + 8) = *extraout_r2;
      *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined4 **)(iVar1 + 0x14) = extraout_r2;
      return iVar1;
    }
    iVar1 = System.String::Equals(param_2,uVar2,0);
    if (iVar1 == 0) {
      iVar1 = get_symbols(param_1);
      if (iVar1 == 0) goto LAB_000517f2;
      func_0x00e97d5c(&uStack_24,0x14);
      iVar1 = (*(code *)*puStack_20)(uStack_24);
      if (0 < iVar1) {
        iVar4 = 0;
        do {
          iVar3 = get_symbols(param_1);
          if (iVar3 == 0) goto LAB_000517f2;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar3 = (*(code *)*puStack_20)(uStack_24,iVar4);
          if (iVar3 == 0) goto LAB_000517f2;
          iVar3 = System.String::Equals(param_2,*(undefined4 *)(iVar3 + 0xc),0);
          if (iVar3 == 1) goto LAB_000517e6;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
      iVar4 = 0;
    }
    else {
LAB_000517e6:
      iVar4 = 1;
    }
  }
  return iVar4;
}



