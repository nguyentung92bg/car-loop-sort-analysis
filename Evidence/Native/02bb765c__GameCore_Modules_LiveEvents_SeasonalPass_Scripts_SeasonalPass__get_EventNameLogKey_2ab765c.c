/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_EventNameLogKey
System_String_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_EventNameLogKey (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_EventNameLogKey
   System_String_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_EventNameLogKey
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_EventNameLogKey_2ab765c
          (undefined8 param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06074780;
  if ((bRam000000000646e6f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c8d0);
    FUN_028c25b8(PTR_DAT_0607c8d8);
    bRam000000000646e6f7 = 1;
  }
                    /* try { // try from 02bb76a8 to 02cb772f has its CatchHandler @ 02bb7834 */
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar2);
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x30) != 0)) {
    puVar1 = (undefined8 *)PTR_DAT_0607c8d8;
    if (*(int *)(*(long *)(lVar3 + 0x30) + 0x10) != 1) {
      puVar1 = (undefined8 *)PTR_DAT_0607c8d0;
    }
    return *puVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

