// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x4234c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Object *x;
  int *piVar4;
  undefined4 *puVar5;
  ushort uVar6;
  void *pvVar7;
  int index;
  ulonglong uVar8;
  
  if (cRam00e72e0e == '\0') {
    func_0x00b9583c(0x2df9);
    cRam00e72e0e = '\x01';
  }
  if (param != (void *)0x0) {
    if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar7 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69768);
    if (0 < iVar3) {
      index = 0;
      do {
        if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar7 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        x = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar7,index,_DAT_00e6976c);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Component::BroadcastMessage
                    ((UnityEngine_Component *)x,funcName,param,1,(void *)0x0);
        }
        index = index + 1;
      } while (iVar3 != index);
    }
    return;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = _DAT_00e72118;
  if (cRam00e74d89 == '\0') {
    func_0x00b9583c(0xbb0,_DAT_00e72118,0);
    cRam00e74d89 = '\x01';
  }
  uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar8 = func_0x00ba83b8();
  }
  piVar4 = UnityEngine.Debug::get_unityLogger((void *)uVar8,(void *)(uVar8 >> 0x20));
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar4;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e643d0) {
        puVar5 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_0091eb44;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(piVar4,0,uVar1,puVar5[1]);
  return;
}
