// AutoDisableEmitterScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoDisableEmitterScript___ctor (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x1bf270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableEmitterScript::_ctor(AutoDisableEmitterScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e23c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141e23c = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->timer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AutoDisableEmitterScript__Start (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x1bf2c8

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableEmitterScript::Start(AutoDisableEmitterScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar4;
  Timer *pTVar5;
  TimerInfo *pTVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar5 = __this->timer;
  if (pTVar5 == (Timer *)0x0) {
    pTVar5 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar5->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar7 = (TimerInfo *)0x0;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = extraout_r0;
    pTVar7 = pTVar5->info;
  }
  if (pTVar6 != (TimerInfo *)0x0 && pTVar7 != (TimerInfo *)0x0) {
    pTVar7->interval = 4.0;
    pTVar5->start = true;
    return;
  }
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = extraout_r0_00;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar8 = *(float *)(iVar3 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar9) {
      return;
    }
  }
  return;
}



// void AutoDisableEmitterScript__Update (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x1bf2e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableEmitterScript::Update(AutoDisableEmitterScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  AutoDisableEmitterScript *pAVar5;
  undefined4 extraout_r0_01;
  undefined4 uVar6;
  UnityEngine_ParticleEmitter *__this_00;
  Timer *__this_01;
  int iVar7;
  TimerInfo *pTVar8;
  int unaff_r5;
  undefined4 *******pppppppuVar9;
  int *piVar10;
  float fVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  int iStack_30;
  int iStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 uStack_24;
  undefined4 *******pppppppuStack_20;
  AutoDisableEmitterScript *pAStack_1c;
  undefined4 *******pppppppuStack_14;
  undefined4 uStack_10;
  
  piVar10 = (int *)((int)register0x00000054 + -0xc);
  if (__this->timer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->timer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    __this_00 = UnityEngine.Component::get_particleEmitter
                          ((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 != (UnityEngine_ParticleEmitter *)0x0) {
      UnityEngine.ParticleEmitter::set_emit(__this_00,false,(void *)0x0);
      if (__this->timer != (Timer *)0x0) {
        pTVar8 = __this->timer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar8 != (TimerInfo *)0x0) {
          pTVar8->lastDoTime = extraout_r0;
          return;
        }
        iVar4 = func_0x00e899f0();
        uStack_10 = 0x19943d;
        if (*(char *)(iVar4 + 0xc) == '\0') {
          return;
        }
        pppppppuStack_14 = (undefined4 *******)((int)register0x00000054 + -8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar7 = *(int *)(iVar4 + 8);
        if (iVar7 != 0) {
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                  CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
          if ((float)uVar12 <= *(float *)(iVar7 + 0xc)) {
            return;
          }
          return;
        }
        iVar7 = func_0x00e899f0();
        pAStack_1c = (AutoDisableEmitterScript *)(Timer::GetInterval + 1);
        pppppppuStack_28 = &pppppppuStack_20;
        if (*(int *)(iVar7 + 8) != 0) {
          return;
        }
        pppppppuStack_20 = &pppppppuStack_14;
        pAVar5 = (AutoDisableEmitterScript *)func_0x00e899f0(0);
        uStack_24 = 0x19948b;
        piVar10 = &iStack_2c;
        if (*(char *)&(pAVar5->m_UnityRuntimeReferenceData).cachedPtr == '\0') {
          return;
        }
        iStack_2c = iVar4;
        fVar11 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar4 = (pAVar5->m_UnityRuntimeReferenceData).instanceID;
        if (iVar4 != 0) {
          in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
          fVar11 = *(float *)(iVar4 + 8);
        }
        FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar11),2,0x20);
        if (iVar4 != 0) {
          return;
        }
        iVar4 = func_0x00e899f0();
        iStack_30 = 0x1994d1;
        if (cRam0141dc80 == '\0') {
          uVar6 = func_0x00e8f1d0(0x3d9);
          *(undefined4 *)PTR_DAT_0127e770 = uVar6;
          uVar6 = func_0x00e8f1d0(0x130);
          *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
          cRam0141dc80 = '\x01';
        }
        puVar2 = PTR_DAT_0127e770;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(iVar4 + 0x11) = 1;
        *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(iVar4 + 0x19) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
        puVar1 = PTR_DAT_0127cf80;
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
        pppppppuVar9 = &pppppppuStack_28;
        goto UnityEngine_MonoBehaviour__ctor;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_10 = 0x1c3325;
  pAStack_1c = __this;
  pppppppuStack_14 = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141e240 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141e240 = '\x01';
  }
  __this_01 = (Timer *)func_0x00e919f4(uVar6);
  Timer::_ctor(__this_01,(void *)0x0);
  *(Timer **)(iVar4 + 0x18) = __this_01;
  pAVar5 = pAStack_1c;
  pppppppuVar9 = pppppppuStack_14;
  iStack_30 = uStack_10;
UnityEngine_MonoBehaviour__ctor:
  piVar10[-1] = iStack_30;
  piVar10[-2] = (int)pppppppuVar9;
  piVar10[-3] = unaff_r5;
  piVar10[-4] = (int)pAVar5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



