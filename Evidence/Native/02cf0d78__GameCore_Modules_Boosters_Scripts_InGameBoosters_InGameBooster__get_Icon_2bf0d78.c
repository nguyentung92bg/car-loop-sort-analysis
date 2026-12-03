/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_Icon
UnityEngine_Sprite_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Icon (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_Icon
   UnityEngine_Sprite_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Icon
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Icon_2bf0d78(void)

{
  long *plVar1;
  
  plVar1 = (long *)_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
                             ();
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02cf0d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x1b8))(plVar1,0,0,*(undefined8 *)(*plVar1 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02cf0d9c to 02df0e07 has its CatchHandler @ 02cf0d9c
                       catch() { ... } // from try @ 02cf0d9c with catch @ 02cf0d9c
                       catch() { ... } // from try @ 02cf1100 with catch @ 02cf0d9c
                       catch() { ... } // from try @ 02cf126c with catch @ 02cf0d9c
                       catch() { ... } // from try @ 02cf1330 with catch @ 02cf0d9c
                       catch() { ... } // from try @ 02cf1414 with catch @ 02cf0d9c */
  FUN_028c284c();
}

