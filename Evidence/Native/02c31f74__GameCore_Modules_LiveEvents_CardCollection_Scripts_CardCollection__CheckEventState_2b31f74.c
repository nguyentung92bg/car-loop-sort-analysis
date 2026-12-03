/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$CheckEventState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CheckEventState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$CheckEventState
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CheckEventState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CheckEventState_2b31f74
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646eb14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646eb14 = 1;
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar4 != 0) {
    uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar4,0x10,0);
    if ((uVar5 & 1) == 0) {
      lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar4 == 0) goto LAB_02c320c0;
      uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar4,4,0);
    }
    else {
                    /* try { // try from 02c31fc8 to 02d32033 has its CatchHandler @ 02c31fc8
                       catch() { ... } // from try @ 02c31fc8 with catch @ 02c31fc8
                       catch() { ... } // from try @ 02c32054 with catch @ 02c31fc8
                       catch() { ... } // from try @ 02c3210c with catch @ 02c31fc8
                       catch() { ... } // from try @ 02c32154 with catch @ 02c31fc8
                       catch() { ... } // from try @ 02c32238 with catch @ 02c31fc8 */
      uVar2 = 1;
    }
    lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                      (param_1);
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) == 1) {
        if (((uVar2 & 1) != 0) &&
           (iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
           iVar3 != 0)) {
          uVar6 = (**(code **)(*param_1 + 0x1f8))(param_1,*(undefined8 *)(*param_1 + 0x200));
                    /* try { // try from 02c32034 to 02d32043 has its CatchHandler @ 02c32110 */
          (**(code **)(*param_1 + 0x228))(param_1,uVar6,*(undefined8 *)(*param_1 + 0x230));
                    /* try { // try from 02c32048 to 02d32053 has its CatchHandler @ 02c3210c */
LAB_02c32098:
                    /* WARNING: Could not recover jumptable at 0x02c320b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
          return;
        }
      }
      else {
                    /* try { // try from 02c32054 to 02d320f7 has its CatchHandler @ 02c31fc8 */
        fVar7 = (float)(**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
        if ((fVar7 <= 0.0 && ((uVar2 ^ 0xffffffff) & 1) == 0) &&
           ((iVar3 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0)),
            iVar3 == 3 ||
            (iVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus_2b2e370
                               (param_1), iVar3 == 2)))) goto LAB_02c32098;
      }
      return;
    }
  }
LAB_02c320c0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

