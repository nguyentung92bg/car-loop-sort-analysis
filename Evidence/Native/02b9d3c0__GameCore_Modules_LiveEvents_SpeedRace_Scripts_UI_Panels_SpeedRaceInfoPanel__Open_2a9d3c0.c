/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceInfoPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceInfoPanel__Open (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceInfoPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceInfoPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceInfoPanel__Open
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceInfoPanel_o* __this,
   System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceInfoPanel__Open_2a9d3c0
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
  
  puVar1 = PTR_DAT_0607c2b8;
  if ((bRam000000000646e62a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c2b8);
    bRam000000000646e62a = 1;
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
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceInfoPanel__Open_d__0__MoveNext_2a9d4a0
            (&uStack_80);
                    /* try { // try from 02b9d46c to 02c9d47b has its CatchHandler @ 02b9d47c */
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* catch() { ... } // from try @ 02b9d388 with catch @ 02b9d47c
                       catch() { ... } // from try @ 02b9d46c with catch @ 02b9d47c */
                    /* try { // try from 02b9d480 to 02c9d483 has its CatchHandler @ 02b9d48c */
                    /* try { // try from 02b9d484 to 02c9d48f has its CatchHandler @ 02b9d070 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b9d480 with catch @ 02b9d48c
                        */
  return;
}

