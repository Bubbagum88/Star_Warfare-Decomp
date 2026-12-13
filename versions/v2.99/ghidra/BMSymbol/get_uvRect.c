// BMSymbol - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o BMSymbol__get_uvRect (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x251224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect BMSymbol::get_uvRect(BMSymbol *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 0x34);
  pvVar2 = *(void **)((int)method + 0x38);
  pvVar3 = *(void **)((int)method + 0x3c);
  __this->klass = *(void **)((int)method + 0x30);
  __this->monitor = pvVar1;
  __this->sequence = pvVar2;
  __this->spriteName = pvVar3;
  return in_q0;
}
