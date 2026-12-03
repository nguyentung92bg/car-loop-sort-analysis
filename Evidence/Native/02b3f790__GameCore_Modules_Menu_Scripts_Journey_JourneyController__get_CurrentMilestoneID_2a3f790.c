/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_CurrentMilestoneID
System_String_o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_CurrentMilestoneID
   System_String_o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
          (long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if ((bRam000000000646e330 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646e330 = 1;
  }
  uVar1 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Active_2a40460(param_1);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(param_1 + 0x38) == 0) {
      return 0;
    }
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x38) + 0x30);
LAB_02b3f848:
    return *puVar3;
  }
  if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
    uVar1 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    lVar2 = *(long *)(param_1 + 0x30);
    if ((uVar1 & 1) == 0) {
      if (lVar2 == 0) goto LAB_02b3f860;
      lVar2 = _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonesCatalog__GetMilestone_2a42884
                        (lVar2,**(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8));
    }
    else {
      if (lVar2 == 0) goto LAB_02b3f860;
      lVar2 = _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonesCatalog__GetGrandLeague_2a42820
                        (lVar2);
    }
    if (lVar2 != 0) {
      puVar3 = (undefined8 *)(lVar2 + 0x10);
      goto LAB_02b3f848;
    }
  }
LAB_02b3f860:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

