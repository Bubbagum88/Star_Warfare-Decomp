// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t CMIGift__GetIdByName (Il2CppObject* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x258460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetIdByName(void *__this,System_String *name,void *method)

{
  bool bVar1;
  System_String *s;
  System_String *message;
  undefined4 *puVar2;
  undefined4 uStackY_34;
  System_String *pSStackY_30;
  void *in_stack_ffffffe4;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam00e726eb == '\0') {
    func_0x00b9583c(0x823);
    cRam00e726eb = '\x01';
  }
  if (name == (System_String *)0x0) {
    func_0x00bbf674();
  }
  s = System.String::Remove(name,0,2,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e70f58,name,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  if (cRam00e746c0 == '\0') {
    func_0x00b9583c(0x160a,s,0);
    cRam00e746c0 = '\x01';
  }
  uStack_14 = 0;
  iStack_18 = 0;
  bVar1 = System.Int32::Parse(&uStack_14,s,false,&iStack_18,&uStack_14,in_stack_ffffffe4);
  if (bVar1) {
    return iStack_18;
  }
  puVar2 = (undefined4 *)func_0x00bbf534(uStack_14,_DAT_00e666cc);
  pSStackY_30 = s;
  func_0x00111f0c(&uStackY_34,0);
  *puVar2 = uStackY_34;
  return (int)puVar2;
}
