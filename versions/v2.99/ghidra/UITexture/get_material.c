// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Material_o* UITexture__get_material (UITexture_o* __this, const MethodInfo* method);
// RVA 0x52455c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UITexture::get_material(UITexture *__this,void *method)

{
  bool bVar1;
  UnityEngine_Shader *shader;
  UnityEngine_Material *pUVar2;
  UnityEngine_Texture *value;
  UnityEngine_Object *pUVar3;
  
  if (cRam00e731aa == '\0') {
    func_0x00b9583c(0x2efb);
    cRam00e731aa = '\x01';
  }
  if (__this->mCreatingMat == false) {
    pUVar3 = (UnityEngine_Object *)__this->mMat;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this->mCreatingMat = true;
      pUVar3 = (UnityEngine_Object *)
               (**(code **)((int)__this->klass + 0xe4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xe8));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar3 = (UnityEngine_Object *)__this->mShader;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          shader = UnityEngine.Shader::Find((void *)0x0,_DAT_00e72144,(void *)0x0);
          __this->mShader = shader;
        }
        else {
          shader = __this->mShader;
        }
        pUVar2 = (UnityEngine_Material *)func_0x00bcd2dc(_DAT_00e64ef0);
        UnityEngine.Material::_ctor(pUVar2,shader,(void *)0x0);
        __this->mDynamicMat = pUVar2;
        if (pUVar2 == (UnityEngine_Material *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar2,0x34,(void *)0x0);
        pUVar2 = __this->mDynamicMat;
        value = (UnityEngine_Texture *)
                (**(code **)((int)__this->klass + 0xe4))
                          (__this,*(undefined4 *)((int)__this->klass + 0xe8));
        if (pUVar2 == (UnityEngine_Material *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Material::set_mainTexture(pUVar2,value,(void *)0x0);
        UIWidget::set_material((UIWidget *)__this,__this->mDynamicMat,(void *)0x0);
        __this->mPMA = 0;
      }
      __this->mCreatingMat = false;
    }
  }
  return __this->mMat;
}
