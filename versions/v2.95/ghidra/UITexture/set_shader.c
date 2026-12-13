// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
