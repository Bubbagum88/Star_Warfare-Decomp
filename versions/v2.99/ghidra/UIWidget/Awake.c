// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__Awake (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2aea7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Awake(UIWidget *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  __this->mGo = pUVar2;
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  __this->mPlayMode = bVar1;
  return;
}
