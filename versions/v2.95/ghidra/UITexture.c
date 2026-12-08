// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITexture___ctor (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::_ctor(UITexture *__this,void *method)

{
  UnityEngine_Rect in_q0;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->mRect).m_XMin = fStack_20;
  (__this->mRect).m_YMin = fStack_1c;
  (__this->mRect).m_Width = fStack_18;
  (__this->mRect).m_Height = fStack_14;
  __this->mPMA = -1;
  UIWidget::_ctor((UIWidget *)__this,(void *)0x0);
  return;
}



// UnityEngine_Rect_o UITexture__get_uvRect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITexture::get_uvRect(UITexture *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  UnityEngine_ReferenceData UVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x70);
  UVar2 = *(UnityEngine_ReferenceData *)((int)method + 0x78);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar2;
  return in_q0;
}



// void UITexture__set_uvRect (UITexture_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x59c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_uvRect(UITexture *__this,UnityEngine_Rect value,void *method)

{
  bool bVar1;
  float in_r2;
  float in_r3;
  UnityEngine_Rect in_q1;
  float in_stack_00000000;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  bVar1 = UnityEngine.Rect::op_Inequality((void *)0x0,value,in_q1,(void *)(__this->mRect).m_XMin);
  if (bVar1) {
    (__this->mRect).m_XMin = (float)method;
    (__this->mRect).m_YMin = in_r2;
    (__this->mRect).m_Width = in_r3;
    (__this->mRect).m_Height = in_stack_00000000;
    func_0x00e97d5c(&uStack_24,8,__this);
    (*(code *)*puStack_20)(uStack_24);
  }
  return;
}



// UnityEngine_Shader_o* UITexture__get_shader (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Shader * UITexture::get_shader(UITexture *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Shader *pUVar4;
  int iVar5;
  uint uVar6;
  UnityEngine_Object *y;
  undefined8 uVar7;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UITexture *pUStack_2c;
  UnityEngine_Object *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c374 == '\0') {
    uVar2 = func_0x00e8f1d0(0xb5);
    *(undefined4 *)PTR_DAT_0127cd94 = uVar2;
    cRam0141c374 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mShader,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    func_0x00e97d5c(&iStack_18,4,__this);
    pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_14)(iStack_18);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (pUVar3 == (UnityEngine_Object *)0x0) {
        uVar7 = func_0x00e899f0();
        y = (UnityEngine_Object *)((ulonglong)uVar7 >> 0x20);
        iVar5 = (int)uVar7;
        uStack_1c = 0x5dda3;
        pUStack_2c = __this;
        pUStack_28 = pUVar3;
        piStack_20 = (int *)((int)register0x00000054 + -8);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x80),y,(void *)0x0);
        pUVar4 = (UnityEngine_Shader *)(uint)bVar1;
        if (pUVar4 == (UnityEngine_Shader *)0x1) {
          *(UnityEngine_Object **)(iVar5 + 0x80) = y;
          func_0x00e97d5c(&uStack_34,4,iVar5);
          pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_30)(uStack_34);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (pUVar3 == (UnityEngine_Object *)0x0) {
              iVar5 = func_0x00e899f0();
              uVar2 = *(undefined4 *)(iVar5 + 0x88);
              if (pcRam01424a58 == (code *)0x0) {
                pcRam01424a58 =
                     (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                             ,uVar2,0,0,uVar7,0,&piStack_20,0x5de05);
              }
              uVar6 = (*pcRam01424a58)(uVar2,0);
              return (UnityEngine_Shader *)(uVar6 ^ 1);
            }
            UnityEngine.Material::set_shader
                      ((UnityEngine_Material *)pUVar3,(UnityEngine_Shader *)y,(void *)0x0);
          }
          pUVar4 = (UnityEngine_Shader *)0xffffffff;
          *(undefined4 *)(iVar5 + 0x90) = 0xffffffff;
        }
        return pUVar4;
      }
      pUVar4 = UnityEngine.Material::get_shader((UnityEngine_Material *)pUVar3,(void *)0x0);
      __this->mShader = pUVar4;
    }
    else {
      pUVar4 = __this->mShader;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cd94,(void *)0x0)
      ;
      __this->mShader = pUVar4;
    }
  }
  return __this->mShader;
}



// void UITexture__set_shader (UITexture_o* __this, UnityEngine_Shader_o* value, const MethodInfo* method);
// RVA 0x59da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_shader(UITexture *__this,UnityEngine_Shader *value,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mShader,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    __this->mShader = value;
    func_0x00e97d5c(&uStack_1c,4,__this);
    x = (UnityEngine_Object *)(*(code *)*uStack_18)(uStack_1c);
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (x == (UnityEngine_Object *)0x0) {
        iVar2 = func_0x00e899f0();
        uVar3 = *(undefined4 *)(iVar2 + 0x88);
        if (pcRam01424a58 == (code *)0x0) {
          pcRam01424a58 =
               (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                       ,uVar3,0,0,__this,value,0,(int)register0x00000054 + -8,
                                       0x5de05);
        }
        (*pcRam01424a58)(uVar3,0);
        return;
      }
      UnityEngine.Material::set_shader((UnityEngine_Material *)x,value,(void *)0x0);
    }
    __this->mPMA = -1;
  }
  return;
}



// bool UITexture__get_hasDynamicMaterial (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59e04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_hasDynamicMaterial(UITexture *__this,void *method)

