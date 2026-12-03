/* IL2CPP: _GameCore.Modules.Race.Scripts.RacerExtensions$$FromBoardPlayer
_GameCore_Modules_Race_Scripts_Racer_o* _GameCore_Modules_Race_Scripts_RacerExtensions__FromBoardPlayer (_GameCore_Modules_Race_Scripts_Racer_o* racer, ElephantSocial_Model_BoardPlayer_o* boardPlayer, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RacerExtensions$$FromBoardPlayer
   _GameCore_Modules_Race_Scripts_Racer_o*
   _GameCore_Modules_Race_Scripts_RacerExtensions__FromBoardPlayer
   (_GameCore_Modules_Race_Scripts_Racer_o* racer, ElephantSocial_Model_BoardPlayer_o* boardPlayer,
   int32_t index, const MethodInfo* method); */

long _GameCore_Modules_Race_Scripts_RacerExtensions__FromBoardPlayer_29b85b8
               (long param_1,long param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    ElephantSocial_Model_BoardPlayer__FillBaseData_2c34c44(param_1,param_2,0);
    if (param_2 != 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(param_1 + 0x48) = param_3;
      *(undefined4 *)(param_1 + 0x38) = uVar1;
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

