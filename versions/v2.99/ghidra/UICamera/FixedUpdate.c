// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__FixedUpdate (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ae348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::FixedUpdate(UICamera *__this,void *method)

{
  bool bVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar2;
  undefined4 uVar3;
  void *method_00;
  UnityEngine_Object *x;
  int iVar4;
  uint uVar5;
  UnityEngine_Vector3 inPos;
  undefined8 extraout_var;
  UnityEngine_RaycastHit *pUStack_24;
  void *pvStack_20;
  
  if (cRam00e723cc == '\0') {
    func_0x00b9583c(0x2bed);
    cRam00e723cc = '\x01';
  }
  if (((__this->useMouse != false) &&
      (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar1)) &&
     (bVar1 = get_handlesEvents(__this,method_00), bVar1)) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    inPos = UnityEngine.Input::get_mousePosition(&pUStack_24,(void *)0x0);
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      inPos.x = (float)func_0x00ba83b8();
      inPos.y = (float)(int)extraout_var;
      inPos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    bVar1 = Raycast((void *)(*(int *)(_DAT_00e65258 + 0x50) + 0x10),inPos,pUStack_24,pvStack_20);
    if (bVar1) {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = (UnityEngine_Component *)func_0x00b85d88(*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    }
    else {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar2 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x54);
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c) = pUVar2;
    x = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = 0;
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x50);
    }
    do {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
      uVar3 = *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + 0x24) = uVar3;
    } while (uVar5 != 3);
  }
  return;
}
