// MantisLaserFireScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisLaserFireScript___ctor (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x12992c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserFireScript::_ctor(MantisLaserFireScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MantisLaserFireScript__Start (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x129934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserFireScript::Start(MantisLaserFireScript *__this,void *method)

{
  return;
}



// void MantisLaserFireScript__Update (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x129938

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserFireScript::Update(MantisLaserFireScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  int iVar2;
  undefined4 uVar3;
  Timer *__this_00;
  UnityEngine_Vector3 UVar4;
  float extraout_s3;
  float extraout_s3_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  void *apvStack_50 [3];
  UnityEngine_Transform UStack_44;
  UnityEngine_Transform UStack_2c;
  
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this->mouthTransform != (UnityEngine_Transform *)0x0) &&
     (UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)&UStack_2c.m_UnityRuntimeReferenceData.cachedPtr,
                         __this->mouthTransform), pUVar1 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_position
              (pUVar1,UVar4,UStack_2c.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->mouthTransform != (UnityEngine_Transform *)0x0) {
      UVar4 = UnityEngine.Transform::get_right(&UStack_2c,__this->mouthTransform);
      a.z = extraout_s3;
      a.x = UVar4.y;
      a.y = UVar4.z;
      UVar4 = UnityEngine.Vector3::op_Multiply
                        (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,UVar4.x,a,(void *)0x0);
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Translate
                  (pUVar1,UVar4,UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (__this->mouthTransform != (UnityEngine_Transform *)0x0) {
          UVar4 = UnityEngine.Transform::get_up(&UStack_44,__this->mouthTransform);
          a_00.z = extraout_s3_00;
          a_00.x = UVar4.y;
          a_00.y = UVar4.z;
          UVar4 = UnityEngine.Vector3::op_Multiply(apvStack_50,UVar4.x,a_00,(void *)0x0);
          if (pUVar1 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::Translate(pUVar1,UVar4,apvStack_50[0]);
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141d2b0 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141d2b0 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar3);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar2 + 0x1c) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