{
  byte bVar1;
  UnityEngine_Material *pUVar2;
  
  pUVar2 = __this->mDynamicMat;
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar2,0,0);
  }
  bVar1 = (*pcRam01424a58)(pUVar2,0);
  return (bool)(bVar1 ^ 1);
}



// bool UITexture__get_keepMaterial (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_keepMaterial(UITexture *__this,void *method)

{
  return true;
}



// UnityEngine_Material_o* UITexture__get_material (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59e18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UITexture::get_material(UITexture *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Shader *shader;
  UnityEngine_Material *pUVar4;
  UnityEngine_Texture *value;
  UIWidget *__this_00;
  UnityEngine_Object *obj;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c378 == '\0') {
    uVar2 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xb5);
    *(undefined4 *)PTR_DAT_0127cd94 = uVar2;
    cRam0141c378 = '\x01';
  }
  if ((__this->mCreatingMat == false) &&
     (bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    __this->mCreatingMat = true;
    func_0x00e97d5c(&uStack_24,6,__this);
    pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_20)(uStack_24);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mShader,(UnityEngine_Object *)0x0
                         ,(void *)0x0);
      if (bVar1) {
        shader = UnityEngine.Shader::Find
                           ((void *)0x0,*(System_String **)PTR_DAT_0127cd94,(void *)0x0);
        __this->mShader = shader;
      }
      else {
        shader = __this->mShader;
      }
      pUVar4 = (UnityEngine_Material *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
      UnityEngine.Material::_ctor(pUVar4,shader,(void *)0x0);
      __this->mDynamicMat = pUVar4;
      if (pUVar4 == (UnityEngine_Material *)0x0) {
LAB_0005df4e:
        uVar5 = func_0x00e899f0();
        pUVar3 = (UnityEngine_Object *)((ulonglong)uVar5 >> 0x20);
        __this_00 = (UIWidget *)uVar5;
        if (cRam0141c37c == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          cRam0141c37c = '\x01';
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_00[1].mColor.r,pUVar3,
                           (void *)0x0);
        if ((bVar1) &&
           (bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_00[1].mColor.r,
                               (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
          obj = (UnityEngine_Object *)__this_00[1].mColor.r;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::Destroy((void *)0x0,obj,(void *)0x0);
          __this_00[1].mColor.r = 0.0;
        }
        UIWidget::set_material(__this_00,(UnityEngine_Material *)pUVar3,(void *)0x0);
        __this_00[1].mColor.b = -NAN;
        return (UnityEngine_Material *)0xffffffff;
      }
      UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar4,4,(void *)0x0);
      pUVar4 = __this->mDynamicMat;
      func_0x00e97d5c(&uStack_24,6,__this);
      value = (UnityEngine_Texture *)(*(code *)*puStack_20)(uStack_24);
      if (pUVar4 == (UnityEngine_Material *)0x0) goto LAB_0005df4e;
      UnityEngine.Material::set_mainTexture(pUVar4,value,(void *)0x0);
      UIWidget::set_material((UIWidget *)__this,__this->mDynamicMat,(void *)0x0);
      __this->mPMA = 0;
    }
    __this->mCreatingMat = false;
  }
  return __this->mMat;
}



// void UITexture__set_material (UITexture_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x59f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_material(UITexture *__this,UnityEngine_Material *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *obj;
  
  if (cRam0141c37c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c37c = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicMat,
                     (UnityEngine_Object *)value,(void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mDynamicMat,
                         (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
    obj = (UnityEngine_Object *)__this->mDynamicMat;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    NGUITools::Destroy((void *)0x0,obj,(void *)0x0);
    __this->mDynamicMat = (UnityEngine_Material *)0x0;
  }
  UIWidget::set_material((UIWidget *)__this,value,(void *)0x0);
  __this->mPMA = -1;
  return;
}



// bool UITexture__get_premultipliedAlpha (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_premultipliedAlpha(UITexture *__this,void *method)

{
  undefined1 extraout_r0;
  undefined1 uVar1;
  bool bVar2;
  UnityEngine_Texture *pUVar3;
  UIWidget *w;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Shader *pUVar7;
  System_String *__this_00;
  UIWidget *pUVar8;
  void *method_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  UnityEngine_Texture **ppUVar9;
  undefined4 unaff_r6;
  undefined8 uVar10;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  UIWidget *pUStack_48;
  UnityEngine_Texture **ppUStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UITexture *pUStack_2c;
  UnityEngine_Object *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c380 == '\0') {
    uVar4 = func_0x00e8f1d0(0x9e);
    *(undefined4 *)PTR_DAT_0127cd38 = uVar4;
    cRam0141c380 = '\x01';
  }
  iVar5 = __this->mPMA;
  if (iVar5 != -1) goto LAB_0005e0a6;
  func_0x00e97d5c(&iStack_18,4,__this);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_14)(iStack_18);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      pUVar7 = UnityEngine.Material::get_shader((UnityEngine_Material *)pUVar6,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) goto LAB_0005e09e;
      pUVar7 = UnityEngine.Material::get_shader((UnityEngine_Material *)pUVar6,(void *)0x0);
      if ((pUVar7 == (UnityEngine_Shader *)0x0) ||
         (__this_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0),
         __this_00 == (System_String *)0x0)) goto LAB_0005e0b0;
      bVar2 = System.String::Contains(__this_00,*(System_String **)PTR_DAT_0127cd38,(void *)0x0);
      if (!bVar2) goto LAB_0005e09e;
      iVar5 = 1;
      goto LAB_0005e0a0;
    }
  }
  else {
LAB_0005e09e:
    iVar5 = 0;
LAB_0005e0a0:
    if (__this != (UITexture *)0x0) {
      __this->mPMA = iVar5;
LAB_0005e0a6:
      return iVar5 == 1;
    }
  }
