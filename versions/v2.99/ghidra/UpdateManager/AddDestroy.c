// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__AddDestroy (Il2CppObject* __this, UnityEngine_Object_o* obj, float delay, const MethodInfo* method);
// RVA 0x2b4080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddDestroy(void *__this,UnityEngine_Object *obj,float delay,void *method)

{
  bool bVar1;
  void *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  void *method_00;
  int iVar5;
  uint uVar6;
  uint unaff_r7;
  float fVar7;
  
  if (cRam00e7285f == '\0') {
    delay = (float)func_0x00b9583c(0x2fb5);
    cRam00e7285f = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(delay);
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,obj,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c18 == '\0') {
      func_0x00b9583c(0x1db9,obj,0);
      cRam00e75c18 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c14 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c498db);
      if (pcVar4 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c498db);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e75c14 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c14)(obj,0);
    return;
  }
  if ((float)method <= 0.0) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c10 == '\0') {
      func_0x00b9583c(0x1db8,obj,0);
      cRam00e75c10 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c0c == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c4989d);
      if (pcVar4 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c4989d);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e75c0c = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c0c)(obj,0);
    return;
  }
  CreateInstance((void *)0x1,method_00);
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65d98);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    pURam00000008 = obj;
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar7 = extraout_r0_00;
  }
  else {
    *(UnityEngine_Object **)((int)__this_00 + 8) = obj;
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    fVar7 = extraout_r0;
  }
  *(float *)((int)__this_00 + 0xc) = fVar7 + (float)method;
  iVar5 = **(int **)(_DAT_00e65d88 + 0x50);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  uVar6 = *(uint *)(iVar5 + 0x18);
  if (uVar6 == 0) {
    func_0x00bbf674();
  }
  iVar5 = *(int *)(uVar6 + 8);
  uVar2 = uVar6;
  if (iVar5 != 0) {
    unaff_r7 = *(uint *)(uVar6 + 0xc);
    uVar2 = *(uint *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && unaff_r7 != uVar2) {
    *(uint *)(uVar6 + 0xc) = unaff_r7 + 1;
  }
  else {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(_DAT_00e6996c + 0xc) + 0x54) + 0xc))(uVar6);
    iVar5 = *(int *)(uVar6 + 8);
    unaff_r7 = *(uint *)(uVar6 + 0xc);
    *(uint *)(uVar6 + 0xc) = unaff_r7 + 1;
    if (iVar5 == 0) {
      func_0x00bbf674();
      iVar5 = 0;
    }
  }
  if (*(uint *)(iVar5 + 0xc) <= unaff_r7) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(void **)(iVar5 + unaff_r7 * 4 + 0x10) = __this_00;
  return;
}
