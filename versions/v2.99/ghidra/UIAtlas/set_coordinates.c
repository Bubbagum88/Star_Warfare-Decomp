// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas__set_coordinates (UIAtlas_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a1e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_coordinates(UIAtlas *__this,int value,void *method)

{
  bool bVar1;
  UnityEngine_Texture *pUVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 unaff_r4;
  UIAtlas *x;
  UnityEngine_Object *x_00;
  UnityEngine_Material *pUVar9;
  void *pvVar10;
  int iVar11;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int height;
  undefined4 unaff_r8;
  void *method_00;
  int index;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rect_02;
  ulonglong uVar12;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  uStack_1c = unaff_r6;
  uStack_18 = unaff_r7;
  uStack_14 = unaff_r8;
  while( true ) {
    if (cRam00e72378 == '\0') {
      func_0x00b9583c(0x2baf);
      cRam00e72378 = '\x01';
    }
    x = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIAtlas *)0x0) {
      func_0x00bbf674();
    }
  }
  if (__this->mCoordinates == value) {
    return;
  }
  x_00 = (UnityEngine_Object *)__this->material;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar9 = __this->material;
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Material::get_mainTexture(pUVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      __this->mCoordinates = value;
      pUVar9 = __this->material;
      if (pUVar9 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Material::get_mainTexture(pUVar9,(void *)0x0);
      pvVar10 = __this->sprites;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69454)
      ;
      if (iVar6 < 1) {
        return;
      }
      index = 0;
      do {
        pvVar10 = __this->sprites;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,index,_DAT_00e69458);
        iVar11 = __this->mCoordinates;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar3 = *(void **)((int)pvVar10 + 0x10);
        height = *(int *)((int)pvVar10 + 0xc);
        method_00 = *(void **)((int)pvVar10 + 0x14);
        if (iVar11 == 1) {
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pUVar2->klass + 0xd4))
                    (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xd8));
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          rect.m_XMin = (float)(**(code **)((int)pUVar2->klass + 0xdc))
                                         (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
          rect.m_YMin = (float)extraout_var._0_4_;
          rect.m_Width = (float)extraout_var._4_4_;
          rect.m_Height = (float)extraout_var._8_4_;
          NGUIMath::ConvertToTexCoords(&uStack_34,rect,0,height,pvVar3);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
            uRam0000000c = uStack_34;
            uRam00000010 = uStack_30;
            uRam00000014 = uStack_2c;
            uRam00000018 = uStack_28;
            func_0x00bbf674();
          }
          else {
            *(undefined4 *)((int)pvVar10 + 0xc) = uStack_34;
            *(undefined4 *)((int)pvVar10 + 0x10) = uStack_30;
            *(undefined4 *)((int)pvVar10 + 0x14) = uStack_2c;
            *(undefined4 *)((int)pvVar10 + 0x18) = uStack_28;
          }
          pvVar3 = *(void **)((int)pvVar10 + 0x20);
          iVar11 = *(int *)((int)pvVar10 + 0x1c);
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pUVar2->klass + 0xd4))
                    (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xd8));
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          rect_01.m_XMin =
               (float)(**(code **)((int)pUVar2->klass + 0xdc))
                                (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
          rect_01.m_YMin = (float)extraout_var_01._0_4_;
          rect_01.m_Width = (float)extraout_var_01._4_4_;
          rect_01.m_Height = (float)extraout_var_01._8_4_;
          NGUIMath::ConvertToTexCoords(&uStack_44,rect_01,0,iVar11,pvVar3);
        }
        else {
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pUVar2->klass + 0xd4))
                    (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xd8));
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          rect_00.m_XMin =
               (float)(**(code **)((int)pUVar2->klass + 0xdc))
                                (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
          rect_00.m_YMin = (float)extraout_var_00._0_4_;
          rect_00.m_Width = (float)extraout_var_00._4_4_;
          rect_00.m_Height = (float)extraout_var_00._8_4_;
          NGUIMath::ConvertToPixels(&uStack_34,rect_00,0,height,SUB41(pvVar3,0),method_00);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
            uRam0000000c = uStack_34;
            uRam00000010 = uStack_30;
            uRam00000014 = uStack_2c;
            uRam00000018 = uStack_28;
            func_0x00bbf674();
          }
          else {
            *(undefined4 *)((int)pvVar10 + 0xc) = uStack_34;
            *(undefined4 *)((int)pvVar10 + 0x10) = uStack_30;
            *(undefined4 *)((int)pvVar10 + 0x14) = uStack_2c;
            *(undefined4 *)((int)pvVar10 + 0x18) = uStack_28;
          }
          uVar4 = *(undefined4 *)((int)pvVar10 + 0x20);
          iVar11 = *(int *)((int)pvVar10 + 0x1c);
          pvVar3 = *(void **)((int)pvVar10 + 0x24);
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pUVar2->klass + 0xd4))
                    (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xd8));
          if (pUVar2 == (UnityEngine_Texture *)0x0) {
            func_0x00bbf674();
          }
          rect_02.m_XMin =
               (float)(**(code **)((int)pUVar2->klass + 0xdc))
                                (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
          rect_02.m_YMin = (float)extraout_var_02._0_4_;
          rect_02.m_Width = (float)extraout_var_02._4_4_;
          rect_02.m_Height = (float)extraout_var_02._8_4_;
          NGUIMath::ConvertToPixels(&uStack_44,rect_02,0,iVar11,SUB41(uVar4,0),pvVar3);
        }
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        index = index + 1;
        *(undefined4 *)((int)pvVar10 + 0x1c) = uStack_44;
        *(undefined4 *)((int)pvVar10 + 0x20) = uStack_40;
        *(undefined4 *)((int)pvVar10 + 0x24) = uStack_3c;
        *(undefined4 *)((int)pvVar10 + 0x28) = uStack_38;
      } while (iVar6 != index);
      return;
    }
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar4 = _DAT_00e71d70;
  uStack_10 = uStack_14;
  uStack_14 = uStack_18;
  uStack_18 = uStack_1c;
  uStack_1c = uStack_20;
  uStack_20 = uStack_24;
  if (cRam00e74d89 == '\0') {
    func_0x00b9583c(0xbb0,_DAT_00e71d70,0);
    cRam00e74d89 = '\x01';
  }
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  piVar5 = UnityEngine.Debug::get_unityLogger((void *)uVar12,(void *)(uVar12 >> 0x20));
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e643d0) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
        goto LAB_0091eb44;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(piVar5,0,uVar4,puVar7[1]);
  return;
}
