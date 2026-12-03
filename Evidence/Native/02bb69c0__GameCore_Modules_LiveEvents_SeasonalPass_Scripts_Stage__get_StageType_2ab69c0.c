/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Stage$$get_StageType
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Stage$$get_StageType
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType_2ab69c0(long param_1)

{
  long lVar1;
  undefined8 uStack_18;
  
  if ((bRam000000000646e729 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06073898);
                    /* try { // try from 02bb69f8 to 02cb6a8f has its CatchHandler @ 02bb6d88 */
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e729 = 1;
  }
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 0x18), lVar1 != 0)) {
    uStack_18 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_18,*(undefined4 *)(lVar1 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_18 != '\0') && (0 < uStack_18._4_4_)) {
      return 0;
    }
  }
  return 1;
}

