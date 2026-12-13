// SpriteCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteCamera__Initialize (SpriteCamera_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0xf49c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::Initialize(SpriteCamera *__this,int layer,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  System_Type *componentType;
  UnityEngine_Component *pUVar4;
  UnityEngine_Camera *pUVar5;
  int iVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Quaternion value;
  undefined4 extraout_s3;
  UnityEngine_Color value_00;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar8;
  UnityEngine_Vector3 worldUp;
  void *apvStack_7c [4];
  undefined1 auStack_6c [12];
  void *apvStack_60 [3];
  void *apvStack_54 [3];
  void *apvStack_48 [3];
  void *apvStack_3c [4];
  void *apvStack_2c [3];
  
  if (cRam0141cdc0 == '\0') {
    uVar1 = func_0x00e8e844(0x76);
    *(undefined4 *)PTR_DAT_0127c634 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x76);
    *(undefined4 *)PTR_DAT_0127c638 = uVar1;
    cRam0141cdc0 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar7 = UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_position(pUVar2,UVar7,apvStack_2c[0]);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    value = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_3c[0]);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UVar7 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localScale(pUVar2,UVar7,apvStack_48[0]);
        __this->m_Layer = layer;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
          __this->m_Transform = pUVar2;
          pUVar3 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          componentType =
               System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c634,
                          (void *)0x0);
          if (pUVar3 != (UnityEngine_GameObject *)0x0) {
            pUVar4 = UnityEngine.GameObject::AddComponent(pUVar3,componentType,(void *)0x0);
            pUVar5 = (UnityEngine_Camera *)func_0x000e9ad4(pUVar4,*(undefined4 *)PTR_DAT_0127c638);
            __this->m_Camera = pUVar5;
            pUVar2 = __this->m_Transform;
            UVar7 = UnityEngine.Vector3::get_zero(apvStack_54,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_position(pUVar2,UVar7,apvStack_54[0]);
              pUVar2 = __this->m_Transform;
              UnityEngine.Vector3::get_zero(apvStack_60,(void *)0x0);
              UVar7 = UnityEngine.Vector3::get_up(auStack_6c,(void *)0x0);
              if (pUVar2 != (UnityEngine_Transform *)0x0) {
                worldUp.y = (float)extraout_s4;
                worldUp.x = (float)extraout_s3;
                worldUp.z = extraout_s5;
                UnityEngine.Transform::LookAt(pUVar2,UVar7,worldUp,apvStack_60[0]);
                if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                  UnityEngine.Camera::set_clearFlags(__this->m_Camera,4,(void *)0x0);
                  pUVar5 = __this->m_Camera;
                  value_00 = UnityEngine.Color::get_black(apvStack_7c,(void *)0x0);
                  if (pUVar5 != (UnityEngine_Camera *)0x0) {
                    UnityEngine.Camera::set_backgroundColor(pUVar5,value_00,apvStack_7c[0]);
                    if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::set_nearClipPlane
                                (__this->m_Camera,value_00.r,(void *)0xbf800000);
                      if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                        UnityEngine.Camera::set_farClipPlane
                                  (__this->m_Camera,value_00.r,(void *)0x3f800000);
                        if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                          UnityEngine.Camera::set_orthographic(__this->m_Camera,true,(void *)0x0);
                          if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                            UnityEngine.Camera::set_aspect
                                      (__this->m_Camera,value_00.r,(void *)0x3f800000);
                            if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                              UnityEngine.Camera::set_orthographicSize
                                        (__this->m_Camera,value_00.r,(void *)0x3f800000);
                              if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                                UnityEngine.Camera::set_depth
                                          (__this->m_Camera,value_00.r,(void *)0x0);
                                if (__this->m_Camera != (UnityEngine_Camera *)0x0) {
                                  UnityEngine.Camera::set_cullingMask
                                            (__this->m_Camera,1 << (__this->m_Layer & 0x1fU),
                                             (void *)0x0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar6 = *(int *)((int)uVar8 + 0x18);
  if (iVar6 != 0) {
    if ((int)((ulonglong)uVar8 >> 0x20) == 1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 4;
    }
    if (pcRam014249a0 == (code *)0x0) {
      pcRam014249a0 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249a0)(iVar6,uVar1);
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar6 = *(int *)((int)uVar8 + 0x18);
  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),iVar6);
  if (iVar6 == 0) {
    uVar8 = func_0x00e899f0();
  }
  if (pcRam01424968 == (code *)0x0) {
    pcRam01424968 = (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424968)((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  return;
}
