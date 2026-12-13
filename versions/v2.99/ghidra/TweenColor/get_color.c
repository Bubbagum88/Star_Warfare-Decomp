// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o TweenColor__get_color (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19b014

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color TweenColor::get_color(TweenColor *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Color UVar4;
  
  if (cRam00e7233f == '\0') {
    func_0x00b9583c(0x2a90);
    cRam00e7233f = '\x01';
  }
  pUVar3 = *(UnityEngine_Object **)((int)method + 0x84);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar2 = *(void **)((int)method + 0x84);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    UVar4 = UIWidget::get_color((UIWidget *)__this,pvVar2);
    return UVar4;
  }
  pUVar3 = *(UnityEngine_Object **)((int)method + 0x8c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar2 = *(void **)((int)method + 0x8c);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    UVar4 = UnityEngine.Light::get_color((UnityEngine_Light *)__this,pvVar2);
    return UVar4;
  }
  pUVar3 = *(UnityEngine_Object **)((int)method + 0x88);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar2 = *(void **)((int)method + 0x88);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    UVar4 = UnityEngine.Material::get_color((UnityEngine_Material *)__this,pvVar2);
    return UVar4;
  }
  UVar4 = UnityEngine.Color::get_black(__this,(void *)0x0);
  return UVar4;
}
