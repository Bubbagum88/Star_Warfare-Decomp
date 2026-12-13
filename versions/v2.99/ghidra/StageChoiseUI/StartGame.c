// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI__StartGame (StageChoiseUI_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x114a84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::StartGame(StageChoiseUI *__this,int mapId,void *method)

{
  byte bVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  void *arg1;
  System_String *name;
  int iVar4;
  int iVar5;
  UIStateManager *pUVar6;
  int iStack_1c;
  
  if (cRam00e62f41 == '\0') {
    func_0x00b9583c(0x273f);
    cRam00e62f41 = '\x01';
  }
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar6->klass + 0xec))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xf0));
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(_DAT_00e6504c + 0x50);
  if (mapId < *(int *)(iVar4 + 0x50)) {
    bVar1 = __this->subStageIdx;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar4 = *(int *)(_DAT_00e6504c + 0x50);
    }
    if ((uint)bVar1 == *(int *)(iVar4 + 0x54) - 1U) {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (__this_00 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = 1;
    }
    else {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (__this_00 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = 0;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (__this_00 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = 2;
  }
  GameMode::set_ModePlay(__this_00,iVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = 3;
  iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  if (iVar4 != mapId) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
    }
    iVar5 = 5;
    if (iVar4 + 1 != mapId) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      }
      iVar5 = 4;
      if (iVar4 + 2 != mapId) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
        }
        iVar5 = mapId + 1;
        if (iVar4 + 3 == mapId) {
          iVar5 = 6;
        }
      }
    }
  }
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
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
  iStack_1c = iVar5;
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = System.String::Concat((void *)0x0,_DAT_00e71010,arg1,(void *)0x0);
  UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
  return;
}