LAB_0005e0b0:
  pUVar8 = (UIWidget *)func_0x00e899f0();
  uStack_1c = 0x5e0b5;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8[1].mTex,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return (bool)(char)pUVar8[1].mTex;
  }
  pUStack_2c = __this;
  pUStack_28 = pUVar6;
  func_0x00e97d5c(&uStack_34,4,pUVar8);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_30)(uStack_34);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) goto LAB_00044b4e;
  ppUVar9 = (UnityEngine_Texture **)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar6,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar6,(void *)0x0);
      pUVar8->mTex = pUVar3;
      goto LAB_00044b4e;
    }
    ppUVar9 = &pUVar8->mTex;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*ppUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_00044b4e;
    unaff_r6 = 0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00044b54;
      UIPanel::RemoveWidget(pUVar8->mPanel,pUVar8,(void *)0x0);
    }
    pUVar8->mPanel = (UIPanel *)0x0;
    if (pUVar8->mMat != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(pUVar8->mMat,pUVar8->mTex,(void *)0x0);
      bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar8,(void *)0x0);
      if (bVar2) {
        UIWidget::CreatePanel(pUVar8,method_00);
      }
LAB_00044b4e:
      return SUB41(pUVar8->mTex,0);
    }
  }
LAB_00044b54:
  uVar10 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar10 >> 0x20);
  w = (UIWidget *)uVar10;
  uStack_38 = 0x44b59;
  pUStack_48 = pUVar8;
  ppUStack_44 = ppUVar9;
  uStack_40 = unaff_r6;
  ppiStack_3c = &piStack_20;
  func_0x00e97d5c(&uStack_50,4,w);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_4c)(uStack_50);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    if (pUVar6 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar6,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,y,(void *)0x0);
    if (!bVar2) {
      return bVar2;
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (w->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(w->mPanel,w,(void *)0x0);
  }
  w->mPanel = (UIPanel *)0x0;
  w->mTex = (UnityEngine_Texture *)y;
  func_0x00e97d5c(&uStack_50,4,w);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_4c)(uStack_50);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  uVar1 = 0;
  if (bVar2) {
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      pUVar8 = (UIWidget *)func_0x00e899f0();
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        UIWidget::CreatePanel(pUVar8,method_02);
      }
      return SUB41(pUVar8->mPanel,0);
    }
    UnityEngine.Material::set_mainTexture
              ((UnityEngine_Material *)pUVar6,(UnityEngine_Texture *)y,(void *)0x0);
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0);
    uVar1 = 0;
    if (bVar2) {
      UIWidget::CreatePanel(w,method_01);
      uVar1 = extraout_r0;
    }
  }
  return (bool)uVar1;
}



// UnityEngine_Texture_o* UITexture__get_mainTexture (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UITexture::get_mainTexture(UITexture *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Texture *pUVar3;
  UnityEngine_Texture *extraout_r0;
  UIWidget *pUVar4;
  void *method_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  UnityEngine_Texture **ppUVar5;
  undefined4 unaff_r6;
  undefined8 uVar6;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UITexture *pUStack_30;
  UnityEngine_Texture **ppUStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined1 auStack_14 [4];
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTexture,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return __this->mTexture;
  }
  func_0x00e97d5c(&uStack_1c,4,__this);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) goto LAB_00044b4e;
  ppUVar5 = (UnityEngine_Texture **)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
      __this->mTex = pUVar3;
      goto LAB_00044b4e;
    }
    ppUVar5 = &__this->mTex;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*ppUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00044b4e;
    unaff_r6 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00044b54;
      UIPanel::RemoveWidget(__this->mPanel,(UIWidget *)__this,(void *)0x0);
    }
    __this->mPanel = (UIPanel *)0x0;
    if (__this->mMat != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(__this->mMat,__this->mTex,(void *)0x0);
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
      if (bVar1) {
        UIWidget::CreatePanel((UIWidget *)__this,method_00);
      }
LAB_00044b4e:
      return __this->mTex;
    }
  }
LAB_00044b54:
  uVar6 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar6 >> 0x20);
  pUVar4 = (UIWidget *)uVar6;
  uStack_20 = 0x44b59;
  pUStack_30 = __this;
  ppUStack_2c = ppUVar5;
  uStack_28 = unaff_r6;
  puStack_24 = auStack_14 + 0xc;
  func_0x00e97d5c(&uStack_38,4,pUVar4);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_34)(uStack_38);
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,y,(void *)0x0);
    if ((UnityEngine_Texture *)(uint)bVar1 != (UnityEngine_Texture *)0x1) {
      return (UnityEngine_Texture *)(uint)bVar1;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (pUVar4->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
  }
  pUVar4->mPanel = (UIPanel *)0x0;
  pUVar4->mTex = (UnityEngine_Texture *)y;
  func_0x00e97d5c(&uStack_38,4,pUVar4);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_34)(uStack_38);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar3 = (UnityEngine_Texture *)(uint)bVar1;
  if (pUVar3 == (UnityEngine_Texture *)0x1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      pUVar4 = (UIWidget *)func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        UIWidget::CreatePanel(pUVar4,method_02);
      }
      return (UnityEngine_Texture *)pUVar4->mPanel;
    }
    UnityEngine.Material::set_mainTexture
              ((UnityEngine_Material *)pUVar2,(UnityEngine_Texture *)y,(void *)0x0);
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar4,(void *)0x0);
    pUVar3 = (UnityEngine_Texture *)(uint)bVar1;
    if (pUVar3 == (UnityEngine_Texture *)0x1) {
      UIWidget::CreatePanel(pUVar4,method_01);
      pUVar3 = extraout_r0;
    }
  }
  return pUVar3;
}



