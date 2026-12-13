// ResourceLoad - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* ResourceLoad__Load (ResourceLoad_o* __this, System_String_o* resName, const MethodInfo* method);
// RVA 0x1bf130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
ResourceLoad::Load(ResourceLoad *__this,System_String *resName,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_String *message;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  Timer *__this_00;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Object *pUVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e238 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x47f);
    cRam0141e238 = '\x01';
    *(undefined4 *)PTR_DAT_0127ecc0 = uVar1;
  }
  if (__this->resources != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_20,0x23);
    iVar2 = (*(code *)*puStack_1c)(uStack_20,resName);
    if (iVar2 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      message = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127ecc0,resName,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      pUVar3 = UnityEngine.Resources::Load((void *)0x0,resName,(void *)0x0);
      pUVar6 = (UnityEngine_Object *)0x0;
      if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar6 = pUVar3;
      }
      if (__this->resources == (System_Collections_Hashtable *)0x0) goto LAB_001c326a;
      func_0x00e97d5c(&uStack_20,0x21);
      (*(code *)*puStack_1c)(uStack_20,resName,pUVar6);
    }
    if (__this->resources != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1e);
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_1c)(uStack_20,resName);
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if ((pUVar4 != (UnityEngine_GameObject *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)
         ) {
        pUVar5 = pUVar4;
      }
      return pUVar5;
    }
  }
LAB_001c326a:
  iVar2 = func_0x00e899f0();
  if (cRam0141e23c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e23c = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar2 + 0x10) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar5 = (UnityEngine_GameObject *)(*pcRam014249f4)(iVar2);
  return pUVar5;
}
