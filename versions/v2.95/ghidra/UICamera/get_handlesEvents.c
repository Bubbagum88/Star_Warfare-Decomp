// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UICamera__get_handlesEvents (UICamera_o* __this, const MethodInfo* method);
// RVA 0x46460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::get_handlesEvents(UICamera *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  UICamera *pUVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  ulonglong uVar4;
  
  if (cRam0141c1a0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1a0 = '\x01';
  }
  uVar4 = (ulonglong)CONCAT14(*(byte *)(iVar2 + 0xad),iVar2);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
     (uVar4 = CONCAT44(*(int *)(iVar2 + 0x60),iVar2), *(int *)(iVar2 + 0x60) == 0)) {
    uVar4 = func_0x00e97f1c();
  }
  pUVar3 = get_eventHandler((void *)uVar4,(void *)(uVar4 >> 0x20));
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar3,0,0,unaff_r4,unaff_r5);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam01424a58)(pUVar3,__this);
  return (bool)uVar1;
}
