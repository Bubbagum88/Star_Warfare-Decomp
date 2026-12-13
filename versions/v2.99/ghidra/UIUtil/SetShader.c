// UIUtil - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIUtil__SetShader (UIUtil_o* __this, UnityEngine_GameObject_o* obj, UnityEngine_Shader_o* shader, const MethodInfo* method);
// RVA 0x529278

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::SetShader(UIUtil *__this,UnityEngine_GameObject *obj,UnityEngine_Shader *shader,
                      void *method)

{
  bool bVar1;
  WWWBehaviorScript *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_Texture *x;
  uint uVar4;
  UnityEngine_Material *__this_01;
  
  if (cRam00e731c2 == '\0') {
    func_0x00b9583c(0x2f16);
    cRam00e731c2 = '\x01';
  }
  if (obj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(obj,_DAT_00e688f4);
  if (__this_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = 0;
  pvVar2 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)__this_00,(void *)0x0);
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar4) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    __this_01 = *(UnityEngine_Material **)((int)pvVar2 + uVar4 * 4 + 0x10);
    if (__this_01 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.Material::get_mainTexture(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this_01 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.Material::GetTexture(__this_01,_DAT_00e6e9bc,(void *)0x0);
    }
    if (__this_01 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
      UnityEngine.Material::set_shader((UnityEngine_Material *)0x0,shader,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UnityEngine.Material::set_shader(__this_01,shader,(void *)0x0);
    }
    UnityEngine.Material::SetTexture(__this_01,_DAT_00e6e9bc,x,(void *)0x0);
    uVar4 = uVar4 + 1;
  }
  return;
}
