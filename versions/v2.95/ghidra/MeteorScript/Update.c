// MeteorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MeteorScript__Update (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfa54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorScript::Update(MeteorScript *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar2;
  float extraout_r0_00;
  UnityEngine_GameObject *obj;
  undefined4 uVar3;
  Timer *__this_00;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  undefined8 unaff_d8;
  undefined8 uVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_9c [24];
  void *pvStack_84;
  void *pvStack_80;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  fVar4 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar4),
                         CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar5;
  if ((float)uVar5 < 0.03) {
    return;
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this->endPos != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_54 + 0xc),__this->endPos);
    if (__this->beginPos != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_54,__this->beginPos);
      UVar6.y = (float)extraout_s4;
      UVar6.x = (float)extraout_s3;
      UVar6.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_60,UVar1,UVar6,(void *)0x0);
      uStack_28 = uStack_58;
      uStack_30 = uStack_60;
      UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_6c);
      a.z = extraout_s3_00;
      a.x = UVar1.y;
      a.y = UVar1.z;
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar1.x,a,(void *)0x0);
      UVar1.y = UVar6.y;
      UVar1.x = __this->deltaTime;
      UVar1.z = UVar6.z;
      UVar1 = UnityEngine.Vector3::op_Multiply(&pvStack_84,UVar1,a.z,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Translate(pUVar2,UVar1,(int)pvStack_84,pvStack_80);
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar2);
          if (__this->endPos != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_9c,__this->endPos);
            b.y = (float)extraout_s4_00;
            b.x = (float)extraout_s3_01;
            b.z = extraout_s5_00;
            UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_a8,UVar1,b,(void *)0x0);
            uStack_34 = uStack_a0;
            uStack_3c = uStack_a8;
            UnityEngine.Vector3::get_magnitude(UVar1,&uStack_3c);
            if (extraout_r0_00 < 1.0) {
              obj = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
            }
            __this->deltaTime = 0.0;
            return;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  *extraout_r2 = uVar5;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined1 **)(extraout_r2 + 2) = auStack_54 + 0x4c;
  if (cRam0141e254 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141e254 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar3);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)((int)uVar5 + 0x10) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar5);
  return;
}
