/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsReadyToShowEntrancePanel
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowEntrancePanel (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsReadyToShowEntrancePanel
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowEntrancePanel
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowEntrancePanel_2ab6efc
               (long *param_1)

{
  int iVar1;
  
  if ((bRam000000000646e6fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e6fb = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (((iVar1 == 2) &&
      (iVar1 = (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0)), 1 < iVar1
      )) && (iVar1 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0)),
            iVar1 == 0)) {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      return *(char *)(**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) + 0x4a) != '\0';
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

