/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$.ctor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ctor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$.ctor
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ctor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ctor_2ab23d8
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
                    /* try { // try from 02bb23d8 to 02cb23df has its CatchHandler @ 02bb2418 */
  puVar1 = PTR_DAT_0607c758;
                    /* try { // try from 02bb23f0 to 02cb23fb has its CatchHandler @ 02bb2414 */
  if ((bRam000000000646e6c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c758);
    bRam000000000646e6c1 = 1;
  }
                    /* try { // try from 02bb2410 to 02cb2413 has its CatchHandler @ 02bb2428 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb23f0 with catch @ 02bb2414
                       try { // try from 02bb2414 to 02cb2447 has its CatchHandler @ 02bb2130 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb23d8 with catch @ 02bb2418
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb21a4 with catch @ 02bb241c
                        */
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)puVar1 + 0x20) + 0xc0) + 0xd0);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if ((*(byte *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 8) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  uVar2 = thunk_FUN_0287a350();
  System_Collections_Generic_List_CommandTemplate_Int32Enum_____ctor_34c5818
            (uVar2,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0xf0));
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar2);
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

