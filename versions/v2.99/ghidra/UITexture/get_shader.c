// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Shader_o* UITexture__get_shader (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524214

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Shader * UITexture::get_shader(UITexture *__this,void *method)

{
  bool bVar1;
  UnityEngine_Shader *pUVar2;
  UnityEngine_Object *pUVar3;
  
  if (cRam00e731a7 == '\0') {
    func_0x00b9583c(0x2efd);
    cRam00e731a7 = '\x01';
  }
  pUVar3 = (UnityEngine_Object *)__this->mShader;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = (UnityEngine_Object *)
             (**(code **)((int)__this->klass + 0xd4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xd8));
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (pUVar3 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Material::get_shader((UnityEngine_Material *)pUVar3,(void *)0x0);
      __this->mShader = pUVar2;
    }
    else {
      pUVar2 = __this->mShader;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Shader::Find((void *)0x0,_DAT_00e72144,(void *)0x0);
      __this->mShader = pUVar2;
    }
  }
  return __this->mShader;
}
