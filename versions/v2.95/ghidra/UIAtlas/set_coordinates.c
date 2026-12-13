// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAtlas__set_coordinates (UIAtlas_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x45268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_coordinates(UIAtlas *__this,int value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Texture *pUVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *method_00;
  int iVar7;
  undefined4 *unaff_r4;
  undefined8 *__this_00;
  undefined4 unaff_r5;
  int iVar8;
  int iVar9;
  undefined4 unaff_r11;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_01;
  undefined8 uVar10;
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
      uVar2 = func_0x00e8f1d0(0x9f);
      *(undefined4 *)PTR_DAT_0127cd3c = uVar2;
      cRam0141c184 = '\x01';
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_000492ca;
    if (__this->mReplacement == (UIAtlas *)0x0) break;
    __this = __this->mReplacement;
  }
  do {
    func_0x00e899f0();
LAB_000492ca:
    if (__this->mCoordinates == value) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->material,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) goto LAB_000492fc;
  } while (__this->material == (UnityEngine_Material *)0x0);
  pUVar3 = UnityEngine.Material::get_mainTexture(__this->material,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
LAB_000492fc:
    iVar7 = *(int *)PTR_DAT_0127cd3c;
    uStack_c = puStack_10;
    puStack_10 = puStack_14;
    if (cRam0142463c == '\0') {
      uVar2 = func_0x00e8f1d0(0x7c5,iVar7,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
      cRam0142463c = '\x01';
    }
    if (iVar7 == 0) {
      uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&uStack_18,3,iVar7);
      uVar2 = (*(code *)*puStack_14)(uStack_18);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar2,0);
    return;
  }
  __this->mCoordinates = value;
  if ((__this->material == (UnityEngine_Material *)0x0) ||
     (pUVar3 = UnityEngine.Material::get_mainTexture(__this->material,(void *)0x0),
     __this->sprites == (void *)0x0)) {
LAB_000494f6:
    iVar7 = func_0x00e899f0();
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x20),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      iVar7 = *(int *)(iVar7 + 0x20);
    } while (iVar7 != 0);
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_28,0x14);
  iVar7 = (*(code *)*puStack_24)(uStack_28);
  if (0 < iVar7) {
    iVar9 = 0;
    do {
      if (__this->sprites == (void *)0x0) goto LAB_000494f6;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(uStack_28,iVar9);
      if (iVar4 == 0 || pUVar3 == (UnityEngine_Texture *)0x0) goto LAB_000494f6;
      iVar5 = *(int *)(iVar4 + 0xc);
      pvVar6 = *(void **)(iVar4 + 0x10);
      method_00 = *(void **)(iVar4 + 0x14);
      iVar8 = __this->mCoordinates;
      func_0x00e97d5c(&uStack_28,4,pUVar3);
      (*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,5,pUVar3);
      rect.m_XMin = (float)(*(code *)*puStack_24)(uStack_28);
      rect.m_YMin = (float)extraout_var._0_4_;
      rect.m_Width = (float)extraout_var._4_4_;
      rect.m_Height = (float)extraout_var._8_4_;
      if (iVar8 == 1) {
        NGUIMath::ConvertToTexCoords(&uStack_38,rect,0,iVar5,pvVar6);
        *(undefined8 *)(iVar4 + 0xc) = uStack_38;
        *(undefined8 *)(iVar4 + 0x14) = uStack_30;
        iVar5 = *(int *)(iVar4 + 0x1c);
        pvVar6 = *(void **)(iVar4 + 0x20);
        func_0x00e97d5c(&uStack_28,4,pUVar3);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,5,pUVar3);
        rect_00.m_XMin = (float)(*(code *)*puStack_24)(uStack_28);
        rect_00.m_YMin = (float)extraout_var_00._0_4_;
        rect_00.m_Width = (float)extraout_var_00._4_4_;
        rect_00.m_Height = (float)extraout_var_00._8_4_;
        __this_00 = auStack_48;
        NGUIMath::ConvertToTexCoords(__this_00,rect_00,0,iVar5,pvVar6);
      }
      else {
        NGUIMath::ConvertToPixels(&uStack_58,rect,0,iVar5,SUB41(pvVar6,0),method_00);
        *(undefined8 *)(iVar4 + 0xc) = uStack_58;
        *(undefined8 *)(iVar4 + 0x14) = uStack_50;
        iVar5 = *(int *)(iVar4 + 0x1c);
        uVar2 = *(undefined4 *)(iVar4 + 0x20);
        pvVar6 = *(void **)(iVar4 + 0x24);
        func_0x00e97d5c(&uStack_28,4,pUVar3);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,5,pUVar3);
        rect_01.m_XMin = (float)(*(code *)*puStack_24)(uStack_28);
        rect_01.m_YMin = (float)extraout_var_01._0_4_;
        rect_01.m_Width = (float)extraout_var_01._4_4_;
        rect_01.m_Height = (float)extraout_var_01._8_4_;
        __this_00 = auStack_68;
        NGUIMath::ConvertToPixels(__this_00,rect_01,0,iVar5,SUB41(uVar2,0),pvVar6);
      }
      iVar9 = iVar9 + 1;
      uVar10 = __this_00[1];
      *(undefined8 *)(iVar4 + 0x1c) = *__this_00;
      *(undefined8 *)(iVar4 + 0x24) = uVar10;
    } while (iVar9 < iVar7);
  }
  return;
}
