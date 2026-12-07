// TriggerEffectScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TriggerEffectScript___ctor (TriggerEffectScript_o* __this, const MethodInfo* method);
// RVA 0x188980

void TriggerEffectScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TriggerEffectScript__OnTriggerEnter (TriggerEffectScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x188988

void TriggerEffectScript::OnTriggerEnter(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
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
  if ((param_2 != 0) && (iVar3 = UnityEngine.Component::get_gameObject(param_2,0), iVar3 != 0)) {
    iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 8)) {
      return;
    }
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcd4,0);
    piVar6 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar5;
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) && (piVar6 != (int *)0x0))
    {
      iVar3 = UnityEngine.GameObject::get_transform(piVar6,0);
      iVar4 = UnityEngine.Component::get_transform(param_1,0);
      if ((iVar4 != 0) && (UnityEngine.Transform::get_position(&uStack_20,iVar4,0), iVar3 != 0)) {
        UnityEngine.Transform::set_position(iVar3,uStack_20,uStack_1c,uStack_18,0);
        iVar3 = AudioManager::GetInstance(0,0);
        if (iVar3 != 0) {
          AudioManager::PlaySoundSingle(iVar3,*(undefined4 *)PTR_DAT_0127dcd8,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



