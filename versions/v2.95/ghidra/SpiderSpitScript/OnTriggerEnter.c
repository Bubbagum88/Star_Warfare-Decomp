// SpiderSpitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpiderSpitScript__OnTriggerEnter (SpiderSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1365d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSpitScript::OnTriggerEnter
               (SpiderSpitScript *__this,UnityEngine_Collider *other,void *method)

{
  void **method_00;
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  int iVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *method_01;
  UnityEngine_SpriteRenderer *pUVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  float angle;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_6c;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d454 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x80000153);
    *(undefined4 *)PTR_DAT_0127db84 = uVar2;
    uVar2 = func_0x00e8f1d0(0x274);
    *(undefined4 *)PTR_DAT_0127ddd4 = uVar2;
    cRam0141d454 = '\x01';
  }
  uStack_28 = 0;
  UStack_38.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_24 = 0;
  if ((other != (UnityEngine_Collider *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar3 != (UnityEngine_GameObject *)0x0)) {
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
      iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
        iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 8)) {
          pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
          iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 4)) {
            pUVar3 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)other,(void *)0x0);
            if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
            iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
      __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar3 != (UnityEngine_GameObject *)0x0) {
        iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (__this_02 == (LocalPlayer *)0x0) goto LAB_0013a9a8;
          Player::OnHit((Player *)__this_02,__this->spitDamage,(void *)0x0);
        }
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_38,pUVar6);
          pUVar7 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127ddd4,(void *)0x0);
          pUVar8 = (UnityEngine_Object *)0x0;
          if (pUVar7 != (UnityEngine_Object *)0x0) {
            if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
              pUVar7 = (UnityEngine_Object *)0x0;
            }
            pUVar8 = pUVar7;
          }
          UVar11 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
          rotation.x = UVar11.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          pUVar8 = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar8,UVar11._0_12_,rotation,UStack_38.klass);
          pUVar3 = (UnityEngine_GameObject *)0x0;
          if (pUVar8 != (UnityEngine_Object *)0x0) {
            if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
              pUVar8 = (UnityEngine_Object *)0x0;
            }
            pUVar3 = (UnityEngine_GameObject *)pUVar8;
          }
          method_00 = &UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Vector3::_ctor(UVar11._0_12_,UVar11.w,rotation.y,rotation.z,method_00);
          UnityEngine.Vector3::Normalize(UVar11._0_12_,method_00);
          if (pUVar3 != (UnityEngine_GameObject *)0x0) {
            pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
            UVar10 = UnityEngine.Vector3::op_Multiply(auStack_54,UVar11.x,UVar11._4_12_,(void *)0x0)
            ;
            b.y = (float)extraout_s4_00;
            b.x = (float)extraout_s3;
            b.z = extraout_s5_00;
            UVar10 = UnityEngine.Vector3::op_Addition
                               (&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b,
                                (void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::LookAt
                        (pUVar6,UVar10,UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
              method_01 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
              if ((method_01 != (UnityEngine_Transform *)0x0) &&
                 (UVar10 = UnityEngine.Transform::get_right(&UStack_6c,method_01),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                axis.y = (float)extraout_s4_01;
                axis.x = (float)extraout_s3_00;
                axis.z = extraout_s5_01;
                UnityEngine.Transform::RotateAround(pUVar6,UVar10,axis,angle,UStack_38.klass);
                pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   (pUVar3,*(void **)PTR_DAT_0127db84);
                if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar9[1].klass = (void *)__this->slimeDamage;
                  pUVar9[1].m_UnityRuntimeReferenceData.instanceID = (int)__this->slimeDisappearTime
                  ;
                  pUVar9[1].monitor = (void *)__this->maxSlimeScale;
                  pUVar9[2].klass = __this->slimeTimer;
                  pUVar3 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  UnityEngine.Object::DestroyObject
                            ((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0013a9a8:
  func_0x00e899f0();
  return;
}
