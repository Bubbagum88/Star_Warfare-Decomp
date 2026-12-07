// AlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AlphaAnimationScript___ctor (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18b940

void AlphaAnimationScript::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141db08 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141db08 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = 0x40400000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x34) = 1;
  UnityEngine.Color::get_yellow(&uStack_20,0,0);
  *(undefined8 *)(param_1 + 0x38) = uStack_20;
  *(undefined8 *)(param_1 + 0x40) = uStack_18;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void AlphaAnimationScript__Start (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18b9bc

void AlphaAnimationScript::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (cRam0141db0c == '\0') {
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141db0c = '\x01';
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  puVar6 = &uStack_40;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  UnityEngine.Color::get_black(puVar6,0,0);
  *(undefined8 *)(param_1 + 0x38) = uStack_40;
  *(undefined8 *)(param_1 + 0x40) = uStack_38;
  if ((*(char *)(param_1 + 0x24) == '\0') && (*(char *)(param_1 + 0x25) == '\0')) {
LAB_0018faa0:
    uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
    func_0x00e87108(uVar1);
    puVar6 = (undefined8 *)func_0x00e860a0(uVar1,3);
    if (puVar6 != (undefined8 *)0x0) {
      uVar3 = *(uint *)((int)puVar6 + 0xc);
      uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      uVar10 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
      uVar9 = *(undefined4 *)(param_1 + 0x38);
      if (uVar3 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = *(uint *)((int)puVar6 + 0xc);
      }
      uVar7 = FloatVectorSub(CONCAT44(uVar10,uVar9),CONCAT44(uVar8,uVar1),2,0x20);
      *(int *)(puVar6 + 2) = (int)uVar7;
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      uVar9 = *(undefined4 *)(param_1 + 0x38);
      if (uVar3 < 2) {
        func_0x00e89b48((int)uVar7);
        func_0x00e89944();
        uVar3 = *(uint *)((int)puVar6 + 0xc);
      }
      uVar7 = FloatVectorSub(CONCAT44(uVar10,uVar9),CONCAT44(uVar8,uVar1),2,0x20);
      *(int *)((int)puVar6 + 0x14) = (int)uVar7;
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      uVar9 = *(undefined4 *)(param_1 + 0x38);
      if (uVar3 < 3) {
        func_0x00e89b48((int)uVar7);
        func_0x00e89944();
      }
      uVar7 = FloatVectorSub(CONCAT44(uVar10,uVar9),CONCAT44(uVar8,uVar1),2,0x20);
      *(int *)(puVar6 + 3) = (int)uVar7;
      uVar1 = UnityEngine.Mathf::Min((int)uVar7,0,puVar6,0);
      uVar11 = CONCAT44(uVar1,uVar1);
      uVar7 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x38)),uVar11,2,0x20);
      *(int *)(param_1 + 0x38) = (int)uVar7;
      uVar7 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar7 >> 0x20),
                                      *(undefined4 *)(param_1 + 0x3c)),uVar11,2,0x20);
      *(int *)(param_1 + 0x3c) = (int)uVar7;
      uVar7 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar7 >> 0x20),
                                      *(undefined4 *)(param_1 + 0x40)),uVar11,2,0x20);
      *(int *)(param_1 + 0x40) = (int)uVar7;
      iVar2 = UnityEngine.Component::get_renderer((int)uVar7,param_1,0);
      if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_materials(iVar2,0), iVar2 != 0)) {
        uVar3 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar3) {
            return;
          }
          if (*(uint *)(iVar2 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar2 + 0x10 + uVar3 * 4);
          if (iVar4 == 0) break;
          puVar6 = (undefined8 *)0x0;
          UnityEngine.Material::SetColor
                    (iVar4,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38),
                     *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                     *(undefined4 *)(param_1 + 0x44),0);
          uVar3 = uVar3 + 1;
        }
      }
    }
  }
  else {
    iVar2 = UnityEngine.Component::get_renderer(param_1,0);
    if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 != 0)) {
      puVar6 = (undefined8 *)0x0;
      uVar5 = 0;
      iVar2 = UnityEngine.Material::HasProperty(iVar2,*(undefined4 *)(param_1 + 0x28),0);
      if (iVar2 != 1) goto LAB_0018fbb8;
      iVar2 = UnityEngine.Component::get_renderer(param_1,0);
      if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 != 0)) {
        UnityEngine.Material::GetColor(&uStack_50,iVar2,*(undefined4 *)(param_1 + 0x28),0);
        *(undefined8 *)(param_1 + 0x38) = uStack_50;
        *(undefined8 *)(param_1 + 0x40) = uStack_48;
        *(undefined1 *)(param_1 + 0x52) = 1;
        if (*(char *)(param_1 + 0x24) != '\0') {
          *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x14);
        }
        goto LAB_0018faa0;
      }
    }
  }
  uVar5 = SUB41(puVar6,0);
  func_0x00e899f0();
