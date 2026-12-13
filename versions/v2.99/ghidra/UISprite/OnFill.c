// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__OnFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5130e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  uint uVar1;
  void *in_stack_ffffffe0;
  
  uVar1 = (**(code **)((int)__this->klass + 0x154))
                    (__this,*(undefined4 *)((int)__this->klass + 0x158));
  if (3 < uVar1) {
    uVar1 = 0xfffffffd;
  }
  switch(uVar1) {
  case 0:
    SimpleFill(__this,verts,uvs,cols,in_stack_ffffffe0);
    break;
  case 1:
    SlicedFill(__this,verts,uvs,cols,in_stack_ffffffe0);
    break;
  case 2:
    TiledFill(__this,verts,uvs,cols,in_stack_ffffffe0);
    break;
  case 3:
    FilledFill(__this,verts,uvs,cols,in_stack_ffffffe0);
  }
  return;
}
