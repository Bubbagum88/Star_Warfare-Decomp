// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
