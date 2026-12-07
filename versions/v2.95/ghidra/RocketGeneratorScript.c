// RocketGeneratorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RocketGeneratorScript___ctor (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfbe0

void RocketGeneratorScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e254 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e254 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void RocketGeneratorScript__Start (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfc38

void RocketGeneratorScript::Start(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  if (cRam0141e258 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x485);
    *(undefined4 *)PTR_DAT_0127ecd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x486);
    *(undefined4 *)PTR_DAT_0127ecdc = uVar2;
    uVar2 = func_0x00e8f1d0(0x487);
    *(undefined4 *)PTR_DAT_0127ece0 = uVar2;
    cRam0141e258 = '\x01';
  }
  uStack_24 = 0;
  uStack_1c = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    Timer::SetTimer(*(int *)(param_1 + 0x10),0x40a00000,0,0);
    iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ecd8,0);
    if (iVar3 != 0) {
      uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ecdc,0);
      if (iVar3 != 0) {
        iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
        *(int *)(param_1 + 0x18) = iVar3;
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(&uStack_30,iVar3,0);
          if (*(int *)(param_1 + 0x14) != 0) {
            UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0x14),0);
            UnityEngine.Vector3::op_Subtraction(&uStack_48,0,uStack_30,uStack_2c);
            uStack_1c = uStack_40;
            uStack_24 = uStack_48;
            UnityEngine.Vector3::get_normalized(&uStack_54,&uStack_24,0);
            *(undefined4 *)(param_1 + 0x24) = uStack_4c;
            puVar1 = PTR_DAT_0127ece0;
            *(undefined8 *)(param_1 + 0x1c) = uStack_54;
            piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar1,0);
            piVar6 = (int *)0x0;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != *(int *)PTR_DAT_0127c750) {
                piVar4 = (int *)0x0;
              }
              piVar6 = piVar4;
            }
            *(int **)(param_1 + 0x28) = piVar6;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_84 = param_1;
  if (cRam0141e25c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d7);
    *(undefined4 *)PTR_DAT_0127eb3c = uVar2;
    cRam0141e25c = '\x01';
  }
  if (*(int *)(iVar3 + 0x10) != 0) {
    iVar5 = Timer::Ready(*(int *)(iVar3 + 0x10),0);
    if (iVar5 != 1) {
      return;
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      uVar2 = *(undefined4 *)(iVar3 + 0x28);
      UnityEngine.Transform::get_position(&uStack_90,*(int *)(iVar3 + 0x14),0);
      UnityEngine.Quaternion::get_identity(&uStack_a0,0,0);
      piVar6 = (int *)UnityEngine.Object::Instantiate
                                (0,uVar2,uStack_90,uStack_8c,uStack_88,uStack_a0,uStack_9c,uStack_98
                                 ,uStack_94,0);
      if ((((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) &&
          (piVar6 != (int *)0x0)) &&
         (iVar5 = UnityEngine.GameObject::get_transform(piVar6,0), iVar5 != 0)) {
        UnityEngine.Transform::LookAt(iVar5,*(undefined4 *)(iVar3 + 0x18),0);
        iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar6,*(undefined4 *)PTR_DAT_0127eb3c);
        iVar5 = 0;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar3 + 0x14);
          *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar3 + 0x18);
          iVar5 = *(int *)(iVar3 + 0x10);
        }
        if (iVar7 != 0 && iVar5 != 0) {
          Timer::Do(iVar5,0);
          return;
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



// void RocketGeneratorScript__Update (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfdb0

void RocketGeneratorScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e25c == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d7);
    *(undefined4 *)PTR_DAT_0127eb3c = uVar1;
    cRam0141e25c = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = Timer::Ready(*(int *)(param_1 + 0x10),0);
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
      UnityEngine.Transform::get_position(&uStack_28,*(int *)(param_1 + 0x14),0);
      UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
      piVar3 = (int *)UnityEngine.Object::Instantiate
                                (0,uVar1,uStack_28,uStack_24,uStack_20,uStack_38,uStack_34,uStack_30
                                 ,uStack_2c,0);
      if ((((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) &&
          (piVar3 != (int *)0x0)) &&
         (iVar2 = UnityEngine.GameObject::get_transform(piVar3,0), iVar2 != 0)) {
        UnityEngine.Transform::LookAt(iVar2,*(undefined4 *)(param_1 + 0x18),0);
        iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar3,*(undefined4 *)PTR_DAT_0127eb3c);
        iVar2 = 0;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x18);
          iVar2 = *(int *)(param_1 + 0x10);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          Timer::Do(iVar2,0);
          return;
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



