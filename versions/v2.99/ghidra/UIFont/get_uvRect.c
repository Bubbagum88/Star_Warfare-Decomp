// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIFont__get_uvRect (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ba398

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFont::get_uvRect(UIFont *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  UIAtlas_Sprite *pUVar3;
  UnityEngine_Texture *x;
  float fVar4;
  float fVar5;
  void *method_00;
  undefined4 uVar6;
  void *method_01;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  UnityEngine_Object *pUVar11;
  UIAtlas *pUVar12;
  int iVar13;
  UnityEngine_Material *pUVar14;
  undefined4 *puVar15;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  float fVar16;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72f88 == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x2cad);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e72f88 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  pUVar11 = *(UnityEngine_Object **)((int)method + 0x30);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0.m_XMin = (float)func_0x00ba83b8();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar10 = *(void **)((int)method + 0x30);
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    in_q0 = get_uvRect(__this,pvVar10);
  }
  else {
    pUVar11 = *(UnityEngine_Object **)((int)method + 0x2c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0.m_XMin = (float)func_0x00ba83b8();
      in_q0.m_YMin = (float)extraout_var_01._0_4_;
      in_q0.m_Width = (float)extraout_var_01._4_4_;
      in_q0.m_Height = (float)extraout_var_01._8_4_;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
    uVar2 = (uint)bVar1;
    bVar1 = uVar2 == 1;
    if (bVar1) {
      uVar2 = *(uint *)((int)method + 0x4c);
    }
    if ((bVar1 && uVar2 == 0) &&
       (pUVar3 = get_sprite(method,method_00), pUVar3 != (UIAtlas_Sprite *)0x0)) {
      pUVar12 = *(UIAtlas **)((int)method + 0x2c);
      if (pUVar12 == (UIAtlas *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_02._0_4_;
        in_q0.m_Width = (float)extraout_var_02._4_4_;
        in_q0.m_Height = (float)extraout_var_02._8_4_;
      }
      x = UIAtlas::get_texture(pUVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        in_q0.m_XMin = (float)func_0x00ba83b8();
        in_q0.m_YMin = (float)extraout_var_03._0_4_;
        in_q0.m_Width = (float)extraout_var_03._4_4_;
        in_q0.m_Height = (float)extraout_var_03._8_4_;
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        iVar13 = *(int *)((int)method + 0x4c);
        if (iVar13 == 0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_04._0_4_;
          in_q0.m_Width = (float)extraout_var_04._4_4_;
          in_q0.m_Height = (float)extraout_var_04._8_4_;
        }
        uVar6 = *(undefined4 *)(iVar13 + 0x10);
        uVar7 = *(undefined4 *)(iVar13 + 0x14);
        uVar8 = *(undefined4 *)(iVar13 + 0x18);
        puVar15 = (undefined4 *)((int)method + 0x10);
        *puVar15 = *(undefined4 *)(iVar13 + 0xc);
        *(undefined4 *)((int)method + 0x14) = uVar6;
        *(undefined4 *)((int)method + 0x18) = uVar7;
        *(undefined4 *)((int)method + 0x1c) = uVar8;
        pUVar12 = *(UIAtlas **)((int)method + 0x2c);
        if (pUVar12 == (UIAtlas *)0x0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_05._0_4_;
          in_q0.m_Width = (float)extraout_var_05._4_4_;
          in_q0.m_Height = (float)extraout_var_05._8_4_;
        }
        iVar13 = UIAtlas::get_coordinates(pUVar12,(void *)0x0);
        if (iVar13 == 0) {
          iVar13 = *(int *)((int)method + 0x10);
          pvVar10 = *(void **)((int)method + 0x14);
          if (x == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
          if (x == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          rect.m_XMin = (float)(**(code **)((int)x->klass + 0xdc))
                                         (x,*(undefined4 *)((int)x->klass + 0xe0));
          rect.m_YMin = (float)extraout_var_06._0_4_;
          rect.m_Width = (float)extraout_var_06._4_4_;
          rect.m_Height = (float)extraout_var_06._8_4_;
          in_q0 = NGUIMath::ConvertToTexCoords(&uStack_58,rect,0,iVar13,pvVar10);
          *(undefined4 *)((int)method + 0x10) = uStack_58;
          *(undefined4 *)((int)method + 0x14) = uStack_54;
          *(undefined4 *)((int)method + 0x18) = uStack_50;
          *(undefined4 *)((int)method + 0x1c) = uStack_4c;
        }
        pUVar3 = *(UIAtlas_Sprite **)((int)method + 0x4c);
        if (pUVar3 == (UIAtlas_Sprite *)0x0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_07._0_4_;
          in_q0.m_Width = (float)extraout_var_07._4_4_;
          in_q0.m_Height = (float)extraout_var_07._8_4_;
        }
        bVar1 = UIAtlas.Sprite::get_hasPadding(pUVar3,(void *)0x0);
        if (bVar1) {
          uStack_48 = *puVar15;
          uStack_44 = *(undefined4 *)((int)method + 0x14);
          uStack_40 = *(undefined4 *)((int)method + 0x18);
          uStack_3c = *(undefined4 *)((int)method + 0x1c);
          fVar4 = (float)func_0x00ae9204(&uStack_48,0);
          iVar13 = *(int *)((int)method + 0x4c);
          if (iVar13 == 0) {
            func_0x00bbf674();
          }
          fVar16 = *(float *)(iVar13 + 0x30);
          fVar5 = (float)func_0x00ae9298(&uStack_48,0);
          func_0x00ae9308(puVar15,fVar4 - fVar16 * fVar5,0);
          fVar4 = (float)func_0x00ae920c(&uStack_48,0);
          iVar13 = *(int *)((int)method + 0x4c);
          if (iVar13 == 0) {
            func_0x00bbf674();
          }
          fVar16 = *(float *)(iVar13 + 0x3c);
          fVar5 = (float)func_0x00ae92b8(&uStack_48,0);
          func_0x00ae9350(puVar15,fVar4 - fVar16 * fVar5,0);
          fVar4 = (float)func_0x00ae924c(&uStack_48,0);
          iVar13 = *(int *)((int)method + 0x4c);
          if (iVar13 == 0) {
            func_0x00bbf674();
          }
          fVar16 = *(float *)(iVar13 + 0x34);
          fVar5 = (float)func_0x00ae9298(&uStack_48,0);
          func_0x00ae93a4(puVar15,fVar4 + fVar16 * fVar5,0);
          fVar4 = (float)func_0x00ae9260(&uStack_48,0);
          iVar13 = *(int *)((int)method + 0x4c);
          if (iVar13 == 0) {
            func_0x00bbf674();
          }
          fVar16 = *(float *)(iVar13 + 0x38);
          fVar5 = (float)func_0x00ae92b8(&uStack_48,0);
          in_q0.m_XMin = (float)func_0x00ae93e0(puVar15,fVar4 + fVar16 * fVar5,0);
          in_q0.m_YMin = (float)extraout_var_08._0_4_;
          in_q0.m_Width = (float)extraout_var_08._4_4_;
          in_q0.m_Height = (float)extraout_var_08._8_4_;
        }
        pUVar3 = *(UIAtlas_Sprite **)((int)method + 0x4c);
        if (pUVar3 == (UIAtlas_Sprite *)0x0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_09._0_4_;
          in_q0.m_Width = (float)extraout_var_09._4_4_;
          in_q0.m_Height = (float)extraout_var_09._8_4_;
        }
        bVar1 = UIAtlas.Sprite::get_hasPadding(pUVar3,(void *)0x0);
        if (bVar1) {
          Trim(method,method_01);
        }
      }
    }
    pvVar10 = *(void **)((int)method + 0x14);
    pvVar9 = *(void **)((int)method + 0x18);
    pUVar14 = *(UnityEngine_Material **)((int)method + 0x1c);
    __this->klass = *(void **)((int)method + 0x10);
    __this->monitor = pvVar10;
    __this->m_CachedPtr = pvVar9;
    __this->mMat = pUVar14;
  }
  return in_q0;
}
