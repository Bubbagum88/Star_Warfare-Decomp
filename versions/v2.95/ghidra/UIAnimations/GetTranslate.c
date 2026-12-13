// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIAnimations__GetTranslate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb8f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIAnimations::GetTranslate(UIAnimations *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_Vector2 in_d0;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = *(uint *)((int)method + 0x10);
  if (uVar1 < 2) goto LAB_000ef99c;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      *(undefined4 *)((int)method + 0x10) = 3;
    }
    goto LAB_000ef99c;
  }
  if (*(char *)((int)method + 0x39) == '\0') {
    if (*(char *)((int)method + 0x38) == '\0') {
      uVar2 = 0;
LAB_000ef996:
      *(undefined4 *)((int)method + 0x10) = uVar2;
    }
    else if (*(char *)((int)method + 0x3a) == '\0') {
      *(undefined4 *)((int)method + 0x10) = 0;
      *(undefined4 *)((int)method + 0x18) = *(undefined4 *)((int)method + 0x24);
      *(undefined4 *)((int)method + 0x1c) = *(undefined4 *)((int)method + 0x28);
    }
    else {
      in_d0 = UnityEngine.Vector2::op_UnaryNegation(&uStack_24,in_d0,(void *)0x0);
      *(undefined4 *)((int)method + 0x30) = uStack_24;
      *(undefined4 *)((int)method + 0x34) = uStack_20;
      *(undefined4 *)((int)method + 0x28) = *(undefined4 *)((int)method + 0x1c);
      *(undefined4 *)((int)method + 0x24) = *(undefined4 *)((int)method + 0x18);
      if (*(char *)((int)method + 0x20) == '\0') {
        uVar2 = 1;
        *(undefined1 *)((int)method + 0x20) = 1;
        goto LAB_000ef996;
      }
      *(undefined4 *)((int)method + 0x10) = 0;
    }
  }
  else {
    *(undefined4 *)((int)method + 0x10) = 1;
    if (*(char *)((int)method + 0x3a) != '\0') {
      in_d0 = UnityEngine.Vector2::op_UnaryNegation(&uStack_1c,in_d0,(void *)0x0);
      *(undefined4 *)((int)method + 0x30) = uStack_1c;
      *(undefined4 *)((int)method + 0x34) = uStack_18;
      *(undefined4 *)((int)method + 0x28) = *(undefined4 *)((int)method + 0x1c);
      *(undefined4 *)((int)method + 0x24) = *(undefined4 *)((int)method + 0x18);
    }
  }
  *(undefined4 *)((int)method + 0x14) = 0;
LAB_000ef99c:
  pvVar3 = *(void **)((int)method + 0x1c);
  __this->klass = *(void **)((int)method + 0x18);
  __this->monitor = pvVar3;
  return in_d0;
}
