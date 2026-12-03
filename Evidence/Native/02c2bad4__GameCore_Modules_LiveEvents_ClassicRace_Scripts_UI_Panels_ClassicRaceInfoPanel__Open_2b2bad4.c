/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceInfoPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__Open (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceInfoPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__Open
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel_o* __this,
   System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__Open_2b2bad4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_0607e628;
                    /* try { // try from 02c2bad4 to 02d2bb57 has its CatchHandler @ 02c2b854 */
  if ((bRam000000000646ead3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e628);
    bRam000000000646ead3 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02c2bb58 to 02d2bb5b has its CatchHandler @ 02c2bb70 */
                    /* try { // try from 02c2bb5c to 02d2bb5f has its CatchHandler @ 02c2b854 */
  thunk_FUN_028d9024(&uStack_60,param_2);
                    /* try { // try from 02c2bb60 to 02d2bb63 has its CatchHandler @ 02c2bb6c */
                    /* try { // try from 02c2bb64 to 02d2bb93 has its CatchHandler @ 02c2b854 */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2bb60 with catch @ 02c2bb6c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2bb58 with catch @ 02c2bb70
                        */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2bad0 with catch @ 02c2bb74
                        */
    FUN_028afdac();
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2ba98 with catch @ 02c2bb78
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2ba3c with catch @ 02c2bb7c
                        */
  _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__Open_d__7__MoveNext_2b2bc44
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02c2bb94 to 02d2bb97 has its CatchHandler @ 02c2bba4 */
  return;
}

