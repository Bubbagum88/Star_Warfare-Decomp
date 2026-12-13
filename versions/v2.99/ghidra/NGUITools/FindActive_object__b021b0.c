// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UILabel_array* NGUITools__FindActive_UILabel_ (Il2CppObject* __this, const MethodInfo_B021B0* method);
// RVA 0xb021b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<InvDatabase>,
   NGUITools::FindActive<Camera>, NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
  System_Type *type;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  System_RuntimeTypeHandle handle;
  undefined8 uVar5;
  int *piStack_14;
  
  if (cRam00e76068 == '\0') {
    func_0x00b9583c(0x1d35);
    cRam00e76068 = '\x01';
  }
  handle.value = (void *)**(undefined4 **)((int)method + 0x18);
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  piVar1 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  iVar4 = *(int *)(*(int *)((int)method + 0x18) + 4);
  func_0x00b89484(iVar4);
  if (piVar1 == (int *)0x0) {
    return (void *)0x0;
  }
  if ((*(byte *)(*piVar1 + 0xb2) & 4) == 0) {
    iVar4 = func_0x00b89ac4(iVar4);
    if (iVar4 == 0) {
      piVar1 = (int *)0x0;
    }
  }
  else {
    uVar5 = func_0x00b89e38(iVar4);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 1) {
      iVar2 = *(int *)(iVar4 + 0x30);
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0x14);
      }
      if (((iVar2 != 0 && iVar3 != 0) &&
          (iVar3 = (*(code *)**(undefined4 **)piVar1[2])((undefined4 *)piVar1[2],iVar3,&piStack_14),
          -1 < iVar3)) && (piStack_14 != (int *)0x0)) {
        (**(code **)(*piStack_14 + 8))();
        return piVar1;
      }
    }
    if (iRam00e7688c != iVar4) {
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}
