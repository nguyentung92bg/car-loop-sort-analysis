/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$get_LiveEvent
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__get_LiveEvent (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$get_LiveEvent
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__get_LiveEvent
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__get_LiveEvent_2a5be18
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
                    /* try { // try from 02b5be18 to 02c5be23 has its CatchHandler @ 02b5c054 */
  if ((bRam000000000646e417 & 1) == 0) {
                    /* try { // try from 02b5be38 to 02c5bf03 has its CatchHandler @ 02b5c060 */
    FUN_028c25b8(PTR_DAT_06075600);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e417 = 1;
  }
  puVar1 = PTR_DAT_06072460;
  plVar3 = (long *)(param_1 + 0x48);
  lVar4 = *plVar3;
  if (lVar4 == 0) {
    uVar5 = **(undefined8 **)(*(long *)PTR_DAT_06072460 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
    lVar4 = 0;
    if ((uVar2 & 1) != 0) {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06075600);
    }
    *plVar3 = lVar4;
    thunk_FUN_028d9024(plVar3,lVar4);
  }
  return lVar4;
}

