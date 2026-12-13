// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIAnimations__GetTranslate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIAnimations::GetTranslate(UIAnimations *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e7236e == '\0') {
    in_d0.x = (float)func_0x00b9583c(0x2ba0);
    in_d0.y = extraout_s1;
    cRam00e7236e = '\x01';
  }
  iVar1 = 0;
  if (*(uint *)((int)method + 0x10) < 4) {
    iVar1 = *(uint *)((int)method + 0x10) + 3;
  }
  switch(iVar1) {
  case 0:
  case 3:
  case 4:
    break;
  default:
    goto LAB_001b0e80;
  case 5:
    *(undefined4 *)((int)method + 0x10) = 3;
    break;
  case 6:
    if (*(char *)((int)method + 0x39) == '\0') {
      if ((*(uint *)((int)method + 0x38) & 0xff) == 0) {
        uVar2 = 0;
code_r0x001b0e68:
        *(undefined4 *)((int)method + 0x10) = uVar2;
      }
      else if ((*(uint *)((int)method + 0x38) & 0xff0000) == 0) {
        *(undefined4 *)((int)method + 0x10) = 0;
        *(undefined4 *)((int)method + 0x18) = *(undefined4 *)((int)method + 0x24);
        *(undefined4 *)((int)method + 0x1c) = *(undefined4 *)((int)method + 0x28);
      }
      else {
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          in_d0.x = (float)func_0x00ba83b8();
          in_d0.y = extraout_s1_01;
        }
        in_d0 = UnityEngine.Vector2::op_UnaryNegation(&uStack_28,in_d0,(void *)0x0);
        *(undefined4 *)((int)method + 0x30) = uStack_28;
        *(undefined4 *)((int)method + 0x34) = uStack_24;
        *(undefined4 *)((int)method + 0x24) = *(undefined4 *)((int)method + 0x18);
        *(undefined4 *)((int)method + 0x28) = *(undefined4 *)((int)method + 0x1c);
        if (*(char *)((int)method + 0x20) == '\0') {
          uVar2 = 1;
          *(undefined1 *)((int)method + 0x20) = 1;
          goto code_r0x001b0e68;
        }
        *(undefined4 *)((int)method + 0x10) = 0;
      }
    }
    else {
      *(undefined4 *)((int)method + 0x10) = 1;
      if (*(char *)((int)method + 0x3a) != '\0') {
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          in_d0.x = (float)func_0x00ba83b8();
          in_d0.y = extraout_s1_00;
        }
        in_d0 = UnityEngine.Vector2::op_UnaryNegation(&uStack_28,in_d0,(void *)0x0);
        *(undefined4 *)((int)method + 0x30) = uStack_28;
        *(undefined4 *)((int)method + 0x34) = uStack_24;
        *(undefined4 *)((int)method + 0x24) = *(undefined4 *)((int)method + 0x18);
        *(undefined4 *)((int)method + 0x28) = *(undefined4 *)((int)method + 0x1c);
      }
    }
    *(undefined4 *)((int)method + 0x14) = 0;
  }
  pvVar3 = *(void **)((int)method + 0x1c);
  __this->klass = *(void **)((int)method + 0x18);
  __this->monitor = pvVar3;
LAB_001b0e80:
  return in_d0;
}
