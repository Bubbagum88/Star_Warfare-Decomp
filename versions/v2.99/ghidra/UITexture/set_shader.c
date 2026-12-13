// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__set_shader (UITexture_o* __this, UnityEngine_Shader_o* value, const MethodInfo* method);
// RVA 0x5243a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_shader(UITexture *__this,UnityEngine_Shader *value,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  
  if (cRam00e731a8 == '\0') {
    func_0x00b9583c(0x2f03);
    cRam00e731a8 = '\x01';
  }
  pUVar2 = (UnityEngine_Object *)__this->mShader;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)value,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this->mShader = value;
  pUVar2 = (UnityEngine_Object *)
           (**(code **)((int)__this->klass + 0xd4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Material::set_shader((UnityEngine_Material *)pUVar2,value,(void *)0x0);
  }
  __this->mPMA = -1;
  return;
}
