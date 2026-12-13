// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
