// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__SetCMISpecialGift (GameWorld_o* __this, int32_t type, int16_t id, bool isActive, uint8_t pointId, const MethodInfo* method);
// RVA 0x159224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMISpecialGift
               (GameWorld *__this,int type,short id,bool isActive,byte pointId,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *method_00;
  CMIGift *pCVar2;
  int hp;
  UnityEngine_GameObject *__this_00;
  void *pvVar3;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  undefined3 in_stack_00000001;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e63023 == '\0') {
    func_0x00b9583c(0x1317);
    cRam00e63023 = '\x01';
  }
  pCVar2 = __this->cmiSpecialGift;
  if (pCVar2 == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  CMIGift::SetType(pCVar2,type,(void *)0x0);
  pCVar2 = __this->cmiSpecialGift;
  if (pCVar2 == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  CMIGift::SetId(pCVar2,(int)id,(void *)0x0);
  pCVar2 = __this->cmiSpecialGift;
  if (pCVar2 == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  CMIGift::SetActive(pCVar2,isActive,(void *)0x0);
  pCVar2 = __this->cmiSpecialGift;
  if (pCVar2 == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  CMIGift::SetPointId(pCVar2,pointId,(void *)0x0);
  pvVar3 = __this->cmiGiftSpawnPoint;
  pCVar2 = __this->cmiSpecialGift;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= _pointId) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_00 = *(UnityEngine_GameObject **)((int)pvVar3 + _pointId * 4 + 0x10);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_2c,method_00);
  if (pCVar2 == (CMIGift *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  CMIGift::SetPosition(pCVar2,pos,UStack_2c.klass);
  pCVar2 = __this->cmiSpecialGift;
  if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  hp = *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0xc);
  if (pCVar2 == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  CMIGift::SetHp(pCVar2,hp,(void *)0x0);
  return;
}
