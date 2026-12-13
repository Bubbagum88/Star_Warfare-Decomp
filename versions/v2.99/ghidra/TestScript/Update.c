// TestScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestScript__Update (TestScript_o* __this, const MethodInfo* method);
// RVA 0x185624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScript::Update(TestScript *__this,void *method)

{
  void *method_00;
  SendTransformStateRequest *__this_00;
  NetworkManager *__this_01;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 elurAngles;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e722e1 == '\0') {
    func_0x00b9583c(0x2926);
    cRam00e722e1 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_30 = (void *)0x0;
  uStack_40 = 0;
  func_0x00ae7d38(&pvStack_30,0x41200000,0x41a00000,0x41f00000,0);
  func_0x00ae7d38(&uStack_40,0,0x43480000,0,0);
  method_00 = pvStack_30;
  __this_00 = (SendTransformStateRequest *)func_0x00bcd2dc(_DAT_00e65674);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  elurAngles.y = (float)extraout_s4;
  elurAngles.x = (float)extraout_s3;
  elurAngles.z = extraout_s5;
  SendTransformStateRequest::_ctor(__this_00,pos,elurAngles,method_00);
  __this_01 = __this->network;
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
  return;
}
