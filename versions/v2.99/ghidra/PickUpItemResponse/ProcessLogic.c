// PickUpItemResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PickUpItemResponse__ProcessLogic (PickUpItemResponse_o* __this, const MethodInfo* method);
// RVA 0x2f59fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemResponse::ProcessLogic(PickUpItemResponse *__this,void *method)

{
  short sVar1;
  bool bVar2;
  void *pvVar3;
  System_String *name;
  UnityEngine_GameObject *x;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined1 auStack_98 [128];
  
  if (cRam00e729b2 == '\0') {
    func_0x00b9583c(0x1e9b);
    cRam00e729b2 = '\x01';
  }
  if (__this->m_pickup == 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  else {
    if (__this->m_pickup != 1) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
    sVar1 = __this->m_sequenceID;
    pvVar3 = extraout_r2;
    if (__this_00 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
      pvVar3 = extraout_r2_00;
    }
    Player::OnPickUp((Player *)__this_00,sVar1,pvVar3);
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  sVar1 = __this->m_sequenceID;
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e6303e == '\0') {
    func_0x00b9583c(0x1304,(int)sVar1,0);
    cRam00e6303e = '\x01';
  }
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e6385c,auStack_98 + 0x86);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = System.String::Concat((void *)0x0,_DAT_00e71480,pvVar3,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  return;
}
