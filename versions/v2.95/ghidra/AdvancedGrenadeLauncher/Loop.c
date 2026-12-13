// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__Loop (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9f814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Loop(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  PlayerState *pPVar4;
  int iVar5;
  Timer *__this_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar6;
  
  if (cRam0141c878 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar3;
    cRam0141c878 = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    pPVar4 = Player::get_State(__this->player,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    pvVar6 = extraout_r3;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      pvVar6 = extraout_r3_00;
    }
    if (pPVar4 != *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0xc)) {
      PlayGunAnimation(__this,*(System_String **)PTR_DAT_0127d538,2,pvVar6);
    }
    if (__this->gunRenderers != (void *)0x0) {
      if (*(int *)((int)__this->gunRenderers + 0xc) < 1) {
        return;
      }
      if (__this->poisonZoneTimer != (Timer *)0x0) {
        bVar2 = Timer::Ready(__this->poisonZoneTimer,(void *)0x0);
        pvVar6 = __this->gunRenderers;
        if (pvVar6 != (void *)0x0) {
          iVar5 = *(int *)((int)pvVar6 + 0xc);
          if (bVar2) {
            if (iVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar5 = *(int *)((int)pvVar6 + 0xc);
            }
            iVar5 = *(int *)((int)pvVar6 + iVar5 * 4 + 0xc);
            if (iVar5 == 0) goto LAB_000a3904;
            uVar3 = 1;
          }
          else {
            if (iVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar5 = *(int *)((int)pvVar6 + 0xc);
            }
            iVar5 = *(int *)((int)pvVar6 + iVar5 * 4 + 0xc);
            if (iVar5 == 0) goto LAB_000a3904;
            uVar3 = 0;
          }
          if (pcRam0142435c == (code *)0x0) {
            pcRam0142435c =
                 (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0142435c)(iVar5,uVar3);
          return;
        }
      }
LAB_000a3904:
      iVar5 = func_0x00e899f0();
      if (cRam0141cc3c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)(iVar5 + 0x50) = 1;
      *(undefined4 *)(iVar5 + 0xa4) = 5;
      __this_00 = (Timer *)func_0x00e919f4(uVar3);
      Timer::_ctor(__this_00,(void *)0x0);
      *(Timer **)(iVar5 + 0xd0) = __this_00;
      *(undefined1 *)(iVar5 + 0xd4) = 1;
      return;
    }
  }
  return;
}
