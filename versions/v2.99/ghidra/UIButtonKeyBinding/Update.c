// UIButtonKeyBinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonKeyBinding__Update (UIButtonKeyBinding_o* __this, const MethodInfo* method);
// RVA 0x1a7a48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonKeyBinding::Update(UIButtonKeyBinding *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if (cRam00e72396 == '\0') {
    func_0x00b9583c(0x2bc8);
    cRam00e72396 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if ((*(char *)(*(int *)(_DAT_00e65258 + 0x50) + 0x4c) == '\0') &&
     (iVar3 = __this->keyCode, iVar3 != 0)) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar3,(void *)0x0);
    if (bVar1) {
      uStack_19 = 1;
      pvVar2 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_19);
      UnityEngine.Component::SendMessage
                ((UnityEngine_Component *)__this,_DAT_00e71d84,pvVar2,1,(void *)0x0);
    }
    iVar3 = __this->keyCode;
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar3,(void *)0x0);
    if (bVar1) {
      uStack_1a = 0;
      pvVar2 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_1a);
      UnityEngine.Component::SendMessage
                ((UnityEngine_Component *)__this,_DAT_00e71d84,pvVar2,1,(void *)0x0);
      UnityEngine.Component::SendMessage
                ((UnityEngine_Component *)__this,_DAT_00e71d88,1,(void *)0x0);
    }
  }
  return;
}
