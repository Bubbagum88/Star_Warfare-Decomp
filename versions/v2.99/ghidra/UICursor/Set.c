// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Set (Il2CppObject* __this, UIAtlas_o* atlas, System_String_o* sprite, const MethodInfo* method);
// RVA 0x4a6bf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Set(void *__this,UIAtlas *atlas,System_String *sprite,void *method)

{
  bool bVar1;
  UIAtlas *x;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  int iVar7;
  UISprite *pUVar8;
  uint in_fpscr;
  float fVar9;
  undefined8 extraout_var;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar10;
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
  
  if (cRam00e72f1c == '\0') {
    func_0x00b9583c(0x2c36);
    cRam00e72f1c = '\x01';
  }
  pUVar6 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65c18 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar7 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  pUVar8 = *(UISprite **)(iVar7 + 0x14);
  if (pUVar8 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_atlas(pUVar8,atlas,(void *)0x0);
  iVar7 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  pUVar8 = *(UISprite **)(iVar7 + 0x14);
  if (pUVar8 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar8,sprite,(void *)0x0);
  iVar7 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar7 + 0x14);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar3 + 0x10c))(piVar3,*(undefined4 *)(*piVar3 + 0x110));
  iVar7 = **(int **)(_DAT_00e65c18 + 0x50);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e72f1a == '\0') {
    func_0x00b9583c(0x2c39);
    cRam00e72f1a = '\x01';
  }
  pUVar8 = *(UISprite **)(iVar7 + 0x14);
  if (pUVar8 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  x = UISprite::get_atlas(pUVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::get_mousePosition(&UStack_44,(void *)0x0);
    pvVar4 = UStack_44.klass;
    pUVar6 = *(UnityEngine_Object **)(iVar7 + 0xc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)pvVar4 / fVar9,(void *)((float)pvVar4 / fVar9));
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      position.x = UnityEngine.Mathf::Clamp01
                             ((void *)0x0,(float)UStack_44.monitor / fVar9,
                              (void *)((float)UStack_44.monitor / fVar9));
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pvVar4 = *(void **)(iVar7 + 0xc);
      pUVar5 = *(UnityEngine_Transform **)(iVar7 + 0x10);
      if (pvVar4 == (void *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      value = UnityEngine.Camera::ViewportToWorldPoint(&UStack_44,position,pvVar4);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_01;
        value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar5,value,UStack_44.klass);
      __this_00 = *(UnityEngine_Camera **)(iVar7 + 0xc);
      if (__this_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Camera::get_orthographic(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar5 = *(UnityEngine_Transform **)(iVar7 + 0x10);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_44,pUVar5);
      pvVar4 = *(void **)(iVar7 + 0x10);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar10 = UnityEngine.Transform::get_localScale(&UStack_50,pvVar4);
      scale.y = (float)extraout_s4;
      scale.x = (float)extraout_s3;
      scale.z = extraout_s5;
      UVar10 = NGUIMath::ApplyHalfPixelOffset(apvStack_5c,UVar10,scale,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        UVar10.x = (float)func_0x00bbf674();
        UVar10.y = (float)(int)extraout_var_02;
        UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
    }
    else {
      VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      pUVar5 = *(UnityEngine_Transform **)(iVar7 + 0x10);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674((float)UStack_44.monitor - fVar9 * 0.5);
      }
      UVar10 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_44,pUVar5);
      scale_00.y = (float)extraout_s4_00;
      scale_00.x = (float)extraout_s3_00;
      scale_00.z = extraout_s5_00;
      UVar10 = NGUIMath::ApplyHalfPixelOffset(&UStack_50,UVar10,scale_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        UVar10.x = (float)func_0x00bbf674();
        UVar10.y = (float)(int)extraout_var_03;
        UVar10.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      apvStack_5c[0] = UStack_50.klass;
    }
    UnityEngine.Transform::set_localPosition(pUVar5,UVar10,apvStack_5c[0]);
  }
  return;
}
