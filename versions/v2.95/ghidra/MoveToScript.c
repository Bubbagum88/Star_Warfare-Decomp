// MoveToScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MoveToScript___ctor (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x194034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveToScript::_ctor(MoveToScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MoveToScript__Start (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x19403c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveToScript::Start(MoveToScript *__this,void *method)

{
  return;
}



// void MoveToScript__Update (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x194040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveToScript::Update(MoveToScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  float d;
  float d_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_70 [3];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined1 auStack_40 [24];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (__this->to != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_40 + 0xc),__this->to);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,pUVar1);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_4c,UVar2,b,(void *)0x0);
      uStack_20 = uStack_44;
      uStack_28 = uStack_4c;
      UVar2 = UnityEngine.Vector3::get_normalized(UVar2,auStack_58);
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Vector3::op_Multiply(auStack_64,UVar2,d,(void *)0x0);
      UVar2.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      UVar2.y = (float)(int)extraout_var;
      UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_70,UVar2,d_00,(void *)0x0);
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Translate(pUVar1,UVar2,apvStack_70[0]);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



