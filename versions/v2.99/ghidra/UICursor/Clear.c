// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Clear (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4a6b54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Clear(void *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UIAtlas *pUVar3;
  System_String *value;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *pUVar8;
  UISprite *pUVar9;
  uint in_fpscr;
  float fVar10;
  undefined8 extraout_var;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar11;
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
  
  if (cRam00e72f1b == '\0') {
    func_0x00b9583c(0x2c34);
    method = (void *)0x1;
    cRam00e72f1b = '\x01';
  }
  iVar4 = **(int **)(_DAT_00e65c18 + 0x50);
  iVar2 = iVar4;
  if (iVar4 == 0) {
    func_0x00bbf674(0,method);
    iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
    if (iVar2 == 0) {
      func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  value = *(System_String **)(iVar2 + 0x1c);
  pUVar3 = *(UIAtlas **)(iVar4 + 0x18);
  if (cRam00e72f1c == '\0') {
    func_0x00b9583c(0x2c36);
    cRam00e72f1c = '\x01';
  }
  pUVar8 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65c18 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  pUVar9 = *(UISprite **)(iVar2 + 0x14);
  if (pUVar9 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_atlas(pUVar9,pUVar3,(void *)0x0);
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  pUVar9 = *(UISprite **)(iVar2 + 0x14);
  if (pUVar9 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar9,value,(void *)0x0);
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar5 = *(int **)(iVar2 + 0x14);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar5 + 0x10c))(piVar5,*(undefined4 *)(*piVar5 + 0x110));
  iVar2 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e72f1a == '\0') {
    func_0x00b9583c(0x2c39);
    cRam00e72f1a = '\x01';
  }
  pUVar9 = *(UISprite **)(iVar2 + 0x14);
  if (pUVar9 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UISprite::get_atlas(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::get_mousePosition(&UStack_44,(void *)0x0);
    pvVar6 = UStack_44.klass;
    pUVar8 = *(UnityEngine_Object **)(iVar2 + 0xc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp01
                ((void *)0x0,(float)pvVar6 / fVar10,(void *)((float)pvVar6 / fVar10));
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      position.x = UnityEngine.Mathf::Clamp01
                             ((void *)0x0,(float)UStack_44.monitor / fVar10,
                              (void *)((float)UStack_44.monitor / fVar10));
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pvVar6 = *(void **)(iVar2 + 0xc);
      pUVar7 = *(UnityEngine_Transform **)(iVar2 + 0x10);
      if (pvVar6 == (void *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      value_00 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_44,position,pvVar6);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_01;
        value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar7,value_00,UStack_44.klass);
      __this_00 = *(UnityEngine_Camera **)(iVar2 + 0xc);
      if (__this_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Camera::get_orthographic(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar7 = *(UnityEngine_Transform **)(iVar2 + 0x10);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_44,pUVar7);
      pvVar6 = *(void **)(iVar2 + 0x10);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar11 = UnityEngine.Transform::get_localScale(&UStack_50,pvVar6);
      scale.y = (float)extraout_s4;
      scale.x = (float)extraout_s3;
      scale.z = extraout_s5;
      UVar11 = NGUIMath::ApplyHalfPixelOffset(apvStack_5c,UVar11,scale,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        UVar11.x = (float)func_0x00bbf674();
        UVar11.y = (float)(int)extraout_var_02;
        UVar11.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
    }
    else {
      VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      pUVar7 = *(UnityEngine_Transform **)(iVar2 + 0x10);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674((float)UStack_44.monitor - fVar10 * 0.5);
      }
      UVar11 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_44,pUVar7);
      scale_00.y = (float)extraout_s4_00;
      scale_00.x = (float)extraout_s3_00;
      scale_00.z = extraout_s5_00;
      UVar11 = NGUIMath::ApplyHalfPixelOffset(&UStack_50,UVar11,scale_00,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        UVar11.x = (float)func_0x00bbf674();
        UVar11.y = (float)(int)extraout_var_03;
        UVar11.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      apvStack_5c[0] = UStack_50.klass;
    }
    UnityEngine.Transform::set_localPosition(pUVar7,UVar11,apvStack_5c[0]);
  }
  return;
}
