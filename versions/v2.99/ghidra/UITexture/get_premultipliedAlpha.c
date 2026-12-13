// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UITexture__get_premultipliedAlpha (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5248d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_premultipliedAlpha(UITexture *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Shader *pUVar2;
  System_String *__this_00;
  uint uVar3;
  
  if (cRam00e731ac == '\0') {
    func_0x00b9583c(0x2efc);
    cRam00e731ac = '\x01';
  }
  uVar3 = __this->mPMA;
  if (uVar3 != 0xffffffff) goto LAB_00534a58;
  x = (UnityEngine_Object *)
      (**(code **)((int)__this->klass + 0xd4))(__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Material::get_shader((UnityEngine_Material *)x,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00534a44;
    if (x == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Material::get_shader((UnityEngine_Material *)x,(void *)0x0);
    if (pUVar2 == (UnityEngine_Shader *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar2,(void *)0x0);
    if (__this_00 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Contains(__this_00,_DAT_00e71d6c,(void *)0x0);
    uVar3 = (uint)bVar1;
  }
  else {
LAB_00534a44:
    uVar3 = 0;
  }
  if (__this == (UITexture *)0x0) {
    func_0x00bbf674();
  }
  __this->mPMA = uVar3;
LAB_00534a58:
  return uVar3 == 1;
}