// void UITexture__set_mainTexture (UITexture_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x5a0e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_mainTexture(UITexture *__this,UnityEngine_Texture *value,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar2;
  UIPanel *x_00;
  undefined4 uVar3;
  UnityEngine_Material *pUVar4;
  int iVar5;
  int iVar6;
  UITexture *x_01;
  void *method_00;
  void *method_01;
  void *method_02;
  UITexture *pUVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *method_04;
  undefined4 *unaff_r4;
  UITexture *pUVar8;
  UITexture *pUVar9;
  UITexture *pUVar10;
  undefined4 unaff_r8;
  UITexture **ppUVar11;
  UITexture aUStack_4a9c [128];
  UITexture *pUStack_2c;
  UITexture *pUStack_28;
  UITexture *pUStack_24;
  UITexture *pUStack_20;
  undefined4 uStack_1c;
  
  pUVar9 = (UITexture *)&cRam0141c384;
  if (cRam0141c384 == '\0') {
    uVar3 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar3;
    cRam0141c384 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    if (__this->mPanel != (UIPanel *)0x0) {
      UIPanel::RemoveWidget(__this->mPanel,(UIWidget *)__this,method_04);
      goto LAB_0005e13e;
    }
  }
  else {
LAB_0005e13e:
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar9 = (UITexture *)get_shader(__this,method_02);
      pUVar4 = (UnityEngine_Material *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
      UnityEngine.Material::_ctor(pUVar4,(UnityEngine_Shader *)pUVar9,(void *)0x0);
      __this->mDynamicMat = pUVar4;
      if (pUVar4 == (UnityEngine_Material *)0x0) goto LAB_0005e1c6;
      UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar4,4,(void *)0x0);
      pUVar4 = __this->mDynamicMat;
      __this->mMat = pUVar4;
    }
    else {
      pUVar4 = __this->mMat;
    }
    __this->mPanel = (UIPanel *)0x0;
    __this->mTex = value;
    __this->mTexture = value;
    if (pUVar4 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(pUVar4,value,(void *)0x0);
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
      if (!bVar1) {
        return;
      }
      if (cRam0141c0e4 == '\0') {
        uVar3 = func_0x00e8e7f8(0x37,0);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
        uVar3 = func_0x00e8e7f8(0x47);
        *(undefined4 *)PTR_DAT_0127c824 = uVar3;
        cRam0141c0e4 = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((bVar1) &&
         (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0),
         bVar1)) {
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        __this_00 = *(void **)PTR_DAT_0127c7d4;
        method_03 = extraout_r2;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          method_03 = extraout_r2_00;
        }
        bVar1 = NGUITools::GetActive(__this_00,go,method_03);
        if (bVar1) {
          func_0x00e97d5c((int)register0x00000054 + -0x18,4,__this);
          x = (UnityEngine_Object *)(*(code *)*unaff_r4)(unaff_r8);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            pUVar2 = UIWidget::get_cachedTransform((UIWidget *)__this,method_00);
            if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            x_00 = UIPanel::Find((void *)0x0,pUVar2,(void *)0x0);
            __this->mPanel = x_00;
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar1) {
              UIWidget::CheckLayer((UIWidget *)__this,method_01);
              if (__this->mPanel == (UIPanel *)0x0) {
                func_0x00e899f0();
                return;
              }
              UIPanel::AddWidget(__this->mPanel,(UIWidget *)__this,(void *)0x0);
              __this->mChanged = true;
            }
          }
        }
      }
      return;
    }
  }
LAB_0005e1c6:
  iVar5 = func_0x00e899f0();
  uStack_1c = (UITexture *)0x5e1cb;
  pUStack_28 = __this;
  pUStack_24 = pUVar9;
  pUStack_20 = (UITexture *)((int)register0x00000054 + -8);
  if (cRam0141c388 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar6;
    cRam0141c388 = '\x01';
  }
  pUVar9 = *(UITexture **)(iVar5 + 0x88);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = (UITexture *)&pUStack_20;
  pUVar8 = (UITexture *)&cRam0141c058;
  if (cRam0141c058 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a,pUVar9,0);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    cRam0141c058 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    ppUVar11 = (UITexture **)((int)register0x00000054 + -0x18);
    pUVar7 = pUVar9;
    pUVar9 = pUStack_28;
    pUVar8 = pUStack_24;
    pUVar10 = pUStack_20;
    pUStack_2c = uStack_1c;
