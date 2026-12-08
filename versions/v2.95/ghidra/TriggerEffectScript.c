// TriggerEffectScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TriggerEffectScript___ctor (TriggerEffectScript_o* __this, const MethodInfo* method);
// RVA 0x188980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerEffectScript::_ctor(TriggerEffectScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void TriggerEffectScript__OnTriggerEnter (TriggerEffectScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x188988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerEffectScript::OnTriggerEnter
               (TriggerEffectScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  int iVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *__this_01;
  UnityEngine_Transform *method_00;
  AudioManager *__this_02;
  UnityEngine_Vector3 value;
  void *apvStack_20 [3];
  
  if (cRam0141da90 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x233);
    *(undefined4 *)PTR_DAT_0127dcd8 = uVar2;
    cRam0141da90 = '\x01';
  }
  if ((other != (UnityEngine_Collider *)0x0) &&
     (__this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     __this_00 != (UnityEngine_GameObject *)0x0)) {
    iVar3 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 8)) {
      return;
    }
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar5;
    }
    pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar6 != (UnityEngine_Object *)0x0)) {
      __this_01 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pUVar6,(void *)0x0);
      method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if ((method_00 != (UnityEngine_Transform *)0x0) &&
         (value = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)apvStack_20,method_00),
         __this_01 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_position(__this_01,value,apvStack_20[0]);
        __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (AudioManager *)0x0) {
          AudioManager::PlaySoundSingle(__this_02,*(System_String **)PTR_DAT_0127dcd8,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



