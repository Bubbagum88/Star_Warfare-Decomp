// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__UpdateUV (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10cb50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::UpdateUV(Sprite *__this,void *method)

{
  ushort uVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UnityEngine_Material *pUVar4;
  UnityEngine_Texture *pUVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  void *pvVar12;
  UnitMaterial *pUVar13;
  UnityEngine_Rect *pUVar14;
  uint in_fpscr;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  float fVar29;
  undefined8 extraout_var;
  undefined1 auVar17 [12];
  undefined8 extraout_var_00;
  undefined1 auVar18 [12];
  undefined8 extraout_var_01;
  undefined1 auVar19 [12];
  undefined8 extraout_var_02;
  undefined1 auVar20 [12];
  undefined8 extraout_var_03;
  undefined1 auVar21 [12];
  undefined8 extraout_var_04;
  undefined1 auVar22 [12];
  undefined8 extraout_var_05;
  undefined1 auVar23 [12];
  undefined8 extraout_var_06;
  undefined1 auVar24 [12];
  undefined8 extraout_var_07;
  undefined1 auVar25 [12];
  undefined8 extraout_var_08;
  undefined1 auVar26 [12];
  undefined8 extraout_var_09;
  undefined1 auVar27 [12];
  undefined8 extraout_var_10;
  undefined1 auVar28 [12];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (cRam00e62f2b == '\0') {
    func_0x00b9583c(0x26cc);
    method = (void *)0x1;
    cRam00e62f2b = '\x01';
  }
  if (__this->m_bLoadMateMode == false) {
    pUVar4 = __this->m_Material;
    if (pUVar4 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674(0,method);
    }
    pUVar5 = UnityEngine.Material::get_mainTexture(pUVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)pUVar5->klass + 0xd4))
                      (pUVar5,*(undefined4 *)((int)pUVar5->klass + 0xd8));
    pUVar4 = __this->m_Material;
  }
  else {
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar12 = pRVar2->vMaterial;
    uVar11 = __this->m_MaterialId;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar13 = *(UnitMaterial **)((int)pvVar12 + uVar11 * 4 + 0x10);
    if (pUVar13 == (UnitMaterial *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnitMaterial::GetMaterial(pUVar13,(void *)0x0);
    if (pUVar4 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Material::get_mainTexture(pUVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)pUVar5->klass + 0xd4))
                      (pUVar5,*(undefined4 *)((int)pUVar5->klass + 0xd8));
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar12 = pRVar2->vMaterial;
    uVar11 = __this->m_MaterialId;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar13 = *(UnitMaterial **)((int)pvVar12 + uVar11 * 4 + 0x10);
    if (pUVar13 == (UnitMaterial *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnitMaterial::GetMaterial(pUVar13,(void *)0x0);
  }
  if (pUVar4 == (UnityEngine_Material *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Material::get_mainTexture(pUVar4,(void *)0x0);
  if (pUVar5 == (UnityEngine_Texture *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = (**(code **)((int)pUVar5->klass + 0xdc))
                    (pUVar5,*(undefined4 *)((int)pUVar5->klass + 0xe0));
  pUVar14 = &__this->m_TextureRect;
  fVar15 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar29 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)func_0x00ae9204(pUVar14,0);
  fVar8 = (float)func_0x00ae924c(pUVar14,0);
  fVar9 = (float)func_0x00ae9260(pUVar14,0);
  fVar10 = (float)func_0x00ae920c(pUVar14,0);
  uVar1._0_1_ = __this->m_FlipX;
  uVar1._1_1_ = __this->m_FlipY;
  pvVar12 = __this->m_UV;
  fVar8 = fVar8 * (1.0 / fVar29);
  fVar7 = fVar7 * (1.0 / fVar29);
  fVar10 = 1.0 - (1.0 / fVar15) * fVar10;
  fVar9 = 1.0 - (1.0 / fVar15) * fVar9;
  if ((uVar1 & 0xff) == 0) {
    fVar15 = fVar8;
    if (0xff < uVar1) {
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_44 = 0;
      uStack_48 = 0;
      auVar24._0_4_ = func_0x00ae916c(&uStack_48,fVar7,fVar9,0);
      auVar24._4_8_ = extraout_var_06;
      UVar16 = auVar24._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar25._0_4_ = func_0x00ba83b8();
        auVar25._4_8_ = extraout_var_07;
        UVar16 = auVar25._0_8_;
      }
      uVar3 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_58,UVar16,(void *)0x0);
      if (*(int *)((int)pvVar12 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar12 + 0x10) = uStack_58;
      *(undefined4 *)((int)pvVar12 + 0x14) = uStack_54;
      *(undefined4 *)((int)pvVar12 + 0x18) = uStack_50;
      pvVar12 = __this->m_UV;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_0011d128;
    }
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_44 = 0;
    uStack_48 = 0;
    auVar19._0_4_ = func_0x00ae916c(&uStack_48,fVar7,fVar10,0);
    auVar19._4_8_ = extraout_var_01;
    UVar16 = auVar19._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar20._0_4_ = func_0x00ba83b8();
      auVar20._4_8_ = extraout_var_02;
      UVar16 = auVar20._0_8_;
    }
    uVar3 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_58,UVar16,(void *)0x0);
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar12 + 0x10) = uStack_58;
    *(undefined4 *)((int)pvVar12 + 0x14) = uStack_54;
    *(undefined4 *)((int)pvVar12 + 0x18) = uStack_50;
    pvVar12 = __this->m_UV;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    fVar15 = fVar7;
    fVar7 = fVar8;
    if (0xff < uVar1) {
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_44 = 0;
      uStack_48 = 0;
      auVar22._0_4_ = func_0x00ae916c(&uStack_48,fVar8,fVar9,0);
      auVar22._4_8_ = extraout_var_04;
      UVar16 = auVar22._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar23._0_4_ = func_0x00ba83b8();
        auVar23._4_8_ = extraout_var_05;
        UVar16 = auVar23._0_8_;
      }
      uVar3 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_58,UVar16,(void *)0x0);
      if (*(int *)((int)pvVar12 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar12 + 0x10) = uStack_58;
      *(undefined4 *)((int)pvVar12 + 0x14) = uStack_54;
      *(undefined4 *)((int)pvVar12 + 0x18) = uStack_50;
      pvVar12 = __this->m_UV;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
LAB_0011d128:
      uStack_5c = 0;
      uStack_60 = 0;
      auVar26._0_4_ = func_0x00ae916c(&uStack_60,fVar15,fVar9,0,uVar3);
      auVar26._4_8_ = extraout_var_08;
      uVar3 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_70,auVar26._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar12 + 0xc) < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar12 + 0x1c) = uStack_70;
      *(undefined4 *)((int)pvVar12 + 0x20) = uStack_6c;
      *(undefined4 *)((int)pvVar12 + 0x24) = uStack_68;
      pvVar12 = __this->m_UV;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_0011d19c;
    }
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_44 = 0;
    uStack_48 = 0;
    auVar17._0_4_ = func_0x00ae916c(&uStack_48,fVar8,fVar10,0);
    auVar17._4_8_ = extraout_var;
    UVar16 = auVar17._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar18._0_4_ = func_0x00ba83b8();
      auVar18._4_8_ = extraout_var_00;
      UVar16 = auVar18._0_8_;
    }
    uVar3 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_58,UVar16,(void *)0x0);
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar12 + 0x10) = uStack_58;
    *(undefined4 *)((int)pvVar12 + 0x14) = uStack_54;
    *(undefined4 *)((int)pvVar12 + 0x18) = uStack_50;
    pvVar12 = __this->m_UV;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
  uStack_5c = 0;
  uStack_60 = 0;
  auVar21._0_4_ = func_0x00ae916c(&uStack_60,fVar15,fVar10,0,uVar3);
  auVar21._4_8_ = extraout_var_03;
  uVar3 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_70,auVar21._0_8_,(void *)0x0);
  if (*(uint *)((int)pvVar12 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(undefined4 *)((int)pvVar12 + 0x1c) = uStack_70;
  *(undefined4 *)((int)pvVar12 + 0x20) = uStack_6c;
  *(undefined4 *)((int)pvVar12 + 0x24) = uStack_68;
  pvVar12 = __this->m_UV;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar10 = fVar9;
LAB_0011d19c:
  uStack_74 = 0;
  uStack_78 = 0;
  auVar27._0_4_ = func_0x00ae916c(&uStack_78,fVar15,fVar10,0,uVar3);
  auVar27._4_8_ = extraout_var_09;
  uVar3 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_88,auVar27._0_8_,(void *)0x0);
  if (*(uint *)((int)pvVar12 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(undefined4 *)((int)pvVar12 + 0x28) = uStack_88;
  *(undefined4 *)((int)pvVar12 + 0x2c) = uStack_84;
  *(undefined4 *)((int)pvVar12 + 0x30) = uStack_80;
  pvVar12 = __this->m_UV;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  uStack_8c = 0;
  uStack_90 = 0;
  auVar28._0_4_ = func_0x00ae916c(&uStack_90,fVar7,fVar10,0,uVar3);
  auVar28._4_8_ = extraout_var_10;
  UnityEngine.Vector2::op_Implicit(&uStack_a0,auVar28._0_8_,(void *)0x0);
  if (*(uint *)((int)pvVar12 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined4 *)((int)pvVar12 + 0x34) = uStack_a0;
  *(undefined4 *)((int)pvVar12 + 0x38) = uStack_9c;
  *(undefined4 *)((int)pvVar12 + 0x3c) = uStack_98;
  __this->m_UpdateUV = false;
  return;
}
