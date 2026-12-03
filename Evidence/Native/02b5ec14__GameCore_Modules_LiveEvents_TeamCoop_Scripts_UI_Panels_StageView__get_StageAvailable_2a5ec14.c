/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$get_StageAvailable
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_StageAvailable (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$get_StageAvailable
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_StageAvailable
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_StageAvailable_2a5ec14
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_0607b240;
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02b5ec28 to 02c5ec7b has its CatchHandler @ 02b5f39c */
  if ((bRam000000000646e433 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b248);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607b240);
    bRam000000000646e433 = 1;
  }
  puVar3 = PTR_DAT_0607b248;
  uStack_34 = *(undefined4 *)(param_1 + 0x98);
                    /* try { // try from 02b5ec80 to 02c5ecd3 has its CatchHandler @ 02b5f398 */
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c(lVar7);
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,8,*(undefined8 *)puVar3);
  if ((uVar6 & 1) == 0) {
    uStack_38 = *(undefined4 *)(param_1 + 0x98);
    uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_38);
    lVar7 = *(long *)puVar1;
                    /* try { // try from 02b5ecd8 to 02c5ed2b has its CatchHandler @ 02b5f394 */
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c(lVar7);
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar5,0x10,*(undefined8 *)puVar3);
    uVar4 = uVar4 ^ 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4 & 1;
}