UnityEngine_Object_DestroyImmediate:
    ppUVar11[-1] = pUStack_2c;
    ppUVar11[-2] = pUVar10;
    ppUVar11[-3] = pUVar8;
    ppUVar11[-4] = pUVar9;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar7,0);
    return;
  }
  if ((pUVar9 != (UITexture *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar2 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00e899f0();
      pUStack_2c = (UITexture *)0x4111f;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return;
      }
      bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
      if (bVar1) {
        ppUVar11 = &pUStack_28;
        pUVar7 = x_01;
        goto UnityEngine_Object_DestroyImmediate;
      }
      ppUVar11 = &pUStack_28;
      pUVar7 = x_01;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(pUVar2,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  ppUVar11 = (UITexture **)((int)register0x00000054 + -0x18);
  pUVar7 = pUVar9;
  pUVar9 = pUStack_28;
  pUVar8 = pUStack_24;
  pUVar10 = pUStack_20;
  pUStack_2c = uStack_1c;
UnityEngine_Object_Destroy:
  ppUVar11[-1] = pUStack_2c;
  ppUVar11[-2] = pUVar10;
  ppUVar11[-3] = pUVar8;
  ppUVar11[-4] = pUVar9;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar7,0);
  return;
}



// void UITexture__OnDestroy (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::OnDestroy(UITexture *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *unaff_r4;
  UnityEngine_Object *x_00;
  undefined4 uVar5;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_14;
  
  if (cRam0141c388 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar3;
    cRam0141c388 = '\x01';
  }
  x_00 = (UnityEngine_Object *)__this->mDynamicMat;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = (int)register0x00000054 + -8;
  uVar5 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a,x_00,0);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c058 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar4 = x_00;
    uStack_14 = unaff_lr;
UnityEngine_Object_DestroyImmediate:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_14;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x10) = unaff_r4;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar4,0);
    return;
  }
  if ((x_00 != (UnityEngine_Object *)0x0) && (x_00->klass == *(void **)PTR_DAT_0127c750)) {
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x_00,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00e899f0();
      uStack_14 = 0x4111f;
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (!bVar1) {
        return;
      }
      bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
      if (bVar1) {
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        pUVar4 = x;
        unaff_r4 = x_00;
        unaff_r5 = uVar5;
        unaff_r7 = iVar3;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      pUVar4 = x;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(__this_00,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  pUVar4 = x_00;
  x_00 = unaff_r4;
  uVar5 = unaff_r5;
  iVar3 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x10) = x_00;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar4,0);
  return;
}



