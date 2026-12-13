// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_Transform_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_6D2244* method);
// RVA 0x6d2244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewCatmullRom<object>, Interpolate::NewCatmullRom<Transform> */

void * Interpolate::NewCatmullRom<Transform>
                 (void *__this,void *nodes,void *toVector3,int slices,bool loop,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  uVar2 = **(undefined4 **)((int)method + 0x18);
  func_0x00b89484(uVar2);
  pvVar1 = (void *)func_0x00bcd2dc(uVar2);
  (*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(pvVar1);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
    pvRam00000008 = nodes;
    func_0x00bbf674();
    pvRam0000000c = toVector3;
    func_0x00bbf674();
    uRam00000018 = loop;
    func_0x00bbf674();
    iRam0000002c = slices;
    func_0x00bbf674();
  }
  else {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0xc) = toVector3;
    *(bool *)((int)pvVar1 + 0x18) = loop;
    *(int *)((int)pvVar1 + 0x2c) = slices;
  }
  *(undefined4 *)((int)pvVar1 + 0x48) = 0xfffffffe;
  return pvVar1;
}
