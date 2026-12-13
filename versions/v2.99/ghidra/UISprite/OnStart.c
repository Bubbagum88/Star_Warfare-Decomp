// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__OnStart (UISprite_o* __this, const MethodInfo* method);
// RVA 0x512fcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnStart(UISprite *__this,void *method)

{
  bool bVar1;
  UIAtlas *x;
  
  if (cRam00e73163 == '\0') {
    func_0x00b9583c(0x2eaf);
    cRam00e73163 = '\x01';
  }
  x = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x00523068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0x164))(__this,1,*(undefined4 *)((int)__this->klass + 0x168));
    return;
  }
  return;
}
