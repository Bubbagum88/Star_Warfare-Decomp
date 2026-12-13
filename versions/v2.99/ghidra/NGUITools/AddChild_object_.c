// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* NGUITools__AddChild_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo_AFA530* method);
// RVA 0xafa530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::AddChild<object>(void *__this,UnityEngine_GameObject *parent,void *method)

{
  UnityEngine_GameObject *__this_00;
  System_String *value;
  void *pvVar1;
  
  if (cRam00e75ff8 == '\0') {
    func_0x00b9583c(0x1d2b);
    cRam00e75ff8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = AddChild((void *)0x0,parent,(void *)0x0);
  value = (System_String *)(**(code **)**(undefined4 **)((int)method + 0x18))(0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    UnityEngine.Object::set_name((UnityEngine_Object *)0x0,value,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Object::set_name((UnityEngine_Object *)__this_00,value,(void *)0x0);
  }
                    /* WARNING: Could not recover jumptable at 0x00b0a60c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(__this_00);
  return pvVar1;
}
