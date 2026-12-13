// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Update (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a67a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Update(UICursor *__this,void *method)

{
  void *pvVar1;
  bool bVar2;
  uint uVar3;
  UIAtlas *x;
  int iVar4;
  UnityEngine_Transform *method_00;
  UISprite *__this_00;
  UnityEngine_Object *x_00;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *pUVar6;
  uint in_fpscr;
  float fVar7;
  undefined8 extraout_var;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar8;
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
  
  uVar3 = (uint)bRam00e72f1a;
  if (uVar3 == 0) {
    func_0x00b9583c(0x2c39);
    uVar3 = 0x9bc726;
    method = (void *)0x1;
    bRam00e72f1a = 1;
  }
  __this_00 = __this->mSprite;
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674(uVar3,method);
  }
  x = UISprite::get_atlas(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::get_mousePosition(&UStack_44,(void *)0x0);
    pvVar1 = UStack_44.klass;
    x_00 = (UnityEngine_Object *)__this->uiCamera;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
    iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)pvVar1 / fVar7,(void *)((float)pvVar1 / fVar7));
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      position.x = UnityEngine.Mathf::Clamp01
                             ((void *)0x0,(float)UStack_44.monitor / fVar7,
                              (void *)((float)UStack_44.monitor / fVar7));
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pUVar5 = __this->uiCamera;
      pUVar6 = __this->mTrans;
      if (pUVar5 == (UnityEngine_Camera *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var_00;
        position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      value = UnityEngine.Camera::ViewportToWorldPoint(&UStack_44,position,pUVar5);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_01;
        value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar6,value,UStack_44.klass);
      pUVar5 = __this->uiCamera;
      if (pUVar5 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UnityEngine.Camera::get_orthographic(pUVar5,(void *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar6 = __this->mTrans;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_44,pUVar6);
      method_00 = __this->mTrans;
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar8 = UnityEngine.Transform::get_localScale(&UStack_50,method_00);
      scale.y = (float)extraout_s4;
      scale.x = (float)extraout_s3;
      scale.z = extraout_s5;
      UVar8 = NGUIMath::ApplyHalfPixelOffset(apvStack_5c,UVar8,scale,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        UVar8.x = (float)func_0x00bbf674();
        UVar8.y = (float)(int)extraout_var_02;
        UVar8.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
    }
    else {
      VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      pUVar6 = __this->mTrans;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674((float)UStack_44.monitor - fVar7 * 0.5);
      }
      UVar8 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_44,pUVar6);
      scale_00.y = (float)extraout_s4_00;
      scale_00.x = (float)extraout_s3_00;
      scale_00.z = extraout_s5_00;
      UVar8 = NGUIMath::ApplyHalfPixelOffset(&UStack_50,UVar8,scale_00,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        UVar8.x = (float)func_0x00bbf674();
        UVar8.y = (float)(int)extraout_var_03;
        UVar8.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      apvStack_5c[0] = UStack_50.klass;
    }
    UnityEngine.Transform::set_localPosition(pUVar6,UVar8,apvStack_5c[0]);
  }
  return;
}
