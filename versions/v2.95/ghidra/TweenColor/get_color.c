// TweenColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Color_o TweenColor__get_color (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color TweenColor::get_color(TweenColor *__this,void *method)

{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_Color in_q0;
  UnityEngine_Color UVar3;
  undefined8 uVar4;
  UnityEngine_ReferenceData UVar5;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x88),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    puVar2 = *(undefined8 **)((int)method + 0x88);
    if (puVar2 != (undefined8 *)0x0) {
      puVar2 = puVar2 + 3;
    }
    uVar4 = *puVar2;
    UVar5 = *(UnityEngine_ReferenceData *)(puVar2 + 1);
    __this->klass = (void *)(int)uVar4;
    __this->monitor = (void *)(int)((ulonglong)uVar4 >> 0x20);
    __this->m_UnityRuntimeReferenceData = UVar5;
    return in_q0;
  }
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x90),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (*(void **)((int)method + 0x90) != (void *)0x0) {
        UVar3 = UnityEngine.Light::get_color
                          ((UnityEngine_Light *)__this,*(void **)((int)method + 0x90));
        return UVar3;
      }
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x8c),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        UVar3 = UnityEngine.Color::get_black(__this,(void *)0x0);
        return UVar3;
      }
      if (*(void **)((int)method + 0x8c) != (void *)0x0) {
        UVar3 = UnityEngine.Material::get_color
                          ((UnityEngine_Material *)__this,*(void **)((int)method + 0x8c));
        return UVar3;
      }
    }
    func_0x00e899f0();
  } while( true );
}
