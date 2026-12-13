// MiniJsonExtensions - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Hashtable_o* obj, const MethodInfo* method);
// RVA 0xb13080

/* WARNING: Removing unreachable block (ram,0x00b23688) */
/* WARNING: Removing unreachable block (ram,0x00b23690) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
MiniJsonExtensions::toJson(void *__this,System_Collections_Hashtable *obj,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  System_String *extraout_r0;
  void *pvVar4;
  int *in_r3;
  int *extraout_r3;
  uint uVar5;
  int *piVar6;
  int *extraout_r3_00;
  int *unaff_r5;
  ushort uVar7;
  int *unaff_r8;
  int *unaff_r9;
  System_Collections_Hashtable *unaff_r10;
  undefined4 *in_r12;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  piVar6 = in_r3;
  do {
    ResultLogger::addHashtableToString(__this,(System_Text_StringBuilder *)obj,method,piVar6);
    if (unaff_r10 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    System.Text.StringBuilder::Append
              ((System_Text_StringBuilder *)unaff_r10,(System_String *)*in_r12,(void *)0x0);
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == *unaff_r9) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_00b234ac;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4();
LAB_00b234ac:
    iVar1 = (*(code *)*puVar2)();
    if (iVar1 == 0) break;
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == *unaff_r8) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b2352c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4();
LAB_00b2352c:
    __this = (void *)(*(code *)*puVar2)();
    piVar6 = extraout_r3;
    if (__this == (System_Collections_Hashtable *)0x0) {
LAB_00b23598:
      __this = (System_Collections_Hashtable *)0x0;
    }
    else {
      pvVar4 = ((System_Collections_Hashtable *)__this)->klass;
      uVar5 = (uint)*(byte *)((int *)*in_r3 + 0x2b);
      if ((*(byte *)((int)pvVar4 + 0xac) < uVar5) ||
         (piVar6 = *(int **)(*(int *)((int)pvVar4 + 0x58) + uVar5 * 4 + -4), piVar6 != (int *)*in_r3
         )) {
        func_0x00bec858(auStack_88 + 0x80,*(undefined4 *)((int)pvVar4 + 0x18));
        uVar3 = func_0x00bc0478(&uStack00000000);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(auStack_88 + 0x80);
        piVar6 = extraout_r3_00;
        goto LAB_00b23598;
      }
    }
    obj = unaff_r10;
    method = __this;
  } while( true );
  piVar6 = (int *)func_0x00bcd4d4();
  if (piVar6 != (int *)0x0) {
    iVar1 = *piVar6;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e6365c) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b23674;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e6365c,0);
LAB_00b23674:
    (*(code *)*puVar2)(piVar6,puVar2[1]);
  }
  if (unaff_r10 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = (void *)(**(code **)((int)unaff_r10->klass + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar4,(void *)0x0);
  return extraout_r0;
}
