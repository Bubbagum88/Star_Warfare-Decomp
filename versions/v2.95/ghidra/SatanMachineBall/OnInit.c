// SatanMachineBall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachineBall__OnInit (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130078

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnInit(SatanMachineBall *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  
  if (cRam0141d390 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25c);
    *(undefined4 *)PTR_DAT_0127dd74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25d);
    *(undefined4 *)PTR_DAT_0127dd78 = uVar2;
    cRam0141d390 = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd74,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar4 = pUVar3;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127c750;
  if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_0013418e;
  if (pUVar4->klass != *(void **)PTR_DAT_0127c750) goto LAB_0013418e;
  __this->explosionSmoke = (UnityEngine_GameObject *)pUVar4;
  if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00134192;
  UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)pUVar4,false,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd78,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)puVar1)) {
    pUVar4 = pUVar3;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00134196;
  if (pUVar4->klass != *(void **)puVar1) goto LAB_00134196;
  __this->poisonGas = (UnityEngine_GameObject *)pUVar4;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(pUVar4,0);
    return;
  }
  do {
    func_0x00e899f0();
LAB_0013418e:
    __this->explosionSmoke = (UnityEngine_GameObject *)0x0;
LAB_00134192:
    func_0x00e899f0();
LAB_00134196:
    __this->poisonGas = (UnityEngine_GameObject *)0x0;
  } while( true );
}
