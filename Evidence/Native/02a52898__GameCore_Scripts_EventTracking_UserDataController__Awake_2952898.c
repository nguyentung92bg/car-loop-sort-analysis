/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$Awake
void _GameCore_Scripts_EventTracking_UserDataController__Awake (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$Awake
   void _GameCore_Scripts_EventTracking_UserDataController__Awake
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__Awake_2952898(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_06075120;
  puVar2 = PTR_DAT_06075118;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a528a8 to 02b528ab has its CatchHandler @ 02a52a58 */
                    /* try { // try from 02a528bc to 02b528c3 has its CatchHandler @ 02a52a64 */
  if ((bRam000000000646dace & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02a528d8 to 02b5291b has its CatchHandler @ 02a52a74 */
    FUN_028c25b8(PTR_DAT_06075118);
    FUN_028c25b8(PTR_DAT_06075120);
    bRam000000000646dace = 1;
  }
  _GameCore_Scripts_Utilities_Singleton_object___Awake_39a6834(param_1,*(undefined8 *)puVar2);
  uVar5 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a5291c to 02b5299f has its CatchHandler @ 02a5231c */
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar5,param_1,0);
  puVar1 = PTR_DAT_06087868;
  if ((uVar4 & 1) != 0) {
    if ((bRam000000000646f7cf & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06087868);
      bRam000000000646f7cf = 1;
    }
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
    uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _Project_Scripts_Data_LocalData__SetCountryCode_d__9__MoveNext_2ca0228(&uStack_50);
    FUN_029d9c44((ulong)&uStack_50 | 8,0);
    return;
  }
  return;
}