LAB_0018fbb8:
  *(undefined1 *)(param_1 + 0x52) = uVar5;
  return;
}



// void AlphaAnimationScript__Update (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18bbd0

void AlphaAnimationScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 *puVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  float fVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar14;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 uVar15;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined1 auStack_ac [12];
  float fStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  
  puVar9 = &uStack_80;
  if (cRam0141db10 == '\0') {
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141db10 = '\x01';
  }
  if (*(char *)(param_1 + 0x52) == '\0') {
    return;
  }
  uVar15 = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar14 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15),CONCAT44(uVar1,uVar1),
                          2);
  bVar10 = (float)uVar14 < fRam0018ffa8;
  *(float *)(param_1 + 0x4c) = (float)uVar14;
  if (bVar10) {
    return;
  }
  if ((*(char *)(param_1 + 0x51) == '\0') && (*(char *)(param_1 + 0x50) != '\0')) goto LAB_0018fee6;
  UnityEngine.Color::get_white(&uStack_50,0,0);
  iVar5 = param_1;
  iVar3 = param_1;
  iVar8 = param_1;
  if ((*(char *)(param_1 + 0x24) == '\0') && (*(char *)(param_1 + 0x25) == '\0')) {
    uStack_6c = uStack_50;
    uStack_68 = uStack_4c;
    uStack_64 = uStack_48;
    unaff_r8 = fStack_44;
    uVar1 = extraout_s1;
    fVar13 = extraout_s3;
  }
  else {
    iVar2 = UnityEngine.Component::get_renderer(param_1,0);
    if ((iVar2 == 0) || (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 == 0))
    goto LAB_0018ffa4;
    UnityEngine.Material::GetColor(&uStack_60,iVar2,*(undefined4 *)(param_1 + 0x28),0);
    uStack_6c = uStack_60;
    uStack_68 = uStack_5c;
    uStack_64 = uStack_58;
    unaff_r8 = fStack_54;
    uVar1 = extraout_s1_00;
    fVar13 = extraout_s3_00;
    if (*(char *)(param_1 + 0x24) != '\0') {
      uVar14 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x18)),
                               CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x4c)),2,0x20);
      if (*(char *)(param_1 + 0x34) == '\0') {
        uVar14 = FloatVectorSub(CONCAT44(fStack_54,fStack_54),uVar14,2,0x20);
        uStack_80 = 0;
        unaff_r8 = (float)UnityEngine.Mathf::Clamp
                                    (0,(int)uVar14,*(undefined4 *)(param_1 + 0x14),
                                     *(undefined4 *)(param_1 + 0x10));
        uVar1 = extraout_s1_02;
        fVar13 = unaff_r8;
        if (unaff_r8 == *(float *)(param_1 + 0x14)) {
          *(undefined1 *)(param_1 + 0x34) = 1;
        }
      }
      else {
        uVar14 = FloatVectorAdd(CONCAT44(fStack_54,fStack_54),uVar14,2);
        iVar8 = 0;
        uStack_80 = 0;
        unaff_r8 = (float)UnityEngine.Mathf::Clamp
                                    (0,(int)uVar14,*(undefined4 *)(param_1 + 0x14),
                                     *(undefined4 *)(param_1 + 0x10));
        uVar1 = extraout_s1_01;
        fVar13 = unaff_r8;
        if (unaff_r8 == *(float *)(param_1 + 0x10)) {
          *(undefined1 *)(param_1 + 0x34) = 0;
        }
      }
    }
  }
  if (*(char *)(param_1 + 0x25) != '\0') {
    uVar14 = FloatVectorMult(CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x18)),
                             CONCAT44(fVar13,*(undefined4 *)(param_1 + 0x4c)),2,0x20);
    if (*(char *)(param_1 + 0x34) == '\0') {
      uVar17 = FloatVectorSub(CONCAT44(uStack_6c,uStack_6c),uVar14,2,0x20);
      fVar13 = *(float *)(param_1 + 0x20);
      fVar16 = (float)uVar17;
      bVar10 = fVar16 == fVar13;
      bVar11 = fVar13 <= fVar16;
      uVar18 = FloatVectorSub(CONCAT44(uStack_64,uStack_64),uVar14,2,0x20);
      uVar14 = FloatVectorSub(CONCAT44(uStack_68,uStack_68),uVar14,2,0x20);
      fVar19 = (float)uVar14;
      if (bVar11 && !bVar10) {
        bVar10 = fVar19 == fVar13;
        bVar11 = fVar13 <= fVar19;
      }
      if ((!bVar11 || bVar10) || ((float)uVar18 <= fVar13)) {
        uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar1);
        iVar3 = func_0x00e860a0(uVar1,3);
        if (iVar3 == 0) goto LAB_0018ffa4;
        uVar4 = *(uint *)(iVar3 + 0xc);
        uVar1 = extraout_s0_00;
        if (uVar4 == 0) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar4 = *(uint *)(iVar3 + 0xc);
        }
        *(float *)(iVar3 + 0x10) = fVar16;
        if (uVar4 < 2) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar4 = *(uint *)(iVar3 + 0xc);
        }
        *(float *)(iVar3 + 0x14) = fVar19;
        if (uVar4 < 3) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
        }
        *(float *)(iVar3 + 0x18) = (float)uVar18;
        iVar8 = 0;
        uVar1 = UnityEngine.Mathf::Min(uVar1,0,iVar3,0);
        uVar20 = FloatVectorSub(CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x20)),
                                CONCAT44(uVar1,uVar1),2,0x20);
        uVar18 = FloatVectorAdd(uVar18,uVar20,2);
        uVar14 = FloatVectorAdd(uVar14,uVar20,2);
        uVar17 = FloatVectorAdd(uVar17,uVar20,2);
        uStack_64 = (undefined4)uVar18;
        uStack_68 = (undefined4)uVar14;
        uStack_6c = (undefined4)uVar17;
        *(undefined1 *)(param_1 + 0x34) = 1;
        *(undefined1 *)(param_1 + 0x51) = 0;
      }
      else {
LAB_0018fe7a:
        uStack_6c = (undefined4)uVar17;
        uStack_64 = (undefined4)uVar18;
        uStack_68 = (undefined4)uVar14;
      }
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(uStack_6c,uStack_6c),uVar14,2);
      fVar13 = *(float *)(param_1 + 0x1c);
      uVar18 = FloatVectorAdd(CONCAT44(uStack_64,uStack_64),uVar14,2);
      uVar14 = FloatVectorAdd(CONCAT44(uStack_68,uStack_68),uVar14,2);
      fVar19 = (float)uVar14;
      fVar16 = (float)uVar18;
      if ((float)uVar17 < fVar13) {
        bVar10 = NAN(fVar19) || NAN(fVar13);
        if (fVar19 < fVar13) {
          bVar10 = NAN(fVar16) || NAN(fVar13);
        }
        if ((fVar19 < fVar13 && fVar16 < fVar13) != bVar10) goto LAB_0018fe7a;
      }
      uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar1);
      iVar3 = func_0x00e860a0(uVar1,3);
      if (iVar3 == 0) goto LAB_0018ffa4;
      uVar4 = *(uint *)(iVar3 + 0xc);
      uVar1 = extraout_s0;
      if (uVar4 == 0) {
        func_0x00e89b48();
        uVar1 = func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(float *)(iVar3 + 0x10) = (float)uVar17;
      if (uVar4 < 2) {
        func_0x00e89b48();
        uVar1 = func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(float *)(iVar3 + 0x14) = fVar19;
      if (uVar4 < 3) {
        func_0x00e89b48();
        uVar1 = func_0x00e89944();
      }
      *(float *)(iVar3 + 0x18) = fVar16;
      iVar8 = 0;
      uVar1 = UnityEngine.Mathf::Max(uVar1,0,iVar3,0);
      *(undefined1 *)(param_1 + 0x34) = 0;
      uVar20 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                              CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x1c)),2,0x20);
      uVar18 = FloatVectorSub(uVar18,uVar20,2,0x20);
      uVar14 = FloatVectorSub(uVar14,uVar20,2,0x20);
      uVar17 = FloatVectorSub(uVar17,uVar20,2,0x20);
      uStack_64 = (undefined4)uVar18;
      uStack_68 = (undefined4)uVar14;
      uStack_6c = (undefined4)uVar17;
    }
  }
  iVar2 = UnityEngine.Component::get_renderer(param_1,0);
  if (iVar2 != 0) {
    iVar3 = 0;
    iVar5 = UnityEngine.Renderer::get_materials(iVar2,0);
    iVar8 = param_1;
    if (iVar5 != 0) {
      unaff_r10 = iVar5 + 0x10;
      for (unaff_r11 = 0; (int)unaff_r11 < (int)*(uint *)(iVar5 + 0xc); unaff_r11 = unaff_r11 + 1) {
        if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(unaff_r10 + unaff_r11 * 4);
        if (iVar2 == 0) goto LAB_0018ffa4;
        uStack_80 = uStack_64;
        uStack_78 = 0;
        fStack_7c = unaff_r8;
        UnityEngine.Material::SetColor(iVar2,*(undefined4 *)(param_1 + 0x28),uStack_6c,uStack_68);
      }
LAB_0018fee6:
      *(undefined4 *)(param_1 + 0x4c) = 0;
      return;
    }
  }
