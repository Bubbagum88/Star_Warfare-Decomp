// SatanMachineBall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineBall___ctor (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::_ctor(SatanMachineBall *__this,void *method)

{
  __this->life = 2.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SatanMachineBall__OnInit (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130078

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnInit(SatanMachineBall *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  
  if (cRam0141d390 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25c);
    *(undefined4 *)PTR_DAT_0127dd74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25d);
    *(undefined4 *)PTR_DAT_0127dd78 = uVar2;
    cRam0141d390 = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd74,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar4 = pUVar3;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127c750;
  if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_0013418e;
  if (pUVar4->klass != *(void **)PTR_DAT_0127c750) goto LAB_0013418e;
  __this->explosionSmoke = (UnityEngine_GameObject *)pUVar4;
  if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00134192;
  UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)pUVar4,false,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd78,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)puVar1)) {
    pUVar4 = pUVar3;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00134196;
  if (pUVar4->klass != *(void **)puVar1) goto LAB_00134196;
  __this->poisonGas = (UnityEngine_GameObject *)pUVar4;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(pUVar4,0);
    return;
  }
  do {
    func_0x00e899f0();
LAB_0013418e:
    __this->explosionSmoke = (UnityEngine_GameObject *)0x0;
LAB_00134192:
    func_0x00e899f0();
LAB_00134196:
    __this->poisonGas = (UnityEngine_GameObject *)0x0;
  } while( true );
}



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



// void SatanMachineBall__OnTouchGround (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnTouchGround(SatanMachineBall *__this,void *method)

{
  undefined4 uVar1;
  AudioManager *__this_00;
  UnityEngine_Object *pUVar2;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *original;
  UnityEngine_Quaternion UVar3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_38 [16];
  void *apvStack_28 [3];
  
  if (cRam0141d398 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x25e);
    *(undefined4 *)PTR_DAT_0127dd7c = uVar1;
    uVar1 = func_0x00e8f1d0(0x25f);
    *(undefined4 *)PTR_DAT_0127dd80 = uVar1;
    cRam0141d398 = '\x01';
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (AudioManager *)0x0) {
    AudioManager::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dd7c,(void *)0x0);
    pUVar2 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dd80,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar2 != (UnityEngine_Object *)0x0) && (pUVar2->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar2;
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,method_00);
      UVar3 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
      rotation.x = UVar3.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,original,UVar3._0_12_,rotation,apvStack_28[0]);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// bool SatanMachineBall__IsToDestroy (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x13044c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachineBall::IsToDestroy(SatanMachineBall *__this,void *method)

{
  return false;
}



