// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__WriteToBuffers (UIWidget_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x2af680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::WriteToBuffers(UIWidget *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
  UIGeometry *__this_00;
  
  __this_00 = __this->mGeom;
  if (__this_00 == (UIGeometry *)0x0) {
    func_0x00bbf674();
  }
  UIGeometry::WriteToBuffers(__this_00,v,u,c,n,t,(void *)0x0);
  return;
}