LAB_0018ffa4:
  cVar12 = '\0';
  uVar14 = func_0x00e899f0();
  fVar16 = (float)uVar14;
  fVar13 = unaff_r8;
  if (cVar12 != '\0') {
    iStack_94 = iVar5 + -0xa3;
    uStack_84 = 0x18ffa9;
    puVar9 = (undefined4 *)auStack_ac;
    *(undefined1 *)((int)fVar16 + 0x51) = 1;
    uVar14 = 1;
    fVar13 = fVar16;
    fStack_a0 = unaff_r8;
    iStack_9c = unaff_r10;
    uStack_98 = unaff_r11;
    iStack_90 = iVar3;
    iStack_8c = iVar8;
    iStack_88 = (int)register0x00000054 + -8;
  }
  *(char *)((int)fVar13 + 0x34) = (char)uVar14;
  iVar5 = UnityEngine.Component::get_renderer(fVar13,(int)((ulonglong)uVar14 >> 0x20));
  if ((iVar5 == 0) || (iVar5 = UnityEngine.Renderer::get_materials(iVar5,0), iVar5 == 0)) {
LAB_00190018:
    func_0x00e899f0();
  }
  else {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar5 + 0xc); uVar4 = uVar4 + 1) {
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar5 + 0x10 + uVar4 * 4);
      if (iVar3 == 0) goto LAB_00190018;
      uVar1 = *(undefined4 *)((int)fVar13 + 0x28);
      uVar15 = *(undefined4 *)((int)fVar13 + 0x38);
      uVar6 = *(undefined4 *)((int)fVar13 + 0x3c);
      uVar7 = *(undefined4 *)((int)fVar13 + 0x44);
      *puVar9 = *(undefined4 *)((int)fVar13 + 0x40);
      puVar9[1] = uVar7;
      puVar9[2] = 0;
      UnityEngine.Material::SetColor(iVar3,uVar1,uVar15,uVar6);
    }
  }
  return;
}



// void AlphaAnimationScript__StartAnimation (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18bfac

void AlphaAnimationScript::StartAnimation(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x51) = 1;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar1 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar1 == 0) || (iVar1 = UnityEngine.Renderer::get_materials(iVar1,0), iVar1 == 0)) {
LAB_00190018:
    func_0x00e899f0();
  }
  else {
    uVar3 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar3) break;
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
      if (iVar2 == 0) goto LAB_00190018;
      UnityEngine.Material::SetColor
                (iVar2,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38),
                 *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x44),0);
      uVar3 = uVar3 + 1;
    }
  }
  return;
}



