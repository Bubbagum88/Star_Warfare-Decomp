// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* NGUITools__AddChild_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo_664859* method);
// RVA 0x664858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::AddChild<object>(void *__this,UnityEngine_GameObject *parent,void *method)

{
  int iVar1;
  UnityEngine_GameObject *__this_00;
  System_String *value;
  void *pvVar2;
  System_String *extraout_r1;
  
  if (cRam01427b9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = AddChild((void *)0x0,parent,(void *)0x0);
  value = (System_String *)(**(code **)**(undefined4 **)((int)method + 0x18))(0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    value = extraout_r1;
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)__this_00,value,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(__this_00);
  return pvVar2;
}
