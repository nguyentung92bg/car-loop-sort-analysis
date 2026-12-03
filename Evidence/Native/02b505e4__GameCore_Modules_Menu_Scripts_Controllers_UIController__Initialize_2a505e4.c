/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.UIController$$Initialize
void _GameCore_Modules_Menu_Scripts_Controllers_UIController__Initialize (_GameCore_Modules_Menu_Scripts_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.UIController$$Initialize
   void _GameCore_Modules_Menu_Scripts_Controllers_UIController__Initialize
   (_GameCore_Modules_Menu_Scripts_Controllers_UIController_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Controllers_UIController__Initialize_2a505e4(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_Menu_Scripts_Sections_SectionsController__Initialize_29dc398
            (*(long *)(param_1 + 0x40),0);
  _GameCore_Modules_Menu_Scripts_Controllers_UIController__InitializeGameModeStylizedComponents_2a50614
            (param_1);
  if ((bRam000000000646e394 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ad60);
    FUN_028c25b8(PTR_DAT_0607ad68);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e394 = 1;
  }
  puVar2 = PTR_DAT_0607ad68;
  if (*(long *)(param_1 + 0x50) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x50) + 0x100);
    lVar3 = *(long *)PTR_DAT_0607ad68;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar3 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(lVar8,uVar9,*(undefined8 *)PTR_DAT_0607ad60,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar4 = lVar8;
      thunk_FUN_028d9024(plVar4,lVar8);
    }
    if (lVar7 != 0) {
      uVar9 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(lVar8,lVar8,0);
      lVar3 = *(long *)(lVar7 + 0x10);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000648113c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060e05e0,uVar9,0);
        bRam000000000648113c = 1;
      }
      lVar7 = *(long *)(lVar3 + 0x18);
      if (lVar7 != 0) {
        lVar8 = *(long *)(lVar7 + 0x10);
        lVar6 = *(long *)PTR_DAT_060e05e0;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            puVar5 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *puVar5 = uVar9;
            thunk_FUN_028d9024(puVar5,uVar9);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar7,uVar9,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70)
                      );
          }
          *(undefined1 *)(lVar3 + 0x28) = 1;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

