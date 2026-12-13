// ScaleFullScreenScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScaleFullScreenScript__Start (ScaleFullScreenScript_o* __this, const MethodInfo* method);
// RVA 0x1ca170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScaleFullScreenScript::Start(ScaleFullScreenScript *__this,void *method)

{
  UnityEngine_GameObject *go;
  UIInput *__this_00;
  int iVar1;
  UnityEngine_Transform *__this_01;
  int iVar2;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  float fVar5;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72447 == '\0') {
    func_0x00b9583c(0x23cd);
    cRam00e72447 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e692cc);
  __this->uiRoot = (UIRoot *)__this_00;
  if (__this_00 == (UIInput *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UIRoot::get_activeHeight((UIRoot *)__this_00,(void *)0x0);
  fVar5 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_34,method_00);
  fVar3 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  value.x = (float)func_0x00ae7d38(&pvStack_40,(fVar5 * fVar3) / fVar4,fVar5,UStack_34.m_CachedPtr,0
                                  );
  value.y = (float)(int)extraout_var;
  value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(__this_01,value,pvStack_40);
  return;
}
