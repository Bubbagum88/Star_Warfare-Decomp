// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
