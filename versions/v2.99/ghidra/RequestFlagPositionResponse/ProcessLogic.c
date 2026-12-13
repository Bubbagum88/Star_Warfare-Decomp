// RequestFlagPositionResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RequestFlagPositionResponse__ProcessLogic (RequestFlagPositionResponse_o* __this, const MethodInfo* method);
// RVA 0x396320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RequestFlagPositionResponse::ProcessLogic(RequestFlagPositionResponse *__this,void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  UnityEngine_Transform *method_00;
  DropTheFlagRequest *__this_00;
  NetworkManager *__this_01;
  UnityEngine_GameObject *__this_02;
  uint *puVar6;
  float extraout_s0;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  bool abStack_48 [4];
  void *pvStack_44;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72bb4 == '\0') {
    func_0x00b9583c(0x2293);
    cRam00e72bb4 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 != (GameWorld *)0x0) {
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar3 = UnityEngine.GameObject::FindGameObjectsWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x18),
                        (void *)0x0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
      puVar6 = (uint *)0xc;
      uVar4 = UnityEngine.Random::Range((void *)0x0,0,iRam0000000c,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      puVar6 = (uint *)((int)pvVar3 + 0xc);
      uVar4 = UnityEngine.Random::Range((void *)0x0,0,*puVar6,(void *)0x0);
    }
    if (*puVar6 <= uVar4) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    __this_02 = *(UnityEngine_GameObject **)((int)pvVar3 + uVar4 * 4 + 0x10);
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_24,method_00);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar7 = UnityEngine.Vector3::get_up(auStack_30,(void *)0x0);
    UVar7 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar7,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(abStack_48,UVar7,b,(void *)0x0);
    __this_00 = (DropTheFlagRequest *)func_0x00bcd2dc(_DAT_00e65484);
    UVar7.y = (float)(int)extraout_var;
    UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar7.x = extraout_s0;
    DropTheFlagRequest::_ctor(__this_00,-1,UVar7,abStack_48[0],pvStack_44);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetNetworkManager(pGVar1,(void *)0x0);
    if (__this_01 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
  }
  return;
}
