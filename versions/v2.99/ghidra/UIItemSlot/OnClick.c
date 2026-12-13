// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__OnClick (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x405240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnClick(UIItemSlot *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  InvBaseItem *pIVar4;
  int iVar5;
  System_String *value;
  InvGameItem *pIVar6;
  UIAtlas *pUVar7;
  int *piVar8;
  UnityEngine_AudioClip *pUVar9;
  void *pvVar10;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Object *pUVar12;
  UISprite *pUVar13;
  uint in_fpscr;
  float fVar14;
  undefined8 extraout_var;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 scale_00;
  void *apvStack_5c [3];
  UnityEngine_Transform UStack_50;
  UnityEngine_Camera UStack_44;
  
  if (cRam00e72d64 == '\0') {
    func_0x00b9583c(0x2d09);
    method = (void *)0x1;
    cRam00e72d64 = '\x01';
  }
  if (**(int **)(_DAT_00e65ca0 + 0x50) == 0) {
    if (__this->mItem == (InvGameItem *)0x0) {
      return;
    }
    uVar2 = (**(code **)((int)__this->klass + 0xdc))
                      (__this,0,*(undefined4 *)((int)__this->klass + 0xe0));
    **(undefined4 **)(_DAT_00e65ca0 + 0x50) = uVar2;
    if (**(int **)(_DAT_00e65ca0 + 0x50) != 0) {
      pUVar9 = __this->grabSound;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::PlaySound((void *)0x0,pUVar9,(void *)0x0);
    }
  }
  else {
    if (cRam00e72d66 == '\0') {
      func_0x00b9583c(0x2d0b,method);
      cRam00e72d66 = '\x01';
    }
    iVar3 = (**(code **)((int)__this->klass + 0xdc))
                      (__this,**(undefined4 **)(_DAT_00e65ca0 + 0x50),
                       *(undefined4 *)((int)__this->klass + 0xe0));
    if (**(int **)(_DAT_00e65ca0 + 0x50) == iVar3) {
      pUVar9 = __this->errorSound;
    }
    else if (iVar3 == 0) {
      pUVar9 = __this->placeSound;
    }
    else {
      pUVar9 = __this->grabSound;
    }
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    NGUITools::PlaySound((void *)0x0,pUVar9,(void *)0x0);
    **(int **)(_DAT_00e65ca0 + 0x50) = iVar3;
  }
  if (cRam00e72d67 == '\0') {
    func_0x00b9583c(0x2d0e);
    cRam00e72d67 = '\x01';
  }
  if (((InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50) == (InvGameItem *)0x0) ||
     (pIVar4 = InvGameItem::get_baseItem
                         ((InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50),(void *)0x0),
     pIVar4 == (InvBaseItem *)0x0)) {
    if (cRam00e72f1b == '\0') {
      func_0x00b9583c(0x2c34,0);
      cRam00e72f1b = '\x01';
    }
    iVar5 = **(int **)(_DAT_00e65c18 + 0x50);
    iVar3 = iVar5;
    if (iVar5 == 0) {
      func_0x00bbf674();
      iVar3 = **(int **)(_DAT_00e65c18 + 0x50);
      if (iVar3 == 0) {
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    value = *(System_String **)(iVar3 + 0x1c);
    pUVar7 = *(UIAtlas **)(iVar5 + 0x18);
  }
  else {
    pIVar6 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar6 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar4 = InvGameItem::get_baseItem(pIVar6,(void *)0x0);
    if (pIVar4 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = pIVar4->iconAtlas;
    pIVar6 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar6 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar4 = InvGameItem::get_baseItem(pIVar6,(void *)0x0);
    if (pIVar4 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    value = pIVar4->iconName;
  }
  if (cRam00e72f1c == '\0') {
    func_0x00b9583c(0x2c36);
    cRam00e72f1c = '\x01';
  }
  pUVar12 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65c18 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar12,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar3 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  pUVar13 = *(UISprite **)(iVar3 + 0x14);
  if (pUVar13 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_atlas(pUVar13,pUVar7,(void *)0x0);
  iVar3 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  pUVar13 = *(UISprite **)(iVar3 + 0x14);
  if (pUVar13 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar13,value,(void *)0x0);
  iVar3 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  piVar8 = *(int **)(iVar3 + 0x14);
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar8 + 0x10c))(piVar8,*(undefined4 *)(*piVar8 + 0x110));
  iVar3 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e72f1a == '\0') {
    func_0x00b9583c(0x2c39);
    cRam00e72f1a = '\x01';
  }
  pUVar13 = *(UISprite **)(iVar3 + 0x14);
  if (pUVar13 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UISprite::get_atlas(pUVar13,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::get_mousePosition(&UStack_44,(void *)0x0);
    pvVar10 = UStack_44.klass;
    pUVar12 = *(UnityEngine_Object **)(iVar3 + 0xc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar12,(UnityEngine_Object *)0x0,(void *)0x0);
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar14 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp01
                ((void *)0x0,(float)pvVar10 / fVar14,(void *)((float)pvVar10 / fVar14));
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar14 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      position.x = UnityEngine.Mathf::Clamp01
                             ((void *)0x0,(float)UStack_44.monitor / fVar14,
                              (void *)((float)UStack_44.monitor / fVar14));
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pvVar10 = *(void **)(iVar3 + 0xc);
      pUVar11 = *(UnityEngine_Transform **)(iVar3 + 0x10);
      if (pvVar10 == (void *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      value_00 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_44,position,pvVar10);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_01;
        value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar11,value_00,UStack_44.klass);
      __this_00 = *(UnityEngine_Camera **)(iVar3 + 0xc);
      if (__this_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Camera::get_orthographic(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar11 = *(UnityEngine_Transform **)(iVar3 + 0x10);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_44,pUVar11);
      pvVar10 = *(void **)(iVar3 + 0x10);
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar15 = UnityEngine.Transform::get_localScale(&UStack_50,pvVar10);
      scale.y = (float)extraout_s4;
      scale.x = (float)extraout_s3;
      scale.z = extraout_s5;
      UVar15 = NGUIMath::ApplyHalfPixelOffset(apvStack_5c,UVar15,scale,(void *)0x0);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        UVar15.x = (float)func_0x00bbf674();
        UVar15.y = (float)(int)extraout_var_02;
        UVar15.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
    }
    else {
      VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar14 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      pUVar11 = *(UnityEngine_Transform **)(iVar3 + 0x10);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674((float)UStack_44.monitor - fVar14 * 0.5);
      }
      UVar15 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_44,pUVar11);
      scale_00.y = (float)extraout_s4_00;
      scale_00.x = (float)extraout_s3_00;
      scale_00.z = extraout_s5_00;
      UVar15 = NGUIMath::ApplyHalfPixelOffset(&UStack_50,UVar15,scale_00,(void *)0x0);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        UVar15.x = (float)func_0x00bbf674();
        UVar15.y = (float)(int)extraout_var_03;
        UVar15.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      apvStack_5c[0] = UStack_50.klass;
    }
    UnityEngine.Transform::set_localPosition(pUVar11,UVar15,apvStack_5c[0]);
  }
  return;
}
