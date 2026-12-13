// SatanMachineBall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachineBall__OnExplode (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x13019c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnExplode(SatanMachineBall *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  AudioManager *pAVar5;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Quaternion UVar8;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_a0 [16];
  void *apvStack_90 [3];
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_44;
  void *apvStack_28 [3];
  
  if (cRam0141d394 == '\0') {
    uVar1 = func_0x00e8e864(0x8000014e);
    *(undefined4 *)PTR_DAT_0127db6c = uVar1;
    uVar1 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar1;
    cRam0141d394 = '\x01';
  }
  if (__this->explosionSmoke != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(__this->explosionSmoke,true,(void *)0x0);
    if (__this->explosionSmoke != (UnityEngine_GameObject *)0x0) {
      pUVar2 = UnityEngine.GameObject::get_transform(__this->explosionSmoke,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UVar7 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,pUVar3);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar2,UVar7,apvStack_28[0]);
          if (__this->explosionSmoke != (UnityEngine_GameObject *)0x0) {
            pUVar2 = UnityEngine.GameObject::get_transform(__this->explosionSmoke,(void *)0x0);
            UVar8 = UnityEngine.Quaternion::get_identity
                              (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation
                        (pUVar2,UVar8,UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
              if (__this->poisonGas != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::SetActive(__this->poisonGas,true,(void *)0x0);
                if (__this->poisonGas != (UnityEngine_GameObject *)0x0) {
                  pUVar2 = UnityEngine.GameObject::get_transform(__this->poisonGas,(void *)0x0);
                  pUVar3 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  if (pUVar3 != (UnityEngine_Transform *)0x0) {
                    UVar7 = UnityEngine.Transform::get_position(&UStack_44,pUVar3);
                    if (pUVar2 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_position(pUVar2,UVar7,UStack_44.klass);
                      if (__this->poisonGas != (UnityEngine_GameObject *)0x0) {
                        pUVar2 = UnityEngine.GameObject::get_transform
                                           (__this->poisonGas,(void *)0x0);
                        UVar8 = UnityEngine.Quaternion::get_identity
                                          (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                           (void *)0x0);
                        if (pUVar2 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::set_rotation
                                    (pUVar2,UVar8,UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
                          if ((__this->poisonGas != (UnityEngine_GameObject *)0x0) &&
                             (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                 (__this->poisonGas,*(void **)PTR_DAT_0127db6c),
                             pUVar4 != (UnityEngine_SpriteRenderer *)0x0)) {
                            pUVar4[1].monitor = __this->targetPlayer;
                            pUVar4[1].m_UnityRuntimeReferenceData.instanceID = (int)__this->enemy;
                            pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                            pUVar2 = UnityEngine.Component::get_transform
                                               ((UnityEngine_Component *)__this,(void *)0x0);
                            if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
                               (UVar7 = UnityEngine.Transform::get_position(&UStack_60,pUVar2),
                               pAVar5 != (AudioManager *)0x0)) {
                              AudioManager::PlaySoundAt
                                        (pAVar5,*(System_String **)PTR_DAT_0127d52c,UVar7,
                                         UStack_60.klass);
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
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141d398 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x25e);
    *(undefined4 *)PTR_DAT_0127dd7c = uVar1;
    uVar1 = func_0x00e8f1d0(0x25f);
    *(undefined4 *)PTR_DAT_0127dd80 = uVar1;
    cRam0141d398 = '\x01';
  }
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar5 != (AudioManager *)0x0) {
    AudioManager::PlaySound(pAVar5,*(System_String **)PTR_DAT_0127dd7c,(void *)0x0);
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dd80,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar6;
    }
    pUVar2 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_90,pUVar2);
      UVar8 = UnityEngine.Quaternion::get_identity(auStack_a0,(void *)0x0);
      rotation.x = UVar8.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,original,UVar8._0_12_,rotation,apvStack_90[0]);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
