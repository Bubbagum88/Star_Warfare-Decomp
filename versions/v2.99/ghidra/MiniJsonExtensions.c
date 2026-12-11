// MiniJsonExtensions - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Hashtable_o* obj, const MethodInfo* method);
// RVA 0x2a1648

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002b1fb2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
MiniJsonExtensions::toJson(void *__this,System_Collections_Hashtable *obj,void *method)

{
  if ((int)__this >> 0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* obj, const MethodInfo* method);
// RVA 0x2a16c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJsonExtensions::toJson(void *__this,void *obj,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_ArrayList_o* MiniJsonExtensions__arrayListFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x2a1748

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList *
MiniJsonExtensions::arrayListFromJson(void *__this,System_String *json,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Hashtable_o* MiniJsonExtensions__hashtableFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x2a1814

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002b1b36) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJsonExtensions::hashtableFromJson(void *__this,System_String *json,void *method)

{
  func_0x005f507c(0xe5900000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* obj, const MethodInfo* method);
// RVA 0xb13100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJsonExtensions::toJson(void *__this,void *obj,void *method)

{
  undefined4 *puVar1;
  void *message;
  System_String *extraout_r0;
  uint uVar2;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
  if (method != (void *)0x0) {
    uVar2 = 0;
    do {
      if (*(void **)(*(int *)((int)__this + 0x4c) + (uVar2 & 0xffff) * 8) == obj) {
        puVar1 = (undefined4 *)
                 ((int)__this +
                 *(int *)(*(int *)((int)__this + 0x4c) + (uVar2 & 0xffff) * 8 + 4) * 8 + 0xb4);
        goto LAB_00b23674;
      }
      uVar2 = uVar2 + 1;
    } while ((void *)(uVar2 & 0xffff) < method);
  }
  puVar1 = (undefined4 *)func_0x00b8bcb4();
LAB_00b23674:
  (*(code *)*puVar1)();
  if (unaff_r9 != 0x55 && unaff_r8 != 0) {
    func_0x00bbf534();
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  message = (void *)(**(code **)(*unaff_r10 + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return extraout_r0;
}



// System_Collections_ArrayList_o* MiniJsonExtensions__arrayListFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0xb13180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList *
MiniJsonExtensions::arrayListFromJson(void *__this,System_String *json,void *method)

{
  void *message;
  System_Collections_ArrayList *extraout_r0;
  int *unaff_r10;
  
  func_0x00bbf674();
  message = (void *)(**(code **)(*unaff_r10 + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return extraout_r0;
}



// System_Collections_Hashtable_o* MiniJsonExtensions__hashtableFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0xb1324c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJsonExtensions::hashtableFromJson(void *__this,System_String *json,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  System_Collections_Hashtable *pSVar4;
  System_Text_StringBuilder *__this_00;
  void *__this_01;
  undefined4 uVar5;
  void *method_00;
  ushort uVar6;
  ulonglong uVar7;
  
  func_0x00b9583c(0x22ce);
  uRam00e760f0 = 1;
  __this_00 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  ResultLogger::addHashtableToString
            (__this_01,__this_00,(System_Collections_Hashtable *)0xe5900000,method_00);
  if (__this_00 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = (**(code **)((int)__this_00->klass + 0xcc))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd0));
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,uVar5,0);
    cRam00e74d88 = '\x01';
  }
  uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar7 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar7 = func_0x00ba83b8();
  }
  piVar1 = UnityEngine.Debug::get_unityLogger((void *)uVar7,(void *)(uVar7 >> 0x20));
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e643d0) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar4 = (System_Collections_Hashtable *)(*(code *)*puVar3)(piVar1,3,uVar5,puVar3[1]);
  return pSVar4;
}



