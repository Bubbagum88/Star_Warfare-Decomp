// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__OnDrag (UIItemSlot_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x405590

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnDrag(UIItemSlot *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  InvBaseItem *pIVar2;
  undefined4 uVar3;
  int iVar4;
  System_String *value;
  InvGameItem *pIVar5;
  UIAtlas *pUVar6;
  UnityEngine_AudioClip *clip;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Object *pUVar11;
  UISprite *pUVar12;
  uint in_fpscr;
  float fVar13;
  undefined8 extraout_var;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar14;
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
  
  if (cRam00e72d65 == '\0') {
    func_0x00b9583c(0x2d0a);
    cRam00e72d65 = '\x01';
  }
  if (**(int **)(_DAT_00e65ca0 + 0x50) != 0) {
    return;
  }
  if (__this->mItem == (InvGameItem *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar8 + 0x34) = 2;
  uVar3 = (**(code **)((int)__this->klass + 0xdc))
                    (__this,0,*(undefined4 *)((int)__this->klass + 0xe0));
  **(undefined4 **)(_DAT_00e65ca0 + 0x50) = uVar3;
  clip = __this->grabSound;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  NGUITools::PlaySound((void *)0x0,clip,(void *)0x0);
  if (cRam00e72d67 == '\0') {
    func_0x00b9583c(0x2d0e);
    cRam00e72d67 = '\x01';
  }
  if (((InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50) == (InvGameItem *)0x0) ||
     (pIVar2 = InvGameItem::get_baseItem
                         ((InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50),(void *)0x0),
     pIVar2 == (InvBaseItem *)0x0)) {
    if (cRam00e72f1b == '\0') {
      func_0x00b9583c(0x2c34,0);
      cRam00e72f1b = '\x01';
    }
    iVar4 = **(int **)(_DAT_00e65c18 + 0x50);
    iVar8 = iVar4;
    if (iVar4 == 0) {
      func_0x00bbf674();
      iVar8 = **(int **)(_DAT_00e65c18 + 0x50);
      if (iVar8 == 0) {
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    value = *(System_String **)(iVar8 + 0x1c);
    pUVar6 = *(UIAtlas **)(iVar4 + 0x18);
  }
  else {
    pIVar5 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar5 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar2 = InvGameItem::get_baseItem(pIVar5,(void *)0x0);
    if (pIVar2 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = pIVar2->iconAtlas;
    pIVar5 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar5 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar2 = InvGameItem::get_baseItem(pIVar5,(void *)0x0);
    if (pIVar2 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    value = pIVar2->iconName;
  }
  if (cRam00e72f1c == '\0') {
    func_0x00b9583c(0x2c36);
    cRam00e72f1c = '\x01';
  }
  pUVar11 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65c18 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar8 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  pUVar12 = *(UISprite **)(iVar8 + 0x14);
  if (pUVar12 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_atlas(pUVar12,pUVar6,(void *)0x0);
  iVar8 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  pUVar12 = *(UISprite **)(iVar8 + 0x14);
  if (pUVar12 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar12,value,(void *)0x0);
  iVar8 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  piVar7 = *(int **)(iVar8 + 0x14);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar7 + 0x10c))(piVar7,*(undefined4 *)(*piVar7 + 0x110));
  iVar8 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e72f1a == '\0') {
    func_0x00b9583c(0x2c39);
    cRam00e72f1a = '\x01';
  }
  pUVar12 = *(UISprite **)(iVar8 + 0x14);
  if (pUVar12 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UISprite::get_atlas(pUVar12,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::get_mousePosition(&UStack_44,(void *)0x0);
    pvVar9 = UStack_44.klass;
    pUVar11 = *(UnityEngine_Object **)(iVar8 + 0xc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
    iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp01
                ((void *)0x0,(float)pvVar9 / fVar13,(void *)((float)pvVar9 / fVar13));
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      position.x = UnityEngine.Mathf::Clamp01
                             ((void *)0x0,(float)UStack_44.monitor / fVar13,
                              (void *)((float)UStack_44.monitor / fVar13));
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pvVar9 = *(void **)(iVar8 + 0xc);
      pUVar10 = *(UnityEngine_Transform **)(iVar8 + 0x10);
      if (pvVar9 == (void *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      value_00 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_44,position,pvVar9);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_01;
        value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar10,value_00,UStack_44.klass);
      __this_00 = *(UnityEngine_Camera **)(iVar8 + 0xc);
      if (__this_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Camera::get_orthographic(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar10 = *(UnityEngine_Transform **)(iVar8 + 0x10);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_44,pUVar10);
      pvVar9 = *(void **)(iVar8 + 0x10);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar14 = UnityEngine.Transform::get_localScale(&UStack_50,pvVar9);
      scale.y = (float)extraout_s4;
      scale.x = (float)extraout_s3;
      scale.z = extraout_s5;
      UVar14 = NGUIMath::ApplyHalfPixelOffset(apvStack_5c,UVar14,scale,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        UVar14.x = (float)func_0x00bbf674();
        UVar14.y = (float)(int)extraout_var_02;
        UVar14.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
    }
    else {
      VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      pUVar10 = *(UnityEngine_Transform **)(iVar8 + 0x10);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674((float)UStack_44.monitor - fVar13 * 0.5);
      }
      UVar14 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_44,pUVar10);
      scale_00.y = (float)extraout_s4_00;
      scale_00.x = (float)extraout_s3_00;
      scale_00.z = extraout_s5_00;
      UVar14 = NGUIMath::ApplyHalfPixelOffset(&UStack_50,UVar14,scale_00,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        UVar14.x = (float)func_0x00bbf674();
        UVar14.y = (float)(int)extraout_var_03;
        UVar14.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      apvStack_5c[0] = UStack_50.klass;
    }
    UnityEngine.Transform::set_localPosition(pUVar10,UVar14,apvStack_5c[0]);
  }
  return;
}
