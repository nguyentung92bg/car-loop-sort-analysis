/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.StoreButton$$ChangeSection
void _GameCore_Modules_Menu_Scripts_Sections_Store_StoreButton__ChangeSection (_GameCore_Modules_Menu_Scripts_Sections_Store_StoreButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.StoreButton$$ChangeSection
   void _GameCore_Modules_Menu_Scripts_Sections_Store_StoreButton__ChangeSection
   (_GameCore_Modules_Menu_Scripts_Sections_Store_StoreButton_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_Store_StoreButton__ChangeSection_2a393ac(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_060713f8;
  puVar1 = PTR_DAT_060713d8;
  if ((bRam000000000646e2d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713d8);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646e2d0 = 1;
  }
  lVar8 = *(long *)puVar1;
  lVar5 = *(long *)(lVar8 + 0x38);
  lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar5 == 0) {
    FUN_028afdac(lVar8);
    lVar5 = *(long *)(lVar8 + 0x38);
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50();
  }
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50();
  }
  puVar1 = PTR_DAT_06070f10;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = **(undefined8 **)(lVar5 + 0xb8);
  if ((bRam000000000646deff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8,10,1,uVar4,0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06077c50);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646deff = 1;
  }
  lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar5 != 0) {
    uVar11 = *(undefined8 *)(lVar5 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
    if (((lVar5 != 0) && (lVar5 = *(long *)(lVar5 + 0x38), lVar5 != 0)) &&
       (lVar5 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                          (lVar5,0), lVar5 != 0)) {
      uVar11 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                         (lVar5,0,*(undefined8 *)PTR_DAT_06077c50);
      puVar9 = (undefined8 *)(lVar7 + 0x90);
      *puVar9 = uVar11;
      thunk_FUN_028d9024(puVar9,uVar11);
      if (*(int *)(lVar5 + 0x48) == 0) {
        return;
      }
      plVar10 = (long *)*puVar9;
      if (plVar10 != (long *)0x0) {
        lVar7 = *plVar10;
        uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar3 != 0) {
          piVar6 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_060778f8) {
              puVar9 = (undefined8 *)(lVar7 + (long)(*piVar6 + 0xf) * 0x10 + 0x138);
              goto LAB_02ac5e84;
            }
            uVar3 = uVar3 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar3 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060778f8,0xf);
LAB_02ac5e84:
        (*(code *)*puVar9)(plVar10,10,1,0,uVar4,puVar9[1]);
        *(undefined1 *)(lVar5 + 0x58) = 1;
        puVar1 = PTR_DAT_060786a0;
        if ((bRam000000000646dfde & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060786a0);
          bRam000000000646dfde = 1;
        }
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_48 = 0;
        uStack_50 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        lStack_68 = 0;
        uStack_70 = 0;
        thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
        lStack_68 = lVar5;
        thunk_FUN_028d9024(&lStack_68,lVar5);
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
        if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
          FUN_028afdac();
        }
        _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync_d__22__MoveNext_29dce34
                  (&uStack_80);
        FUN_029d9c44((ulong)&uStack_80 | 8,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

