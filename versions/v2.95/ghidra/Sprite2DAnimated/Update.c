// Sprite2DAnimated - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DAnimated__Update (Sprite2DAnimated_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xf36ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::Update(Sprite2DAnimated *__this,float delta_time,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  Sprite2DAnimated_Animation *pSVar6;
  uint uVar7;
  undefined4 uVar8;
  void *__this_00;
  int iVar9;
  int iVar10;
  UnitUI *__this_01;
  float fVar11;
  void *method_00;
  void *method_01;
  void *method_02;
  float fVar12;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_03;
  uint uVar13;
  void *unaff_r8;
  int iVar14;
  bool bVar15;
  undefined1 in_register_00000304 [12];
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  void *in_stack_ffffff70;
  undefined1 auStack_7c [12];
  Frame *pFStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  
  Sprite2D::Update((Sprite2D *)__this,delta_time,method);
  pSVar6 = __this->m_CurrentAnimation;
  if (pSVar6 == (Sprite2DAnimated_Animation *)0x0) {
    return;
  }
  if (pSVar6->Frames != (void *)0x0) {
    if (*(uint *)((int)pSVar6->Frames + 0xc) <= (uint)__this->m_currentFrame) {
      func_0x00e89b48();
      func_0x00e89944();
      pSVar6 = __this->m_CurrentAnimation;
      in_register_00000304 = extraout_var;
    }
    auVar16._0_4_ = __this->m_AnimationTime;
    auVar16._4_12_ = in_register_00000304;
    bVar15 = pSVar6 != (Sprite2DAnimated_Animation *)0x0;
    auVar17._8_8_ = in_register_00000304._4_8_;
    auVar17._0_8_ = FloatVectorAdd(auVar16._0_8_,CONCAT44(method,method),2);
    __this->m_AnimationTime = (float)auVar17._0_8_;
    if (bVar15) {
      auVar17._12_4_ = in_register_00000304._8_4_;
      auVar17._8_4_ = pSVar6->FrameRate;
    }
    uVar18 = FixedToFP(auVar17._8_8_,0,0,0,0x20);
    uVar18 = FloatVectorMult(auVar17._0_8_,uVar18,2,0x20);
    uVar18 = FPToFixed(uVar18,0,0,3,0x20);
    uVar7 = (uint)uVar18;
    if (bVar15) {
      __this->m_currentFrame = uVar7;
      unaff_r8 = pSVar6->Frames;
    }
    if (bVar15 && unaff_r8 != (void *)0x0) {
      uVar13 = *(uint *)((int)unaff_r8 + 0xc);
      if ((int)uVar13 <= (int)uVar7) {
        if (pSVar6->Loop == false) {
          uVar7 = uVar13 - 1;
        }
        else {
          uVar7 = ___modsi3(uVar7,uVar13);
        }
        __this->m_currentFrame = uVar7;
      }
      if (uVar13 <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar11 = *(float *)((int)unaff_r8 + uVar7 * 0x24 + 0x28);
      fVar12 = *(float *)((int)unaff_r8 + uVar7 * 0x24 + 0x2c);
      fVar1 = *(float *)((int)unaff_r8 + uVar7 * 0x24 + 0x18);
      fVar2 = *(float *)((int)unaff_r8 + uVar7 * 0x24 + 0x1c);
      fVar3 = *(float *)((int)unaff_r8 + uVar7 * 0x24 + 0x20);
      fVar4 = *(float *)((int)unaff_r8 + uVar7 * 0x24 + 0x24);
      __this->m_MaterialId = *(int *)((int)unaff_r8 + uVar7 * 0x24 + 0x14);
      (__this->m_TextureRect).m_XMin = fVar1;
      (__this->m_TextureRect).m_YMin = fVar2;
      (__this->m_TextureRect).m_Width = fVar3;
      (__this->m_TextureRect).m_Height = fVar4;
      __this->m_UpdateUV = true;
      (__this->m_Size).x = fVar11;
      (__this->m_Size).y = fVar12;
      __this->m_UpdateVertices = true;
      return;
    }
  }
  func_0x00e899f0();
  pvStack_40 = unaff_r8;
  if (cRam0141cdb0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar8;
    uVar8 = func_0x00e8e7f8(0x166);
    *(undefined4 *)PTR_DAT_0127d778 = uVar8;
    uVar8 = func_0x00e8e7f8(0x167);
    *(undefined4 *)PTR_DAT_0127d77c = uVar8;
    cRam0141cdb0 = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  pvStack_64 = (void *)0x0;
  uStack_44 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d644);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 != (void *)0x0) {
    *(undefined1 *)((int)__this_00 + 0x10) = 1;
    *(undefined4 *)((int)__this_00 + 0xc) = 0x10;
  }
  if (__this_00 != (void *)0x0 && __this_01 != (UnitUI *)0x0) {
    iVar9 = UnitUI::GetFrameCount(__this_01,0,method_00);
    uVar8 = *(undefined4 *)PTR_DAT_0127d778;
    func_0x00e87108(uVar8);
    uVar8 = func_0x00e860a0(uVar8,iVar9);
    *(undefined4 *)((int)__this_00 + 8) = uVar8;
    iVar9 = UnitUI::GetFrameCount(__this_01,0,method_01);
    puVar5 = PTR_DAT_0127d77c;
    if (0 < iVar9) {
      iVar9 = 0;
      uVar7 = 0;
      do {
        iVar14 = *(int *)((int)__this_00 + 8);
        if (iVar14 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar14 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
          pvStack_64 = (void *)0x0;
        }
        else {
          _memset(&pvStack_64,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
        }
        iVar14 = iVar14 + iVar9;
        *(ulonglong *)(iVar14 + 0x20) = CONCAT44(uStack_50,uStack_54);
        *(ulonglong *)(iVar14 + 0x28) = CONCAT44(uStack_48,uStack_4c);
        *(void **)(iVar14 + 0x10) = pvStack_64;
        *(undefined4 *)(iVar14 + 0x14) = uStack_60;
        *(undefined4 *)(iVar14 + 0x18) = uStack_5c;
        *(undefined4 *)(iVar14 + 0x1c) = uStack_58;
        *(undefined4 *)(iVar14 + 0x30) = uStack_44;
        iVar14 = *(int *)((int)__this_00 + 8);
        if (iVar14 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar14 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar10 = UnitUI::GetMaterialIndex(__this_01,0,uVar7,0,in_stack_ffffff70);
        *(int *)(iVar14 + iVar9 + 0x14) = iVar10;
        iVar14 = *(int *)((int)__this_00 + 8);
        if (iVar14 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar14 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnitUI::GetModuleRect((UnitUI *)(auStack_7c + 8),(int)__this_01,0,uVar7,(void *)0x0);
        iVar14 = iVar14 + iVar9;
        *(undefined4 *)(iVar14 + 0x18) = auStack_7c._8_4_;
        *(Frame **)(iVar14 + 0x1c) = pFStack_70;
        *(void **)(iVar14 + 0x20) = pvStack_6c;
        *(void **)(iVar14 + 0x24) = pvStack_68;
        iVar14 = *(int *)((int)__this_00 + 8);
        if (iVar14 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar14 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        in_stack_ffffff70 = (void *)0x0;
        UnitUI::GetModuleSize((UnitUI *)auStack_7c,(int)__this_01,0,uVar7,(void *)0x0);
        *(undefined4 *)(iVar14 + iVar9 + 0x28) = auStack_7c._0_4_;
        *(undefined4 *)(iVar14 + iVar9 + 0x2c) = auStack_7c._4_4_;
        iVar14 = *(int *)((int)__this_00 + 8);
        if (iVar14 == 0) goto LAB_000f7a12;
        method_03 = extraout_r3;
        if (*(uint *)(iVar14 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
          method_03 = extraout_r3_00;
        }
        iVar10 = UnitUI::GetFrameFreq(__this_01,0,uVar7,method_03);
        *(int *)(iVar14 + iVar9 + 0x30) = iVar10;
        iVar14 = UnitUI::GetFrameCount(__this_01,0,method_02);
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + 0x24;
      } while ((int)uVar7 < iVar14);
    }
    return;
  }
LAB_000f7a12:
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 8);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  iVar14 = *(int *)(iVar9 + 8);
  if (iVar14 != 0) {
    if (*(int *)(iVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = 0;
    if (*(int *)(iVar14 + 0x10) != 0) {
      return;
    }
  }
  func_0x00e899f0(iVar9);
  return;
}
