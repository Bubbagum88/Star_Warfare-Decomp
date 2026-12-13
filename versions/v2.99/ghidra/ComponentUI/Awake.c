// ComponentUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ComponentUI__Awake (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x25a188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::Awake(ComponentUI *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *x;
  UISprite *__this_00;
  code *pcVar2;
  undefined4 uVar3;
  GameUI *x_00;
  
  if (cRam00e726f5 == '\0') {
    func_0x00b9583c(0x92e);
    cRam00e726f5 = '\x01';
  }
  x = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  while( true ) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    if (x == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)x,_DAT_00e68a38);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this->mGameUI = (GameUI *)__this_00;
      if (__this_00 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      x = (UnityEngine_Transform *)0x0;
      GameUI::AddComponent((GameUI *)__this_00,__this,(void *)0x0);
    }
    else {
      if (x == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.Transform::get_parent(x,(void *)0x0);
    }
  }
  x_00 = __this->mGameUI;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c10 == '\0') {
    func_0x00b9583c(0x1db8,__this,0);
    cRam00e75c10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c0c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4989d);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4989d);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c0c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c0c)(__this,0);
  return;
}
