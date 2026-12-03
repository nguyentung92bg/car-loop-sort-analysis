/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$InitializeProgressionBar
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__InitializeProgressionBar (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$InitializeProgressionBar
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__InitializeProgressionBar
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__InitializeProgressionBar_2a5bf98
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  
                    /* try { // try from 02b5bfa4 to 02c5bfd3 has its CatchHandler @ 02b5c068 */
  if ((bRam000000000646e41a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e41a = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__get_LiveEvent_2a5be18
                    (param_1);
  if (lVar1 != 0) {
                    /* try { // try from 02b5bfd4 to 02c5c00f has its CatchHandler @ 02b5bca4 */
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar2 & 1) != 0) {
      auStack_18[0] =
           _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__PlayProgressionBar_2a5c0f8
                     (param_1);
                    /* try { // try from 02b5c010 to 02c5c017 has its CatchHandler @ 02b5c040 */
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
    }
  }
  return;
}

