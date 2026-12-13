// TestScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
