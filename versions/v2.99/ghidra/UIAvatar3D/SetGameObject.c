// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__SetGameObject (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, const MethodInfo* method);
// RVA 0x1a4518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::SetGameObject(UIAvatar3D *__this,UnityEngine_GameObject *playerObj,void *method)

{
  *(UIAvatar3D **)((int)__this * 2) = __this;
  software_bkpt(0x54);
  software_bkpt(0x20);
  return;
}
