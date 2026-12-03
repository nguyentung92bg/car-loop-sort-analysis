/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_IsReadyToShowJourneySection
bool _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_IsReadyToShowJourneySection (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_IsReadyToShowJourneySection
   bool _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_IsReadyToShowJourneySection
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_IsReadyToShowJourneySection_2a429e8
               (long param_1)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_18;
  
  if ((bRam000000000646e331 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e331 = 1;
  }
  uVar4 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Active_2a40460(param_1);
  puVar2 = PTR_DAT_060710f8;
  if ((uVar4 & 1) == 0) {
    return false;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    uVar1 = *(ushort *)(*(long *)(param_1 + 0x38) + 0x38);
    if ((0xff < uVar1) && ((uVar1 & 0xff) != 0)) {
      return true;
    }
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                        (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
      if ((uVar4 & 1) != 0) {
        return false;
      }
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c
                          (**(long **)(*(long *)puVar2 + 0xb8),0);
        if ((uVar4 & 1) != 0) {
          return false;
        }
        lVar5 = *(long *)(param_1 + 0x38);
        if (lVar5 != 0) {
          uStack_18 = 0;
          System_Nullable_int____ctor_37d569c
                    (&uStack_18,*(undefined4 *)(lVar5 + 0x2c),*(undefined8 *)PTR_DAT_0606d978);
          iVar3 = _GameCore_Modules_Menu_Scripts_Journey_Data__GetClaimableRewardCount_2a422d4
                            (lVar5,uStack_18);
          return 0 < iVar3;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

