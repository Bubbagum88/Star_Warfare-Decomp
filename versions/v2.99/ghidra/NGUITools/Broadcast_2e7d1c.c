// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x2e7d1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  System_RuntimeTypeHandle handle;
  System_Type *type;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  UnityEngine_GameObject *__this_00;
  uint uVar5;
  
  if (cRam00e72972 == '\0') {
    func_0x00b9583c(0x1d30);
    cRam00e72972 = '\x01';
  }
  handle.value = _DAT_00e633b8;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar1 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  iVar2 = func_0x00bcd4d4(pvVar1,_DAT_00e65144);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  uVar4 = *(uint *)(iVar2 + 0xc);
  if (0 < (int)uVar4) {
    uVar5 = 0;
    do {
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      __this_00 = *(UnityEngine_GameObject **)(iVar2 + 0x10 + uVar5 * 4);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,funcName,param,1,(void *)0x0);
      uVar5 = uVar5 + 1;
    } while (uVar4 != uVar5);
  }
  return;
}
