// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager__ShowScore (NumberManager_o* __this, UnityEngine_Vector3_o pos, int32_t score, const MethodInfo* method);
// RVA 0x2ea58c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::ShowScore(NumberManager *__this,UnityEngine_Vector3 pos,int score,void *method)

{
  bool bVar1;
  void *pvVar2;
  System_String *message;
  int iVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *pUVar5;
  UINumber *__this_00;
  int index;
  float fVar6;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  
  fVar6 = pos.x;
  if (cRam00e7298d == '\0') {
    fVar6 = (float)func_0x00b9583c(0x1db4);
    cRam00e7298d = '\x01';
  }
  pvVar2 = (void *)func_0x00bcd24c(fVar6,_DAT_00e635dc,auStack_28);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  index = 0;
  message = System.String::Concat((void *)0x0,_DAT_00e717f4,pvVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  while( true ) {
    pvVar2 = __this->uiScoreList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e6914c);
    if (iVar3 <= index) {
      return;
    }
    pvVar2 = __this->uiScoreList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e69148);
    if (pUVar4 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
    if (!bVar1) break;
    index = index + 1;
  }
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_2c);
  pos_00.y = (float)(int)extraout_var;
  pos_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos_00.x = extraout_s0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    pos_00.x = (float)func_0x00ba83b8();
    pos_00.y = (float)(int)extraout_var_00;
    pos_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  System.String::Concat((void *)0x0,_DAT_00e717f8,pvVar2,_DAT_00e717fc,(void *)0x0);
  pvVar2 = __this->uiScoreList;
  if (pvVar2 == (void *)0x0) {
    pos_00.x = (float)func_0x00bbf674();
    pos_00.y = (float)(int)extraout_var_01;
    pos_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar2,index,_DAT_00e69148);
  if (__this_00 == (UINumber *)0x0) {
    pos_00.x = (float)func_0x00bbf674();
    pos_00.y = (float)(int)extraout_var_02;
    pos_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UINumber::SetData(__this_00,pos_00,(System_String *)score,method);
  pvVar2 = __this->uiScoreList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,index,_DAT_00e69148);
  if (pUVar4 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
  return;
}
