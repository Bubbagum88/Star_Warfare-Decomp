// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__UpdateCursor (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x405470

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::UpdateCursor(UIItemSlot *__this,void *method)

{
  bool bVar1;
  InvBaseItem *pIVar2;
  int iVar3;
  System_String *value;
  InvGameItem *pIVar4;
  UIAtlas *pUVar5;
  int *piVar6;
  void *pvVar7;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Object *pUVar9;
  int iVar10;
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
    iVar3 = **(int **)(_DAT_00e65c18 + 0x50);
    iVar10 = iVar3;
    if (iVar3 == 0) {
      func_0x00bbf674();
      iVar10 = **(int **)(_DAT_00e65c18 + 0x50);
      if (iVar10 == 0) {
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    value = *(System_String **)(iVar10 + 0x1c);
    pUVar5 = *(UIAtlas **)(iVar3 + 0x18);
  }
  else {
    pIVar4 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar4 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar2 = InvGameItem::get_baseItem(pIVar4,(void *)0x0);
    if (pIVar2 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = pIVar2->iconAtlas;
    pIVar4 = (InvGameItem *)**(undefined4 **)(_DAT_00e65ca0 + 0x50);
    if (pIVar4 == (InvGameItem *)0x0) {
      func_0x00bbf674();
    }
    pIVar2 = InvGameItem::get_baseItem(pIVar4,(void *)0x0);
    if (pIVar2 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    value = pIVar2->iconName;
  }
  if (cRam00e72f1c == '\0') {
    func_0x00b9583c(0x2c36);
    cRam00e72f1c = '\x01';
  }
  pUVar9 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65c18 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar10 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  pUVar11 = *(UISprite **)(iVar10 + 0x14);
  if (pUVar11 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_atlas(pUVar11,pUVar5,(void *)0x0);
  iVar10 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  pUVar11 = *(UISprite **)(iVar10 + 0x14);
  if (pUVar11 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar11,value,(void *)0x0);
  iVar10 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  piVar6 = *(int **)(iVar10 + 0x14);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar6 + 0x10c))(piVar6,*(undefined4 *)(*piVar6 + 0x110));
  iVar10 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e72f1a == '\0') {
    func_0x00b9583c(0x2c39);
    cRam00e72f1a = '\x01';
  }
  pUVar11 = *(UISprite **)(iVar10 + 0x14);
  if (pUVar11 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UISprite::get_atlas(pUVar11,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::get_mousePosition(&UStack_44,(void *)0x0);
    pvVar7 = UStack_44.klass;
    pUVar9 = *(UnityEngine_Object **)(iVar10 + 0xc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp01
                ((void *)0x0,(float)pvVar7 / fVar12,(void *)((float)pvVar7 / fVar12));
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      position.x = UnityEngine.Mathf::Clamp01
                             ((void *)0x0,(float)UStack_44.monitor / fVar12,
                              (void *)((float)UStack_44.monitor / fVar12));
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pvVar7 = *(void **)(iVar10 + 0xc);
      pUVar8 = *(UnityEngine_Transform **)(iVar10 + 0x10);
      if (pvVar7 == (void *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      value_00 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_44,position,pvVar7);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_01;
        value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar8,value_00,UStack_44.klass);
      __this_00 = *(UnityEngine_Camera **)(iVar10 + 0xc);
      if (__this_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Camera::get_orthographic(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar8 = *(UnityEngine_Transform **)(iVar10 + 0x10);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_44,pUVar8);
      pvVar7 = *(void **)(iVar10 + 0x10);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar13 = UnityEngine.Transform::get_localScale(&UStack_50,pvVar7);
      scale.y = (float)extraout_s4;
      scale.x = (float)extraout_s3;
      scale.z = extraout_s5;
      UVar13 = NGUIMath::ApplyHalfPixelOffset(apvStack_5c,UVar13,scale,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        UVar13.x = (float)func_0x00bbf674();
        UVar13.y = (float)(int)extraout_var_02;
        UVar13.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
    }
    else {
      VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      pUVar8 = *(UnityEngine_Transform **)(iVar10 + 0x10);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674((float)UStack_44.monitor - fVar12 * 0.5);
      }
      UVar13 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_44,pUVar8);
      scale_00.y = (float)extraout_s4_00;
      scale_00.x = (float)extraout_s3_00;
      scale_00.z = extraout_s5_00;
      UVar13 = NGUIMath::ApplyHalfPixelOffset(&UStack_50,UVar13,scale_00,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        UVar13.x = (float)func_0x00bbf674();
        UVar13.y = (float)(int)extraout_var_03;
        UVar13.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      apvStack_5c[0] = UStack_50.klass;
    }
    UnityEngine.Transform::set_localPosition(pUVar8,UVar13,apvStack_5c[0]);
  }
  return;
}
