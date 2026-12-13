// NGUIDebug - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUIDebug__Log (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x2e164c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::Log(void *__this,System_String *text,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *pWVar3;
  int *piVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 uVar7;
  ushort uVar8;
  UnityEngine_Object *x;
  void *pvVar9;
  ulonglong uVar10;
  
  if (cRam00e72945 == '\0') {
    func_0x00b9583c(0x1d10);
    cRam00e72945 = '\x01';
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e657e8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e657e8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar9 = (void *)**(undefined4 **)(_DAT_00e657e8 + 0x50);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e66e0c);
    if (0x14 < iVar2) {
      if (((*(byte *)(_DAT_00e657e8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e657e8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar9 = (void *)**(undefined4 **)(_DAT_00e657e8 + 0x50);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar9,0,_DAT_00e690f0);
    }
    if (((*(byte *)(_DAT_00e657e8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e657e8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar9 = (void *)**(undefined4 **)(_DAT_00e657e8 + 0x50);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar9,(UnityEngine_Renderer *)text,_DAT_00e66e10);
    x = *(UnityEngine_Object **)(*(int *)(_DAT_00e657e8 + 0x50) + 4);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    __this_00 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
    UnityEngine.GameObject::_ctor(__this_00,_DAT_00e717e0,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e690f4);
    if (((*(byte *)(_DAT_00e657e8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e657e8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(WWWBehaviorScript **)(*(int *)(_DAT_00e657e8 + 0x50) + 4) = pWVar3;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c28 == (code *)0x0) {
      pcVar6 = (code *)func_0x00bebd04(&UNK_00c499a1,0,0);
      if (pcVar6 == (code *)0x0) {
        uVar7 = func_0x00bc07f0(&UNK_00c499a1);
        func_0x00bbf534(uVar7,0);
      }
      pcRam00e75c28 = pcVar6;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c28)(__this_00);
    return;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,text,0);
    cRam00e74d88 = '\x01';
  }
  uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar10 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar10 = func_0x00ba83b8();
  }
  piVar4 = UnityEngine.Debug::get_unityLogger((void *)uVar10,(void *)(uVar10 >> 0x20));
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar4;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e643d0) {
        puVar5 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(piVar4,3,text,puVar5[1]);
  return;
}
