// AutoNeonScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoNeonScript___ctor (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x18c0e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::_ctor(AutoNeonScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AutoNeonScript__Start (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x18c0ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::Start(AutoNeonScript *__this,void *method)

{
  float extraout_r0;
  uint uVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  bool value;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
  
  uVar5 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  pvVar7 = __this->neons;
  while (pvVar7 != (void *)0x0) {
    uVar1 = *(uint *)((int)pvVar7 + 0xc);
    if ((int)uVar1 <= (int)uVar5) {
      __this->startIndex = 0;
      __this->inc = 1;
      return;
    }
    if (uVar5 == 0) {
      if (uVar1 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar2 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x10);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) goto LAB_00190154;
      value = true;
    }
    else {
      if (uVar1 <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar2 = *(UnityEngine_GameObject **)((int)pvVar7 + uVar5 * 4 + 0x10);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) goto LAB_00190154;
      value = false;
    }
    UnityEngine.GameObject::SetActive(pUVar2,value,(void *)0x0);
    uVar5 = uVar5 + 1;
    pvVar7 = __this->neons;
  }
  func_0x00e899f0();
LAB_00190154:
  iVar3 = func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar8 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x18)),2,0x20);
  if (*(float *)(iVar3 + 0x14) < (float)uVar8) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar3 + 0x18) = extraout_r0_01;
    iVar6 = *(int *)(iVar3 + 0x10);
    if (iVar6 != 0) {
      if ((int)*(uint *)(iVar6 + 0xc) < 2) {
        return;
      }
      uVar5 = *(uint *)(iVar3 + 0x1c);
      if (*(uint *)(iVar6 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar2 = *(UnityEngine_GameObject **)(iVar6 + uVar5 * 4 + 0x10);
      if (pUVar2 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
        uVar1 = *(uint *)(iVar3 + 0x1c);
        uVar5 = *(int *)(iVar3 + 0x20) + uVar1;
        *(uint *)(iVar3 + 0x1c) = uVar5;
        iVar6 = *(int *)(iVar3 + 0x10);
        if (iVar6 != 0) {
          uVar4 = *(uint *)(iVar6 + 0xc);
          if (((int)(uVar4 - 1) < (int)uVar5) || (0x7fffffff < uVar5)) {
            *(uint *)(iVar3 + 0x1c) = uVar1;
            *(int *)(iVar3 + 0x20) = -*(int *)(iVar3 + 0x20);
            uVar5 = uVar1;
          }
          if (uVar4 <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar6 + uVar5 * 4 + 0x10);
          if (iVar3 != 0) {
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e94)(iVar3,1);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::Update(AutoNeonScript *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *__this_00;
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 extraout_s3;
  undefined8 uVar6;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->startTime),2
                         ,0x20);
  if (__this->duration < (float)uVar6) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startTime = extraout_r0_00;
    pvVar4 = __this->neons;
    if (pvVar4 != (void *)0x0) {
      if ((int)*(uint *)((int)pvVar4 + 0xc) < 2) {
        return;
      }
      uVar5 = __this->startIndex;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_GameObject **)((int)pvVar4 + uVar5 * 4 + 0x10);
      if (__this_00 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(__this_00,false,(void *)0x0);
        uVar1 = __this->startIndex;
        uVar5 = __this->inc + uVar1;
        __this->startIndex = uVar5;
        pvVar4 = __this->neons;
        if (pvVar4 != (void *)0x0) {
          uVar3 = *(uint *)((int)pvVar4 + 0xc);
          if (((int)(uVar3 - 1) < (int)uVar5) || (0x7fffffff < uVar5)) {
            __this->startIndex = uVar1;
            __this->inc = -__this->inc;
            uVar5 = uVar1;
          }
          if (uVar3 <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar4 + uVar5 * 4 + 0x10);
          if (iVar2 != 0) {
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e94)(iVar2,1);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}