// void UITexture__MakePixelPerfect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::MakePixelPerfect(UITexture *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar3;
  undefined4 extraout_r0;
  float *extraout_r0_00;
  UITexture *__this_00;
  undefined4 uVar4;
  UIWidget *__this_01;
  void *__this_02;
  void *extraout_r2;
  void *extraout_r3;
  UnityEngine_Rect *method_00;
  float *method_01;
  UnityEngine_Material *unaff_r8;
  UnityEngine_Texture *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 auVar5 [16];
  UnityEngine_Color UVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  undefined1 auVar9 [16];
  float y;
  float y_00;
  float y_01;
  float y_02;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_11c;
  int iStack_114;
  UnityEngine_Rect *pUStack_110;
  int **ppiStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  UITexture *pUStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UnityEngine_Color32 UStack_9c;
  undefined1 auStack_98 [4];
  UnityEngine_Rect *pUStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  UnityEngine_Rect *pUStack_84;
  int iStack_80;
  void *pvStack_7c;
  UnityEngine_Material *pUStack_78;
  UnityEngine_Texture *pUStack_74;
  UITexture *pUStack_6c;
  UnityEngine_Object *pUStack_68;
  float *pfStack_64;
  int *piStack_60;
  int iStack_5c;
  UnityEngine_Transform *pUStack_58;
  UnityEngine_Transform UStack_54;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_01 = &fStack_38;
  UStack_54.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  fStack_38 = 0.0;
  fStack_34 = fStack_44;
  fStack_30 = fStack_40;
  fStack_2c = fStack_3c;
  func_0x00e97d5c(&fStack_28,6,__this);
  x = (UnityEngine_Object *)(*(code *)*puStack_24)(fStack_28);
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
LAB_0005e318:
    UIWidget::MakePixelPerfect((UIWidget *)__this,(void *)0x0);
    return;
  }
  pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_localScale(&UStack_54,pUVar3), x != (UnityEngine_Object *)0x0)) {
    func_0x00e97d5c(&fStack_28,4,x);
    unaff_r10 = (UnityEngine_Texture *)(*(code *)*puStack_24)(fStack_28);
    __this_03.m_YMin = (float)extraout_var._0_4_;
    __this_03.m_Width = (float)extraout_var._4_4_;
    __this_03.m_Height = (float)extraout_var._8_4_;
    __this_03.m_XMin = extraout_s0;
    unaff_r8 = (UnityEngine_Material *)&__this->mRect;
    fStack_38 = ((UnityEngine_Rect *)unaff_r8)->m_XMin;
    fStack_34 = (__this->mRect).m_YMin;
    fStack_30 = (__this->mRect).m_Width;
    fStack_2c = (__this->mRect).m_Height;
    UnityEngine.Rect::get_width(__this_03,method_01);
    func_0x00e97d5c(&fStack_28,5,x);
    x = (UnityEngine_Object *)(*(code *)*puStack_24)(fStack_28);
    __this_04.m_YMin = (float)extraout_var_00._0_4_;
    __this_04.m_Width = (float)extraout_var_00._4_4_;
    __this_04.m_Height = (float)extraout_var_00._8_4_;
    __this_04.m_XMin = extraout_s0_00;
    UStack_54.m_UnityRuntimeReferenceData.cachedPtr = (void *)((UnityEngine_Rect *)unaff_r8)->m_XMin
    ;
    fStack_44 = (__this->mRect).m_YMin;
    fStack_40 = (__this->mRect).m_Width;
    fStack_3c = (__this->mRect).m_Height;
    UnityEngine.Rect::get_height(__this_04,&UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    method_01 = extraout_r0_00;
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pUStack_58 = (UnityEngine_Transform *)0x0;
      uVar10 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
      uVar11 = FixedToFP(CONCAT44(x,x),0,0,0,0x20);
      auVar5._0_8_ = FloatVectorMult(uVar10,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      auVar5._8_8_ = FloatVectorMult(uVar11,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      UnityEngine.Transform::set_localScale(pUVar3,auVar5._0_12_,(void *)auVar5._0_8_);
      goto LAB_0005e318;
    }
  }
  uVar10 = func_0x00e899f0();
  __this_02 = (void *)((ulonglong)uVar10 >> 0x20);
  __this_00 = (UITexture *)uVar10;
  iStack_5c = 0x5e32d;
  method_00 = (UnityEngine_Rect *)0x141c38c;
  pvStack_f0 = extraout_r2;
  pUStack_78 = unaff_r8;
  pUStack_74 = unaff_r10;
  pUStack_6c = __this;
  pUStack_68 = x;
  pfStack_64 = method_01;
  piStack_60 = (int *)(auStack_88 + 0x80);
  if (cRam0141c38c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    cRam0141c38c = '\x01';
  }
  UVar6 = UIWidget::get_color((UIWidget *)auStack_88,__this_00);
  if (__this_00->mPanel != (UIPanel *)0x0) {
    auVar7._12_4_ = UVar6.a;
    auVar7._0_8_ = UVar6._0_8_;
    auVar7._8_4_ = __this_00->mPanel->mAlpha;
    auVar8._4_12_ = auVar7._4_12_;
    auVar8._0_4_ = pvStack_7c;
    __this_05._8_8_ = auVar7._8_8_;
    __this_05._0_8_ = FloatVectorMult(auVar8._0_8_,__this_05._8_8_,2,0x20);
    uVar4 = (undefined4)__this_05._0_8_;
    pUStack_f4 = __this_00;
    bVar2 = get_premultipliedAlpha(__this_00,__this_00);
    pvStack_f8 = extraout_r3;
    if (bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        __this_05.m_XMin = (float)func_0x00e97f1c();
        __this_05.m_YMin = (float)extraout_var_01._0_4_;
        __this_05.m_Width = (float)extraout_var_01._4_4_;
        __this_05.m_Height = (float)extraout_var_01._8_4_;
      }
      iStack_104 = iStack_80;
      uStack_fc = 0;
      uStack_100 = uVar4;
      __this_05 = (UnityEngine_Rect)
                  NGUITools::ApplyPMA(auStack_98,(UnityEngine_Color)__this_05,(void *)0x0);
      method_00 = pUStack_94;
      uVar4 = uStack_8c;
    }
    else {
      method_00 = pUStack_84;
    }
    uStack_fc = 0;
    uStack_100 = uVar4;
    UnityEngine.Color32::op_Implicit(&UStack_9c,(UnityEngine_Color)__this_05,(void *)0x0);
    uStack_a4 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_a0 = 0;
    iStack_104 = 0;
    UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y,z,&pvStack_a8);
    puVar1 = PTR_DAT_0127c5c8;
    if (__this_02 != (void *)0x0) {
      iStack_104 = *(int *)PTR_DAT_0127c5c8;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_a8);
      uStack_b0 = 0;
      pvStack_b4 = (void *)0x0;
      uStack_ac = 0;
      iStack_104 = 0;
      UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y_00,z_00,&pvStack_b4);
      iStack_104 = *(int *)puVar1;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_b4);
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      uStack_b8 = 0;
      iStack_104 = 0;
      UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y_01,z_01,&pvStack_c0);
      iStack_104 = *(int *)puVar1;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_c0);
      uStack_c8 = 0;
      pvStack_cc = (void *)0x0;
      uStack_c4 = 0;
      iStack_104 = 0;
      UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y_02,z_02,&pvStack_cc);
      iStack_104 = *(int *)puVar1;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_cc);
      method_00 = &pUStack_f4->mRect;
      __this_06.m_XMin = UnityEngine.Rect::get_xMax(__this_05,method_00);
      __this_06.m_YMin = (float)extraout_var_02._0_4_;
      __this_06.m_Width = (float)extraout_var_02._4_4_;
      __this_06.m_Height = (float)extraout_var_02._8_4_;
      __this_07.m_XMin = UnityEngine.Rect::get_yMax(__this_06,method_00);
      __this_07.m_YMin = (float)extraout_var_03._0_4_;
      __this_07.m_Width = (float)extraout_var_03._4_4_;
      __this_07.m_Height = (float)extraout_var_03._8_4_;
      uStack_d0 = 0;
      pvStack_d4 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (__this_07._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,&pvStack_d4);
      if (pvStack_f0 != (void *)0x0) {
        BetterList<Vector2>::Add(pvStack_f0,__this_07._0_8_,pvStack_d4);
        __this_08.m_XMin = UnityEngine.Rect::get_xMax(__this_07,method_00);
        __this_08.m_YMin = (float)extraout_var_04._0_4_;
        __this_08.m_Width = (float)extraout_var_04._4_4_;
        __this_08.m_Height = (float)extraout_var_04._8_4_;
        __this_09.m_XMin = UnityEngine.Rect::get_yMin(__this_08,method_00);
        __this_09.m_YMin = (float)extraout_var_05._0_4_;
        __this_09.m_Width = (float)extraout_var_05._4_4_;
        __this_09.m_Height = (float)extraout_var_05._8_4_;
        uStack_d8 = 0;
        pvStack_dc = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_09._0_8_,extraout_var_05._4_4_,extraout_var_05._8_4_,&pvStack_dc);
        BetterList<Vector2>::Add(pvStack_f0,__this_09._0_8_,pvStack_dc);
        __this_10.m_XMin = UnityEngine.Rect::get_xMin(__this_09,method_00);
        __this_10.m_YMin = (float)extraout_var_06._0_4_;
        __this_10.m_Width = (float)extraout_var_06._4_4_;
        __this_10.m_Height = (float)extraout_var_06._8_4_;
        __this_11.m_XMin = UnityEngine.Rect::get_yMin(__this_10,method_00);
        __this_11.m_YMin = (float)extraout_var_07._0_4_;
        __this_11.m_Width = (float)extraout_var_07._4_4_;
        __this_11.m_Height = (float)extraout_var_07._8_4_;
        uStack_e0 = 0;
        pvStack_e4 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_11._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,&pvStack_e4);
        BetterList<Vector2>::Add(pvStack_f0,__this_11._0_8_,pvStack_e4);
        __this_12.m_XMin = UnityEngine.Rect::get_xMin(__this_11,method_00);
        __this_12.m_YMin = (float)extraout_var_08._0_4_;
        __this_12.m_Width = (float)extraout_var_08._4_4_;
        __this_12.m_Height = (float)extraout_var_08._8_4_;
        auVar9._0_4_ = UnityEngine.Rect::get_yMax(__this_12,method_00);
        auVar9._4_12_ = extraout_var_09;
        uStack_e8 = 0;
        pvStack_ec = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (auVar9._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,&pvStack_ec);
        BetterList<Vector2>::Add(pvStack_f0,auVar9._0_8_,pvStack_ec);
        puVar1 = PTR_DAT_0127c5d0;
        if (pvStack_f8 != (void *)0x0) {
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)puVar1);
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)puVar1);
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)puVar1);
          return;
        }
      }
    }
  }
  __this_01 = (UIWidget *)func_0x00e899f0();
  uStack_108 = 0x5e643;
  *(undefined1 *)&__this_01[1].m_UnityRuntimeReferenceData.instanceID = 1;
  __this_01[1].mMat = (UnityEngine_Material *)0x4;
  __this_01[1].mTex = (UnityEngine_Texture *)0x3f800000;
  pUStack_110 = method_00;
  ppiStack_10c = &piStack_60;
  UnityEngine.Vector3::get_one(&uStack_11c,(void *)0x0);
  __this_01[1].mVisibleFlag = iStack_114;
  __this_01[1].mDiffScale.y = (float)(undefined4)uStack_11c;
  __this_01[1].mDiffScale.z = (float)uStack_11c._4_4_;
  UIWidget::_ctor(__this_01,(void *)0x0);
  return;
}



