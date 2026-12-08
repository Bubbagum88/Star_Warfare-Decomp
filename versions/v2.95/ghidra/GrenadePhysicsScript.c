// GrenadePhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GrenadePhysicsScript___ctor (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0xb33a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadePhysicsScript::_ctor(GrenadePhysicsScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void GrenadePhysicsScript__Start (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0xb33b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadePhysicsScript::Start(GrenadePhysicsScript *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar7;
  UnityEngine_Rigidbody *__this_02;
  UnityEngine_Component *__this_03;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *pUVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float d;
  undefined4 extraout_s3;
  int iStack_2c;
  void *pvStack_28;
  
  if (cRam0141c9b8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    cRam0141c9b8 = '\x01';
  }
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar6;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsVSMode(__this_01,(void *)0x0);
    puVar3 = PTR_DAT_0127cd10;
    if (bVar4) {
      iVar7 = *(int *)PTR_DAT_0127cd10;
      uVar5 = extraout_s1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
        uVar5 = extraout_s1_00;
      }
      FloatVectorMult(CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x10)),
                      0x4170000041700000,2,0x20);
    }
    __this_02 = UnityEngine.Component::get_rigidbody((UnityEngine_Component *)__this,(void *)0x0);
    UVar1.y = (float)extraout_s1_01;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    UVar1 = UnityEngine.Vector3::op_Multiply(&iStack_2c,UVar1,d,(void *)0x0);
    if (__this_02 != (UnityEngine_Rigidbody *)0x0) {
      UnityEngine.Rigidbody::AddForce(__this_02,UVar1,iStack_2c,pvStack_28);
      return;
    }
  }
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s3,__this_03[2].monitor),2,0x20);
  if ((float)__this_03[1].monitor < (float)uVar2) {
    pUVar8 = UnityEngine.Component::get_gameObject(__this_03,(void *)0x0);
    if (pcRam01424a80 == (code *)0x0) {
      pcRam01424a80 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a80)(pUVar8,0);
    return;
  }
  return;
}



// void GrenadePhysicsScript__Update (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0xb34d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadePhysicsScript::Update(GrenadePhysicsScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_GameObject *pUVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->createdTime)
                         ,2,0x20);
  if ((float)uVar2 <= __this->life) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(pUVar1,0);
  return;
}



