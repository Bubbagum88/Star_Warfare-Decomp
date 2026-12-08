// ScaleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ScaleScript___ctor (ScaleScript_o* __this, const MethodInfo* method);
// RVA 0x1949c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScaleScript::_ctor(ScaleScript *__this,void *method)

{
  __this->scaleSpeed = 2.0;
  __this->maxScale = 100.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ScaleScript__Start (ScaleScript_o* __this, const MethodInfo* method);
// RVA 0x1949d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScaleScript::Start(ScaleScript *__this,void *method)

{
  return;
}



// void ScaleScript__Update (ScaleScript_o* __this, const MethodInfo* method);
// RVA 0x1949d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScaleScript::Update(ScaleScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *method_00;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar4;
  undefined1 auVar5 [12];
  UnityEngine_Vector3 a;
  undefined1 auVar6 [12];
  UnityEngine_Vector3 a_00;
  float d;
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_7c [3];
  undefined1 auStack_70 [12];
  UnityEngine_Transform UStack_64;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_28,method_00);
    UnityEngine.Vector3::get_one(auStack_34,(void *)0x0);
    UVar4.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_40,UVar4,d,(void *)0x0);
    auVar5._4_8_ = UVar4._4_8_;
    auVar5._0_4_ = __this->scaleSpeed;
    a._0_8_ = auVar5._0_8_;
    a.z = UVar4.z;
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_4c,a,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar4 = UnityEngine.Vector3::op_Addition
                      (&UStack_64.m_UnityRuntimeReferenceData.cachedPtr,UVar4,b,(void *)0x0);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_localScale
                (pUVar1,UVar4,UStack_64.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->enableMaxScale != false) {
        pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_00198af8;
        UnityEngine.Transform::get_localScale(&UStack_64,pUVar1);
        if (__this->maxScale <= (float)UStack_64.klass) {
          pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          UVar4 = UnityEngine.Vector3::get_one(auStack_70,(void *)0x0);
          auVar6._4_8_ = UVar4._4_8_;
          auVar6._0_4_ = __this->maxScale;
          a_00._0_8_ = auVar6._0_8_;
          a_00.z = UVar4.z;
          UVar4 = UnityEngine.Vector3::op_Multiply(apvStack_7c,a_00,d_01,(void *)0x0);
          if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_00198af8;
          UnityEngine.Transform::set_localScale(pUVar1,UVar4,apvStack_7c[0]);
        }
      }
      return;
    }
  }
LAB_00198af8:
  iVar2 = func_0x00e899f0();
  if (cRam0141dc48 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e770;
  }
  else {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    cRam0141dc48 = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x20) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



