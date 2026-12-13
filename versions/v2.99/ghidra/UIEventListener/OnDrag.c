// UIEventListener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener__OnDrag (UIEventListener_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4b830c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDrag(UIEventListener *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_GameObject *go;
  UIEventListener_VectorDelegate *__this_00;
  UnityEngine_Vector2 delta_00;
  
  __this_00 = __this->onDrag;
  if (__this_00 != (UIEventListener_VectorDelegate *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UIEventListener.VectorDelegate::Invoke(__this_00,go,delta_00,method);
  }
  return;
}
