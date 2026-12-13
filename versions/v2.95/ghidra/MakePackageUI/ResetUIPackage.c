// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__ResetUIPackage (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e90d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::ResetUIPackage(MakePackageUI *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  UserState *__this_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  void *pvVar5;
  int iVar6;
  uint index;
  UnitUI *ui;
  
  pvVar5 = (void *)0x141e408;
  if (cRam0141e408 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141e408 = '\x01';
  }
  if (__this->gridPackage != (UIDragGrid *)0x0) {
    UIDragGrid::Clear(__this->gridPackage,(void *)0x0);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pvVar5 = pRVar4->vUI;
    }
    if (pRVar4 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->gridPackage != (UIDragGrid *)0x0) {
        ui = *(UnitUI **)((int)pvVar5 + 0x40);
        UIDragGrid::SetSelected(__this->gridPackage,ui,0,0xf,(void *)0x0);
        puVar1 = PTR_DAT_0127ca38;
        __this_00 = __this->userState;
        if (__this_00 != (UserState *)0x0) {
          iVar6 = 4;
          do {
            bVar2 = UserState::GetBagNum(__this_00,(void *)0x0);
            index = iVar6 - 4;
            if ((int)(uint)bVar2 <= (int)index) {
              return;
            }
            uVar3 = *(undefined4 *)puVar1;
            func_0x00e87108(uVar3);
            pvVar5 = (void *)func_0x00e860a0(uVar3,1);
            if (pvVar5 == (void *)0x0) break;
            if (*(int *)((int)pvVar5 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)((int)pvVar5 + 0x10) = (char)iVar6 + '\x03';
            if (__this->gridPackage == (UIDragGrid *)0x0) break;
            UIDragGrid::AddGrid(__this->gridPackage,ui,0,pvVar5,(void *)0x0);
            pvVar5 = __this->m_bagPosition;
            if (pvVar5 == (void *)0x0) break;
            method_00 = extraout_r3;
            if (*(uint *)((int)pvVar5 + 0xc) <= index) {
              func_0x00e89b48();
              func_0x00e89944();
              method_00 = extraout_r3_00;
            }
            if (0 < *(int *)((int)pvVar5 + iVar6 * 4)) {
              pvVar5 = __this->m_bagPosition;
              if (pvVar5 == (void *)0x0) break;
              if (*(uint *)((int)pvVar5 + 0xc) <= index) {
                func_0x00e89b48();
                func_0x00e89944();
                method_00 = extraout_r3_01;
              }
              SetPackageTexture(__this,index,*(int *)((int)pvVar5 + iVar6 * 4),method_00);
            }
            __this_00 = __this->userState;
            iVar6 = iVar6 + 1;
          } while (__this_00 != (UserState *)0x0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
