/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.ProgressionBarView$$GetTargetFillAmount
float _GameCore_Modules_LiveEvents_Scripts_UI_Button_ProgressionBarView__GetTargetFillAmount (_GameCore_Modules_LiveEvents_Scripts_UI_Button_ProgressionBarView_o* __this, int32_t currentValue, int32_t max, System_Nullable_int__o targetValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.ProgressionBarView$$GetTargetFillAmount
   float _GameCore_Modules_LiveEvents_Scripts_UI_Button_ProgressionBarView__GetTargetFillAmount
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_ProgressionBarView_o* __this, int32_t
   currentValue, int32_t max, System_Nullable_int__o targetValue, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_Scripts_UI_Button_ProgressionBarView__GetTargetFillAmount_2aeff88
                (long param_1,undefined4 param_2,int param_3,ulong param_4)

{
  int iVar1;
  float fVar2;
  undefined8 uStack_38;
  
  uStack_38 = param_4;
  if ((bRam000000000646e8af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02beffd0 to 02cefff7 has its CatchHandler @ 02bf04b8 */
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646e8af = 1;
  }
  if ((param_4 & 0xff) == 0) {
                    /* try { // try from 02bf0020 to 02cf0043 has its CatchHandler @ 02bf04b0 */
    System_Nullable_int____ctor_37d569c(&uStack_38,param_2,*(undefined8 *)PTR_DAT_0606d978);
  }
  if (param_3 == 0) {
    fVar2 = 1.0;
  }
  else {
    iVar1 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
                    /* try { // try from 02bf0010 to 02cf0013 has its CatchHandler @ 02bf04a8 */
    fVar2 = (float)iVar1 / (float)param_3;
  }
                    /* try { // try from 02bf0058 to 02cf005b has its CatchHandler @ 02bf049c */
  if (((uStack_38._4_4_ < param_3) && ((uStack_38 & 0xff) != 0)) && (0 < uStack_38._4_4_)) {
                    /* try { // try from 02bf0064 to 02cf006f has its CatchHandler @ 02bf0494 */
    fVar2 = *(float *)(param_1 + 0x38) +
            fVar2 * ((1.0 - *(float *)(param_1 + 0x3c)) - *(float *)(param_1 + 0x38));
  }
  return fVar2;
}

