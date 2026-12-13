// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o Sprite2D__get_WorldPosition (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite2D::get_WorldPosition(Sprite2D *__this,void *method)

{
  Sprite2D *pSVar1;
  void *pvVar2;
  UnityEngine_Vector2 in_d0;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  undefined1 auStack_18 [8];
  
  pvVar2 = *(void **)((int)method + 0x88);
  pSVar1 = __this;
  if (pvVar2 != (void *)0x0) {
    pSVar1 = (Sprite2D *)(uint)*(byte *)((int)method + 0x8c);
  }
  if (pvVar2 == (void *)0x0 || pSVar1 == (Sprite2D *)0x0) {
    pvVar2 = *(void **)((int)method + 0x74);
    __this->klass = *(void **)((int)method + 0x70);
    __this->monitor = pvVar2;
  }
  else {
    a = get_WorldPosition((Sprite2D *)auStack_18,pvVar2);
    in_d0 = UnityEngine.Vector2::op_Addition(__this,a,b,(void *)0x0);
  }
  return in_d0;
}
