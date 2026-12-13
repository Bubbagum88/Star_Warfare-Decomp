// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_Transform_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_6816E9* method);
// RVA 0x6816e8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewCatmullRom<object>, Interpolate::NewCatmullRom<Transform> */

void * Interpolate::NewCatmullRom<Transform>
                 (void *__this,void *nodes,void *toVector3,int slices,bool loop,void *method)

{
  void *pvVar1;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 uVar2;
  undefined1 unaff_r8;
  int unaff_r10;
  
  uVar2 = **(undefined4 **)((int)method + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0xc) = toVector3;
    *(bool *)((int)pvVar1 + 0x18) = loop;
    *(int *)((int)pvVar1 + 0x2c) = slices;
    *(void **)((int)pvVar1 + 0x48) = nodes;
    *(void **)((int)pvVar1 + 0x4c) = toVector3;
    *(bool *)((int)pvVar1 + 0x50) = loop;
    *(int *)((int)pvVar1 + 0x54) = slices;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  uVar2 = **(undefined4 **)(unaff_r10 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(unaff_r10 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x18) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x50) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  if (*extraout_r1_00 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_00 + 0xc);
  }
  pvVar1 = (void *)(**(code **)**(undefined4 **)(extraout_r3_00 + 0x18))
                             (0,extraout_r1_00,uVar2,extraout_r2_00);
  return pvVar1;
}
