/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$get_CurrentPinPositionY
float _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_CurrentPinPositionY (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$get_CurrentPinPositionY
   float 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_CurrentPinPositionY
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_CurrentPinPositionY_2a80038
                (undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  
                    /* try { // try from 02b80038 to 02c8003b has its CatchHandler @ 02b80144 */
                    /* try { // try from 02b8003c to 02c8003f has its CatchHandler @ 02b80180 */
                    /* try { // try from 02b80040 to 02c80043 has its CatchHandler @ 02b80134 */
                    /* try { // try from 02b80044 to 02c80047 has its CatchHandler @ 02b80130 */
                    /* try { // try from 02b80048 to 02c8004b has its CatchHandler @ 02b80124 */
  if (*(long *)(param_3 + 200) != 0) {
                    /* try { // try from 02b8004c to 02c8004f has its CatchHandler @ 02b80114 */
                    /* try { // try from 02b80050 to 02c80053 has its CatchHandler @ 02b80178 */
    lVar1 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_PinTransform_2a8b354
                      (*(long *)(param_3 + 200),0);
                    /* try { // try from 02b80054 to 02c80057 has its CatchHandler @ 02b80174 */
    if (lVar1 != 0) {
                    /* try { // try from 02b80058 to 02c8005b has its CatchHandler @ 02b80100 */
                    /* try { // try from 02b8005c to 02c8005f has its CatchHandler @ 02b80170 */
      UnityEngine_Transform__get_position_5873c08(lVar1,0);
                    /* try { // try from 02b80060 to 02c80063 has its CatchHandler @ 02b800fc */
                    /* try { // try from 02b80064 to 02c80067 has its CatchHandler @ 02b800ec */
                    /* try { // try from 02b80068 to 02c8006b has its CatchHandler @ 02b800dc */
      fVar2 = (float)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_FollowOffset_2a7ff68
                               (param_3);
                    /* try { // try from 02b8006c to 02c8006f has its CatchHandler @ 02b800c0 */
                    /* try { // try from 02b80070 to 02c80073 has its CatchHandler @ 02b800b0 */
                    /* try { // try from 02b80074 to 02c80077 has its CatchHandler @ 02b80150 */
                    /* catch() { ... } // from try @ 02b7fe44 with catch @ 02b80078
                       try { // try from 02b80078 to 02c801a7 has its CatchHandler @ 02b7f584 */
      return param_2 + fVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b7fe2c with catch @ 02b8007c */
  FUN_028c284c();
}

