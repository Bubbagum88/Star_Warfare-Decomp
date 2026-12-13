// UIMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMesh__Initialize (UIMesh_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0xfe2cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Initialize(UIMesh *__this,int layer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  System_Type *pSVar5;
  UnityEngine_Component *pUVar6;
  UnityEngine_MeshFilter *pUVar7;
  UnityEngine_Renderer *__this_00;
  System_Collections_ArrayList *pSVar8;
  int iVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion value;
  void *apvStack_48 [3];
  void *apvStack_3c [4];
  void *apvStack_2c [3];
  
  if (cRam0141ce80 == '\0') {
    uVar2 = func_0x00e8e844(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f4 = uVar2;
    uVar2 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141ce80 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar10 = UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_position(pUVar3,UVar10,apvStack_2c[0]);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    value = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar3,value,apvStack_3c[0]);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UVar10 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localScale(pUVar3,UVar10,apvStack_48[0]);
        __this->m_Layer = layer;
        pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer(pUVar4,__this->m_Layer,(void *)0x0);
          pUVar4 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar5 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4,
                              (void *)0x0);
          if (pUVar4 != (UnityEngine_GameObject *)0x0) {
            pUVar6 = UnityEngine.GameObject::AddComponent(pUVar4,pSVar5,(void *)0x0);
            pUVar7 = (UnityEngine_MeshFilter *)
                     func_0x000e9ad4(pUVar6,*(undefined4 *)PTR_DAT_0127d7f8);
            __this->m_MeshFilter = pUVar7;
            pUVar4 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this,(void *)0x0);
            pSVar5 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                (void *)0x0);
            if (pUVar4 != (UnityEngine_GameObject *)0x0) {
              pUVar6 = UnityEngine.GameObject::AddComponent(pUVar4,pSVar5,(void *)0x0);
              __this_00 = (UnityEngine_Renderer *)
                          func_0x000e9ad4(pUVar6,*(undefined4 *)PTR_DAT_0127d800);
              __this->m_MeshRenderer = (UnityEngine_MeshRenderer *)__this_00;
              if (__this_00 != (UnityEngine_Renderer *)0x0) {
                UnityEngine.Renderer::set_castShadows(__this_00,false,(void *)0x0);
                if ((UnityEngine_Renderer *)__this->m_MeshRenderer != (UnityEngine_Renderer *)0x0) {
                  UnityEngine.Renderer::set_receiveShadows
                            ((UnityEngine_Renderer *)__this->m_MeshRenderer,false,(void *)0x0);
                  puVar1 = PTR_DAT_0127c98c;
                  pSVar8 = (System_Collections_ArrayList *)
                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                  System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
                  __this->m_Sprites = pSVar8;
                  pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar1);
                  System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
                  __this->m_DrawGroups = pSVar8;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(iVar9 + 0x24) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
  return;
}
