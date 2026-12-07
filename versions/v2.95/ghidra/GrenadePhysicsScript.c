// GrenadePhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GrenadePhysicsScript___ctor (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0xb33a8

void GrenadePhysicsScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void GrenadePhysicsScript__Start (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0xb33b0

void GrenadePhysicsScript::Start(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c9b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    cRam0141c9b8 = '\x01';
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
    iVar3 = GameMode::IsVSMode(iVar3,0);
    puVar1 = PTR_DAT_0127cd10;
    if (iVar3 == 1) {
      iVar3 = *(int *)PTR_DAT_0127cd10;
      uVar2 = extraout_s1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
        uVar2 = extraout_s1_00;
      }
      uVar4 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x10)),
                              0x4170000041700000,2,0x20);
      uVar2 = (undefined4)uVar4;
    }
    else {
      uVar2 = 0x41700000;
    }
    iVar3 = UnityEngine.Component::get_rigidbody(param_1,0);
    UnityEngine.Vector3::op_Multiply
              (extraout_s0,&uStack_2c,0,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),uVar2,0);
    if (iVar3 != 0) {
      UnityEngine.Rigidbody::AddForce(iVar3,uStack_2c,uStack_28,uStack_24,1,0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x24)),2
                         ,0x20);
  if ((float)uVar4 <= *(float *)(iVar3 + 0x14)) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(uVar2,0);
  return;
}



// void GrenadePhysicsScript__Update (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0xb34d8

void GrenadePhysicsScript::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x24))
                         ,2,0x20);
  if ((float)uVar2 <= *(float *)(param_1 + 0x14)) {
    return;
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(uVar1,0);
  return;
}



