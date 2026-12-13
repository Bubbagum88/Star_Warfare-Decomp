// SetRenderQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SetRenderQueue__Update (SetRenderQueue_o* __this, const MethodInfo* method);
// RVA 0x1d0528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetRenderQueue::Update(SetRenderQueue *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_Shader *pUVar5;
  int iVar6;
  void *pvVar7;
  UnityEngine_Object *pUVar8;
  uint uVar9;
  int iVar10;
  
  if (cRam00e72483 == '\0') {
    func_0x00b9583c(0x24be);
    cRam00e72483 = '\x01';
  }
  pvVar7 = __this->mRd;
  if (pvVar7 != (void *)0x0) {
    uVar2 = *(uint *)((int)pvVar7 + 0xc);
    if (0 < (int)uVar2) {
      uVar2 = *(uint *)((int)pvVar7 + 0xc);
    }
    if (0 < (int)uVar2) {
      uVar9 = 0;
      do {
        if (uVar2 <= uVar9) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pUVar8 = *(UnityEngine_Object **)((int)pvVar7 + uVar9 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (pUVar8 == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          pvVar4 = UnityEngine.Renderer::get_sharedMaterials
                             ((UnityEngine_Renderer *)pUVar8,(void *)0x0);
          if (pvVar4 != (void *)0x0) {
            if (pUVar8 == (UnityEngine_Object *)0x0) {
              func_0x00bbf674();
            }
            pvVar4 = UnityEngine.Renderer::get_sharedMaterials
                               ((UnityEngine_Renderer *)pUVar8,(void *)0x0);
            if (pvVar4 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (0 < *(int *)((int)pvVar4 + 0xc)) {
              if (pUVar8 == (UnityEngine_Object *)0x0) {
                func_0x00bbf674();
              }
              uVar2 = 0;
              pvVar4 = UnityEngine.Renderer::get_sharedMaterials
                                 ((UnityEngine_Renderer *)pUVar8,(void *)0x0);
              while( true ) {
                if (pvVar4 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar2) break;
                if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
                  uVar3 = func_0x00bc04b4();
                  func_0x00bbf534(uVar3,0);
                }
                pUVar8 = *(UnityEngine_Object **)((int)pvVar4 + uVar2 * 4 + 0x10);
                if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  if (pUVar8 == (UnityEngine_Object *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar5 = UnityEngine.Material::get_shader
                                     ((UnityEngine_Material *)pUVar8,(void *)0x0);
                  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)pUVar5,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (pUVar8 == (UnityEngine_Object *)0x0) {
                      func_0x00bbf674();
                    }
                    pUVar5 = UnityEngine.Material::get_shader
                                       ((UnityEngine_Material *)pUVar8,(void *)0x0);
                    if (pUVar5 == (UnityEngine_Shader *)0x0) {
                      func_0x00bbf674();
                    }
                    iVar6 = UnityEngine.Shader::get_renderQueue(pUVar5,(void *)0x0);
                    iVar10 = __this->mRendererQueue;
                    if (pUVar8 == (UnityEngine_Object *)0x0) {
                      func_0x00bbf674();
                    }
                    UnityEngine.Material::set_renderQueue
                              ((UnityEngine_Material *)pUVar8,iVar10 + iVar6,(void *)0x0);
                  }
                }
                uVar2 = uVar2 + 1;
              }
            }
          }
        }
        uVar2 = *(uint *)((int)pvVar7 + 0xc);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < (int)uVar2);
    }
  }
  return;
}
