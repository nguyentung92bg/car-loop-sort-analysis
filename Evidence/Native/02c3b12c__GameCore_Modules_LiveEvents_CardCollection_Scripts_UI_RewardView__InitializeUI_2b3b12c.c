/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.RewardView$$InitializeUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_RewardView__InitializeUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.RewardView$$InitializeUI
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_RewardView__InitializeUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_RewardView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_RewardView__InitializeUI_2b3b12c
               (long *param_1)

{
  byte bVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646eb66 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d550);
    FUN_028c25b8(PTR_DAT_0607e6e8);
    bRam000000000646eb66 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_RewardView__get_StageData_2b3b0c4
                             (param_1);
  if (plVar2 != (long *)0x0) {
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607e6e8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02c3b1cc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_0607e6e8,2);
LAB_02c3b1cc:
                    /* try { // try from 02c3b1cc to 02d3b223 has its CatchHandler @ 02c3bd78 */
    uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar5 & 1) != 0) {
      return;
    }
    plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                               (param_1,0);
    if (plVar2 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_0607d550 + 0x130);
      if ((*(byte *)(*plVar2 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607d550))
      {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
      lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                        ();
      if (lVar4 != 0) {
                    /* try { // try from 02c3b248 to 02d3b24f has its CatchHandler @ 02c3bd4c */
                    /* try { // try from 02c3b25c to 02d3b263 has its CatchHandler @ 02c3bd88 */
                    /* WARNING: Could not recover jumptable at 0x02c3b268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x1f8))
                  (_UNK_012b5f30,param_1,*(undefined8 *)(lVar4 + 0x20),0,0,0,0,0,
                   *(undefined8 *)(*param_1 + 0x200));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c3b26c to 02d3b277 has its CatchHandler @ 02c3bd84 */
  FUN_028c284c();
}

