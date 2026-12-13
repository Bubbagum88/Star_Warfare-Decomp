// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__CreateCMIGift (GameWorld_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0x159698

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateCMIGift(GameWorld *__this,CMIGift *gift,void *method)

{
  byte bVar1;
  int iVar2;
  UnityEngine_Object *pUVar3;
  undefined4 uVar4;
  UnityEngine_Transform *method_00;
  void *pvVar5;
  UnityEngine_GameObject *prefab;
  UnityEngine_GameObject *__this_00;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  int iStack_30;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e63025 == '\0') {
    func_0x00b9583c(0x1300);
    cRam00e63025 = '\x01';
  }
  if (gift == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = CMIGift::GetType(gift,(void *)0x0);
  if (iVar2 == 2) {
    if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 8);
    if (gift == (CMIGift *)0x0) {
      func_0x00bbf674();
    }
    CMIGift::SetHp(gift,iVar2,(void *)0x0);
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e713ec,(void *)0x0);
  }
  else {
    if (gift == (CMIGift *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = CMIGift::GetType(gift,(void *)0x0);
    if (iVar2 == 1) {
      if (((*(ushort *)(_DAT_00e6510c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 4);
      if (gift == (CMIGift *)0x0) {
        func_0x00bbf674();
      }
      CMIGift::SetHp(gift,iVar2,(void *)0x0);
      pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e713f0,(void *)0x0);
    }
    else {
      if (((*(ushort *)(_DAT_00e6510c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = **(int **)(_DAT_00e6510c + 0x50);
      if (gift == (CMIGift *)0x0) {
        func_0x00bbf674();
      }
      CMIGift::SetHp(gift,iVar2,(void *)0x0);
      pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e713f4,(void *)0x0);
    }
  }
  prefab = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    prefab = (UnityEngine_GameObject *)pUVar3;
  }
  pvVar5 = __this->cmiGiftSpawnPoint;
  if (gift == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = CMIGift::GetPointId(gift,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= (uint)bVar1) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  __this_00 = *(UnityEngine_GameObject **)((int)pvVar5 + (uint)bVar1 * 4 + 0x10);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,method_00);
  if (gift == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  iStack_30 = CMIGift::GetId(gift,(void *)0x0);
  pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_30);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    pos.x = (float)func_0x00ba83b8();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  System.String::Concat((void *)0x0,_DAT_00e713f8,pvVar5,(void *)0x0);
  if (gift == (CMIGift *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_01;
    pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  CMIGift::CreateObj(gift,prefab,pos,UStack_2c.klass,UStack_2c.monitor);
  if (gift == (CMIGift *)0x0) {
    func_0x00bbf674();
  }
  CMIGift::SetActive(gift,true,(void *)0x0);
  pvVar5 = __this->cmiGifts;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar5,(UnityEngine_Renderer *)gift,_DAT_00e68a74);
  return;
}
