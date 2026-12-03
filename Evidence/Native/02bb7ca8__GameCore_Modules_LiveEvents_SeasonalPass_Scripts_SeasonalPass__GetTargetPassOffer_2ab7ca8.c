/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetTargetPassOffer
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetTargetPassOffer
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uStack_14;
  
  if ((bRam000000000646e70d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076ba8);
    bRam000000000646e70d = 1;
  }
  if ((bRam000000000646e6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
  }
  puVar2 = PTR_DAT_0607a2b8;
  puVar1 = PTR_DAT_060711c8;
  uStack_14 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    uStack_14 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x5c);
  }
  uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06076ba8,&uStack_14);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar3,2,*(undefined8 *)puVar2);
  uVar5 = 0;
  if ((uVar4 & 1) == 0) {
    uVar5 = 2;
  }
  return uVar5;
}

