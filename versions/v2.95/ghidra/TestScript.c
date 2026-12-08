// TestScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TestScript___ctor (TestScript_o* __this, const MethodInfo* method);
// RVA 0x1c02e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScript::_ctor(TestScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void TestScript__Start (TestScript_o* __this, const MethodInfo* method);
// RVA 0x1c02ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScript::Start(TestScript *__this,void *method)

{
  void *method_00;
  int iVar1;
  GameApp *__this_00;
  NetworkManager *pNVar2;
  undefined4 uVar3;
  SendTransformStateRequest *__this_01;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_02;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float x_00;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float y_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float z_00;
  float extraout_s5_01;
  UnityEngine_Vector3 elurAngles;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141e268 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e268 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pNVar2 = GameApp::CreateNetwork(__this_00,(void *)0x0);
    __this->network = pNVar2;
    return;
  }
  iVar1 = func_0x00e899f0();
  __this_02.y = (float)(int)extraout_var;
  __this_02.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  __this_02.x = extraout_s0;
  x = extraout_s3;
  y = extraout_s4;
  z = extraout_s5;
  if (cRam0141e26c == '\0') {
    uVar3 = func_0x00e8e7f8(0xf5);
    __this_02.y = (float)(int)extraout_var_00;
    __this_02.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    __this_02.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc88 = uVar3;
    cRam0141e26c = '\x01';
    x = extraout_s3_00;
    y = extraout_s4_00;
    z = extraout_s5_00;
  }
  uStack_38 = 0;
  pvStack_3c = (void *)0x0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  UnityEngine.Vector3::_ctor(__this_02,x,y,z,&pvStack_3c);
  UnityEngine.Vector3::_ctor(__this_02,x_00,y_00,z_00,&uStack_48);
  method_00 = pvStack_3c;
  __this_01 = (SendTransformStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
  pos.y = (float)(int)extraout_var_01;
  pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  pos.x = extraout_s0_01;
  elurAngles.y = (float)extraout_s4_01;
  elurAngles.x = (float)extraout_s3_01;
  elurAngles.z = extraout_s5_01;
  SendTransformStateRequest::_ctor(__this_01,pos,elurAngles,method_00);
  if (*(NetworkManager **)(iVar1 + 0x10) == (NetworkManager *)0x0) {
    func_0x00e899f0();
    return;
  }
  NetworkManager::SendRequest(*(NetworkManager **)(iVar1 + 0x10),__this_01,(void *)0x0);
  return;
}



// void TestScript__Update (TestScript_o* __this, const MethodInfo* method);
// RVA 0x1c0358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScript::Update(TestScript *__this,void *method)

{
  void *method_00;
  undefined4 uVar1;
  SendTransformStateRequest *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  float in_s3;
  float extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float in_s4;
  float extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float in_s5;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  UnityEngine_Vector3 elurAngles;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e26c == '\0') {
    uVar1 = func_0x00e8e7f8(0xf5);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cc88 = uVar1;
    cRam0141e26c = '\x01';
    in_s3 = extraout_s3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&pvStack_2c);
  UnityEngine.Vector3::_ctor(in_q0,x,y,z,&uStack_38);
  method_00 = pvStack_2c;
  __this_00 = (SendTransformStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
  pos.y = (float)(int)extraout_var_00;
  pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  pos.x = extraout_s0_00;
  elurAngles.y = (float)extraout_s4_00;
  elurAngles.x = (float)extraout_s3_00;
  elurAngles.z = extraout_s5_00;
  SendTransformStateRequest::_ctor(__this_00,pos,elurAngles,method_00);
  if (__this->network == (NetworkManager *)0x0) {
    func_0x00e899f0();
    return;
  }
  NetworkManager::SendRequest(__this->network,__this_00,(void *)0x0);
  return;
}



