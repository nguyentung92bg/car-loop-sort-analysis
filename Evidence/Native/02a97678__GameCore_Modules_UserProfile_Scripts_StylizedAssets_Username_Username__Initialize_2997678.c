/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$Initialize
void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, System_String_o* username, int32_t passType, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedHeader_o* customStylizedHeader, bool trim, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this,
   System_String_o* username, int32_t passType,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedHeader_o* customStylizedHeader, bool trim,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
               (long param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02a97658 with catch @ 02a97684 */
                    /* try { // try from 02a97694 to 02b9769b has its CatchHandler @ 02a976b0 */
                    /* try { // try from 02a9769c to 02b976a7 has its CatchHandler @ 02a96dfc */
                    /* try { // try from 02a976a8 to 02b976af has its CatchHandler @ 02a976b0 */
  if ((bRam000000000646dd8f & 1) == 0) {
                    /* catch() { ... } // from try @ 02a97694 with catch @ 02a976b0
                       catch() { ... } // from try @ 02a976a8 with catch @ 02a976b0 */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dd8f = 1;
  }
  uStack_48 = 0;
  uStack_58 = (ulong)param_3;
  lStack_50 = param_1;
  thunk_FUN_028d9024(&lStack_50,param_1);
  uStack_48 = param_4;
  thunk_FUN_028d9024(&uStack_48,param_4);
  iVar2 = (int)uStack_58;
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,param_2,0,0);
  plVar5 = *(long **)(param_1 + 0x28);
  uVar6 = _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedHeader_8_0_299dd50
                    (param_1,&uStack_58);
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x1a8))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x1b0));
    bVar3 = *(int *)(param_1 + 0x48) != (int)uStack_58;
    if (iVar2 == 0) {
      if (bVar3) {
        if ((*(long *)(param_1 + 0x30) == 0) ||
           (lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x38), lVar4 == 0)) goto LAB_02a97804;
        Coffee_UIEffects_UIEffect__Clear_2d3a914(lVar4,0);
      }
      if ((*(long *)(param_1 + 0x30) == 0) ||
         (lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x40), lVar4 == 0)) goto LAB_02a97804;
      *(undefined4 *)(lVar4 + 0x4c) = 0;
      Coffee_UIEffects_UIEffectTweener__Stop_2d4379c(lVar4,0);
    }
    else {
      if (bVar3) {
        plVar5 = *(long **)(param_1 + 0x30);
        uVar6 = _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedEffectPreset_8_1_299ddd8
                          (param_1,&uStack_58);
        if (plVar5 == (long *)0x0) goto LAB_02a97804;
        (**(code **)(*plVar5 + 0x1a8))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x1b0));
      }
      if ((*(long *)(param_1 + 0x30) == 0) ||
         (lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x40), lVar4 == 0)) goto LAB_02a97804;
      *(undefined4 *)(lVar4 + 0x4c) = 1;
      Coffee_UIEffects_UIEffectTweener__Play_2d432f4(lVar4,1,0);
    }
    *(int *)(param_1 + 0x48) = (int)uStack_58;
    return;
  }
LAB_02a97804:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

