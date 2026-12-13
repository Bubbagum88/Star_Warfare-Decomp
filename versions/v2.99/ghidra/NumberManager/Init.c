// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager__Init (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x2ea1b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Init(NumberManager *__this,void *method)

{
  DeviceLogUI *pDVar1;
  DeviceLogUI *pDVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  UnityEngine_Renderer *item;
  void *__this_00;
  
  if (cRam00e7298a == '\0') {
    func_0x00b9583c(0x1db3);
    cRam00e7298a = '\x01';
  }
  pDVar1 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e717f0,(void *)0x0);
  pDVar2 = (DeviceLogUI *)0x0;
  if (pDVar1 != (DeviceLogUI *)0x0) {
    if (pDVar1->klass != _DAT_00e64608) {
      pDVar1 = (DeviceLogUI *)0x0;
    }
    pDVar2 = pDVar1;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar5 = 0;
  pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar2,_DAT_00e683b0);
  __this->scorePrefab = (UnityEngine_GameObject *)pDVar2;
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<UISprite>
                     ((UnityEngine_GameObject *)pDVar2,true,_DAT_00e6912c);
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    item = *(UnityEngine_Renderer **)((int)pvVar3 + uVar5 * 4 + 0x10);
    __this_00 = __this->uiScoreList;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e69130);
    uVar5 = uVar5 + 1;
  }
  return;
}
