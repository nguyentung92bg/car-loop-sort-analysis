/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$Initialize
void _GameCore_Modules_Menu_Scripts_Controllers_MenuController__Initialize (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$Initialize
   void _GameCore_Modules_Menu_Scripts_Controllers_MenuController__Initialize
   (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Controllers_MenuController__Initialize_2a50424(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam000000000646e391 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ad50);
    FUN_028c25b8(PTR_DAT_0607a2d8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e391 = 1;
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    _GameCore_Modules_Menu_Scripts_Journey_JourneyController__Initialize_2a42ba8
              (*(long *)(param_1 + 0x40),0);
    puVar1 = PTR_DAT_06072460;
    plVar2 = *(long **)(param_1 + 0x28);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
      lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar4 != 0) {
        lVar5 = *(long *)PTR_DAT_0607ad50;
        lVar3 = *(long *)(lVar5 + 0x38);
        if (lVar3 == 0) {
          FUN_028afdac(lVar5);
          lVar3 = *(long *)(lVar5 + 0x38);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar3 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToActivateEvents_2ae6e44
                  (lVar4,**(undefined8 **)(lVar3 + 0xb8),0);
      }
      plVar2 = *(long **)(param_1 + 0x38);
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b50524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x198))(plVar2,0xffffffff,*(undefined8 *)(*plVar2 + 0x1a0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

