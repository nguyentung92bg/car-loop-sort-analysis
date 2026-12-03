/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_BonusBankSize
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_BonusBankSize
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize_2ab55ec(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646e6d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e6d6 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
     lVar3 != 0)) {
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    puVar2 = PTR_DAT_0607a2b8;
    puVar1 = PTR_DAT_060711c8;
    uStack_24 = 0;
    if (*(long *)(lVar3 + 0x20) != 0) {
      uStack_24 = *(undefined4 *)(*(long *)(lVar3 + 0x20) + 0x5c);
    }
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06076ba8,&uStack_24);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar4,4,*(undefined8 *)puVar2);
    lVar3 = 0x6c;
    if ((uVar5 & 1) == 0) {
      lVar3 = 0x68;
    }
    return *(undefined4 *)(param_1 + lVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

