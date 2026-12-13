// BMSymbol - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o BMSymbol__get_uvRect (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a608

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect BMSymbol::get_uvRect(BMSymbol *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x30);
  uVar2 = *(undefined8 *)((int)method + 0x38);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->sequence = (void *)(int)uVar2;
  __this->spriteName = (void *)(int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}
