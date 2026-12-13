// SetRenderQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SetRenderQueue__Update (SetRenderQueue_o* __this, const MethodInfo* method);
// RVA 0x194f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetRenderQueue::Update(SetRenderQueue *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  UnityEngine_Shader *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Material *__this_01;
  uint uVar6;
  
  pvVar2 = __this->mRd;
  if ((pvVar2 != (void *)0x0) && (uVar3 = *(uint *)((int)pvVar2 + 0xc), 0 < (int)uVar3)) {
    for (uVar6 = 0; (int)uVar6 < (int)uVar3; uVar6 = uVar6 + 1) {
      if (uVar3 <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      x = *(UnityEngine_Object **)((int)pvVar2 + uVar6 * 4 + 0x10);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (x == (UnityEngine_Object *)0x0) {
LAB_00199012:
          func_0x00e899f0();
          return;
        }
        pvVar4 = UnityEngine.Renderer::get_sharedMaterials((UnityEngine_Renderer *)x,(void *)0x0);
        if (pvVar4 != (void *)0x0) {
          pvVar4 = UnityEngine.Renderer::get_sharedMaterials((UnityEngine_Renderer *)x,(void *)0x0);
          if (pvVar4 == (void *)0x0) goto LAB_00199012;
          if (0 < *(int *)((int)pvVar4 + 0xc)) {
            pvVar4 = UnityEngine.Renderer::get_sharedMaterials
                               ((UnityEngine_Renderer *)x,(void *)0x0);
            if (pvVar4 == (void *)0x0) goto LAB_00199012;
            for (uVar3 = 0; (int)uVar3 < (int)*(uint *)((int)pvVar4 + 0xc); uVar3 = uVar3 + 1) {
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_01 = *(UnityEngine_Material **)((int)pvVar4 + uVar3 * 4 + 0x10);
              if ((__this_01 == (UnityEngine_Material *)0x0) ||
                 (__this_00 = UnityEngine.Material::get_shader(__this_01,(void *)0x0),
                 __this_00 == (UnityEngine_Shader *)0x0)) goto LAB_00199012;
              iVar5 = UnityEngine.Shader::get_renderQueue(__this_00,(void *)0x0);
              UnityEngine.Material::set_renderQueue
                        (__this_01,__this->mRendererQueue + iVar5,(void *)0x0);
            }
          }
        }
      }
      uVar3 = *(uint *)((int)pvVar2 + 0xc);
    }
  }
  return;
}
