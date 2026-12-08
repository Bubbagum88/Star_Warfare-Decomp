// LaserTrembleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LaserTrembleScript___ctor (LaserTrembleScript_o* __this, const MethodInfo* method);
// RVA 0xbb944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserTrembleScript::_ctor(LaserTrembleScript *__this,void *method)

{
  __this->minScaleX = 0.03;
  __this->maxScaleX = 0.06;
  __this->scaleSpeed = 0.1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void LaserTrembleScript__Start (LaserTrembleScript_o* __this, const MethodInfo* method);
// RVA 0xbb96c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserTrembleScript::Start(LaserTrembleScript *__this,void *method)

{
  return;
}



// void LaserTrembleScript__Update (LaserTrembleScript_o* __this, const MethodInfo* method);
// RVA 0xbb970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserTrembleScript::Update(LaserTrembleScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  Weapon *__this_00;
  undefined4 *puVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar4;
  undefined1 auVar5 [12];
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_00;
  undefined1 auVar6 [12];
  UnityEngine_Vector3 a_01;
  float d;
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  float d_02;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 auStack_a8 [3];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [24];
  undefined4 auStack_60 [3];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  bVar1 = __this->increasing;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
LAB_000bfae2:
    __this_00 = (Weapon *)func_0x00e899f0();
    __this_00[1].klass = (void *)0x41b00000;
    Weapon::_ctor(__this_00,(void *)0x0);
    __this_00->maxCapacity = 9999;
    __this_00-><IsSelectedForBattle>k__BackingField = false;
    return;
  }
  if (bVar1 == false) {
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar2);
    if ((float)auStack_78._12_4_ <= __this->minScaleX) {
      __this->increasing = true;
      return;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_000bfae2;
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_78,pUVar2);
    UnityEngine.Vector3::get_right(auStack_84,(void *)0x0);
    UVar4.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar4.y = (float)(int)extraout_var_00;
    UVar4.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_90,UVar4,d_01,(void *)0x0);
    auVar6._4_8_ = UVar4._4_8_;
    auVar6._0_4_ = __this->scaleSpeed;
    a_01._0_8_ = auVar6._0_8_;
    a_01.z = UVar4.z;
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_9c,a_01,d_02,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar4 = UnityEngine.Vector3::op_Subtraction(auStack_a8,UVar4,b_00,(void *)0x0);
    puVar3 = auStack_a8;
  }
  else {
    UnityEngine.Transform::get_localScale
              ((UnityEngine_Transform *)&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,pUVar2);
    if (__this->maxScaleX <= (float)UStack_30.m_UnityRuntimeReferenceData.cachedPtr) {
      __this->increasing = false;
      return;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_000bfae2;
    UnityEngine.Transform::get_localScale(&UStack_30,pUVar2);
    UnityEngine.Vector3::get_right(auStack_3c,(void *)0x0);
    a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_48,a,d,(void *)0x0);
    auVar5._4_8_ = UVar4._4_8_;
    auVar5._0_4_ = __this->scaleSpeed;
    a_00._0_8_ = auVar5._0_8_;
    a_00.z = UVar4.z;
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_54,a_00,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar4 = UnityEngine.Vector3::op_Addition(auStack_60,UVar4,b,(void *)0x0);
    puVar3 = auStack_60;
  }
  UnityEngine.Transform::set_localScale(pUVar2,UVar4,(void *)*puVar3);
  return;
}



