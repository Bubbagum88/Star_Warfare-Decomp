// TestScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
