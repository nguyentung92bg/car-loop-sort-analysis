/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$get_FollowOffset
float _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_FollowOffset (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$get_FollowOffset
   float 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_FollowOffset
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_FollowOffset_2a7ff68
                (long param_1)

{
  float fVar1;
  undefined8 uStack_28;
  
  if ((bRam000000000646e544 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_06072360);
    bRam000000000646e544 = 1;
  }
  if (*(char *)(param_1 + 0xe0) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar1 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasMultiplier_2d09788(0)
    ;
    fVar1 = _UNK_012b5e5c / fVar1;
    uStack_28 = 0;
    System_Nullable_float____ctor_37d9948(fVar1,&uStack_28,*(undefined8 *)PTR_DAT_06072358);
    *(undefined8 *)(param_1 + 0xe0) = uStack_28;
  }
  else {
    fVar1 = *(float *)(param_1 + 0xe4);
  }
                    /* try { // try from 02b80024 to 02c8002b has its CatchHandler @ 02b80160 */
                    /* try { // try from 02b8002c to 02c80033 has its CatchHandler @ 02b80150 */
                    /* try { // try from 02b80034 to 02c80037 has its CatchHandler @ 02b8014c */
  return fVar1;
}

