// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Camera_o* UICamera__get_mainCamera (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1acbc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UICamera::get_mainCamera(void *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  ushort *unaff_r6;
  int iVar3;
  
  iVar3 = (int)method * 0x40;
  uVar1 = *unaff_r6;
  uVar2 = (uint)(uVar1 >> 8);
  *(int *)method = iVar3;
  *(ushort *)(iVar3 + 0x28) = uVar1 >> 8;
  *(char *)(get_eventHandler * 2) = (char)iVar3;
  *(char *)(iVar3 + uVar2 * 8) = (char)(uVar2 * 8);
  software_interrupt(0x54);
  *(undefined2 *)(((int)unaff_r6 >> 2) + uVar2) = 0;
  *(undefined2 *)(((int)unaff_r6 >> 0xf) + uVar2 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