// void UITexture__OnFill (UITexture_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5a32c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::OnFill(UITexture *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  UIWidget *__this_00;
  UnityEngine_Rect *method_00;
  UnityEngine_Color UVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  undefined1 auVar8 [16];
  float y;
  float y_00;
  float y_01;
  float y_02;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 uStack_c4;
  int iStack_bc;
  UnityEngine_Rect *pUStack_b8;
  undefined1 *puStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  UITexture *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *pvStack_84;
  undefined4 uStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Color32 UStack_44;
  undefined1 auStack_40 [4];
  UnityEngine_Rect *pUStack_3c;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  UnityEngine_Rect *pUStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  method_00 = (UnityEngine_Rect *)0x141c38c;
  pvStack_98 = uvs;
  if (cRam0141c38c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    cRam0141c38c = '\x01';
  }
  UVar5 = UIWidget::get_color((UIWidget *)auStack_30,__this);
  if (__this->mPanel != (UIPanel *)0x0) {
    auVar6._12_4_ = UVar5.a;
    auVar6._0_8_ = UVar5._0_8_;
    auVar6._8_4_ = __this->mPanel->mAlpha;
    auVar7._4_12_ = auVar6._4_12_;
    auVar7._0_4_ = uStack_24;
    __this_01._8_8_ = auVar6._8_8_;
    __this_01._0_8_ = FloatVectorMult(auVar7._0_8_,__this_01._8_8_,2,0x20);
    uVar4 = (undefined4)__this_01._0_8_;
    pUStack_9c = __this;
    bVar3 = get_premultipliedAlpha(__this,__this);
    pvStack_a0 = cols;
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        __this_01.m_XMin = (float)func_0x00e97f1c();
        __this_01.m_YMin = (float)extraout_var._0_4_;
        __this_01.m_Width = (float)extraout_var._4_4_;
        __this_01.m_Height = (float)extraout_var._8_4_;
      }
      iStack_ac = iStack_28;
      uStack_a4 = 0;
      uStack_a8 = uVar4;
      __this_01 = (UnityEngine_Rect)
                  NGUITools::ApplyPMA(auStack_40,(UnityEngine_Color)__this_01,(void *)0x0);
      method_00 = pUStack_3c;
      uVar4 = uStack_34;
    }
    else {
      method_00 = pUStack_2c;
    }
    uStack_a4 = 0;
    uStack_a8 = uVar4;
    UnityEngine.Color32::op_Implicit(&UStack_44,(UnityEngine_Color)__this_01,(void *)0x0);
    uStack_4c = 0;
    pvStack_50 = (void *)0x0;
    uStack_48 = 0;
    iStack_ac = 0;
    UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y,z,&pvStack_50);
    puVar1 = PTR_DAT_0127c5c8;
    if (verts != (void *)0x0) {
      iStack_ac = *(int *)PTR_DAT_0127c5c8;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_50);
      uStack_58 = 0;
      pvStack_5c = (void *)0x0;
      uStack_54 = 0;
      iStack_ac = 0;
      UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y_00,z_00,&pvStack_5c);
      iStack_ac = *(int *)puVar1;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_5c);
      uStack_64 = 0;
      pvStack_68 = (void *)0x0;
      uStack_60 = 0;
      iStack_ac = 0;
      UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y_01,z_01,&pvStack_68);
      iStack_ac = *(int *)puVar1;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_68);
      uStack_70 = 0;
      pvStack_74 = (void *)0x0;
      uStack_6c = 0;
      iStack_ac = 0;
      UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y_02,z_02,&pvStack_74);
      iStack_ac = *(int *)puVar1;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_74);
      method_00 = &pUStack_9c->mRect;
      __this_02.m_XMin = UnityEngine.Rect::get_xMax(__this_01,method_00);
      __this_02.m_YMin = (float)extraout_var_00._0_4_;
      __this_02.m_Width = (float)extraout_var_00._4_4_;
      __this_02.m_Height = (float)extraout_var_00._8_4_;
      __this_03.m_XMin = UnityEngine.Rect::get_yMax(__this_02,method_00);
      __this_03.m_YMin = (float)extraout_var_01._0_4_;
      __this_03.m_Width = (float)extraout_var_01._4_4_;
      __this_03.m_Height = (float)extraout_var_01._8_4_;
      uStack_78 = 0;
      pvStack_7c = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (__this_03._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_7c);
      pvVar2 = pvStack_98;
      if (pvStack_98 != (void *)0x0) {
        BetterList<Vector2>::Add(pvStack_98,__this_03._0_8_,pvStack_7c);
        __this_04.m_XMin = UnityEngine.Rect::get_xMax(__this_03,method_00);
        __this_04.m_YMin = (float)extraout_var_02._0_4_;
        __this_04.m_Width = (float)extraout_var_02._4_4_;
        __this_04.m_Height = (float)extraout_var_02._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_yMin(__this_04,method_00);
        __this_05.m_YMin = (float)extraout_var_03._0_4_;
        __this_05.m_Width = (float)extraout_var_03._4_4_;
        __this_05.m_Height = (float)extraout_var_03._8_4_;
        uStack_80 = 0;
        pvStack_84 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_05._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,&pvStack_84);
        BetterList<Vector2>::Add(pvVar2,__this_05._0_8_,pvStack_84);
        __this_06.m_XMin = UnityEngine.Rect::get_xMin(__this_05,method_00);
        __this_06.m_YMin = (float)extraout_var_04._0_4_;
        __this_06.m_Width = (float)extraout_var_04._4_4_;
        __this_06.m_Height = (float)extraout_var_04._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_yMin(__this_06,method_00);
        __this_07.m_YMin = (float)extraout_var_05._0_4_;
        __this_07.m_Width = (float)extraout_var_05._4_4_;
        __this_07.m_Height = (float)extraout_var_05._8_4_;
        uStack_88 = 0;
        pvStack_8c = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_07._0_8_,extraout_var_05._4_4_,extraout_var_05._8_4_,&pvStack_8c);
        BetterList<Vector2>::Add(pvVar2,__this_07._0_8_,pvStack_8c);
        __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,method_00);
        __this_08.m_YMin = (float)extraout_var_06._0_4_;
        __this_08.m_Width = (float)extraout_var_06._4_4_;
        __this_08.m_Height = (float)extraout_var_06._8_4_;
        auVar8._0_4_ = UnityEngine.Rect::get_yMax(__this_08,method_00);
        auVar8._4_12_ = extraout_var_07;
        uStack_90 = 0;
        pvStack_94 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (auVar8._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,&pvStack_94);
        BetterList<Vector2>::Add(pvVar2,auVar8._0_8_,pvStack_94);
        pvVar2 = pvStack_a0;
        puVar1 = PTR_DAT_0127c5d0;
        if (pvStack_a0 != (void *)0x0) {
          BetterList<Color32>::Add(pvStack_a0,UStack_44,*(void **)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(pvVar2,UStack_44,*(void **)puVar1);
          BetterList<Color32>::Add(pvVar2,UStack_44,*(void **)puVar1);
          BetterList<Color32>::Add(pvVar2,UStack_44,*(void **)puVar1);
          return;
        }
      }
    }
  }
  __this_00 = (UIWidget *)func_0x00e899f0();
  uStack_b0 = 0x5e643;
  *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
  __this_00[1].mMat = (UnityEngine_Material *)0x4;
  __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
  pUStack_b8 = method_00;
  puStack_b4 = auStack_30 + 0x28;
  UnityEngine.Vector3::get_one(&uStack_c4,(void *)0x0);
  __this_00[1].mVisibleFlag = iStack_bc;
  __this_00[1].mDiffScale.y = (float)(undefined4)uStack_c4;
  __this_00[1].mDiffScale.z = (float)uStack_c4._4_4_;
  UIWidget::_ctor(__this_00,(void *)0x0);
  return;
}



