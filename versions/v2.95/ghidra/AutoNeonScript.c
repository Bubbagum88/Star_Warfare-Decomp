// AutoNeonScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AutoNeonScript___ctor (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x18c0e4

void AutoNeonScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AutoNeonScript__Start (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x18c0ec

void AutoNeonScript::Start(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  
  uVar4 = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  iVar6 = *(int *)(param_1 + 0x10);
  while (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar4) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 1;
      return;
    }
    if (uVar4 == 0) {
      if (uVar2 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + 0x10);
      if (iVar6 == 0) goto LAB_00190154;
      uVar1 = 1;
    }
    else {
      if (uVar2 <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + uVar4 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00190154;
      uVar1 = 0;
    }
    UnityEngine.GameObject::SetActive(iVar6,uVar1,0);
    uVar4 = uVar4 + 1;
    iVar6 = *(int *)(param_1 + 0x10);
  }
  func_0x00e899f0();
LAB_00190154:
  iVar6 = func_0x00e899f0();
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x18)),2
                         ,0x20);
  if (*(float *)(iVar6 + 0x14) < (float)uVar7) {
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar6 + 0x18) = uVar1;
    iVar5 = *(int *)(iVar6 + 0x10);
    if (iVar5 != 0) {
      if ((int)*(uint *)(iVar5 + 0xc) < 2) {
        return;
      }
      uVar4 = *(uint *)(iVar6 + 0x1c);
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
      if (iVar5 != 0) {
        UnityEngine.GameObject::SetActive(iVar5,0,0);
        uVar2 = *(uint *)(iVar6 + 0x1c);
        uVar4 = *(int *)(iVar6 + 0x20) + uVar2;
        *(uint *)(iVar6 + 0x1c) = uVar4;
        iVar5 = *(int *)(iVar6 + 0x10);
        if (iVar5 != 0) {
          uVar3 = *(uint *)(iVar5 + 0xc);
          if (((int)(uVar3 - 1) < (int)uVar4) || (0x7fffffff < uVar4)) {
            *(uint *)(iVar6 + 0x1c) = uVar2;
            *(int *)(iVar6 + 0x20) = -*(int *)(iVar6 + 0x20);
            uVar4 = uVar2;
          }
          if (uVar3 <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
          if (iVar6 != 0) {
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e94)(iVar6,1);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}



// void AutoNeonScript__Update (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x18c158

void AutoNeonScript::Update(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_s3;
  undefined8 uVar6;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar6 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x18))
                         ,2,0x20);
  if (*(float *)(param_1 + 0x14) < (float)uVar6) {
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 != 0) {
      if ((int)*(uint *)(iVar4 + 0xc) < 2) {
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x1c);
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
      if (iVar4 != 0) {
        UnityEngine.GameObject::SetActive(iVar4,0,0);
        uVar2 = *(uint *)(param_1 + 0x1c);
        uVar5 = *(int *)(param_1 + 0x20) + uVar2;
        *(uint *)(param_1 + 0x1c) = uVar5;
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 != 0) {
          uVar3 = *(uint *)(iVar4 + 0xc);
          if (((int)(uVar3 - 1) < (int)uVar5) || (0x7fffffff < uVar5)) {
            *(uint *)(param_1 + 0x1c) = uVar2;
            *(int *)(param_1 + 0x20) = -*(int *)(param_1 + 0x20);
            uVar5 = uVar2;
          }
          if (uVar3 <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
          if (iVar4 != 0) {
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e94)(iVar4,1);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}



