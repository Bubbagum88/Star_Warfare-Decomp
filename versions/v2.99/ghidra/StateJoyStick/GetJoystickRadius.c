// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float StateJoyStick__GetJoystickRadius (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x11ce64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StateJoyStick::GetJoystickRadius(StateJoyStick *__this,void *method)

{
  UnityEngine_GameObject *go;
  UIInput *__this_00;
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (cRam00e62f68 == '\0') {
    func_0x00b9583c(0x2770);
    cRam00e62f68 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e692cc);
  if (__this_00 == (UIInput *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UIRoot::get_activeHeight((UIRoot *)__this_00,(void *)0x0);
  fVar5 = __this->radius;
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar3 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return (fVar5 * fVar3) / fVar4;
}
