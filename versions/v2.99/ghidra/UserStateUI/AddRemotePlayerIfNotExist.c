// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__AddRemotePlayerIfNotExist (UserStateUI_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x2c1464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::AddRemotePlayerIfNotExist
               (UserStateUI *__this,RemotePlayer *remotePlayer,void *method)

{
  int iVar1;
  UnityEngine_Renderer *item;
  void *pvVar2;
  int *piVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e728b3 == '\0') {
    func_0x00b9583c(0x304a);
    cRam00e728b3 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pvVar2 = __this->mRemotePlayerList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,pvVar2);
  do {
    iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e68e5c);
    if (iVar1 == 0) {
      func_0x0097fc48(&uStack_30,_DAT_00e68e60);
      item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65de0);
      System.Object::_ctor(item,(void *)0x0);
      if (item == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      item->m_CachedPtr = remotePlayer;
      pvVar2 = __this->mRemotePlayerList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(pvVar2,item,_DAT_00e68e58);
      return;
    }
    iVar1 = func_0x0097fd2c(&uStack_30,_DAT_00e68e50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar3 = *(int **)(iVar1 + 8);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar3 + 0xb4))(piVar3,remotePlayer,*(undefined4 *)(*piVar3 + 0xb8));
  } while (iVar1 != 1);
  func_0x0097fc48(&uStack_30,_DAT_00e68e60);
  return;
}
