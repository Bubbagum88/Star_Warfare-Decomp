// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__OnFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55a58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined4 uVar1;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  func_0x00e97d5c(&uStack_20,0x14,__this);
  uVar1 = (*(code *)*puStack_1c)(uStack_20);
  switch(uVar1) {
  case 0:
    SimpleFill(__this,verts,uvs,cols,in_stack_ffffffdc);
    break;
  case 1:
    SlicedFill(__this,verts,uvs,cols,in_stack_ffffffdc);
    break;
  case 2:
    TiledFill(__this,verts,uvs,cols,in_stack_ffffffdc);
    break;
  case 3:
    FilledFill(__this,verts,uvs,cols,in_stack_ffffffdc);
  }
  return;
}
