// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__OnDrop (UIItemSlot_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x40534c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnDrop(UIItemSlot *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  int iVar2;
  InvBaseItem *pIVar3;
  int iVar4;
  System_String *value;
  InvGameItem *pIVar5;
  UIAtlas *pUVar6;
  int *piVar7;
  UnityEngine_AudioClip *clip;
  void *pvVar8;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Object *pUVar10;
  UISprite *pUVar11;
  uint in_fpscr;
  float fVar12;
  undefined8 extraout_var;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar13;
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
  
  if (cRam00e72d66 == '\0') {
    func_0x00b9583c(0x2d0b);
    cRam00e72d66 = '\x01';
  }
  iVar2 = (**(code **)((int)__this->klass + 0xdc))
                    (__this,**(undefined4 **)(_DAT_00e65ca0 + 0x50),
                     *(undefined4 *)((int)__this->klass + 0xe0));
  if (**(int **)(_DAT_00e65ca0 + 0x50) == iVar2) {
    clip = __this->errorSound;
  }
  else if (iVar2 == 0) {
    clip = __this->placeSound;
  }
  else {
    clip = __this->grabSound;
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  NGUITools::PlaySound((void *)0x0,clip,(void *)0x0);
  **(int **)(_DAT_00e65ca0 + 0x50) = iVar2;
  if (cRam00e72d67 == '\0') {
    func_0x00b9583c(0x2d0e);
    cRam00e72d67 = '\x01';
  }
  if (((InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50) == (InvGameItem *)0x0) ||
     (pIVar3 = InvGameItem::get_baseItem
                         ((InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50),(void *)0x0),
     pIVar3 == (InvBaseItem *)0x0)) {
    if (cRam00e72f1b == '\0') {
      func_0x00b9583c(0x2c34,0);
      cRam00e72f1b = '\x01';
    }
    iVar4 = **(int **)(_DAT_00e65c18 + 0x50);
    iVar2 = iVar4;
    if (iVar4 == 0) {
      func_0x00bbf674();
      iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
      if (iVar2 == 0) {
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    value = *(System_String **)(iVar2 + 0x1c);
    pUVar6 = *(UIAtlas **)(iVar4 + 0x18);
  }
  else {
    pIVar5 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar5 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar3 = InvGameItem::get_baseItem(pIVar5,(void *)0x0);
    if (pIVar3 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = pIVar3->iconAtlas;
    pIVar5 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar5 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar3 = InvGameItem::get_baseItem(pIVar5,(void *)0x0);
    if (pIVar3 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    value = pIVar3->iconName;
  }
  if (cRam00e72f1c == '\0') {
    func_0x00b9583c(0x2c36);
    cRam00e72f1c = '\x01';
  }
  pUVar10 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65c18 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  pUVar11 = *(UISprite **)(iVar2 + 0x14);
  if (pUVar11 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_atlas(pUVar11,pUVar6,(void *)0x0);
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  pUVar11 = *(UISprite **)(iVar2 + 0x14);
  if (pUVar11 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar11,value,(void *)0x0);
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar7 = *(int **)(iVar2 + 0x14);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar7 + 0x10c))(piVar7,*(undefined4 *)(*piVar7 + 0x110));
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e72f1a == '\0') {
    func_0x00b9583c(0x2c39);
    cRam00e72f1a = '\x01';
  }
  pUVar11 = *(UISprite **)(iVar2 + 0x14);
  if (pUVar11 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UISprite::get_atlas(pUVar11,(void *)0x0);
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
    pvVar8 = UStack_44.klass;
    pUVar10 = *(UnityEngine_Object **)(iVar2 + 0xc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
    iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp01
                ((void *)0x0,(float)pvVar8 / fVar12,(void *)((float)pvVar8 / fVar12));
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      position.x = UnityEngine.Mathf::Clamp01
                             ((void *)0x0,(float)UStack_44.monitor / fVar12,
                              (void *)((float)UStack_44.monitor / fVar12));
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pvVar8 = *(void **)(iVar2 + 0xc);
      pUVar9 = *(UnityEngine_Transform **)(iVar2 + 0x10);
      if (pvVar8 == (void *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      value_00 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_44,position,pvVar8);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_01;
        value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar9,value_00,UStack_44.klass);
      __this_00 = *(UnityEngine_Camera **)(iVar2 + 0xc);
      if (__this_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Camera::get_orthographic(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar9 = *(UnityEngine_Transform **)(iVar2 + 0x10);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_44,pUVar9);
      pvVar8 = *(void **)(iVar2 + 0x10);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar13 = UnityEngine.Transform::get_localScale(&UStack_50,pvVar8);
      scale.y = (float)extraout_s4;
      scale.x = (float)extraout_s3;
      scale.z = extraout_s5;
      UVar13 = NGUIMath::ApplyHalfPixelOffset(apvStack_5c,UVar13,scale,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        UVar13.x = (float)func_0x00bbf674();
        UVar13.y = (float)(int)extraout_var_02;
        UVar13.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
    }
    else {
      VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      pUVar9 = *(UnityEngine_Transform **)(iVar2 + 0x10);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674((float)UStack_44.monitor - fVar12 * 0.5);
      }
      UVar13 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_44,pUVar9);
      scale_00.y = (float)extraout_s4_00;
      scale_00.x = (float)extraout_s3_00;
      scale_00.z = extraout_s5_00;
      UVar13 = NGUIMath::ApplyHalfPixelOffset(&UStack_50,UVar13,scale_00,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        UVar13.x = (float)func_0x00bbf674();
        UVar13.y = (float)(int)extraout_var_03;
        UVar13.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      apvStack_5c[0] = UStack_50.klass;
    }
    UnityEngine.Transform::set_localPosition(pUVar9,UVar13,apvStack_5c[0]);
  }
  return;
}
