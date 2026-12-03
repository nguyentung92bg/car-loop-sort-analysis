/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UIController$$get_ButtonDisplayable
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__get_ButtonDisplayable (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02dc2e04) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UIController$$get_ButtonDisplayable
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__get_ButtonDisplayable
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__get_ButtonDisplayable_2a5b504
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  puVar1 = PTR_DAT_0607b150;
  if ((bRam000000000646e40b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b150);
    FUN_028c25b8(PTR_DAT_0607b158);
    bRam000000000646e40b = 1;
  }
  uVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredUIController_object___get_ButtonDisplayable_45ceae8
                    (param_1,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar6 & 1) == 0) {
    return false;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e3b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e3b1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
  if ((lVar5 != 0) &&
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
     lVar5 != 0)) {
    if ((bRam000000000646f905 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06088590,0);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_0606d980);
      FUN_028c25b8(PTR_DAT_0606da38);
      FUN_028c25b8(PTR_DAT_0606da58);
      FUN_028c25b8(PTR_DAT_06088598);
      bRam000000000646f905 = 1;
    }
    lVar5 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar5);
    if (lVar5 != 0) {
      System_Nullable_bool____ctor_37d1534
                (&stack0xffffffffffffffe8,*(undefined1 *)(lVar5 + 0x10),
                 *(undefined8 *)PTR_DAT_0606d980);
    }
    puVar2 = PTR_DAT_06088598;
    puVar1 = PTR_DAT_06071070;
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
    if ((uVar6 & 1) == 0) {
      bVar3 = false;
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum__316f718
                        (*(undefined8 *)puVar2,0,*(undefined8 *)PTR_DAT_06088590);
      bVar3 = iVar4 != 4;
    }
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

